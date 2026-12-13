// ==== IntroItem$$InitWorkId @ 1806531b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IntroItem__InitWorkId
               (IntroItem_o *__this,RandomWorkInfo_o *configInfo,bool isNight,MethodInfo *method)

{
  int iVar1;
  WorkStartConfig_o *pWVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  UnityEngine_UI_FontData_o *pUVar8;
  PlayerConf_o *pPVar9;
  UnityEngine_Transform_o *pUVar10;
  intptr_t *piVar11;
  undefined8 *puVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  Il2CppObject *pIVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  code *pcVar22;
  longlong *plVar23;
  longlong lVar24;
  System_String_o *pSVar25;
  UnityEngine_Events_UnityAction_o *pUVar26;
  UnityEngine_GameObject_o *pUVar27;
  float fVar28;
  int local_res18 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (DAT_1826c3f19 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a404 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f19 = '\x01';
  }
  lVar13 = FUN_18011e230(IntroItem_<>c__DisplayClass12_0_TypeInfo);
  (__this->fields)._isNight = isNight;
  if ((configInfo == (RandomWorkInfo_o *)0x0) || (lVar13 == 0)) goto LAB_180654776;
  pWVar2 = (configInfo->fields).workConfig;
  *(WorkStartConfig_o **)(lVar13 + 0x10) = pWVar2;
  fVar28 = DAT_182365f50;
  if ((__this->fields)._isNight != false) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (__this_00 = (pFVar4->fields).GetPlayerDataSystem, pWVar2 == (WorkStartConfig_o *)0x0)) ||
       (__this_00 == (PlayerDataSystem_o *)0x0)) goto LAB_180654776;
    fVar28 = PlayerDataSystem__NightWorkFactor(__this_00,(pWVar2->fields).workID,(MethodInfo *)0x0);
  }
  (__this->fields).isAllow = true;
  pUVar5 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((*(longlong *)(lVar13 + 0x10) == 0) ||
     (pIVar19 = *(Il2CppObject **)(*(longlong *)(lVar13 + 0x10) + 0x18),
     pSVar15 == (System_Object_array *)0x0)) goto LAB_180654776;
  if ((pIVar19 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar15->m_Items[0] = pIVar19;
  if ((pLVar14 == (LanguageTools_o *)0x0) ||
     (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
     pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180654776;
  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar17);
  if ((__this->fields)._isNight != false) {
    pUVar5 = (__this->fields).title;
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180654776;
    uVar18 = (*(pUVar5->klass->vtable)._74_get_text.methodPtr)
                       (pUVar5,(pUVar5->klass->vtable)._74_get_text.method);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
    if ((STR______26eacc0 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR______26eacc0,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar15->m_Items[0] = STR______26eacc0;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180654776;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    uVar18 = System_String__Concat(uVar18,pSVar17,0);
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar18);
  }
  pUVar5 = (__this->fields).workTime;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
  if ((STR_____0_____271fab0 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(STR_____0_____271fab0,(((pSVar15->obj).klass)->_1).element_class),
     lVar16 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar15->m_Items[0] = STR_____0_____271fab0;
  if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_180654776;
  iVar1 = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x30);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res18[0] = UnityEngine_Mathf__RoundToInt((float)iVar1 * fVar28,0);
  pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if ((pIVar19 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((uint)pSVar15->max_length < 2) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar15->m_Items[1] = pIVar19;
  if ((pLVar14 == (LanguageTools_o *)0x0) ||
     (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
     pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180654776;
  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
            (pUVar5,pSVar17,(pUVar5->klass->vtable)._75_set_text.method);
  pUVar6 = (__this->fields).gotoBtn;
  if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar7 = (pUVar6->fields).m_OnClick,
     pUVar7 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_180654776;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
  pUVar6 = (__this->fields).gotoBtn;
  if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180654776;
  pUVar7 = (pUVar6->fields).m_OnClick;
  lVar16 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar12 = Method_IntroItem_<>c__DisplayClass12_0_<InitWorkId>b__0__;
  *(undefined8 *)(lVar16 + 0x10) = *Method_IntroItem_<>c__DisplayClass12_0_<InitWorkId>b__0__;
  *(undefined8 **)(lVar16 + 0x28) = puVar12;
  *(longlong *)(lVar16 + 0x20) = lVar13;
  if (pUVar7 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_180654776;
  UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar16);
  pUVar5 = (__this->fields).hourlywage;
  if (isNight) {
    if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_180654776;
    iVar1 = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x70);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18[0] = UnityEngine_Mathf__RoundToInt((float)iVar1 * fVar28,0);
    uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
    if ((STR___27223b8 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR___27223b8,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar15->m_Items[0] = STR___27223b8;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180654776;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    uVar20 = STR__0__1__2706b50;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    FUN_181694f60(&local_88,uVar18,pSVar17);
    local_68 = local_88;
    uStack_60 = uStack_80;
    local_58 = local_78;
    uStack_50 = uStack_70;
    uVar18 = System_String__FormatHelper(0,uVar20,&local_68,0);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
    if ((STR____26eac38 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____26eac38,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar15->m_Items[0] = STR____26eac38;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180654776;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_180654776;
    iVar1 = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x70);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18[0] = UnityEngine_Mathf__RoundToInt((float)iVar1 * fVar28,0);
    uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar18 = STR__0__1___26eae80;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    FUN_181694f60(&local_88,pSVar17,uVar20);
    local_68 = local_88;
    uStack_60 = uStack_80;
    local_58 = local_78;
    uStack_50 = uStack_70;
    uVar18 = System_String__FormatHelper(0,uVar18,&local_68,0);
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
    if ((STR____27046f0 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____27046f0,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar15->m_Items[0] = STR____27046f0;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180654776;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    local_res18[0] = (configInfo->fields).winMoney;
    uVar21 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar20 = STR__0__1__2706b50;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    FUN_181694f60(&local_88,pSVar17,uVar21);
    local_68 = local_88;
    uStack_60 = uStack_80;
    local_58 = local_78;
    uStack_50 = uStack_70;
    uVar20 = System_String__FormatHelper(0,uVar20,&local_68,0);
    uVar18 = System_String__Concat(uVar18,uVar20,0);
  }
  if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180654776;
  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar18);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180654776;
  pUVar5 = (__this->fields).hourlywage;
  if ((pFVar3->fields).CurLanguage == 2) {
    if ((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar8 = (pUVar5->fields).m_FontData, pUVar8 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_180654776;
    if ((pUVar8->fields).m_FontSize != 0x12) {
      (pUVar8->fields).m_FontSize = 0x12;
      goto LAB_1806539e7;
    }
  }
  else {
    if ((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar8 = (pUVar5->fields).m_FontData, pUVar8 == (UnityEngine_UI_FontData_o *)0x0))
    goto LAB_180654776;
    if ((pUVar8->fields).m_FontSize != 0x1a) {
      (pUVar8->fields).m_FontSize = 0x1a;
LAB_1806539e7:
      (*(pUVar5->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar5,(pUVar5->klass->vtable)._28_SetVerticesDirty.method);
      (*(pUVar5->klass->vtable)._27_SetLayoutDirty.methodPtr)
                (pUVar5,(pUVar5->klass->vtable)._27_SetLayoutDirty.method);
    }
  }
  pUVar5 = (__this->fields).desc;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((*(longlong *)(lVar13 + 0x10) != 0) &&
     (pIVar19 = *(Il2CppObject **)(*(longlong *)(lVar13 + 0x10) + 0x98),
     pSVar15 != (System_Object_array *)0x0)) {
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar15->m_Items[0] = pIVar19;
    if ((pLVar14 != (LanguageTools_o *)0x0) &&
       (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,pSVar17,(pUVar5->klass->vtable)._75_set_text.method);
      pUVar5 = (__this->fields).desc;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar22 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cdc30 = pcVar22;
        }
        lVar16 = (*DAT_1826cdc30)(pUVar5);
        if ((lVar16 != 0) &&
           (plVar23 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar16,
                                 Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
           plVar23 != (longlong *)0x0)) {
          (**(code **)(*plVar23 + 0x270))(plVar23);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_PlayerManager;
            if (*(longlong *)(lVar13 + 0x10) != 0) {
              iVar1 = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x38);
              if (iVar1 != -1) {
                if ((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
                   (pPVar9 = (pFVar4->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
                goto LAB_180654776;
                IntroItem__AdddemandPrefab
                          (__this,(int)(pPVar9->fields)._hygiene,iVar1,STR______2704708,
                           STR___26dc930,(MethodInfo *)0x0);
              }
              if (*(longlong *)(lVar13 + 0x10) != 0) {
                if (*(int *)(*(longlong *)(lVar13 + 0x10) + 0x3c) != -1) {
                  if ((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
                     (pPVar9 = (pFVar4->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
                  goto LAB_180654776;
                  fVar28 = PlayerConf__get_Clean(pPVar9,(MethodInfo *)0x0);
                  if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_180654776;
                  IntroItem__AdddemandPrefab
                            (__this,(int)fVar28,*(int32_t *)(*(longlong *)(lVar13 + 0x10) + 0x3c),
                             STR_____2703ea0,STR___26dc930,(MethodInfo *)0x0);
                }
                if (*(longlong *)(lVar13 + 0x10) != 0) {
                  if (*(int *)(*(longlong *)(lVar13 + 0x10) + 0x40) != -1) {
                    pUVar5 = (__this->fields).demandPrefab;
                    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180654776;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar22 == (code *)0x0) {
                        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar18,0);
                      }
                      DAT_1826cda70 = pcVar22;
                    }
                    uVar18 = (*DAT_1826cda70)(pUVar5);
                    pUVar10 = (__this->fields).demandParent;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    lVar16 = UnityEngine_Object__Instantiate<object>(uVar18,pUVar10);
                    if (lVar16 == 0) goto LAB_180654776;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar22 == (code *)0x0) {
                        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar18,0);
                      }
                      DAT_1826ccce0 = pcVar22;
                    }
                    (*DAT_1826ccce0)(lVar16,1);
                    plVar23 = (longlong *)
                              UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar16,Method_UnityEngine_GameObject_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
                    if ((STR______271f540 != (Il2CppObject *)0x0) &&
                       (lVar24 = FUN_18011e180(STR______271f540,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar24 == 0)) {
                      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    pSVar15->m_Items[0] = STR______271f540;
                    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180654776;
                    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                    if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_180654776;
                    local_res18[0] = *(int *)(*(longlong *)(lVar13 + 0x10) + 0x40);
                    uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
                    if ((STR___27223b8 != (Il2CppObject *)0x0) &&
                       (lVar24 = FUN_18011e180(STR___27223b8,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar24 == 0)) {
                      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar18,0);
                    }
                    pSVar15->m_Items[0] = STR___27223b8;
                    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_180654776;
                    pSVar25 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                    uVar20 = STR__0__1__2__26eb470;
                    local_88 = 0;
                    uStack_80 = 0;
                    local_78 = 0;
                    uStack_70 = 0;
                    FUN_181695030(&local_88,pSVar17,uVar18,pSVar25);
                    local_68 = local_88;
                    uStack_60 = uStack_80;
                    local_58 = local_78;
                    uStack_50 = uStack_70;
                    uVar18 = System_String__FormatHelper(0,uVar20,&local_68,0);
                    if ((((plVar23 == (longlong *)0x0) ||
                         ((**(code **)(*plVar23 + 0x5e0))
                                    (plVar23,uVar18,*(undefined8 *)(*plVar23 + 0x5e8)),
                         pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                        (pPVar9 = (pFVar4->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0)) ||
                       (*(longlong *)(lVar13 + 0x10) == 0)) goto LAB_180654776;
                    if ((float)*(int *)(*(longlong *)(lVar13 + 0x10) + 0x40) <=
                        (pPVar9->fields)._money) {
                      plVar23 = (longlong *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (lVar16,Method_UnityEngine_GameObject_GetComponent<Text>__
                                          );
                      if (plVar23 == (longlong *)0x0) goto LAB_180654776;
                      local_88 = _DAT_182367310;
                      uStack_80 = _UNK_182367318;
                    }
                    else {
                      plVar23 = (longlong *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (lVar16,Method_UnityEngine_GameObject_GetComponent<Text>__
                                          );
                      if (plVar23 == (longlong *)0x0) goto LAB_180654776;
                      local_88 = _DAT_1823671e0;
                      uStack_80 = _UNK_1823671e8;
                    }
                    (**(code **)(*plVar23 + 0x2a0))
                              (plVar23,&local_88,*(undefined8 *)(*plVar23 + 0x2a8));
                  }
                  pUVar10 = (__this->fields).demandParent;
                  if ((pUVar10 != (UnityEngine_Transform_o *)0x0) &&
                     (plVar23 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (pUVar10,
                                           Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                          ), plVar23 != (longlong *)0x0)) {
                    (**(code **)(*plVar23 + 0x270))(plVar23,*(undefined8 *)(*plVar23 + 0x278));
                    pUVar5 = (__this->fields).opentimewaning;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar15 != (System_Object_array *)0x0) {
                      if ((STR_____0_______26eaa28 != (Il2CppObject *)0x0) &&
                         (lVar16 = FUN_18011e180(STR_____0_______26eaa28,
                                                 (((pSVar15->obj).klass)->_1).element_class),
                         lVar16 == 0)) {
                        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      pSVar15->m_Items[0] = STR_____0_______26eaa28;
                      if (*(longlong *)(lVar13 + 0x10) != 0) {
                        local_res18[0] = 0x14 - *(int *)(*(longlong *)(lVar13 + 0x10) + 0x30);
                        pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                        if ((pIVar19 != (Il2CppObject *)0x0) &&
                           (lVar16 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).
                                                           element_class), lVar16 == 0)) {
                          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        if ((uint)pSVar15->max_length < 2) {
                          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar18,0);
                        }
                        pSVar15->m_Items[1] = pIVar19;
                        if ((pLVar14 != (LanguageTools_o *)0x0) &&
                           (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                           pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar17);
                          if ((__this->fields)._isNight != false) {
                            pUVar5 = (__this->fields).opentimewaning;
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar15 == (System_Object_array *)0x0) goto LAB_180654776;
                            if ((STR____21______26eaa60 != (Il2CppObject *)0x0) &&
                               (lVar16 = FUN_18011e180(STR____21______26eaa60,
                                                       (((pSVar15->obj).klass)->_1).element_class),
                               lVar16 == 0)) {
                              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar18,0);
                            }
                            if ((int)pSVar15->max_length == 0) {
                              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar18,0);
                            }
                            pSVar15->m_Items[0] = STR____21______26eaa60;
                            if ((pLVar14 == (LanguageTools_o *)0x0) ||
                               (pSVar17 = LanguageTools__GetLanguage
                                                    (pLVar14,pSVar15,(MethodInfo *)0x0),
                               pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180654776;
                            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar17);
                          }
                          pUVar5 = (__this->fields).localTxt;
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if ((*(longlong *)(lVar13 + 0x10) != 0) &&
                             (pIVar19 = *(Il2CppObject **)(*(longlong *)(lVar13 + 0x10) + 0xa8),
                             pSVar15 != (System_Object_array *)0x0)) {
                            if ((pIVar19 != (Il2CppObject *)0x0) &&
                               (lVar16 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).
                                                               element_class), lVar16 == 0)) {
                              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar18,0);
                            }
                            if ((int)pSVar15->max_length == 0) {
                              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar18,0);
                            }
                            pSVar15->m_Items[0] = pIVar19;
                            if (pLVar14 != (LanguageTools_o *)0x0) {
                              pSVar17 = LanguageTools__GetLanguage
                                                  (pLVar14,pSVar15,(MethodInfo *)0x0);
                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar15 != (System_Object_array *)0x0) {
                                if ((STR____________26eac90 != (Il2CppObject *)0x0) &&
                                   (lVar16 = FUN_18011e180(STR____________26eac90,
                                                           (((pSVar15->obj).klass)->_1).
                                                           element_class), lVar16 == 0)) {
                                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar18,0);
                                }
                                if ((int)pSVar15->max_length == 0) {
                                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar18,0);
                                }
                                pSVar15->m_Items[0] = STR____________26eac90;
                                if (pLVar14 != (LanguageTools_o *)0x0) {
                                  pSVar25 = LanguageTools__GetLanguage
                                                      (pLVar14,pSVar15,(MethodInfo *)0x0);
                                  uVar18 = System_String__Concat
                                                     (pSVar17,STR____26d6710,pSVar25,STR___27058c8,0
                                                     );
                                  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar5,uVar18,
                                               (pUVar5->klass->vtable)._75_set_text.method);
                                    pUVar6 = (__this->fields).localBtn;
                                    if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                       (pUVar7 = (pUVar6->fields).m_OnClick,
                                       pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                    {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (pUVar7,0);
                                      pUVar6 = (__this->fields).localBtn;
                                      if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar7 = (pUVar6->fields).m_OnClick;
                                        if ((((IntroItem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((IntroItem_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        pUVar26 = IntroItem_<>c_TypeInfo->static_fields->__9__12_1;
                                        if (pUVar26 == (UnityEngine_Events_UnityAction_o *)0x0) {
                                          if ((((IntroItem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((IntroItem_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pIVar19 = (Il2CppObject *)
                                                    IntroItem_<>c_TypeInfo->static_fields->__9;
                                          pUVar26 = (UnityEngine_Events_UnityAction_o *)
                                                    FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          piVar11 = Method_IntroItem_<>c_<InitWorkId>b__12_1__;
                                          (pUVar26->fields).super.super.method_ptr =
                                               *Method_IntroItem_<>c_<InitWorkId>b__12_1__;
                                          (pUVar26->fields).super.super.method = (intptr_t)piVar11;
                                          (pUVar26->fields).super.super.m_target = pIVar19;
                                          IntroItem_<>c_TypeInfo->static_fields->__9__12_1 = pUVar26
                                          ;
                                        }
                                        if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener
                                                    (pUVar7,pUVar26,0);
                                          if ((__this->fields)._isNight == false) {
                                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                 pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                (pPVar9 = (pFVar4->fields).PlayerConf,
                                                pPVar9 == (PlayerConf_o *)0x0)) ||
                                               (*(longlong *)(lVar13 + 0x10) == 0))
                                            goto LAB_180654776;
                                            pUVar5 = (__this->fields).opentimewaning;
                                            if ((pPVar9->fields).hour +
                                                *(int *)(*(longlong *)(lVar13 + 0x10) + 0x30) < 0x14
                                               ) {
                                              uVar18 = _DAT_182367630;
                                              uVar20 = _UNK_182367638;
                                              if (pUVar5 == (UnityEngine_UI_Text_o *)0x0)
                                              goto LAB_180654776;
                                            }
                                            else {
                                              (__this->fields).isAllow = false;
                                              if (pUVar5 == (UnityEngine_UI_Text_o *)0x0)
                                              goto LAB_180654776;
                                              uVar18 = _DAT_1823671e0;
                                              uVar20 = _UNK_1823671e8;
                                            }
                                            local_88 = uVar18;
                                            uStack_80 = uVar20;
                                            (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                                                      (pUVar5,&local_88,
                                                       (pUVar5->klass->vtable)._23_set_color.method)
                                            ;
                                          }
                                          if (DAT_1826cdc30 == (code *)0x0) {
                                            pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                            if (pcVar22 == (code *)0x0) {
                                              uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar18,0);
                                            }
                                            DAT_1826cdc30 = pcVar22;
                                          }
                                          lVar13 = (*DAT_1826cdc30)(__this);
                                          if (((lVar13 != 0) &&
                                              (lVar13 = UnityEngine_Transform__Find
                                                                  (lVar13,STR_node_26eaa90,0),
                                              lVar13 != 0)) &&
                                             (plVar23 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar23 != (longlong *)0x0)) {
                                            (**(code **)(*plVar23 + 0x270))
                                                      (plVar23,*(undefined8 *)(*plVar23 + 0x278));
                                            if (DAT_1826cdc30 == (code *)0x0) {
                                              pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                              if (pcVar22 == (code *)0x0) {
                                                uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar18,0);
                                              }
                                              DAT_1826cdc30 = pcVar22;
                                            }
                                            lVar13 = (*DAT_1826cdc30)(__this);
                                            if ((lVar13 != 0) &&
                                               (plVar23 = (longlong *)
                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar23 != (longlong *)0x0)) {
                                              (**(code **)(*plVar23 + 0x270))(plVar23);
                                              pUVar6 = (__this->fields).gotoBtn;
                                              if ((__this->fields).isAllow == false) {
                                                if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar22;
                                                  }
                                                  lVar13 = (*DAT_1826cdc30)(pUVar6);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar22;
                                                  }
                                                  lVar13 = (*DAT_1826cabe8)(lVar13);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cda70 = pcVar22;
                                                  }
                                                  pUVar27 = (UnityEngine_GameObject_o *)
                                                            (*DAT_1826cda70)(lVar13);
                                                  Extension__SetVisable
                                                            (pUVar27,false,(MethodInfo *)0x0);
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar22;
                                                  }
                                                  lVar13 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar13 != 0) &&
                                                      (lVar13 = UnityEngine_Transform__Find
                                                                          (lVar13,STR_Image_2704190,
                                                                           0), lVar13 != 0)) &&
                                                     (plVar23 = (longlong *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar23 != (longlong *)0x0)) {
                                                    local_88 = s_ff__ff__ff___182367440._0_8_;
                                                    uStack_80 = ram0x000182367448;
                                                    goto LAB_18065471e;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                              else if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                                if (DAT_1826cdc30 == (code *)0x0) {
                                                  pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar22;
                                                }
                                                lVar13 = (*DAT_1826cdc30)(pUVar6);
                                                if (lVar13 != 0) {
                                                  if (DAT_1826cabe8 == (code *)0x0) {
                                                    pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar22;
                                                  }
                                                  lVar13 = (*DAT_1826cabe8)(lVar13);
                                                  if (lVar13 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cda70 = pcVar22;
                                                  }
                                                  pUVar27 = (UnityEngine_GameObject_o *)
                                                            (*DAT_1826cda70)(lVar13);
                                                  Extension__SetVisable
                                                            (pUVar27,true,(MethodInfo *)0x0);
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar22 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar22;
                                                  }
                                                  lVar13 = (*DAT_1826cdc30)(__this);
                                                  if (((lVar13 != 0) &&
                                                      (lVar13 = UnityEngine_Transform__Find
                                                                          (lVar13,STR_Image_2704190,
                                                                           0), lVar13 != 0)) &&
                                                     (plVar23 = (longlong *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar23 != (longlong *)0x0)) {
                                                    local_88 = _DAT_182367560;
                                                    uStack_80 = _UNK_182367568;
LAB_18065471e:
                                                    (**(code **)(*plVar23 + 0x2a0))
                                                              (plVar23,&local_88,
                                                               *(undefined8 *)(*plVar23 + 0x2a8));
                                                    return (__this->fields).isAllow;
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
LAB_180654776:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IntroItem$$AdddemandPrefab @ 180654a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroItem__AdddemandPrefab
               (IntroItem_o *__this,int32_t curValue,int32_t needValue,System_String_o *name,
               System_String_o *end,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int32_t local_res20 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3ec3 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a3fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ec3 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar4 != (System_Object_array *)0x0) {
    if ((name != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(name,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)name;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).demandPrefab;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        uVar8 = (*DAT_1826cda70)(pUVar1);
        pUVar2 = (__this->fields).demandParent;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar5 = UnityEngine_Object__Instantiate<object>(uVar8,pUVar2);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar5,1);
          plVar9 = (longlong *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_GameObject_GetComponent<Text>__);
          pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if (pSVar4 != (System_Object_array *)0x0) {
            if ((STR__0____1___26ead18 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR__0____1___26ead18,
                                       (((pSVar4->obj).klass)->_1).element_class), lVar10 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pSVar4->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar4->m_Items[0] = STR__0____1___26ead18;
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar10 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pSVar4->max_length < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar4->m_Items[1] = (Il2CppObject *)pSVar6;
            local_res20[0] = needValue;
            pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
            if ((pIVar11 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(pIVar11,(((pSVar4->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)pSVar4->max_length < 3) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar4->m_Items[2] = pIVar11;
            if ((pLVar3 != (LanguageTools_o *)0x0) &&
               (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
               plVar9 != (longlong *)0x0)) {
              (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar6,*(undefined8 *)(*plVar9 + 0x5e8));
              if (curValue < needValue) {
                (__this->fields).isAllow = false;
                plVar9 = (longlong *)
                         UnityEngine_GameObject__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar9 != (longlong *)0x0) {
                  uVar12 = _DAT_1823671e0;
                  uVar13 = _UNK_1823671e4;
                  uVar14 = _UNK_1823671e8;
                  uVar15 = _UNK_1823671ec;
LAB_180654d7d:
                  local_48 = CONCAT44(uVar13,uVar12);
                  uStack_40 = CONCAT44(uVar15,uVar14);
                  (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_48,*(undefined8 *)(*plVar9 + 0x2a8));
                  return;
                }
              }
              else {
                plVar9 = (longlong *)
                         UnityEngine_GameObject__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar9 != (longlong *)0x0) {
                  uVar12 = _DAT_182367310;
                  uVar13 = _UNK_182367314;
                  uVar14 = _UNK_182367318;
                  uVar15 = _UNK_18236731c;
                  goto LAB_180654d7d;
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


// ==== IntroItem$$.ctor @ 180654e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroItem___ctor(IntroItem_o *__this,MethodInfo *method)

{
  (__this->fields).isAllow = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== IntroItem.<>c$$.cctor @ 180654e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroItem_<>c___cctor(MethodInfo *method)

{
  IntroItem___c_o *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f20 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5316c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f20 = '\x01';
  }
  pIVar1 = (IntroItem___c_o *)FUN_18011e230(IntroItem_<>c_TypeInfo);
  IntroItem_<>c_TypeInfo->static_fields->__9 = pIVar1;
  return;
}


// ==== IntroItem.<>c$$<InitWorkId>b__12_1 @ 180654f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroItem_<>c__<InitWorkId>b__12_1(IntroItem___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c3eaa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eaa = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (objs != (System_Object_array *)0x0) {
      if ((STR_2_2705a28 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR_2_2705a28,(((objs->obj).klass)->_1).element_class), lVar2 == 0))
      {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)objs->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      objs->m_Items[0] = STR_2_2705a28;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x51,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IntroItem.<>c__DisplayClass12_0$$<InitWorkId>b__0 @ 180655030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroItem_<>c__DisplayClass12_0__<InitWorkId>b__0
               (IntroItem___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  WorkStartConfig_o *pWVar4;
  System_Object_array *objs;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  System_String_o *pSVar10;
  FrameWork_UIManager_o *__this_01;
  int32_t iVar11;
  bool isTip;
  
  if (DAT_1826c3f43 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f43 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_1806554d0;
    iVar1 = (pFVar3->fields)._curmaptype;
    if (iVar1 == 9) {
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1806554d0;
      if ((STR________26eaef8 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR________26eaef8,(((pSVar9->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pSVar9->m_Items[0] = STR________26eaef8;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_1806554d0;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
    else if (iVar1 == 1) {
      if ((pFVar3->fields)._isvolunteer == false) {
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pWVar4 = (__this->fields).config;
        if (pWVar4 == (WorkStartConfig_o *)0x0) goto LAB_1806554d0;
        iVar11 = (pWVar4->fields).workID;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatInt32(iVar11,0,uVar5,0);
        pIVar6 = (Il2CppObject *)System_String__Concat(uVar5,STR__0_1_26eadf8);
        if (objs == (System_Object_array *)0x0) goto LAB_1806554d0;
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)objs->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        objs->m_Items[0] = pIVar6;
        if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_1806554d0;
        isTip = false;
        iVar11 = 0x41;
        goto LAB_1806551ce;
      }
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1806554d0;
      if ((STR___________26eaa08 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR___________26eaa08,(((pSVar9->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pSVar9->m_Items[0] = STR___________26eaa08;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_1806554d0;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
    else {
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) goto LAB_1806554d0;
      if ((STR__________26eaee8 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR__________26eaee8,(((pSVar9->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pSVar9->m_Items[0] = STR__________26eaee8;
      if ((pLVar8 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_1806554d0;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar10;
    if (__this_01 != (FrameWork_UIManager_o *)0x0) {
      isTip = true;
      iVar11 = 0xc;
LAB_1806551ce:
      FrameWork_UIManager__ShowPanel(__this_01,iVar11,isTip,objs,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806554d0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


