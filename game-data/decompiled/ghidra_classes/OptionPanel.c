// ==== OptionPanel$$get_QualityIndex @ 18062ed70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OptionPanel__get_QualityIndex(OptionPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._qualityindex;
}


// ==== OptionPanel$$set_QualityIndex @ 18062ed80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__set_QualityIndex(OptionPanel_o *__this,int32_t value,MethodInfo *method)

{
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  UnityEngine_UI_Text_o *pUVar5;
  
  if (DAT_1826c3e7f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e7f = '\x01';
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062effd;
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062effd;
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062effd;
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
LAB_18062effd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$get_IsOpenVsync @ 18062f040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionPanel__get_IsOpenVsync(OptionPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isOpenVsync;
}


// ==== OptionPanel$$set_IsOpenVsync @ 18062f050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__set_IsOpenVsync(OptionPanel_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  
  if (DAT_1826c3e91 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e91 = '\x01';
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062f217;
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062f217;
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
                    /* WARNING: Could not recover jumptable at 0x00018062f1f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_18062f217:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$get_IsOpenVoice @ 18062f240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionPanel__get_IsOpenVoice(OptionPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isOpenVoice;
}


// ==== OptionPanel$$set_IsOpenVoice @ 18062f250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__set_IsOpenVoice(OptionPanel_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  
  if (DAT_1826c3e13 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e13 = '\x01';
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062f417;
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
    if (pars == (System_Object_array *)0x0) goto LAB_18062f417;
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
                    /* WARNING: Could not recover jumptable at 0x00018062f3f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_18062f417:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$OnWillShowPanel @ 18062f440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__OnWillShowPanel(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar3;
  undefined8 *puVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c3e8e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e8e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    (__this->fields).LanguageIntType = (pFVar1->fields).CurLanguage;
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
    OptionPanel__set_IsOpenVsync(__this,iVar5 == 1,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      OptionPanel__set_IsOpenVoice(__this,(pFVar1->fields).isOpenVoice,(MethodInfo *)0x0);
      OptionPanel__SetLanguageTest(__this,(__this->fields).LanguageIntType,(MethodInfo *)0x0);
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
            puVar4 = Method_OptionPanel_<OnWillShowPanel>b__44_0__;
            *(undefined8 *)(lVar7 + 0x10) = *Method_OptionPanel_<OnWillShowPanel>b__44_0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar4;
            *(OptionPanel_o **)(lVar7 + 0x20) = __this;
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


// ==== OptionPanel$$OnInit @ 18062f620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__OnInit(OptionPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3e1a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bcc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e1a = '\x01';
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
    puVar6 = Method_OptionPanel_MusicChangeVolum__;
    *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_MusicChangeVolum__;
    *(undefined8 **)(lVar12 + 0x28) = puVar6;
    *(OptionPanel_o **)(lVar12 + 0x20) = __this;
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
        puVar6 = Method_OptionPanel_SoundChangeVolum__;
        *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_SoundChangeVolum__;
        *(undefined8 **)(lVar12 + 0x28) = puVar6;
        *(OptionPanel_o **)(lVar12 + 0x20) = __this;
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
            puVar6 = Method_OptionPanel_LeftrpSet__;
            *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_LeftrpSet__;
            *(undefined8 **)(lVar12 + 0x28) = puVar6;
            *(OptionPanel_o **)(lVar12 + 0x20) = __this;
            if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
              pUVar7 = (__this->fields).rprightButton;
              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar8 = (pUVar7->fields).m_OnClick;
                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar6 = Method_OptionPanel_RightrpSet__;
                *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_RightrpSet__;
                *(undefined8 **)(lVar12 + 0x28) = puVar6;
                *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                  pUVar7 = (__this->fields).leftFullScreen;
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar8 = (pUVar7->fields).m_OnClick;
                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar6 = Method_OptionPanel_ChangeFullScreen__;
                    *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_ChangeFullScreen__;
                    *(undefined8 **)(lVar12 + 0x28) = puVar6;
                    *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                    if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                      pUVar7 = (__this->fields).rightFullScreen;
                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar8 = (pUVar7->fields).m_OnClick;
                        lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar6 = Method_OptionPanel_ChangeFullScreen__;
                        *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_ChangeFullScreen__;
                        *(undefined8 **)(lVar12 + 0x28) = puVar6;
                        *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                        if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                          pUVar7 = (__this->fields).leftVsyncButton;
                          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar8 = (pUVar7->fields).m_OnClick;
                            lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar6 = Method_OptionPanel_ChangeVsyncState__;
                            *(undefined8 *)(lVar12 + 0x10) = *Method_OptionPanel_ChangeVsyncState__;
                            *(undefined8 **)(lVar12 + 0x28) = puVar6;
                            *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                            if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                              pUVar7 = (__this->fields).rightVsyncButton;
                              if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar8 = (pUVar7->fields).m_OnClick;
                                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_OptionPanel_ChangeVsyncState__;
                                *(undefined8 *)(lVar12 + 0x10) =
                                     *Method_OptionPanel_ChangeVsyncState__;
                                *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                                if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                                  pUVar7 = (__this->fields).leftVoiceButton;
                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar6 = Method_OptionPanel_ChangeVoiceState__;
                                    *(undefined8 *)(lVar12 + 0x10) =
                                         *Method_OptionPanel_ChangeVoiceState__;
                                    *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                    *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                                    if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar12,0);
                                      pUVar7 = (__this->fields).rightVoiceButton;
                                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar8 = (pUVar7->fields).m_OnClick;
                                        lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar6 = Method_OptionPanel_ChangeVoiceState__;
                                        *(undefined8 *)(lVar12 + 0x10) =
                                             *Method_OptionPanel_ChangeVoiceState__;
                                        *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                        *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                                        if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener
                                                    (pUVar8,lVar12,0);
                                          pUVar7 = (__this->fields).leftQualityBtn;
                                          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar8 = (pUVar7->fields).m_OnClick;
                                            lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar6 = Method_OptionPanel_<OnInit>b__46_0__;
                                            *(undefined8 *)(lVar12 + 0x10) =
                                                 *Method_OptionPanel_<OnInit>b__46_0__;
                                            *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                            *(OptionPanel_o **)(lVar12 + 0x20) = __this;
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
                                                puVar6 = Method_OptionPanel_<OnInit>b__46_1__;
                                                *(undefined8 *)(lVar12 + 0x10) =
                                                     *Method_OptionPanel_<OnInit>b__46_1__;
                                                *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                                                if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar8,lVar12,0);
                                                  pUVar7 = (__this->fields).setBtn;
                                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = Method_OptionPanel_SetFunction__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_OptionPanel_SetFunction__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                  *(OptionPanel_o **)(lVar12 + 0x20) = __this;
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
                                                  puVar6 = Method_OptionPanel_<OnInit>b__46_2__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_OptionPanel_<OnInit>b__46_2__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                  *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar8,lVar12,0);
                                                    pUVar7 = (__this->fields).leftLanButton;
                                                    if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar8 = (pUVar7->fields).m_OnClick,
                                                          pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar8,0);
                                                  pUVar7 = (__this->fields).leftLanButton;
                                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = Method_OptionPanel_LeftLanguage__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_OptionPanel_LeftLanguage__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                  *(OptionPanel_o **)(lVar12 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar8,lVar12,0);
                                                    pUVar7 = (__this->fields).rightLanButton;
                                                    if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar8 = (pUVar7->fields).m_OnClick,
                                                          pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar8,0);
                                                  pUVar7 = (__this->fields).rightLanButton;
                                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = Method_OptionPanel_RightLanguage__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *Method_OptionPanel_RightLanguage__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar6;
                                                  *(OptionPanel_o **)(lVar12 + 0x20) = __this;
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
                                                        return;
                                                      }
                                                      if (pUVar15 ==
                                                          (UnityEngine_Resolution_array *)0x0)
                                                      break;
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
                                                  0x0) goto LAB_18062fdb9;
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
                                                  goto LAB_18062fd71;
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
LAB_18062fd71:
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
LAB_18062fdb9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$ShowPanel @ 18062fde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__ShowPanel(OptionPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  code *pcVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  Il2CppObject *pIVar17;
  System_Collections_Generic_List_Resolution__o *pSVar18;
  uint uVar19;
  int local_res10 [2];
  int local_58;
  int iStack_54;
  
  uVar19 = 0;
  if (DAT_1826c3e87 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e87 = '\x01';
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
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_180630351;
                  if ((STR____26ee2e0 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR____26ee2e0,(((pars->obj).klass)->_1).element_class)
                     , lVar14 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pIVar17 = STR____26ee2e0;
                  if ((int)pars->max_length == 0) {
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
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_180630351;
                  if ((STR____26ef778 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR____26ef778,(((pars->obj).klass)->_1).element_class)
                     , lVar14 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pIVar17 = STR____26ef778;
                  if ((int)pars->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                }
                pars->m_Items[0] = pIVar17;
                if ((__this_00 != (LanguageTools_o *)0x0) &&
                   (pSVar15 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                   pUVar9 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                            (pUVar9,pSVar15,(pUVar9->klass->vtable)._75_set_text.method);
                  pSVar18 = (__this->fields).resolutionslist;
                  if (pSVar18 != (System_Collections_Generic_List_Resolution__o *)0x0) {
                    lVar14 = 0;
                    do {
                      if ((pSVar18->fields)._size <= (int)uVar19) {
LAB_180630237:
                        pSVar18 = (__this->fields).resolutionslist;
                        uVar19 = (__this->fields).rpIndex;
                        if (pSVar18 != (System_Collections_Generic_List_Resolution__o *)0x0) {
                          if ((uint)(pSVar18->fields)._size <= uVar19) {
LAB_180630357:
                    /* WARNING: Subroutine does not return */
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          pUVar1 = ((pSVar18->fields)._items)->m_Items + (int)uVar19;
                          uVar4 = (pUVar1->fields).m_Width;
                          uVar5 = (pUVar1->fields).m_Height;
                          pUVar9 = (__this->fields).rpText;
                          local_res10[0] = uVar4;
                          uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
                          local_res10[0] = uVar5;
                          uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
                          uVar12 = System_String__Concat(uVar12,STR_x_270a398,uVar16,0);
                          if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar12);
                            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                              OptionPanel__set_QualityIndex
                                        (__this,(pFVar6->fields)._qualityLevel,(MethodInfo *)0x0);
                              return;
                            }
                          }
                        }
                        break;
                      }
                      if (pSVar18 == (System_Collections_Generic_List_Resolution__o *)0x0) break;
                      if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_180630357;
                      uVar12 = *(undefined8 *)
                                ((longlong)&((pSVar18->fields)._items)->m_Items[0].fields.m_Width +
                                lVar14);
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
                        pSVar18 = (__this->fields).resolutionslist;
                        if (pSVar18 == (System_Collections_Generic_List_Resolution__o *)0x0) break;
                        if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_180630357;
                        uVar12 = *(undefined8 *)
                                  ((longlong)&((pSVar18->fields)._items)->m_Items[0].fields.m_Width
                                  + lVar14);
                        iVar11 = UnityEngine_Screen__get_height(0);
                        iStack_54 = (int)((ulonglong)uVar12 >> 0x20);
                        if (iStack_54 == iVar11) {
                          (__this->fields).rpIndex = uVar19;
                          goto LAB_180630237;
                        }
                      }
                      uVar19 = uVar19 + 1;
                      lVar14 = lVar14 + 0xc;
                      pSVar18 = (__this->fields).resolutionslist;
                    } while (pSVar18 != (System_Collections_Generic_List_Resolution__o *)0x0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180630351:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$Update @ 1806303b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__Update(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e37 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e37 = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a60)(0x1b);
  if (cVar2 == '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__PopPanel(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$LeftLanguage @ 180630490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__LeftLanguage(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  Il2CppType *pIVar2;
  int iVar3;
  int32_t iVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3e4b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e4b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  iVar3 = (__this->fields).LanguageIntType + -1;
  (__this->fields).LanguageIntType = iVar3;
  pIVar2 = LanguageType_var;
  if (iVar3 < 1) {
    if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar5 = System_Type__GetTypeFromHandle(pIVar2,0);
    if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar5 = System_Enum__GetValues(uVar5,0);
    uVar5 = FUN_180015f70(uVar5);
    iVar4 = System_Linq_Enumerable__Max(uVar5,0);
    (__this->fields).LanguageIntType = iVar4;
  }
  OptionPanel__SetLanguageTest(__this,(__this->fields).LanguageIntType,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$RightLanguage @ 1806305e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__RightLanguage(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  Il2CppType *pIVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  
  if (DAT_1826c3e82 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e82 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  iVar5 = (__this->fields).LanguageIntType + 1;
  (__this->fields).LanguageIntType = iVar5;
  pIVar2 = LanguageType_var;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_Type__GetTypeFromHandle(pIVar2,0);
  if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_Enum__GetValues(uVar4,0);
  uVar4 = FUN_180015f70(uVar4);
  iVar3 = System_Linq_Enumerable__Max(uVar4,0);
  if (iVar3 < iVar5) {
    (__this->fields).LanguageIntType = 1;
  }
  OptionPanel__SetLanguageTest(__this,(__this->fields).LanguageIntType,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$SetLanguageTest @ 180630740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__SetLanguageTest(OptionPanel_o *__this,int32_t type,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e8d = '\x01';
  }
  if (type == 1) {
    pUVar1 = (__this->fields).LanguageText;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
LAB_18063080f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR____26ef568,(pUVar1->klass->vtable)._75_set_text.method);
  }
  else if (type == 2) {
    pUVar1 = (__this->fields).LanguageText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180630808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,STR_English_26ef708,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
    goto LAB_18063080f;
  }
  return;
}


// ==== OptionPanel$$SetFunction @ 180630820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__SetFunction(OptionPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Resolution_o *pUVar1;
  ulonglong uVar2;
  bool bVar3;
  uint uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  UnityEngine_UI_Slider_o *pUVar7;
  System_Collections_Generic_List_Resolution__o *pSVar8;
  FrameWork_UIManager_o *__this_00;
  code *pcVar9;
  System_Object_array *objs;
  undefined8 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uStack_24;
  
  if (DAT_1826c3e51 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e51 = '\x01';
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
        fVar11 = (float)(*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                  (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
        if (pFVar6 != (FrameWork_AudioManager_o *)0x0) {
          FrameWork_AudioManager__set_musicVolum(pFVar6,fVar11,(MethodInfo *)0x0);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            pFVar6 = (pFVar5->fields).m_AudioManager;
            pUVar7 = (__this->fields).soundSlider;
            if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
              fVar11 = (float)(*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                        (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
              if (pFVar6 != (FrameWork_AudioManager_o *)0x0) {
                FrameWork_AudioManager__set_soundVolum(pFVar6,fVar11,(MethodInfo *)0x0);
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
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Screen::set_fullScreen(System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Screen::set_fullScreen(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cad18 = pcVar9;
                  }
                  (*DAT_1826cad18)(bVar3);
                  pUVar7 = (__this->fields).musicSlider;
                  if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
                    uVar12 = (*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                       (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
                    UnityEngine_PlayerPrefs__SetFloat(STR_MusicVolume_26ee6c0,uVar12);
                    pUVar7 = (__this->fields).soundSlider;
                    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
                      uVar12 = (*(pUVar7->klass->vtable)._46_get_value.methodPtr)
                                         (pUVar7,(pUVar7->klass->vtable)._46_get_value.method);
                      UnityEngine_PlayerPrefs__SetFloat(STR_SoundVolume_26ef878,uVar12);
                      UnityEngine_PlayerPrefs__SetInt
                                (STR_GameLanguageType_26ee468,(__this->fields).LanguageIntType);
                      UnityEngine_PlayerPrefs__SetInt(STR_ScreenWidth_26eeda0,uVar2 & 0xffffffff);
                      UnityEngine_PlayerPrefs__SetInt(STR_ScreenHeight_26eee28,uVar2._4_4_);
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
                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.QualitySettings::set_vSyncCount(System.Int32)"
                                                  );
                          if (pcVar9 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.QualitySettings::set_vSyncCount(System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826ce950 = pcVar9;
                        }
                        (*DAT_1826ce950)(bVar3 != false);
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                          (pFVar5->fields).CurLanguage = (__this->fields).LanguageIntType;
                          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                            __this_00 = (pFVar5->fields).m_UIManager;
                            objs = (System_Object_array *)
                                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                             (Method_System_Array_Empty<object>__);
                            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                              FrameWork_UIManager__ShowPanel
                                        (__this_00,0xb,false,objs,(MethodInfo *)0x0);
                              if (DAT_1826cefc8 == (code *)0x0) {
                                pcVar9 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
                                if (pcVar9 == (code *)0x0) {
                                  uVar10 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar10,0);
                                }
                                DAT_1826cefc8 = pcVar9;
                              }
                    /* WARNING: Could not recover jumptable at 0x000180630bd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*DAT_1826cefc8)();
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


// ==== OptionPanel$$ChangeFullScreen @ 180630c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__ChangeFullScreen(OptionPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3e2c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37b9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e2c = '\x01';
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
      if (pars == (System_Object_array *)0x0) goto LAB_180630e38;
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
      if (pars == (System_Object_array *)0x0) goto LAB_180630e38;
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
                    /* WARNING: Could not recover jumptable at 0x000180630e11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,pSVar5,(pUVar3->klass->vtable)._75_set_text.method);
      return;
    }
  }
LAB_180630e38:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$ChangeVsyncState @ 180630e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__ChangeVsyncState(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3e9b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e9b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  OptionPanel__set_IsOpenVsync(__this,(__this->fields)._isOpenVsync == false,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$ChangeVoiceState @ 180630f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__ChangeVoiceState(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3e74 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ba4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e74 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  OptionPanel__set_IsOpenVoice(__this,(__this->fields)._isOpenVoice == false,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$LeftrpSet @ 180630fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__LeftrpSet(OptionPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3e7e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e7e = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar6 = (__this->fields).rpIndex - 1;
    (__this->fields).rpIndex = uVar6;
    if ((int)uVar6 < 0) {
      pSVar4 = (__this->fields).resolutionslist;
      if (pSVar4 == (System_Collections_Generic_List_Resolution__o *)0x0) goto LAB_1806311d7;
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
LAB_1806311d7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OptionPanel$$RightrpSet @ 180631200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__RightrpSet(OptionPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3e60 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37be4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e60 = '\x01';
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


// ==== OptionPanel$$MusicChangeVolum @ 180631410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__MusicChangeVolum(OptionPanel_o *__this,float t,MethodInfo *method)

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
  
  if (DAT_1826c3e1d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37bc4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e1d = '\x01';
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


// ==== OptionPanel$$SoundChangeVolum @ 180631540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__SoundChangeVolum(OptionPanel_o *__this,float t,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  int local_res10 [6];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3e30 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e30 = '\x01';
  }
  pUVar1 = (__this->fields).soundText;
  local_res10[0] = (int)(t * DAT_1823666f8);
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar2 = System_String__Concat(uVar2,STR___26d6190,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180631603. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== OptionPanel$$.ctor @ 180631610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel___ctor(OptionPanel_o *__this,MethodInfo *method)

{
  (__this->fields).LanguageIntType = 1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== OptionPanel$$<OnWillShowPanel>b__44_0 @ 180631630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__<OnWillShowPanel>b__44_0(OptionPanel_o *__this,bool b,MethodInfo *method)

{
  (__this->fields).isResoulation = b;
  return;
}


// ==== OptionPanel$$<OnInit>b__46_0 @ 180631640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__<OnInit>b__46_0(OptionPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3e68 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e68 = '\x01';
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
    OptionPanel__set_QualityIndex(__this,2,(MethodInfo *)0x0);
    return;
  }
  OptionPanel__set_QualityIndex(__this,iVar1 + -1,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$<OnInit>b__46_1 @ 180631710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__<OnInit>b__46_1(OptionPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3e44 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e44 = '\x01';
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
    OptionPanel__set_QualityIndex(__this,iVar1 + 1,(MethodInfo *)0x0);
    return;
  }
  OptionPanel__set_QualityIndex(__this,0,(MethodInfo *)0x0);
  return;
}


// ==== OptionPanel$$<OnInit>b__46_2 @ 1806317e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionPanel__<OnInit>b__46_2(OptionPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c3e40 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e40 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_musicVolum(__this_00,(__this->fields).musicVolume,(MethodInfo *)0x0)
    ;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0xb,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


