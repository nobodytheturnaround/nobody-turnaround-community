// ==== AttenClass.<>c.<<Init>b__15_4>d$$MoveNext @ 180022070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c_<<Init>b__15_4>d__MoveNext
               (AttenClass___c___Init_b__15_4_d_o *__this,MethodInfo *method)

{
  FUN_180a487b0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AttenClass.<>c__DisplayClass15_0.<<Init>b__3>d$$MoveNext @ 180022080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d__MoveNext
               (AttenClass___c__DisplayClass15_0___Init_b__3_d_o *__this,MethodInfo *method)

{
  FUN_180a48960(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AttenClass.<>c__DisplayClass15_1.<<Init>b__5>d$$MoveNext @ 180022090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__DisplayClass15_1_<<Init>b__5>d__MoveNext
               (AttenClass___c__DisplayClass15_1___Init_b__5_d_o *__this,MethodInfo *method)

{
  FUN_180a49b40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AttenClass$$Init @ 18055bf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass__Init(AttenClass_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  intptr_t *piVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3857 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa660 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3857 = '\x01';
  }
  pUVar1 = (__this->fields).leaveBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).leaveBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((AttenClass_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((AttenClass_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar6 = AttenClass_<>c_TypeInfo->static_fields->__9__15_0;
      if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((AttenClass_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((AttenClass_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)AttenClass_<>c_TypeInfo->static_fields->__9;
        pUVar6 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar5 = Method_AttenClass_<>c_<Init>b__15_0__;
        (pUVar6->fields).super.super.method_ptr = *Method_AttenClass_<>c_<Init>b__15_0__;
        (pUVar6->fields).super.super.method = (intptr_t)piVar5;
        (pUVar6->fields).super.super.m_target = pIVar3;
        AttenClass_<>c_TypeInfo->static_fields->__9__15_0 = pUVar6;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar6,0);
        pUVar1 = (__this->fields).changecourseBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).changecourseBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_AttenClass_<Init>b__15_1__;
            *(undefined8 *)(lVar7 + 0x10) = *Method_AttenClass_<Init>b__15_1__;
            *(undefined8 **)(lVar7 + 0x28) = puVar4;
            *(AttenClass_o **)(lVar7 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
              pUVar1 = (__this->fields).startcourseBtn;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar2 = (pUVar1->fields).m_OnClick,
                 pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                pUVar1 = (__this->fields).startcourseBtn;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar2 = (pUVar1->fields).m_OnClick;
                  lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar4 = Method_AttenClass_<Init>b__15_2__;
                  *(undefined8 *)(lVar7 + 0x10) = *Method_AttenClass_<Init>b__15_2__;
                  *(undefined8 **)(lVar7 + 0x28) = puVar4;
                  *(AttenClass_o **)(lVar7 + 0x20) = __this;
                  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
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


// ==== AttenClass$$OnWillShowPanel @ 18055c1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass__OnWillShowPanel(AttenClass_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  CourseData_o *pCVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__MajorConfig__o *pSVar8;
  UnityEngine_UI_Image_o *pUVar9;
  PlayerConf_o *pPVar10;
  UnityEngine_UI_Button_o *pUVar11;
  MajorConfig_o *pMVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  Il2CppObject *pIVar20;
  System_String_o *pSVar21;
  code *pcVar22;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_UI_Text_o *pUVar24;
  UnityEngine_UI_Text_c *pUVar25;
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
  
  if (DAT_1826c3867 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa668 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa66c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3867 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0)))) goto LAB_18055ccf4;
  iVar1 = (pCVar6->fields).CurStudyCourseId;
  if (iVar1 < 1) {
    return;
  }
  pFVar7 = (pFVar2->fields).m_DataManager;
  if ((pFVar7 == (FrameWork_DataManager_o *)0x0) ||
     (pSVar8 = (pFVar7->fields).majorConfigDic,
     pSVar8 == (System_Collections_Generic_Dictionary_int__MajorConfig__o *)0x0))
  goto LAB_18055ccf4;
  pMVar12 = (MajorConfig_o *)
            System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar8,iVar1);
  (__this->fields).config = pMVar12;
  if (iVar1 == 0x65) {
    pUVar9 = (__this->fields).icon;
    if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055ccf4;
    UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).DeliveryClerkSprite);
    pUVar24 = (__this->fields).progress;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18055ccf4;
    if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____2708ce0,(((pSVar14->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar14->m_Items[0] = STR____2708ce0;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_18055ccf4;
    pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
        (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0)))) goto LAB_18055ccf4;
    local_res18[0] = (pCVar6->fields).DeliveryProgress;
    uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
    pMVar12 = (__this->fields).config;
    if (pMVar12 == (MajorConfig_o *)0x0) goto LAB_18055ccf4;
    local_res18[0] = (pMVar12->fields).ClassNum;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar18 = STR__0___1___2__27089e0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181695030(&local_68,pSVar16,uVar17,uVar19);
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    uVar17 = System_String__FormatHelper(0,uVar18,&local_48,0);
    if (pUVar24 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18055ccf4;
    pUVar25 = pUVar24->klass;
LAB_18055c816:
    (*(pUVar25->vtable)._75_set_text.methodPtr)(pUVar24,uVar17);
  }
  else {
    if (iVar1 == 0x66) {
      pUVar9 = (__this->fields).icon;
      if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055ccf4;
      UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).electricwelderSprite);
      pUVar24 = (__this->fields).progress;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_18055ccf4;
      if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR____2708ce0,(((pSVar14->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar14->m_Items[0] = STR____2708ce0;
      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_18055ccf4;
      pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
             (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))
      goto LAB_18055ccf4;
      local_res18[0] = (pCVar6->fields).electricWelderProgress;
LAB_18055c3ee:
      uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
      pMVar12 = (__this->fields).config;
      if (pMVar12 == (MajorConfig_o *)0x0) goto LAB_18055ccf4;
      local_res18[0] = (pMVar12->fields).ClassNum;
      uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar17 = System_String__Format(STR__0___1___2__27089e0,pSVar16,uVar17,uVar18,0);
      if (pUVar24 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18055ccf4;
      pUVar25 = pUVar24->klass;
      goto LAB_18055c816;
    }
    if (iVar1 == 0x67) {
      pUVar9 = (__this->fields).icon;
      if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055ccf4;
      UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).autoRepairmanSprite);
      pUVar24 = (__this->fields).progress;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_18055ccf4;
      if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR____2708ce0,(((pSVar14->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar14->m_Items[0] = STR____2708ce0;
      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_18055ccf4;
      pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
             (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))
      goto LAB_18055ccf4;
      local_res18[0] = (pCVar6->fields).AutoRepairmanProgress;
      goto LAB_18055c3ee;
    }
    if (iVar1 == 0x68) {
      pUVar9 = (__this->fields).icon;
      if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055ccf4;
      UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).cookerSprite);
      pUVar24 = (__this->fields).progress;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_18055ccf4;
      if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR____2708ce0,(((pSVar14->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar14->m_Items[0] = STR____2708ce0;
      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_18055ccf4;
      pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
             (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))
      goto LAB_18055ccf4;
      local_res18[0] = (pCVar6->fields).cookProgress;
      goto LAB_18055c3ee;
    }
  }
  pUVar24 = (__this->fields).costcourse;
  pMVar12 = (__this->fields).config;
  if (pMVar12 != (MajorConfig_o *)0x0) {
    local_res18[0] = (pMVar12->fields).ClassNum;
    uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 != (System_Object_array *)0x0) {
      if ((STR____27092c0 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR____27092c0,(((pSVar14->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar14->m_Items[0] = STR____27092c0;
      if (pLVar13 != (LanguageTools_o *)0x0) {
        pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar14 != (System_Object_array *)0x0) {
          if ((STR____0___2708cc0 != (Il2CppObject *)0x0) &&
             (lVar15 = FUN_18011e180(STR____0___2708cc0,(((pSVar14->obj).klass)->_1).element_class),
             lVar15 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar14->m_Items[0] = STR____0___2708cc0;
          pMVar12 = (__this->fields).config;
          if (pMVar12 != (MajorConfig_o *)0x0) {
            local_res18[0] = (pMVar12->fields).ClassCost;
            pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar20 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar20,(((pSVar14->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((uint)pSVar14->max_length < 2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar14->m_Items[1] = pIVar20;
            if (pLVar13 != (LanguageTools_o *)0x0) {
              pSVar21 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
              uVar18 = STR__0__1___2__2708b10;
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181695030(&local_68,uVar17,pSVar16,pSVar21);
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar17 = System_String__FormatHelper(0,uVar18,&local_48,0);
              if (pUVar24 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar24->klass->vtable)._75_set_text.methodPtr)(pUVar24,uVar17);
                pUVar24 = (__this->fields).iconname;
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pMVar12 = (__this->fields).config;
                if ((pMVar12 != (MajorConfig_o *)0x0) &&
                   (pSVar16 = (pMVar12->fields).ClassName, pSVar14 != (System_Object_array *)0x0)) {
                  if ((pSVar16 != (System_String_o *)0x0) &&
                     (lVar15 = FUN_18011e180(pSVar16,(((pSVar14->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((int)pSVar14->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pSVar14->m_Items[0] = (Il2CppObject *)pSVar16;
                  if ((pLVar13 != (LanguageTools_o *)0x0) &&
                     (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                     pUVar24 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar24->klass->vtable)._75_set_text.methodPtr)(pUVar24,pSVar16);
                    pUVar24 = (__this->fields).desc;
                    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pMVar12 = (__this->fields).config;
                    if ((pMVar12 != (MajorConfig_o *)0x0) &&
                       (pSVar16 = (pMVar12->fields).ClassDesc, pSVar14 != (System_Object_array *)0x0
                       )) {
                      if ((pSVar16 != (System_String_o *)0x0) &&
                         (lVar15 = FUN_18011e180(pSVar16,(((pSVar14->obj).klass)->_1).element_class)
                         , lVar15 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if ((int)pSVar14->max_length == 0) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      pSVar14->m_Items[0] = (Il2CppObject *)pSVar16;
                      if ((pLVar13 != (LanguageTools_o *)0x0) &&
                         (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
                         pUVar24 != (UnityEngine_UI_Text_o *)0x0)) {
                        (*(pUVar24->klass->vtable)._75_set_text.methodPtr)(pUVar24,pSVar16);
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           ((pFVar3 = (pFVar2->fields).m_PlayerManager,
                            pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
                            (pPVar10 = (pFVar3->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0))
                           )) {
                          iVar1 = (pPVar10->fields).Seconds;
                          if ((iVar1 - 0x6270U < 0xe11) || (iVar1 - 0xef10U < 0xe11)) {
                            Extension__SetVisable
                                      ((__this->fields).outtimeObj,false,(MethodInfo *)0x0);
                            pUVar11 = (__this->fields).startcourseBtn;
                            if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar22 == (code *)0x0) {
                                  uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826cda70 = pcVar22;
                              }
                              pUVar23 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar11);
                              Extension__SetVisable(pUVar23,true,(MethodInfo *)0x0);
                              return;
                            }
                          }
                          else {
                            pUVar11 = (__this->fields).startcourseBtn;
                            if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar22 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar22 == (code *)0x0) {
                                  uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826cda70 = pcVar22;
                              }
                              pUVar23 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar11);
                              Extension__SetVisable(pUVar23,false,(MethodInfo *)0x0);
                              Extension__SetVisable
                                        ((__this->fields).outtimeObj,true,(MethodInfo *)0x0);
                              pUVar24 = (__this->fields).costcourse;
                              if (pUVar24 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar24->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar24,string_TypeInfo->static_fields->Empty,
                                           (pUVar24->klass->vtable)._75_set_text.method);
                                pUVar24 = (__this->fields).progress;
                                if (pUVar24 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar24->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar24,string_TypeInfo->static_fields->Empty,
                                             (pUVar24->klass->vtable)._75_set_text.method);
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
LAB_18055ccf4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttenClass$$ShowPanel @ 18055ce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass__ShowPanel(AttenClass_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  AttenClass__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00018055ceaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,1);
  return;
}


// ==== AttenClass$$<Init>b__15_1 @ 18055cef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass__<Init>b__15_1(AttenClass_o *__this,MethodInfo *method)

{
  TrainingSchool_o *pTVar1;
  AttenClass_o *__this_00;
  CourseRegistration_o *__this_01;
  
  pTVar1 = (__this->fields).trainingSchool;
  if ((pTVar1 != (TrainingSchool_o *)0x0) &&
     (__this_00 = (pTVar1->fields).attenClass, __this_00 != (AttenClass_o *)0x0)) {
    Examination__HidePanel((Examination_o *)__this_00,(MethodInfo *)0x0);
    __this_01 = (pTVar1->fields).courseRegistration;
    if (__this_01 != (CourseRegistration_o *)0x0) {
      CourseRegistration__ShowPanel(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttenClass$$<Init>b__15_2 @ 18055cf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass__<Init>b__15_2(AttenClass_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  CourseData_o *pCVar7;
  PlayerConf_o *pPVar8;
  MajorConfig_o *pMVar9;
  FrameWork_MessageManager_o *pFVar10;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar11;
  int32_t iVar12;
  Il2CppObject *pIVar13;
  System_Object_array *pSVar14;
  Il2CppObject *pIVar15;
  longlong lVar16;
  undefined8 uVar17;
  System_Action_o *pCallback;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  FrameWork_UIManager_o *pFVar21;
  float fVar22;
  int32_t local_res18 [2];
  
  if (DAT_1826c37dc == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa670 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa674 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37dc = '\x01';
  }
  pIVar13 = (Il2CppObject *)FUN_18011e230(AttenClass_<>c__DisplayClass15_0_TypeInfo);
  if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18055d756;
  pIVar13[1].monitor = __this;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
      (pCVar7 = (pPVar6->fields).courseData, pCVar7 == (CourseData_o *)0x0)))) goto LAB_18055d756;
  iVar2 = (pCVar7->fields).CurStudyCourseId;
  *(int *)&pIVar13[1].klass = iVar2;
  if (iVar2 == 0x65) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
        ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
         (pCVar7 = (pPVar6->fields).courseData, pCVar7 == (CourseData_o *)0x0))))))
    goto LAB_18055d756;
    iVar12 = (pCVar7->fields).DeliveryProgress;
LAB_18055d199:
    if (9 < iVar12) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        pFVar21 = (pFVar3->fields).m_UIManager;
        pSVar14 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar21 == (FrameWork_UIManager_o *)0x0) goto LAB_18055d756;
        FrameWork_UIManager__ShowPanel(pFVar21,7,false,pSVar14,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18055d756;
        pFVar21 = (pFVar3->fields).m_UIManager;
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar19 == (System_Object_array *)0x0) goto LAB_18055d756;
        if ((STR_________2709200 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR_________2709200,(((pSVar19->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar19->m_Items[0] = STR_________2709200;
        if ((pLVar18 == (LanguageTools_o *)0x0) ||
           (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
           pSVar14 == (System_Object_array *)0x0)) goto LAB_18055d756;
        if ((pSVar20 != (System_String_o *)0x0) &&
           (lVar16 = FUN_18011e180(pSVar20,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar14->m_Items[0] = (Il2CppObject *)pSVar20;
        if (pFVar21 == (FrameWork_UIManager_o *)0x0) goto LAB_18055d756;
        goto LAB_18055d5d1;
      }
      goto LAB_18055d756;
    }
  }
  else {
    if (iVar2 == 0x66) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
         || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
             (pCVar7 = (pPVar6->fields).courseData, pCVar7 == (CourseData_o *)0x0))))
      goto LAB_18055d756;
      iVar12 = (pCVar7->fields).electricWelderProgress;
      goto LAB_18055d199;
    }
    if (iVar2 == 0x67) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
             ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
              (pCVar7 = (pPVar6->fields).courseData, pCVar7 == (CourseData_o *)0x0))))))
      goto LAB_18055d756;
      iVar12 = (pCVar7->fields).AutoRepairmanProgress;
      goto LAB_18055d199;
    }
    if (iVar2 == 0x68) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
         || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
             (pCVar7 = (pPVar6->fields).courseData, pCVar7 == (CourseData_o *)0x0))))
      goto LAB_18055d756;
      iVar12 = (pCVar7->fields).cookProgress;
      goto LAB_18055d199;
    }
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar8 = (pFVar4->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0)) &&
     (pMVar9 = (__this->fields).config, pMVar9 != (MajorConfig_o *)0x0)) {
    fVar22 = (float)(pMVar9->fields).ClassCost;
    pfVar1 = &(pPVar8->fields)._money;
    if (fVar22 < *pfVar1 || fVar22 == *pfVar1) {
      pFVar10 = (pFVar3->fields).m_MessageManager;
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0;
      pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pSVar14 != (System_Object_array *)0x0) {
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar14->m_Items[0] = pIVar15;
        pMVar9 = (__this->fields).config;
        if (pMVar9 != (MajorConfig_o *)0x0) {
          iVar2 = (pMVar9->fields).ClassCost;
          uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar15 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar17);
          if ((pIVar15 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((uint)pSVar14->max_length < 2) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar14->m_Items[1] = pIVar15;
          if (pFVar10 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar10,0xbb9,pSVar14,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              pFVar21 = (pFVar3->fields).m_UIManager;
              pSVar14 = (System_Object_array *)
                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                  (Method_System_Array_Empty<object>__);
              if (pFVar21 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(pFVar21,0x18,false,pSVar14,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  pFVar10 = (pFVar3->fields).m_MessageManager;
                  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  local_res18[0] = 0x19;
                  pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                  if (pSVar14 != (System_Object_array *)0x0) {
                    if ((pIVar15 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pSVar14->m_Items[0] = pIVar15;
                    local_res18[0] = 0x3f800000;
                    pIVar15 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
                    if ((pIVar15 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(pIVar15,(((pSVar14->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if ((uint)pSVar14->max_length < 2) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pSVar14->m_Items[1] = pIVar15;
                    if (pFVar10 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (pFVar10,0x1389,pSVar14,(MethodInfo *)0x0);
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                        __this_00 = (pFVar3->fields).m_CoroutineManager;
                        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                        piVar11 = Method_AttenClass_<>c__DisplayClass15_0_<Init>b__3__;
                        (pCallback->fields).super.super.method_ptr =
                             *Method_AttenClass_<>c__DisplayClass15_0_<Init>b__3__;
                        (pCallback->fields).super.super.method = (intptr_t)piVar11;
                        (pCallback->fields).super.super.m_target = pIVar13;
                        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                          FrameWork_CoroutineManager__CallDelay
                                    (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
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
    else {
      pFVar21 = (pFVar3->fields).m_UIManager;
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar19 != (System_Object_array *)0x0) {
        if ((STR____________0___2709318 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR____________0___2709318,
                                   (((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar19->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar19->m_Items[0] = STR____________0___2709318;
        pMVar9 = (__this->fields).config;
        if (pMVar9 != (MajorConfig_o *)0x0) {
          local_res18[0] = (pMVar9->fields).ClassCost;
          pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar13 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar13,(((pSVar19->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((uint)pSVar19->max_length < 2) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar19->m_Items[1] = pIVar13;
          if ((pLVar18 != (LanguageTools_o *)0x0) &&
             (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
             pSVar14 != (System_Object_array *)0x0)) {
            if ((pSVar20 != (System_String_o *)0x0) &&
               (lVar16 = FUN_18011e180(pSVar20,(((pSVar14->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar14->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar14->m_Items[0] = (Il2CppObject *)pSVar20;
            if (pFVar21 != (FrameWork_UIManager_o *)0x0) {
LAB_18055d5d1:
              FrameWork_UIManager__ShowPanel(pFVar21,0xc,false,pSVar14,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18055d756:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttenClass.<>c$$.cctor @ 180a48450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c___cctor(MethodInfo *method)

{
  AttenClass___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c566b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5309c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c566b = '\x01';
  }
  pAVar1 = (AttenClass___c_o *)FUN_18011e230(AttenClass_<>c_TypeInfo);
  AttenClass_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AttenClass.<>c$$<Init>b__15_0 @ 180a484d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__<Init>b__15_0(AttenClass___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c5651 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5651 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x6b,(MethodInfo *)0x0);
  return;
}


// ==== AttenClass.<>c$$<Init>b__15_4 @ 180a48570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__<Init>b__15_4(AttenClass___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_1826c561a == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c34 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c561a = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a4861b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a4861b:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1ae90(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AttenClass_<>c_<<Init>b__15_4>d>__
               );
  return;
}


// ==== AttenClass.<>c$$<Init>b__15_6 @ 180a48680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__<Init>b__15_6(AttenClass___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c5615 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5615 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (objs != (System_Object_array *)0x0) {
      if ((STR_3_2706850 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR_3_2706850,(((objs->obj).klass)->_1).element_class), lVar2 == 0))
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
      objs->m_Items[0] = STR_3_2706850;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x6b,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttenClass.<>c__DisplayClass15_0$$<Init>b__3 @ 180a48840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__DisplayClass15_0__<Init>b__3
               (AttenClass___c__DisplayClass15_0_o *__this,MethodInfo *method)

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
  AttenClass___c__DisplayClass15_0_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c5656 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5656 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a488ff;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a488ff:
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
  FUN_180c1af80(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d>__
               );
  return;
}


// ==== AttenClass.<>c__DisplayClass15_1$$<Init>b__5 @ 180a49a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttenClass_<>c__DisplayClass15_1__<Init>b__5
               (AttenClass___c__DisplayClass15_1_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  AttenClass___c__DisplayClass15_1_o *local_10;
  
  if (DAT_1826c5650 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d14 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5650 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a49ae3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a49ae3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1b070(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AttenClass_<>c__DisplayClass15_1_<<Init>b__5>d>__
               );
  return;
}


