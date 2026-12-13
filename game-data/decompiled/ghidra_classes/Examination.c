// ==== Examination.<<Init>b__9_0>d$$MoveNext @ 18001dac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination_<<Init>b__9_0>d__MoveNext(Examination___Init_b__9_0_d_o *__this,MethodInfo *method)

{
  FUN_1808ca740(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== Examination.<Openexamination>d__10$$MoveNext @ 18001dad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination_<Openexamination>d__10__MoveNext
               (Examination__Openexamination_d__10_o *__this,MethodInfo *method)

{
  FUN_1808ca940(&(__this->fields).__4__this);
  return;
}


// ==== Examination$$HidePanel @ 180271140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination__HidePanel(Examination_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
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
                    /* WARNING: Could not recover jumptable at 0x0001802711a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,0);
  return;
}


// ==== Examination$$Init @ 1808c9720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination__Init(Examination_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ccb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x219f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x219fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ccb = '\x01';
  }
  pUVar1 = (__this->fields).startexaminationBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).startexaminationBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_Examination_<Init>b__9_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_Examination_<Init>b__9_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(Examination_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Examination$$Openexamination @ 1808c9800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o * Examination__Openexamination(Examination_o *__this,MethodInfo *method)

{
  ulonglong local_28;
  ET_ETAsyncTaskMethodBuilder_o local_20;
  Examination_o *local_18;
  
  if (DAT_1826c4d0b == '\0') {
    local_28 = 0;
    local_20.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_18 = (Examination_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4d0b = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_18 = __this;
  local_20 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_1808ca940(&local_28);
  return local_20.fields.tcs.tcs;
}


// ==== Examination$$OnWillShowPanel @ 1808c98a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination__OnWillShowPanel(Examination_o *__this,MethodInfo *method)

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
  MajorConfig_o *pMVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UnityEngine_UI_Text_o *pUVar18;
  UnityEngine_UI_Text_c *pUVar19;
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
  
  if (DAT_1826c4cef == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a04 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cef = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0)))) goto LAB_1808ca082;
  iVar1 = (pCVar6->fields).CurStudyCourseId;
  if (iVar1 < 1) {
    return;
  }
  pFVar7 = (pFVar2->fields).m_DataManager;
  if ((pFVar7 == (FrameWork_DataManager_o *)0x0) ||
     (pSVar8 = (pFVar7->fields).majorConfigDic,
     pSVar8 == (System_Collections_Generic_Dictionary_int__MajorConfig__o *)0x0))
  goto LAB_1808ca082;
  pMVar10 = (MajorConfig_o *)
            System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar8,iVar1);
  (__this->fields).config = pMVar10;
  if (iVar1 == 0x65) {
    pUVar9 = (__this->fields).icon;
    if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808ca082;
    UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).DeliveryClerkSprite);
    pUVar18 = (__this->fields).progress;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_1808ca082;
    if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR____2708ce0,(((pSVar12->obj).klass)->_1).element_class),
       lVar13 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar12->m_Items[0] = STR____2708ce0;
    if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_1808ca082;
    pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
        (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0)))) goto LAB_1808ca082;
    local_res18[0] = (pCVar6->fields).DeliveryProgress;
    uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
    pMVar10 = (__this->fields).config;
    if (pMVar10 == (MajorConfig_o *)0x0) goto LAB_1808ca082;
    local_res18[0] = (pMVar10->fields).ClassNum;
    uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar16 = STR__0___1___2__27089e0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181695030(&local_58,pSVar14,uVar15,uVar17);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar15 = System_String__FormatHelper(0,uVar16,&local_38,0);
    if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808ca082;
    pUVar19 = pUVar18->klass;
LAB_1808c9ef9:
    (*(pUVar19->vtable)._75_set_text.methodPtr)(pUVar18,uVar15);
  }
  else {
    if (iVar1 == 0x66) {
      pUVar9 = (__this->fields).icon;
      if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808ca082;
      UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).electricwelderSprite);
      pUVar18 = (__this->fields).progress;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_1808ca082;
      if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____2708ce0,(((pSVar12->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR____2708ce0;
      if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_1808ca082;
      pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
             (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))
      goto LAB_1808ca082;
      local_res18[0] = (pCVar6->fields).electricWelderProgress;
LAB_1808c9ad7:
      uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
      pMVar10 = (__this->fields).config;
      if (pMVar10 == (MajorConfig_o *)0x0) goto LAB_1808ca082;
      local_res18[0] = (pMVar10->fields).ClassNum;
      uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar15 = System_String__Format(STR__0___1___2__27089e0,pSVar14,uVar15,uVar16,0);
      if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808ca082;
      pUVar19 = pUVar18->klass;
      goto LAB_1808c9ef9;
    }
    if (iVar1 == 0x67) {
      pUVar9 = (__this->fields).icon;
      if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808ca082;
      UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).autoRepairmanSprite);
      pUVar18 = (__this->fields).progress;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_1808ca082;
      if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____2708ce0,(((pSVar12->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR____2708ce0;
      if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_1808ca082;
      pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
             (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))
      goto LAB_1808ca082;
      local_res18[0] = (pCVar6->fields).AutoRepairmanProgress;
      goto LAB_1808c9ad7;
    }
    if (iVar1 == 0x68) {
      pUVar9 = (__this->fields).icon;
      if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808ca082;
      UnityEngine_UI_Image__set_sprite(pUVar9,(__this->fields).cookerSprite);
      pUVar18 = (__this->fields).progress;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_1808ca082;
      if ((STR____2708ce0 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____2708ce0,(((pSVar12->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR____2708ce0;
      if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_1808ca082;
      pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
             (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))
      goto LAB_1808ca082;
      local_res18[0] = (pCVar6->fields).cookProgress;
      goto LAB_1808c9ad7;
    }
  }
  pUVar18 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pMVar10 = (__this->fields).config;
  if ((pMVar10 != (MajorConfig_o *)0x0) &&
     (pSVar14 = (pMVar10->fields).ClassName, pSVar12 != (System_Object_array *)0x0)) {
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar13 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
    if ((pLVar11 != (LanguageTools_o *)0x0) &&
       (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
       pUVar18 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,pSVar14);
      pUVar18 = (__this->fields).desc;
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pMVar10 = (__this->fields).config;
      if ((pMVar10 != (MajorConfig_o *)0x0) &&
         (pSVar14 = (pMVar10->fields).ClassDesc, pSVar12 != (System_Object_array *)0x0)) {
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((pLVar11 != (LanguageTools_o *)0x0) &&
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           pUVar18 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
                    (pUVar18,pSVar14,(pUVar18->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_1808ca082:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Examination$$ShowPanel @ 1808ca140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination__ShowPanel(Examination_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  CourseData_o *pCVar6;
  longlong lVar7;
  System_Object_array *pSVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  Il2CppObject *pIVar13;
  FrameWork_UIManager_o *pFVar14;
  int32_t iVar15;
  int local_res18 [2];
  
  if (DAT_1826c4cb9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb9 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) goto LAB_1808ca5a9;
  if ((pPVar5->fields).isAssessment != false) {
    pFVar14 = (pFVar2->fields).m_UIManager;
    pSVar8 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar14,7,false,pSVar8,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808ca5a9;
      pFVar14 = (pFVar2->fields).m_UIManager;
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_1808ca5a9;
      if ((STR______________2700b80 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR______________2700b80,(((pSVar10->obj).klass)->_1).element_class)
         , lVar7 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar10->m_Items[0] = STR______________2700b80;
      if ((pLVar9 == (LanguageTools_o *)0x0) ||
         (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
         pSVar8 == (System_Object_array *)0x0)) goto LAB_1808ca5a9;
      if ((pSVar11 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
      if (pFVar14 == (FrameWork_UIManager_o *)0x0) goto LAB_1808ca5a9;
      goto LAB_1808ca580;
    }
    goto LAB_1808ca5a9;
  }
  Examination__OnWillShowPanel(__this,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0)))) goto LAB_1808ca5a9;
  iVar1 = (pCVar6->fields).CurStudyCourseId;
  if (iVar1 < 1) {
    return;
  }
  iVar15 = 0;
  if (iVar1 == 0x65) {
    iVar15 = (pCVar6->fields).DeliveryProgress;
LAB_1808ca292:
    if (9 < iVar15) {
      lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0);
      if (lVar7 != 0) {
        UnityEngine_GameObject__SetActive(lVar7,1,0);
        return;
      }
      goto LAB_1808ca5a9;
    }
  }
  else {
    if (iVar1 == 0x66) {
      iVar15 = (pCVar6->fields).electricWelderProgress;
      goto LAB_1808ca292;
    }
    if (iVar1 == 0x67) {
      iVar15 = (pCVar6->fields).AutoRepairmanProgress;
      goto LAB_1808ca292;
    }
    if (iVar1 == 0x68) {
      iVar15 = (pCVar6->fields).cookProgress;
      goto LAB_1808ca292;
    }
  }
  pFVar14 = (pFVar2->fields).m_UIManager;
  pSVar8 = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
  if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(pFVar14,7,false,pSVar8,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar14 = (pFVar2->fields).m_UIManager;
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 != (System_Object_array *)0x0) {
        if ((STR_________2700b38 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR_________2700b38,(((pSVar10->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar10->m_Items[0] = STR_________2700b38;
        if (pLVar9 != (LanguageTools_o *)0x0) {
          pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
          local_res18[0] = iVar15;
          uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar12 = System_String__Format(STR___0__10__2700a08,uVar12);
          pIVar13 = (Il2CppObject *)System_String__Concat(pSVar11,uVar12);
          if (pSVar8 != (System_Object_array *)0x0) {
            if ((pIVar13 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(pIVar13,(((pSVar8->obj).klass)->_1).element_class), lVar7 == 0
               )) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar8->m_Items[0] = pIVar13;
            if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
LAB_1808ca580:
              FrameWork_UIManager__ShowPanel(pFVar14,0xc,false,pSVar8,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1808ca5a9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Examination$$<Init>b__9_0 @ 1808ca620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Examination__<Init>b__9_0(Examination_o *__this,MethodInfo *method)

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
  Examination_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cac == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a1c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cac = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1808ca6db;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808ca6db:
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
  FUN_180c1e9a0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<Examination_<<Init>b__9_0>d>__
               );
  return;
}


