// ==== AbilityWorkNodeTips$$ShowTips @ 180546280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityWorkNodeTips__ShowTips
               (AbilityWorkNodeTips_o *__this,AbilityImproveConfig_o *_abilityImproveConfig,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  undefined8 *puVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  FrameWork_RankLabelManager_o *pFVar9;
  FrameWork_EvaluationNode_o *pFVar10;
  System_Collections_Generic_Dictionary_string__int__o *pSVar11;
  PlayerDataModel_o *pPVar12;
  CourseData_o *pCVar13;
  FrameWork_TaskManager_o *pFVar14;
  System_Collections_Generic_List_string__o *pSVar15;
  System_String_o *pSVar16;
  char cVar17;
  int iVar18;
  float fVar19;
  int iVar20;
  int32_t iVar21;
  longlong lVar22;
  LanguageTools_o *pLVar23;
  System_Object_array *pSVar24;
  longlong lVar25;
  System_String_o *pSVar26;
  longlong *plVar27;
  undefined8 uVar28;
  System_String_o *pSVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  RoleSettingConfig_o *pRVar32;
  RankLableConfig_o *pRVar33;
  longlong lVar34;
  Il2CppObject *pIVar35;
  uint16_t *puVar36;
  System_String_o *pSVar37;
  uint uVar38;
  UnityEngine_UI_Text_o *pUVar39;
  uint16_t *puVar40;
  AbilityImproveConfig_o *_config;
  UnityEngine_UI_Text_o **ppUVar41;
  bool bVar42;
  AbilityImproveConfig_o *local_res10;
  float local_res20 [2];
  float local_b8 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  UnityEngine_UI_Text_o **local_90;
  undefined8 local_88;
  UnityEngine_UI_Text_o **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_String_o *local_48;
  longlong local_40;
  
  local_res10 = _abilityImproveConfig;
  if (DAT_1826c383a == '\0') {
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a4 + DAT_1826bf490),
                  &local_b0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c383a = '\x01';
  }
  local_res20[0] = 0.0;
  if (_abilityImproveConfig == (AbilityImproveConfig_o *)0x0) goto LAB_180548178;
  iVar20 = (_abilityImproveConfig->fields).workID;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).workStartConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0))
  goto LAB_180548178;
  puVar4 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_ContainsKey__ +
                0x18) + 0xc0) + 0x88);
  iVar18 = (*(code *)*puVar4)(pSVar3,iVar20,puVar4);
  if (iVar18 < 0) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).workStartConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0))
  goto LAB_180548178;
  lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar3,iVar20);
  pUVar39 = (__this->fields).Desc;
  local_78 = lVar22;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((lVar22 == 0) ||
     (pIVar35 = *(Il2CppObject **)(lVar22 + 0x98), pSVar24 == (System_Object_array *)0x0))
  goto LAB_180548178;
  if ((pIVar35 != (Il2CppObject *)0x0) &&
     (lVar25 = FUN_18011e180(pIVar35,(((pSVar24->obj).klass)->_1).element_class), lVar25 == 0)) {
    uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar28,0);
  }
  if ((int)pSVar24->max_length == 0) {
    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar28,0);
  }
  pSVar24->m_Items[0] = pIVar35;
  if ((pLVar23 == (LanguageTools_o *)0x0) ||
     (pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0),
     pUVar39 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180548178;
  (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
            (pUVar39,pSVar26,(pUVar39->klass->vtable)._75_set_text.method);
  pUVar39 = (__this->fields).Desc;
  if ((pUVar39 == (UnityEngine_UI_Text_o *)0x0) ||
     (plVar27 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (pUVar39,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
     plVar27 == (longlong *)0x0)) goto LAB_180548178;
  (**(code **)(*plVar27 + 0x270))(plVar27,*(undefined8 *)(*plVar27 + 0x278));
  if (*(int *)(lVar22 + 0x70) == 0) {
    pUVar39 = (__this->fields).Money;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR______2708a28 != (Il2CppObject *)0x0) &&
       (lVar25 = FUN_18011e180(STR______2708a28,(((pSVar24->obj).klass)->_1).element_class),
       lVar25 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR______2708a28;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    uVar28 = System_String__Concat(pSVar26,STR_____27090f0,0);
    if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
    (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar28);
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
    goto LAB_180548178;
    fVar19 = (float)PlayerDataSystem__GetSmallGameProficiency
                              (pPVar6,*(int32_t *)(lVar22 + 0x10),(MethodInfo *)0x0);
    pUVar39 = (__this->fields).Money;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR______2708a28 != (Il2CppObject *)0x0) &&
       (lVar25 = FUN_18011e180(STR______2708a28,(((pSVar24->obj).klass)->_1).element_class),
       lVar25 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR______2708a28;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    local_b8[0] = SmallBaseManager__GetBaseMoney(*(int32_t *)(lVar22 + 0x10),(MethodInfo *)0x0);
    uVar28 = FUN_18011de60(float_TypeInfo,local_b8);
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR___27223b8 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR___27223b8,(((pSVar24->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR___27223b8;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    uVar31 = STR__0___1__2____2708980;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    FUN_181695030(&local_b0,pSVar26,uVar28,pSVar29);
    local_68 = (undefined4)local_b0;
    uStack_64 = local_b0._4_4_;
    uStack_60 = (undefined4)uStack_a8;
    uStack_5c = uStack_a8._4_4_;
    local_58 = (undefined4)local_a0;
    uStack_54 = local_a0._4_4_;
    uStack_50 = (undefined4)uStack_98;
    uStack_4c = uStack_98._4_4_;
    uVar28 = System_String__FormatHelper(0,uVar31,&local_68,0);
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR_____2708b80 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR_____2708b80,(((pSVar24->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR_____2708b80;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    local_b8[0] = fVar19;
    uVar30 = FUN_18011de60(int_TypeInfo,local_b8);
    uVar31 = STR___0___1___27089b8;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    FUN_181694f60(&local_b0,pSVar26,uVar30);
    local_68 = (undefined4)local_b0;
    uStack_64 = local_b0._4_4_;
    uStack_60 = (undefined4)uStack_a8;
    uStack_5c = uStack_a8._4_4_;
    local_58 = (undefined4)local_a0;
    uStack_54 = local_a0._4_4_;
    uStack_50 = (undefined4)uStack_98;
    uStack_4c = uStack_98._4_4_;
    uVar31 = System_String__FormatHelper(0,uVar31,&local_68,0);
    uVar28 = System_String__Concat(uVar28,uVar31,0);
    if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
    (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar28);
    lVar22 = local_78;
  }
  pUVar39 = (__this->fields).WorkTime;
  if (*(int *)(lVar22 + 0x30) == 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR______2708bd0 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR______2708bd0,(((pSVar24->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR______2708bd0;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    uVar28 = System_String__Concat(pSVar26,STR_____27090f0,0);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR______2708bd0 != (Il2CppObject *)0x0) &&
       (lVar25 = FUN_18011e180(STR______2708bd0,(((pSVar24->obj).klass)->_1).element_class),
       lVar25 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR______2708bd0;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    local_b8[0] = *(float *)(lVar22 + 0x30);
    uVar28 = FUN_18011de60(int_TypeInfo,local_b8);
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
    if ((STR____2708f28 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR____2708f28,(((pSVar24->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR____2708f28;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    uVar31 = STR__0___1__2__2710120;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    FUN_181695030(&local_b0,pSVar26,uVar28,pSVar29);
    local_68 = (undefined4)local_b0;
    uStack_64 = local_b0._4_4_;
    uStack_60 = (undefined4)uStack_a8;
    uStack_5c = uStack_a8._4_4_;
    local_58 = (undefined4)local_a0;
    uStack_54 = local_a0._4_4_;
    uStack_50 = (undefined4)uStack_98;
    uStack_4c = uStack_98._4_4_;
    uVar28 = System_String__FormatHelper(0,uVar31,&local_68,0);
  }
  if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
  (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar28);
  bVar42 = true;
  if (iVar20 == 0) {
LAB_180546ef5:
    _config = local_res10;
    pSVar26 = (local_res10->fields).parentnode;
    if ((pSVar26 == (System_String_o *)0x0) || ((pSVar26->fields).m_stringLength == 0)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR_____2709128 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR_____2709128,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = STR_____2709128;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
          (pRVar33 = FrameWork_DataManager__GetRankLabelCondigById
                               (pFVar2,(_config->fields).rankLayer,(MethodInfo *)0x0),
          pRVar33 == (RankLableConfig_o *)0x0)) ||
         (pSVar29 = (pRVar33->fields).RLName, pSVar24 == (System_Object_array *)0x0))
      goto LAB_180548178;
      if ((pSVar29 != (System_String_o *)0x0) &&
         (lVar22 = FUN_18011e180(pSVar29,(((pSVar24->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = (Il2CppObject *)pSVar29;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      pSVar29 = (System_String_o *)System_String__Concat(pSVar26,pSVar29);
      pSVar26 = STR__270fd88;
      if (pSVar29 != (System_String_o *)0x0) {
        pSVar26 = pSVar29;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pFVar9 = (pFVar5->fields).GetRankLabelSystem,
             pFVar9 == (FrameWork_RankLabelManager_o *)0x0 ||
             (pFVar10 = (pFVar9->fields)._CurEvaluationNode,
             pFVar10 == (FrameWork_EvaluationNode_o *)0x0)))) goto LAB_180548178;
      if ((pFVar10->fields)._Rid < (_config->fields).rankLayer) {
        pSVar26 = (System_String_o *)
                  System_String__Concat(STR__color__AD0000__2709008,pSVar26,STR___color__26dafe0,0);
      }
      pSVar29 = AbilityWorkNodeTips__GetTaskStr(__this,_config,(MethodInfo *)0x0);
      if ((pSVar29 != (System_String_o *)0x0) && ((pSVar29->fields).m_stringLength != 0)) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           ((pFVar14 = (pFVar1->fields).m_TaskManager, pFVar14 == (FrameWork_TaskManager_o *)0x0 ||
            (pSVar15 = (pFVar14->fields).completetasklist,
            pSVar15 == (System_Collections_Generic_List_string__o *)0x0)))) goto LAB_180548178;
        cVar17 = System_Collections_Generic_List<Node>__Contains
                           (pSVar15,pSVar29,
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar17 == '\0') {
          pSVar29 = (System_String_o *)
                    System_String__Concat
                              (STR__color__AD0000__2709008,pSVar29,STR___color__26dafe0,0);
        }
        pSVar26 = (System_String_o *)System_String__Concat(pSVar26,STR___27062f0,pSVar29,0);
      }
      local_80 = &(__this->fields).AbilityDemand;
      pUVar39 = *local_80;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR______27091e0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______27091e0,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = STR______27091e0;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      uVar28 = System_String__Concat(pSVar29,STR___2710b88,pSVar26,0);
      if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
      (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                (pUVar39,uVar28,(pUVar39->klass->vtable)._75_set_text.method);
    }
    else {
      lVar22 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar22 == 0) goto LAB_180548178;
      if (*(int *)(lVar22 + 0x18) == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      *(undefined2 *)(lVar22 + 0x20) = 0x23;
      lVar22 = System_String__SplitInternal(pSVar26,lVar22,0x7fffffff,0,0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR_____2709128 != (Il2CppObject *)0x0) &&
         (lVar25 = FUN_18011e180(STR_____2709128,(((pSVar24->obj).klass)->_1).element_class),
         lVar25 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = STR_____2709128;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
          (pRVar33 = FrameWork_DataManager__GetRankLabelCondigById
                               (pFVar2,(_config->fields).rankLayer,(MethodInfo *)0x0),
          pRVar33 == (RankLableConfig_o *)0x0)) ||
         (pSVar29 = (pRVar33->fields).RLName, pSVar24 == (System_Object_array *)0x0))
      goto LAB_180548178;
      if ((pSVar29 != (System_String_o *)0x0) &&
         (lVar25 = FUN_18011e180(pSVar29,(((pSVar24->obj).klass)->_1).element_class), lVar25 == 0))
      {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = (Il2CppObject *)pSVar29;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      uVar28 = System_String__Concat(pSVar26,pSVar29);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pFVar9 = (pFVar5->fields).GetRankLabelSystem,
             pFVar9 == (FrameWork_RankLabelManager_o *)0x0 ||
             (pFVar10 = (pFVar9->fields)._CurEvaluationNode,
             pFVar10 == (FrameWork_EvaluationNode_o *)0x0)))) goto LAB_180548178;
      if ((pFVar10->fields)._Rid < (_config->fields).rankLayer) {
        uVar28 = System_String__Concat(STR__color__AD0000__2709008,uVar28,STR___color__26dafe0,0);
      }
      uVar28 = System_String__Concat(uVar28,STR___27062f0);
      uVar38 = 0;
      if (lVar22 == 0) goto LAB_180548178;
      for (; (int)uVar38 < (int)*(uint *)(lVar22 + 0x18); uVar38 = uVar38 + 1) {
        if (*(uint *)(lVar22 + 0x18) <= uVar38) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        lVar25 = *(longlong *)(lVar22 + 0x20 + (longlong)(int)uVar38 * 8);
        lVar34 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar34 == 0) goto LAB_180548178;
        if (*(int *)(lVar34 + 0x18) == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        *(undefined2 *)(lVar34 + 0x20) = 0x2c;
        if ((lVar25 == 0) ||
           (lVar25 = System_String__SplitInternal(lVar25,lVar34,0x7fffffff,0,0), lVar25 == 0))
        goto LAB_180548178;
        if (*(uint *)(lVar25 + 0x18) == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pIVar35 = *(Il2CppObject **)(lVar25 + 0x20);
        if (*(uint *)(lVar25 + 0x18) < 2) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        uVar31 = *(undefined8 *)(lVar25 + 0x28);
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        System_Number__ParseInt32(uVar31,7);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
        if ((pIVar35 != (Il2CppObject *)0x0) &&
           (lVar25 = FUN_18011e180(pIVar35,(((pSVar24->obj).klass)->_1).element_class), lVar25 == 0)
           ) {
          uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        if ((int)pSVar24->max_length == 0) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        pSVar24->m_Items[0] = pIVar35;
        if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
        pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
           (pSVar11 = (pFVar2->fields).AbilityImproveConfigHelpDic,
           pSVar11 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
        goto LAB_180548178;
        iVar20 = (*(code *)**(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__
                                 + 0x18) + 0xc0) + 0x88))(pSVar11,pIVar35);
        if (-1 < iVar20) {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
             || (pSVar11 = (pFVar2->fields).AbilityImproveConfigHelpDic,
                pSVar11 == (System_Collections_Generic_Dictionary_string__int__o *)0x0))
          goto LAB_180548178;
          iVar20 = System_Collections_Generic_Dictionary<object,_int>__get_Item(pSVar11,pIVar35);
          if (iVar20 == 0x402) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar1->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0
                || ((pPVar12 = (pPVar6->fields).model, pPVar12 == (PlayerDataModel_o *)0x0 ||
                    (pCVar13 = (pPVar12->fields).courseData, pCVar13 == (CourseData_o *)0x0))))))
            goto LAB_180548178;
            bVar42 = (pCVar13->fields)._AutoRepairmancertificate == 1;
          }
          else if (iVar20 == 0x403) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar5 = (pFVar1->fields).m_PlayerManager,
                 pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar12 = (pPVar6->fields).model, pPVar12 == (PlayerDataModel_o *)0x0 ||
                      (pCVar13 = (pPVar12->fields).courseData, pCVar13 == (CourseData_o *)0x0))))
            goto LAB_180548178;
            bVar42 = (pCVar13->fields)._electricWeldercertificate == 1;
          }
          else if (iVar20 == 0x404) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar1->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0
                || ((pPVar12 = (pPVar6->fields).model, pPVar12 == (PlayerDataModel_o *)0x0 ||
                    (pCVar13 = (pPVar12->fields).courseData, pCVar13 == (CourseData_o *)0x0))))))
            goto LAB_180548178;
            bVar42 = (pCVar13->fields)._cookcertificate == 1;
          }
          else if (iVar20 == 0x413) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar5 = (pFVar1->fields).m_PlayerManager,
                 pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)
                ) || ((pPVar12 = (pPVar6->fields).model, pPVar12 == (PlayerDataModel_o *)0x0 ||
                      (pCVar13 = (pPVar12->fields).courseData, pCVar13 == (CourseData_o *)0x0))))
            goto LAB_180548178;
            bVar42 = (pCVar13->fields)._delivercertificate == 1;
          }
          else {
            if (iVar20 != 0x40d) goto LAB_18054753d;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar1->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
            goto LAB_180548178;
            iVar21 = PlayerDataSystem__GetAbilityValue(pPVar6,0x40d,(MethodInfo *)0x0);
            bVar42 = iVar21 != 0;
          }
          if (!bVar42) {
            pSVar26 = (System_String_o *)System_String__Concat(STR__color__AD0000__2709008,pSVar26);
          }
        }
LAB_18054753d:
        if (uVar38 != *(int *)(lVar22 + 0x18) - 1U) {
          System_String__Concat(pSVar26,STR___27062f0);
        }
        uVar28 = System_String__Concat(uVar28);
      }
      pSVar26 = AbilityWorkNodeTips__GetTaskStr(__this,local_res10,(MethodInfo *)0x0);
      if ((pSVar26 != (System_String_o *)0x0) && ((pSVar26->fields).m_stringLength != 0)) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           ((pFVar14 = (pFVar1->fields).m_TaskManager, pFVar14 == (FrameWork_TaskManager_o *)0x0 ||
            (pSVar15 = (pFVar14->fields).completetasklist,
            pSVar15 == (System_Collections_Generic_List_string__o *)0x0)))) goto LAB_180548178;
        cVar17 = System_Collections_Generic_List<Node>__Contains
                           (pSVar15,pSVar26,
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar17 == '\0') {
          pSVar26 = (System_String_o *)
                    System_String__Concat
                              (STR__color__AD0000__2709008,pSVar26,STR___color__26dafe0,0);
        }
        uVar28 = System_String__Concat(uVar28,STR___27062f0,pSVar26,0);
      }
      local_80 = &(__this->fields).AbilityDemand;
      pUVar39 = *local_80;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR______27091e0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______27091e0,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = STR______27091e0;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      uVar28 = System_String__Concat(pSVar26,STR___2710b88,uVar28,0);
      if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
      (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                (pUVar39,uVar28,(pUVar39->klass->vtable)._75_set_text.method);
      _config = local_res10;
    }
    ppUVar41 = &(__this->fields).AbilityDemand;
    pSVar26 = (_config->fields).needAttrs;
    if (pSVar26 != STR__270fd88) {
      if (((pSVar26 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
         (iVar20 = (pSVar26->fields).m_stringLength, iVar20 == (STR__270fd88->fields).m_stringLength
         )) {
        puVar36 = &(pSVar26->fields).m_firstChar;
        puVar40 = &(STR__270fd88->fields).m_firstChar;
        for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
          if (((*(longlong *)puVar36 != *(longlong *)puVar40) ||
              (*(longlong *)(puVar36 + 4) != *(longlong *)(puVar40 + 4))) ||
             (*(longlong *)(puVar36 + 8) != *(longlong *)(puVar40 + 8))) {
            bVar42 = false;
            goto LAB_180547ac0;
          }
          puVar36 = puVar36 + 0xc;
          puVar40 = puVar40 + 0xc;
        }
        if (0 < iVar20) {
          lVar22 = (longlong)puVar40 - (longlong)puVar36;
          do {
            if (*(int *)puVar36 != *(int *)((longlong)puVar36 + lVar22)) break;
            puVar36 = puVar36 + 2;
            iVar20 = iVar20 + -2;
          } while (0 < iVar20);
        }
        bVar42 = iVar20 < 1;
LAB_180547ac0:
        local_90 = ppUVar41;
        if (bVar42) goto LAB_180547e75;
      }
      local_90 = &(__this->fields).AbilityDemand;
      pUVar39 = *local_90;
      if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
      uVar28 = (*(pUVar39->klass->vtable)._74_get_text.methodPtr)
                         (pUVar39,(pUVar39->klass->vtable)._74_get_text.method);
      pSVar26 = (_config->fields).needAttrs;
      local_88 = uVar28;
      lVar22 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar22 == 0) goto LAB_180548178;
      if (*(int *)(lVar22 + 0x18) == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      *(undefined2 *)(lVar22 + 0x20) = 0x23;
      if (pSVar26 == (System_String_o *)0x0) goto LAB_180548178;
      local_40 = System_String__SplitInternal(pSVar26,lVar22,0x7fffffff,0,0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180548178;
      pFVar5 = (pFVar1->fields).m_PlayerManager;
      uVar38 = 0;
      if (local_40 == 0) goto LAB_180548178;
      while( true ) {
        if ((int)*(uint *)(local_40 + 0x18) <= (int)uVar38) break;
        if (*(uint *)(local_40 + 0x18) <= uVar38) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        uVar31 = *(undefined8 *)(local_40 + 0x20 + (longlong)(int)uVar38 * 8);
        uVar30 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar17 = System_Number__TryParseInt32(uVar31,7,uVar30,local_res20,0);
        fVar19 = local_res20[0];
        pSVar37 = STR____27064b0;
        pSVar16 = STR____2706408;
        pSVar29 = STR____27063f0;
        pSVar26 = STR____2704640;
        if ((cVar17 != '\0') && (0 < (int)local_res20[0])) {
          bVar42 = true;
          if (uVar38 == 0) {
            if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180548178;
            iVar21 = FrameWork_PlayerManager__get_physiqueLevel(pFVar5,(MethodInfo *)0x0);
            bVar42 = true;
            if (iVar21 < (int)fVar19) {
              bVar42 = false;
            }
          }
          else if (uVar38 == 1) {
            if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180548178;
            iVar21 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar5,(MethodInfo *)0x0);
            pSVar37 = pSVar29;
            if (iVar21 < (int)fVar19) {
              bVar42 = false;
            }
          }
          else if (uVar38 == 2) {
            if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180548178;
            iVar21 = FrameWork_PlayerManager__get_agilityLevel(pFVar5,(MethodInfo *)0x0);
            pSVar37 = pSVar26;
            if (iVar21 < (int)fVar19) {
              bVar42 = false;
            }
          }
          else {
            pSVar37 = STR__270fd88;
            if (uVar38 == 3) {
              if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180548178;
              iVar21 = FrameWork_PlayerManager__get_mentalityLevel(pFVar5,(MethodInfo *)0x0);
              pSVar37 = pSVar16;
              if (iVar21 < (int)fVar19) {
                bVar42 = false;
              }
            }
          }
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
          if ((pSVar37 != (System_String_o *)0x0) &&
             (lVar22 = FUN_18011e180(pSVar37,(((pSVar24->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar24->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar24->m_Items[0] = (Il2CppObject *)pSVar37;
          if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
          local_48 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
          pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
          if ((STR__0___26dacf8 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR__0___26dacf8,(((pSVar24->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar24->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar24->m_Items[0] = STR__0___26dacf8;
          local_b8[0] = fVar19;
          pIVar35 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_b8);
          if ((pIVar35 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(pIVar35,(((pSVar24->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((uint)pSVar24->max_length < 2) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar24->m_Items[1] = pIVar35;
          if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
          pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
          uVar28 = System_String__Concat(local_48,STR___2705e58,pSVar26,0);
          if (!bVar42) {
            uVar28 = System_String__Concat
                               (STR__color__AD0000__2709008,uVar28,STR___color__26dafe0,0);
          }
          uVar28 = System_String__Concat(local_88,STR___27062f0,uVar28,0);
          local_88 = uVar28;
        }
        uVar38 = uVar38 + 1;
      }
      pUVar39 = *local_90;
      if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
      (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                (pUVar39,uVar28,(pUVar39->klass->vtable)._75_set_text.method);
      ppUVar41 = local_80;
    }
LAB_180547e75:
    if ((*ppUVar41 == (UnityEngine_UI_Text_o *)0x0) ||
       (plVar27 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (*ppUVar41,
                             Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar27 == (longlong *)0x0)) goto LAB_180548178;
    (**(code **)(*plVar27 + 0x270))(plVar27,*(undefined8 *)(*plVar27 + 0x278));
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar7 = (pFVar5->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) ||
       (pSVar8 = (pPVar7->fields).unlabellist,
       pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180548178;
    iVar21 = 0xbbe;
    cVar17 = FUN_180002540(pSVar8,0xbbe);
    if (cVar17 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar7 = (pFVar5->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
             (pSVar8 = (pPVar7->fields).unlabellist,
             pSVar8 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180548178;
      iVar21 = 0xbbf;
      cVar17 = FUN_180002540(pSVar8,0xbbf);
      if (cVar17 != '\0') goto LAB_180546bae;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar7 = (pFVar5->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
             (pSVar8 = (pPVar7->fields).unlabellist,
             pSVar8 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180548178;
      iVar21 = 0xbc0;
      cVar17 = FUN_180002540(pSVar8,0xbc0);
      if (cVar17 != '\0') goto LAB_180546bae;
    }
    else {
LAB_180546bae:
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
         (pRVar32 = FrameWork_DataManager__GetRoleSettingConfig(pFVar2,iVar21,(MethodInfo *)0x0),
         pRVar32 == (RoleSettingConfig_o *)0x0)) goto LAB_180548178;
      pSVar26 = (pRVar32->fields).canNotWork;
      lVar22 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar22 == 0) goto LAB_180548178;
      if (*(int *)(lVar22 + 0x18) == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      *(undefined2 *)(lVar22 + 0x20) = 0x23;
      if (pSVar26 == (System_String_o *)0x0) goto LAB_180548178;
      lVar22 = System_String__SplitInternal(pSVar26,lVar22,0x7fffffff,0,0);
      uVar38 = 0;
      if (lVar22 == 0) goto LAB_180548178;
      for (; (int)uVar38 < (int)*(uint *)(lVar22 + 0x18); uVar38 = uVar38 + 1) {
        if (*(uint *)(lVar22 + 0x18) <= uVar38) {
          uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar28,0);
        }
        uVar28 = *(undefined8 *)(lVar22 + 0x20 + (longlong)(int)uVar38 * 8);
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar18 = System_Number__ParseInt32(uVar28,7);
        if (iVar18 == iVar20) {
          bVar42 = false;
          break;
        }
      }
    }
    if (iVar20 == 0x14) {
      pUVar39 = (__this->fields).AbilityDemand;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR______27091e0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______27091e0,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = STR______27091e0;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR_________2708fb8 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR_________2708fb8,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pIVar35 = STR_________2708fb8;
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
    }
    else {
      if (bVar42) goto LAB_180546ef5;
      pUVar39 = (__this->fields).AbilityDemand;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR______27091e0 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______27091e0,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pSVar24->m_Items[0] = STR______27091e0;
      if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
      pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar24 == (System_Object_array *)0x0) goto LAB_180548178;
      if ((STR____________2708a78 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR____________2708a78,(((pSVar24->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
      pIVar35 = STR____________2708a78;
      if ((int)pSVar24->max_length == 0) {
        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar28,0);
      }
    }
    pSVar24->m_Items[0] = pIVar35;
    if (pLVar23 == (LanguageTools_o *)0x0) goto LAB_180548178;
    pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
    uVar28 = System_String__Concat
                       (pSVar26,STR____color__AD0000__27090a8,pSVar29,STR___color__26dafe0,0);
    if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180548178;
    (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar28);
  }
  pUVar39 = (__this->fields).NeedPoint;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar24 != (System_Object_array *)0x0) {
    if ((STR______2708eb0 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR______2708eb0,(((pSVar24->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    if ((int)pSVar24->max_length == 0) {
      uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar28,0);
    }
    pSVar24->m_Items[0] = STR______2708eb0;
    if (pLVar23 != (LanguageTools_o *)0x0) {
      pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
      local_res10 = (AbilityImproveConfig_o *)
                    CONCAT44(local_res10._4_4_,(local_res10->fields).consumePoints);
      uVar31 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar28 = STR__0___1__26f5360;
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      FUN_181694f60(&local_b0,pSVar26,uVar31);
      local_68 = (undefined4)local_b0;
      uStack_64 = local_b0._4_4_;
      uStack_60 = (undefined4)uStack_a8;
      uStack_5c = uStack_a8._4_4_;
      local_58 = (undefined4)local_a0;
      uStack_54 = local_a0._4_4_;
      uStack_50 = (undefined4)uStack_98;
      uStack_4c = uStack_98._4_4_;
      uVar28 = System_String__FormatHelper(0,uVar28,&local_68,0);
      if (pUVar39 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar28);
        pUVar39 = (__this->fields).Attention;
        pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar24 != (System_Object_array *)0x0) {
          if ((STR______2708f08 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR______2708f08,(((pSVar24->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          if ((int)pSVar24->max_length == 0) {
            uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar28,0);
          }
          pSVar24->m_Items[0] = STR______2708f08;
          if (pLVar23 != (LanguageTools_o *)0x0) {
            pSVar26 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
            pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar24 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar35 = *(Il2CppObject **)(local_78 + 0x90);
            if (pSVar24 != (System_Object_array *)0x0) {
              if ((pIVar35 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(pIVar35,(((pSVar24->obj).klass)->_1).element_class),
                 lVar22 == 0)) {
                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              if ((int)pSVar24->max_length == 0) {
                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar28,0);
              }
              pSVar24->m_Items[0] = pIVar35;
              if (pLVar23 != (LanguageTools_o *)0x0) {
                pSVar29 = LanguageTools__GetLanguage(pLVar23,pSVar24,(MethodInfo *)0x0);
                uVar28 = System_String__Concat(pSVar26,STR___2710b88,pSVar29,0);
                if (pUVar39 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                            (pUVar39,uVar28,(pUVar39->klass->vtable)._75_set_text.method);
                  pUVar39 = (__this->fields).Attention;
                  if ((pUVar39 != (UnityEngine_UI_Text_o *)0x0) &&
                     (plVar27 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (pUVar39,
                                           Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                          ), plVar27 != (longlong *)0x0)) {
                    (**(code **)(*plVar27 + 0x270))(plVar27,*(undefined8 *)(*plVar27 + 0x278));
                    plVar27 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (__this,
                                         Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                        );
                    if (plVar27 != (longlong *)0x0) {
                      (**(code **)(*plVar27 + 0x270))(plVar27,*(undefined8 *)(*plVar27 + 0x278));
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
LAB_180548178:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityWorkNodeTips$$GetTaskStr @ 180548510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
AbilityWorkNodeTips__GetTaskStr
          (AbilityWorkNodeTips_o *__this,AbilityImproveConfig_o *_config,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_String_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c384a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x398 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c384a = '\x01';
  }
  pSVar4 = string_TypeInfo->static_fields->Empty;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    iVar1 = (pFVar2->fields).StroyID;
    if (iVar1 == 1) {
      if (_config == (AbilityImproveConfig_o *)0x0) goto LAB_180548782;
      pSVar6 = (_config->fields).taskID1;
    }
    else if (iVar1 == 2) {
      if (_config == (AbilityImproveConfig_o *)0x0) goto LAB_180548782;
      pSVar6 = (_config->fields).taskID2;
    }
    else if (iVar1 == 3) {
      if (_config == (AbilityImproveConfig_o *)0x0) goto LAB_180548782;
      pSVar6 = (_config->fields).taskID3;
    }
    else {
      pSVar6 = pSVar4;
      if (iVar1 - 4U < 2) {
        if (_config == (AbilityImproveConfig_o *)0x0) goto LAB_180548782;
        pSVar6 = (_config->fields).taskID4;
      }
    }
    if ((pSVar6 == (System_String_o *)0x0) || ((pSVar6->fields).m_stringLength == 0)) {
      return pSVar4;
    }
    if ((pFVar2->fields).CurLanguage == 2) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR________2709028 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR________2709028,(((pars->obj).klass)->_1).element_class),
           lVar3 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pars->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pars->m_Items[0] = STR________2709028;
        if (__this_00 != (LanguageTools_o *)0x0) goto LAB_1805486cc;
      }
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____0____2708f40 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR____0____2708f40,(((pars->obj).klass)->_1).element_class),
           lVar3 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pars->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pars->m_Items[0] = STR____0____2708f40;
        lVar3 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pars->m_Items[1] = (Il2CppObject *)pSVar6;
        if (__this_00 != (LanguageTools_o *)0x0) {
LAB_1805486cc:
          pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          return pSVar4;
        }
      }
    }
  }
LAB_180548782:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


