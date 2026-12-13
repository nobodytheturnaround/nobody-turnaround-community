// ==== PlayerDataSystem$$InitData @ 180379400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__InitData(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataSystem_Fields *pPVar1;
  int32_t *piVar2;
  undefined4 uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_SaveManager_o *pFVar6;
  FrameWork_PlayerBaseData_o *pFVar7;
  UnityEngine_GameObject_o *pUVar8;
  FrameWork_MessageManager_o *__this_00;
  PlayerDataSystem_o *pPVar9;
  System_Collections_Generic_Dictionary_int__string__o *pSVar10;
  undefined8 *puVar11;
  FrameWork_GameOtherData_o *pFVar12;
  FrameWork_ActOneInfo_o *pFVar13;
  FrameWork_DataManager_o *pFVar14;
  SceneConf_o *pSVar15;
  System_Collections_Generic_List_ToolSaveData__o *pSVar16;
  System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *pSVar17;
  System_Collections_Generic_List_FoodConfig__o *pSVar18;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar19;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar20;
  System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *pSVar21;
  FrameWork_CoroutineManager_o *__this_01;
  PlayerConf_o *pPVar22;
  AttitudeSystem_o *__this_02;
  FrameWork_RankLabelManager_o *__this_03;
  RiverRubbish_o *pRVar23;
  ulonglong uVar24;
  intptr_t *piVar25;
  char cVar26;
  int32_t iVar27;
  int iVar28;
  PlayerDataModel_o *pPVar29;
  RankLableConfig_o *pRVar30;
  System_Object_array *pSVar31;
  Il2CppObject *pIVar32;
  longlong lVar33;
  LanguageTools_o *__this_04;
  System_String_o *pSVar34;
  System_Action_o *pCallback;
  undefined8 uVar35;
  CallPhoneConf_o *pCVar36;
  System_String_o *pSVar37;
  float value;
  PlayerDataSystem_o *local_res8;
  undefined4 local_res20 [2];
  undefined4 local_98 [4];
  PlayerDataSystem_Fields *local_88;
  undefined4 *local_80;
  System_Collections_Generic_List_FoodConfig__o *local_68;
  longlong lStack_60;
  undefined8 local_58;
  System_Collections_Generic_List_FoodConfig__o *local_50;
  longlong lStack_48;
  ulonglong local_40;
  
  local_res8 = __this;
  if (DAT_1826c2d4a == '\0') {
    local_68 = (System_Collections_Generic_List_FoodConfig__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39200 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d4a = '\x01';
  }
  local_80 = local_98;
  if ((__this->fields).isinit != false) {
    return;
  }
  (__this->fields).isinit = true;
  pPVar29 = (PlayerDataModel_o *)FUN_18011e230(PlayerDataModel_TypeInfo);
  PlayerDataModel___ctor(pPVar29,(MethodInfo *)0x0);
  pPVar1 = &__this->fields;
  pPVar1->model = pPVar29;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_88 = pPVar1;
  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
     (iVar27 = FrameWork_PlayerManager__get_mentalityLevel(pFVar5,(MethodInfo *)0x0),
     pPVar29 != (PlayerDataModel_o *)0x0)) {
    (pPVar29->fields).loveChatXinZhi = iVar27;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      pPVar29 = pPVar1->model;
      if ((pFVar4->fields).StroyID == 4) {
        pFVar14 = (pFVar4->fields).m_DataManager;
        if (((pFVar14 == (FrameWork_DataManager_o *)0x0) ||
            (pRVar30 = FrameWork_DataManager__GetRankLabelCondigById(pFVar14,0x65,(MethodInfo *)0x0)
            , pRVar30 == (RankLableConfig_o *)0x0)) ||
           (iVar27 = (pRVar30->fields).AddDays, pPVar29 == (PlayerDataModel_o *)0x0))
        goto LAB_18037a418;
      }
      else {
        if (pPVar29 == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
        iVar27 = 0x1e;
      }
      (pPVar29->fields).totalDays = iVar27;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar4->fields).StroyID == 5) {
          if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
          (pPVar1->model->fields).totalDays = -1;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar4->fields).m_SaveManager, pFVar6 != (FrameWork_SaveManager_o *)0x0)) {
          pFVar7 = (pFVar6->fields).basedata;
          if ((pFVar7 == (FrameWork_PlayerBaseData_o *)0x0) ||
             (pPVar29 = (pFVar7->fields).playerDataModel, pPVar29 == (PlayerDataModel_o *)0x0)) {
            pFVar5 = (pFVar4->fields).m_PlayerManager;
            if ((((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
                 (pPVar9 = (pFVar5->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0
                 )) || (pPVar29 = (pPVar9->fields).model, pPVar29 == (PlayerDataModel_o *)0x0)) ||
               (pSVar10 = (pPVar29->fields).GameRecordDic,
               pSVar10 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))
            goto LAB_18037a418;
            iVar28 = (*(code *)**(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                     + 0x18) + 0xc0) + 0x88))(pSVar10,0);
            if (iVar28 < 0) {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_04 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              if (pSVar31 == (System_Object_array *)0x0) goto LAB_18037a418;
              if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
                 (lVar33 = FUN_18011e180(STR__0___1___2706d98,
                                         (((pSVar31->obj).klass)->_1).element_class), lVar33 == 0))
              {
                uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              if ((int)pSVar31->max_length == 0) {
                uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              pSVar31->m_Items[0] = STR__0___1___2706d98;
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
              goto LAB_18037a418;
              local_res20[0] = FUN_18149a4a0(&(pPVar22->fields).NowTime,2);
              pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
              if ((pIVar32 != (Il2CppObject *)0x0) &&
                 (lVar33 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class),
                 lVar33 == 0)) {
                uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              if ((uint)pSVar31->max_length < 2) {
                uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              pSVar31->m_Items[1] = pIVar32;
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
              goto LAB_18037a418;
              local_res20[0] = FUN_18149a4a0(&(pPVar22->fields).NowTime,3);
              pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
              if ((pIVar32 != (Il2CppObject *)0x0) &&
                 (lVar33 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class),
                 lVar33 == 0)) {
                uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              if ((uint)pSVar31->max_length < 3) {
                uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              pSVar31->m_Items[2] = pIVar32;
              if (__this_04 == (LanguageTools_o *)0x0) goto LAB_18037a418;
              pSVar34 = LanguageTools__GetLanguage(__this_04,pSVar31,(MethodInfo *)0x0);
              pSVar37 = STR__270fd88;
              if (pSVar34 != (System_String_o *)0x0) {
                pSVar37 = pSVar34;
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar9 = (pFVar5->fields).GetPlayerDataSystem,
                  pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                 ((pPVar29 = (pPVar9->fields).model, pPVar29 == (PlayerDataModel_o *)0x0 ||
                  (pSVar10 = (pPVar29->fields).GameRecordDic,
                  pSVar10 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
              goto LAB_18037a418;
              puVar11 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18
                             ) + 0xc0) + 0x90);
              (*(code *)*puVar11)(pSVar10,0,pSVar37,2,puVar11);
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18037a418;
            iVar28 = (pFVar4->fields).StroyID;
            if ((iVar28 == 4) || (iVar28 == 5)) {
              pFVar5 = (pFVar4->fields).m_PlayerManager;
              if ((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
                 (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
              goto LAB_18037a418;
              if ((pPVar22->fields).isActIofTranslation != false) {
                pFVar6 = (pFVar4->fields).m_SaveManager;
                if ((pFVar6 == (FrameWork_SaveManager_o *)0x0) ||
                   (pFVar12 = (pFVar6->fields).gameotherdata,
                   pFVar12 == (FrameWork_GameOtherData_o *)0x0)) goto LAB_18037a418;
                pFVar13 = (pFVar12->fields).actOne;
                if (pFVar13 != (FrameWork_ActOneInfo_o *)0x0) {
                  PlayerConf__set_intelligence
                            (pPVar22,(pFVar13->fields).intelligence,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
                  goto LAB_18037a418;
                  PlayerConf__set_physique(pPVar22,(pFVar13->fields).physique,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
                  goto LAB_18037a418;
                  PlayerConf__set_mentality(pPVar22,(pFVar13->fields).mentality,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
                  goto LAB_18037a418;
                  PlayerConf__set_agility(pPVar22,(pFVar13->fields).agility,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
                  goto LAB_18037a418;
                  (pPVar22->fields)._money = -1.0;
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 == (PlayerConf_o *)0x0))
                  goto LAB_18037a418;
                  PlayerConf__set_money(pPVar22,(pFVar13->fields).Money,(MethodInfo *)0x0);
                }
              }
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar14 = (pFVar4->fields).m_DataManager, pFVar14 == (FrameWork_DataManager_o *)0x0
                )) || ((pSVar15 = (pFVar14->fields).m_sceneConf, pSVar15 == (SceneConf_o *)0x0 ||
                       (pPVar1->model == (PlayerDataModel_o *)0x0)))) goto LAB_18037a418;
            (pPVar1->model->fields).evilValue = (pSVar15->fields).evilValue;
            PlayerDataSystem__RandomNews(__this,(MethodInfo *)0x0);
            PlayerDataSystem__UpdateNews(__this,(MethodInfo *)0x0);
            PlayerDataSystem__InitClothes(__this,(MethodInfo *)0x0);
            if (DAT_1826c2d87 == '\0') {
              local_68 = (System_Collections_Generic_List_FoodConfig__o *)0x0;
              lStack_60 = 0;
              local_58 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39218 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3921c + DAT_1826bf490),
                            &local_68);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c2d87 = '\x01';
            }
            if ((pPVar1->model == (PlayerDataModel_o *)0x0) ||
               (pSVar16 = (pPVar1->model->fields).holdToolList,
               pSVar16 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))
            goto LAB_18037a418;
            if (0 < (pSVar16->fields)._size) {
              System_Array__Clear((pSVar16->fields)._items,0);
              (pSVar16->fields)._size = 0;
            }
            piVar2 = &(pSVar16->fields)._version;
            *piVar2 = *piVar2 + 1;
            if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
            PlayerDataModel__set_PhoneID(pPVar1->model,0xbb9,(MethodInfo *)0x0);
            PlayerDataSystem__AddTool(__this,5000,1,(MethodInfo *)0x0);
            PlayerDataSystem__AddTool(__this,0xbb9,1,(MethodInfo *)0x0);
            if ((pPVar1->model == (PlayerDataModel_o *)0x0) ||
               (pSVar17 = (pPVar1->model->fields).foodstiredDic,
               pSVar17 == (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0))
            goto LAB_18037a418;
            System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                      (pSVar17,
                       Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_Clear__);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
               ((pFVar14 = (pFVar4->fields).m_DataManager, pFVar14 == (FrameWork_DataManager_o *)0x0
                || (pSVar18 = (pFVar14->fields).foodConfigs,
                   pSVar18 == (System_Collections_Generic_List_FoodConfig__o *)0x0))))
            goto LAB_18037a418;
            uVar24 = (ulonglong)(uint)(pSVar18->fields)._version;
            lStack_60 = uVar24 << 0x20;
            local_58 = 0;
            lStack_48 = uVar24 << 0x20;
            local_40 = 0;
            local_68 = pSVar18;
            local_50 = pSVar18;
            while (cVar26 = FUN_180c27ae0(&local_50,
                                          Method_System_Collections_Generic_List_Enumerator<FoodConfig>_MoveNext__
                                         ), uVar24 = local_40, cVar26 != '\0') {
              if (pPVar1->model == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar17 = (pPVar1->model->fields).foodstiredDic;
              if (local_40 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar3 = *(undefined4 *)(local_40 + 0x10);
              lVar33 = FUN_18011e230(FoodTiredInfo_TypeInfo);
              if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(undefined4 *)(lVar33 + 0x10) = 0;
              *(ulonglong *)(lVar33 + 0x18) = uVar24;
              if (pSVar17 == (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar11 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_Add__
                             + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar11)(pSVar17,uVar3,lVar33,
                                  CONCAT71((int7)((ulonglong)
                                                  *(longlong *)
                                                   (
                                                  Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_Add__
                                                  + 0x18) >> 8),2),puVar11);
            }
            local_98[0] = 0x2f7;
            if ((pPVar1->model == (PlayerDataModel_o *)0x0) ||
               (pSVar19 = (pPVar1->model->fields).allWorkTriggerProbailyDic,
               pSVar19 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0))
            goto LAB_18037a418;
            System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                      (pSVar19,
                       Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_Clear__);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
               (((pFVar14 = (pFVar4->fields).m_DataManager,
                 pFVar14 == (FrameWork_DataManager_o *)0x0 ||
                 (pSVar20 = (pFVar14->fields).workStartConfigDic,
                 pSVar20 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0))
                || (lVar33 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Keys
                                       (pSVar20,
                                        Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Keys__
                                       ), lVar33 == 0)))) goto LAB_18037a418;
            local_68 = *(System_Collections_Generic_List_FoodConfig__o **)(lVar33 + 0x10);
            local_58 = 0;
            if (local_68 == (System_Collections_Generic_List_FoodConfig__o *)0x0)
            goto LAB_18037a418;
            uVar24 = (ulonglong)*(uint *)((longlong)&(local_68->fields)._syncRoot + 4);
            lStack_60 = uVar24 << 0x20;
            local_58 = 0;
            lStack_48 = uVar24 << 0x20;
            local_40 = 0;
            local_50 = local_68;
            while (cVar26 = FUN_180c88f30(&local_50,
                                          Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<int,_WorkStartConfig>_MoveNext__
                                         ), cVar26 != '\0') {
              if (pPVar1->model == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar19 = (pPVar1->model->fields).allWorkTriggerProbailyDic;
              lVar33 = FUN_18011e230(WorkTriggerInfo_TypeInfo);
              *(undefined8 *)(lVar33 + 0x10) = 100;
              *(undefined2 *)(lVar33 + 0x18) = 1;
              if (pSVar19 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar11 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_Add__
                             + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar11)(pSVar19,local_40 & 0xffffffff,lVar33,2,puVar11);
            }
            local_98[0] = 0x37a;
            if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
            pSVar21 = (pPVar1->model->fields).GarbagePlaceInfoDic;
            uVar35 = FUN_18011e230(GarbagePlaceInfo_TypeInfo);
            if (pSVar21 == (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0)
            goto LAB_18037a418;
            puVar11 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_Add__
                           + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar11)(pSVar21,2,uVar35,
                                CONCAT71((int7)((ulonglong)
                                                *(longlong *)
                                                 (
                                                 Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_Add__
                                                 + 0x18) >> 8),2),puVar11);
            if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
            pSVar21 = (pPVar1->model->fields).GarbagePlaceInfoDic;
            uVar35 = FUN_18011e230(GarbagePlaceInfo_TypeInfo);
            if (pSVar21 == (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0)
            goto LAB_18037a418;
            puVar11 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_Add__
                           + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar11)(pSVar21,3,uVar35,
                                CONCAT71((int7)((ulonglong)
                                                *(longlong *)
                                                 (
                                                 Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_Add__
                                                 + 0x18) >> 8),2),puVar11);
            if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
            pSVar21 = (pPVar1->model->fields).GarbagePlaceInfoDic;
            uVar35 = FUN_18011e230(GarbagePlaceInfo_TypeInfo);
            if (pSVar21 == (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0)
            goto LAB_18037a418;
            puVar11 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_Add__
                           + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar11)(pSVar21,4,uVar35,2,puVar11);
            if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
            pSVar21 = (pPVar1->model->fields).GarbagePlaceInfoDic;
            uVar35 = FUN_18011e230(GarbagePlaceInfo_TypeInfo);
            if (pSVar21 == (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0)
            goto LAB_18037a418;
            puVar11 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_Add__
                           + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar11)(pSVar21,1,uVar35,2,puVar11);
            PlayerDataSystem__InitGarbagePlaceInfo(__this,(MethodInfo *)0x0);
          }
          else {
            pPVar1->model = pPVar29;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar5 = (pFVar4->fields).m_PlayerManager,
               pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18037a418;
            pUVar8 = (pFVar5->fields).PlayerPrefab;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar26 = UnityEngine_Object__op_Inequality(pUVar8,0,0);
            if (cVar26 != '\0') {
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18037a418;
              __this_00 = (pFVar4->fields).m_MessageManager;
              pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
              local_res8 = (PlayerDataSystem_o *)
                           CONCAT44(local_res8._4_4_,(pPVar1->model->fields).clothesconfigId);
              pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
              if (pSVar31 == (System_Object_array *)0x0) goto LAB_18037a418;
              if ((pIVar32 != (Il2CppObject *)0x0) &&
                 (lVar33 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class),
                 lVar33 == 0)) {
                uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              if ((int)pSVar31->max_length == 0) {
                uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar35,0);
              }
              pSVar31->m_Items[0] = pIVar32;
              if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18037a418;
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x139a,pSVar31,(MethodInfo *)0x0);
            }
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar4->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar25 = Method_PlayerDataSystem_<InitData>b__2_0__;
            (pCallback->fields).super.super.method_ptr = *Method_PlayerDataSystem_<InitData>b__2_0__
            ;
            (pCallback->fields).super.super.method = (intptr_t)piVar25;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_01,DAT_182365e44,pCallback,(MethodInfo *)0x0);
              PlayerDataSystem__UpdateShipClothesList(__this,(MethodInfo *)0x0);
              PlayerDataSystem__UpdateEndurance(__this,(MethodInfo *)0x0);
              pPVar29 = pPVar1->model;
              if (pPVar29 != (PlayerDataModel_o *)0x0) {
                (pPVar29->fields).curendurance = (pPVar29->fields).maxendurance;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar5 = (pFVar4->fields).m_PlayerManager,
                     pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                    (pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 != (PlayerConf_o *)0x0)) &&
                   (pPVar1->model != (PlayerDataModel_o *)0x0)) {
                  (pPVar1->model->fields).lastdaymoney = (pPVar22->fields)._money;
                  if (DAT_1826c2d96 == '\0') {
                    local_50 = (System_Collections_Generic_List_FoodConfig__o *)0x0;
                    lStack_48 = 0;
                    local_40 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39220 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39224 +
                                   DAT_1826bf490),&local_50);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c2d96 = '\x01';
                  }
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                    iVar28 = (pFVar4->fields).StroyID;
                    pPVar29 = pPVar1->model;
                    local_res8 = (PlayerDataSystem_o *)CONCAT44(local_res8._4_4_,iVar28);
                    if (iVar28 == 5) {
                      local_res8 = (PlayerDataSystem_o *)CONCAT44(local_res8._4_4_,4);
                    }
                    uVar35 = FUN_18011de60(int_TypeInfo,&local_res8);
                    uVar35 = System_String__Concat
                                       (STR_assetdata_PhoneConf_PhoneStory_26f4ef0,uVar35,0);
                    pCVar36 = (CallPhoneConf_o *)UnityEngine_Resources__Load<object>(uVar35);
                    if (pPVar29 != (PlayerDataModel_o *)0x0) {
                      (pPVar29->fields).phonestoryconf = pCVar36;
                      PlayerDataSystem__UpdateThinkAloud(__this,(MethodInfo *)0x0);
                      PlayerDataSystem__InitNpcFriendShip(__this,(MethodInfo *)0x0);
                      PlayerDataSystem__InitAchievementData(__this,(MethodInfo *)0x0);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar5 = (pFVar4->fields).m_PlayerManager,
                          pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                         ((pPVar22 = (pFVar5->fields).PlayerConf, pPVar22 != (PlayerConf_o *)0x0 &&
                          (pPVar1->model != (PlayerDataModel_o *)0x0)))) {
                        (pPVar1->model->fields).LastHoldMoney = (pPVar22->fields)._money;
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar5 = (pFVar4->fields).m_PlayerManager,
                           pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                          __this_02 = (pFVar5->fields).GetattitudeSystem;
                          if (__this_02 != (AttitudeSystem_o *)0x0) {
                            AttitudeSystem__ChangePhoneLevel(__this_02,-1,(MethodInfo *)0x0);
                          }
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar5 = (pFVar4->fields).m_PlayerManager,
                             pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                            __this_03 = (pFVar5->fields).GetRankLabelSystem;
                            if ((__this_03 != (FrameWork_RankLabelManager_o *)0x0) &&
                               ((__this_03->fields).model != (FrameWork_RankLabelModel_o *)0x0)) {
                              if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037a418;
                              if ((pPVar1->model->fields)._phoneid == 0xbb9) {
                                value = 0.0;
                              }
                              else {
                                value = DAT_182365f50;
                              }
                              FrameWork_RankLabelManager__SetTargetValue
                                        (__this_03,0xc0,value,(MethodInfo *)0x0);
                            }
                            pRVar23 = RiverRubbish_TypeInfo->static_fields->SP;
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar26 = UnityEngine_Object__op_Inequality(pRVar23,0,0);
                            if (cVar26 != '\0') {
                              pRVar23 = RiverRubbish_TypeInfo->static_fields->SP;
                              if (pRVar23 == (RiverRubbish_o *)0x0) goto LAB_18037a418;
                              RiverRubbish__RefrshShow(pRVar23,(MethodInfo *)0x0);
                            }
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
LAB_18037a418:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$InitClothes @ 18037a4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__InitClothes(PlayerDataSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  SteamTool_o *pSVar4;
  char cVar5;
  bool bVar6;
  int32_t configid;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d54 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d54 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).StroyID - 4U < 2) {
      pFVar2 = (pFVar1->fields).m_PlayerManager;
      if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
         (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_18037a650;
      configid = (pPVar3->fields).clothesConfigID;
    }
    else {
      configid = 0x3e9;
    }
    PlayerDataSystem__AddCloth(__this,configid,true,100,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar1->fields).StroyID - 4U < 2) {
        pSVar4 = SteamTool_TypeInfo->static_fields->Instance;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(pSVar4);
        if (cVar5 != '\0') {
          pSVar4 = SteamTool_TypeInfo->static_fields->Instance;
          if (pSVar4 == (SteamTool_o *)0x0) goto LAB_18037a650;
          bVar6 = SteamTool__isEAVersion(pSVar4,(MethodInfo *)0x0);
          if (bVar6) {
            PlayerDataSystem__AddCloth(__this,0x3fe,false,100,(MethodInfo *)0x0);
          }
        }
      }
      return;
    }
  }
LAB_18037a650:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UpdateData @ 18037a660

/* WARNING: Removing unreachable block (ram,0x00018037b9ef) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateData(PlayerDataSystem_o *__this,int32_t day,MethodInfo *method)

{
  PlayerDataSystem_Fields *pPVar1;
  int *piVar2;
  int32_t *piVar3;
  undefined1 *puVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar8;
  ChessData_o *pCVar9;
  PlayerOrderData_o *pPVar10;
  longlong lVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  LaundaryData_o *pLVar13;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar14;
  FrameWork_TaskManager_o *pFVar15;
  PlayerDataSystem_o *__this_00;
  FrameWork_RankLabelManager_o *__this_01;
  System_Collections_Generic_Dictionary_int__int__o *pSVar16;
  undefined8 *puVar17;
  RiverRubbish_o *pRVar18;
  char cVar19;
  int32_t iVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  System_Boolean_array *pSVar24;
  PlayerDataModel_o *pPVar25;
  System_String_o *pSVar26;
  System_String_o *pSVar27;
  System_String_o *pSVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  npcBriefConfig_o *pnVar31;
  System_Collections_Generic_List_OrderInfo__o *pSVar32;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar33;
  FriendInfo_o *pFVar34;
  uint uVar35;
  longlong lVar36;
  System_Collections_Generic_Dictionary_string__int__o *pSVar37;
  longlong lVar38;
  PlayerDataSystem_Fields *local_res20;
  undefined1 local_b8 [40];
  System_Collections_Generic_List_string__o *pSStack_90;
  System_Collections_Generic_List_string__o *local_88;
  System_Collections_Generic_Dictionary_string__int__o *local_80;
  System_Collections_Generic_Dictionary_string__int__o *local_78;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *local_70;
  System_Collections_Generic_List_string__o *pSStack_68;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  
  puVar4 = local_b8 + 0x10;
  if (DAT_1826c2dd5 == '\0') {
    local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
    local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
    local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392cc + DAT_1826bf490),puVar4);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd5 = '\x01';
  }
  local_80 = (System_Collections_Generic_Dictionary_string__int__o *)local_b8;
  local_res20 = (PlayerDataSystem_Fields *)CONCAT44(local_res20._4_4_,0xffffffff);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_78 = local_80;
  if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) {
    iVar20 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
    if (iVar20 % 0x3c == 1) {
      PlayerDataSystem__RandomNews(__this,(MethodInfo *)0x0);
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) {
      iVar20 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
      if (iVar20 % 3 == 1) {
        PlayerDataSystem__UpdateNews(__this,(MethodInfo *)0x0);
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
        iVar22 = (pFVar5->fields).StroyID;
        if ((iVar22 == 4) || (iVar22 == 5)) {
          pFVar6 = (pFVar5->fields).m_PlayerManager;
          if ((pFVar6 == (FrameWork_PlayerManager_o *)0x0) ||
             (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
          goto LAB_18037b9d6;
          iVar20 = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
          if (2 < iVar20) {
            pPVar25 = (__this->fields).model;
            if ((pPVar25 == (PlayerDataModel_o *)0x0) ||
               (pSVar8 = (pPVar25->fields).allWorkTriggerProbailyDic,
               pSVar8 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0))
            goto LAB_18037b9d6;
            local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
            pSStack_90 = (System_Collections_Generic_List_string__o *)0x0;
            local_88 = (System_Collections_Generic_List_string__o *)0x2;
            local_b8._28_4_ = 0;
            local_b8._24_4_ = (pSVar8->fields).version;
            pSStack_68 = (System_Collections_Generic_List_string__o *)local_b8._24_8_;
            local_60 = 0;
            lStack_58 = 0;
            local_50 = 2;
            local_b8._16_8_ = pSVar8;
            local_70 = pSVar8;
            while( true ) {
              cVar19 = FUN_180c828a0(&local_70,
                                     Method_System_Collections_Generic_Dictionary_Enumerator<int,_WorkTriggerInfo>_MoveNext__
                                    );
              lVar36 = lStack_58;
              if (cVar19 == '\0') break;
              if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(undefined1 *)(lStack_58 + 0x19) = 0;
              iVar22 = *(int *)(lStack_58 + 0x14);
              if (4 < iVar22) {
                *(undefined4 *)(lStack_58 + 0x14) = 4;
                iVar22 = 4;
              }
              iVar21 = UnityEngine_Random__RandomRangeInt(0,100);
              if (iVar22 * -0x14 + 0x5a < iVar21) {
                *(undefined1 *)(lVar36 + 0x18) = 0;
                *(undefined4 *)(lVar36 + 0x14) = 0;
              }
              else {
                *(undefined1 *)(lVar36 + 0x18) = 1;
              }
            }
            local_b8._0_4_ = 0xf6;
          }
        }
        pPVar1 = &__this->fields;
        pPVar25 = pPVar1->model;
        local_res20 = pPVar1;
        pSVar24 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,0x24);
        if (pPVar25 != (PlayerDataModel_o *)0x0) {
          (pPVar25->fields).ChessState = pSVar24;
          if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
             (pCVar9 = (pPVar1->model->fields).chessData, pCVar9 != (ChessData_o *)0x0)) {
            (pCVar9->fields).allVictory = 0;
            if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
               (pPVar10 = (pPVar1->model->fields).OrderData, pPVar10 != (PlayerOrderData_o *)0x0)) {
              if (DAT_1826c4048 == '\0') {
                local_b8._16_8_ =
                     (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
                local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
                local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39560 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39564 + DAT_1826bf490),
                              puVar4);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4048 = '\x01';
              }
              uVar35 = 0;
              pSVar32 = (pPVar10->fields).orderInfoList;
              if (pSVar32 != (System_Collections_Generic_List_OrderInfo__o *)0x0) {
                lVar38 = 0x20;
                lVar36 = 0x20;
                do {
                  if ((pSVar32->fields)._size <= (int)uVar35) {
                    if (pPVar1->model != (PlayerDataModel_o *)0x0) {
                      (pPVar1->model->fields).isDisnectFriend = false;
                      if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
                         (pSVar12 = (pPVar1->model->fields).alreadySweetWorkList,
                         pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                        iVar22 = (pSVar12->fields)._size;
                        if (0 < iVar22) {
                          System_Array__Clear((pSVar12->fields)._items,0,iVar22,0);
                          (pSVar12->fields)._size = 0;
                        }
                        piVar3 = &(pSVar12->fields)._version;
                        *piVar3 = *piVar3 + 1;
                        if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
                           (pSVar12 = (pPVar1->model->fields).allreadyChatNpcList,
                           pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                          iVar22 = (pSVar12->fields)._size;
                          if (0 < iVar22) {
                            System_Array__Clear((pSVar12->fields)._items,0,iVar22,0);
                            (pSVar12->fields)._size = 0;
                          }
                          piVar3 = &(pSVar12->fields)._version;
                          *piVar3 = *piVar3 + 1;
                          if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
                             (pSVar12 = (pPVar1->model->fields).allreadyGiftNpcList,
                             pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                            iVar22 = (pSVar12->fields)._size;
                            if (0 < iVar22) {
                              System_Array__Clear((pSVar12->fields)._items,0,iVar22,0);
                              (pSVar12->fields)._size = 0;
                            }
                            piVar3 = &(pSVar12->fields)._version;
                            *piVar3 = *piVar3 + 1;
                            if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
                               (pSVar12 = (pPVar1->model->fields).AlreadyChatNpcList,
                               pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                              iVar22 = (pSVar12->fields)._size;
                              if (0 < iVar22) {
                                System_Array__Clear((pSVar12->fields)._items,0,iVar22,0);
                                (pSVar12->fields)._size = 0;
                              }
                              piVar3 = &(pSVar12->fields)._version;
                              *piVar3 = *piVar3 + 1;
                              if ((pPVar1->model != (PlayerDataModel_o *)0x0) &&
                                 (pLVar13 = (pPVar1->model->fields).laundaryData,
                                 pLVar13 != (LaundaryData_o *)0x0)) {
                                if (DAT_1826c4d8d == '\0') {
                                  local_b8._16_8_ =
                                       (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o
                                        *)0x0;
                                  local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0
                                  ;
                                  local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0
                                  ;
                                  FUN_18011c660(*(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e358
                                                 + DAT_1826bf490),
                                                *(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e35c
                                                 + DAT_1826bf490),puVar4);
                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                  DAT_1826c4d8d = '\x01';
                                }
                                uVar35 = 0;
                                pSVar33 = (pLVar13->fields).laundaryClothComs;
                                if (pSVar33 !=
                                    (System_Collections_Generic_List_LaundaryInfo__o *)0x0) {
                                  lVar36 = 0x20;
                                  goto LAB_18037abf0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    break;
                  }
                  if (pSVar32 == (System_Collections_Generic_List_OrderInfo__o *)0x0) break;
                  if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_18037b9dc;
                  lVar11 = *(longlong *)
                            ((longlong)((pSVar32->fields)._items)->m_Items + lVar36 + -0x20);
                  if (lVar11 == 0) break;
                  piVar2 = (int *)(lVar11 + 0x20);
                  *piVar2 = *piVar2 + day;
                  uVar35 = uVar35 + 1;
                  lVar36 = lVar36 + 8;
                  pSVar32 = (pPVar10->fields).orderInfoList;
                } while (pSVar32 != (System_Collections_Generic_List_OrderInfo__o *)0x0);
              }
            }
          }
        }
      }
    }
  }
  goto LAB_18037b9d6;
LAB_18037ad70:
  pSVar14 = (pPVar25->fields).RandomPhoneFriendList;
  if (pSVar14 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) goto LAB_18037b9d6;
  if ((pSVar14->fields)._size <= (int)uVar35) {
    if (pPVar25 != (PlayerDataModel_o *)0x0) goto LAB_18037adf5;
    goto LAB_18037b9d6;
  }
  if ((pPVar25 == (PlayerDataModel_o *)0x0) ||
     (pSVar14 = (pPVar25->fields).RandomPhoneFriendList,
     pSVar14 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) goto LAB_18037b9d6;
  if ((uint)(pSVar14->fields)._size <= uVar35) {
LAB_18037b9dc:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar36 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar38 + -0x20);
  if (lVar36 == 0) goto LAB_18037b9d6;
  if ((*(char *)(lVar36 + 0x30) == '\x01') &&
     (iVar22 = *(int *)(lVar36 + 0x34) + 1, *(int *)(lVar36 + 0x34) = iVar22, 9 < iVar22)) {
    *(undefined4 *)(lVar36 + 0x34) = 9;
  }
  uVar35 = uVar35 + 1;
  lVar38 = lVar38 + 8;
  pPVar25 = pPVar1->model;
  if (pPVar25 == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
  goto LAB_18037ad70;
LAB_18037adf5:
  pSVar8 = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)
           (pPVar25->fields).foodstiredDic;
  if (pSVar8 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0)
  goto LAB_18037b9d6;
  local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
  pSStack_90 = (System_Collections_Generic_List_string__o *)0x0;
  local_88 = (System_Collections_Generic_List_string__o *)0x2;
  local_b8._28_4_ = 0;
  local_b8._24_4_ = (pSVar8->fields).version;
  pSStack_68 = (System_Collections_Generic_List_string__o *)local_b8._24_8_;
  local_60 = 0;
  lStack_58 = 0;
  local_50 = 2;
  local_b8._16_8_ = pSVar8;
  local_70 = pSVar8;
  while (cVar19 = FUN_180c828a0(&local_70), cVar19 != '\0') {
    if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lStack_58 + 0x10)) {
      if (*(longlong *)(lStack_58 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar22 = *(int *)(lStack_58 + 0x10) - *(int *)(*(longlong *)(lStack_58 + 0x18) + 0x3c);
      *(int *)(lStack_58 + 0x10) = iVar22;
      if (iVar22 < 0) {
        *(undefined4 *)(lStack_58 + 0x10) = 0;
      }
    }
  }
  *(undefined4 *)&local_80->klass = 0x2fb;
  if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
  (pPVar1->model->fields).isToWork = false;
  PlayerDataSystem__InitGarbagePlaceInfo(__this,(MethodInfo *)0x0);
  PlayerDataSystem__UpdateShipClothesList(__this,(MethodInfo *)0x0);
  PlayerDataSystem__UpdateThinkAloud(__this,(MethodInfo *)0x0);
  pPVar25 = pPVar1->model;
  if (pPVar25 == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
  iVar22 = (pPVar25->fields).sunhuaitaskDays;
  if (0 < iVar22) {
    (pPVar25->fields).sunhuaitaskDays = iVar22 + -1;
  }
  PlayerDataSystem__RefreshPhoneWorkList(__this,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18037b9d6;
  pSVar37 = (System_Collections_Generic_Dictionary_string__int__o *)(pFVar5->fields).m_TaskManager;
  local_res20 = (PlayerDataSystem_Fields *)CONCAT44(local_res20._4_4_,1);
  local_78 = pSVar37;
  pSVar26 = (System_String_o *)FUN_18011de60(int_TypeInfo,&local_res20);
  pSVar27 = STR______26f50d8;
  if (DAT_1826c7a7d == '\0') {
    local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
    local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
    local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),puVar4);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a7d = '\x01';
  }
  if (pSVar27 == (System_String_o *)0x0) {
    pSVar27 = string_TypeInfo->static_fields->Empty;
  }
  if (pSVar26 == (System_String_o *)0x0) {
    pSVar26 = string_TypeInfo->static_fields->Empty;
  }
  if ((pSVar27 == (System_String_o *)0x0) ||
     (pSVar27 = (System_String_o *)
                (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                          (pSVar27,(pSVar27->klass->vtable)._3_ToString.method),
     pSVar26 == (System_String_o *)0x0)) goto LAB_18037b9d6;
  pSVar26 = (System_String_o *)
            (*(pSVar26->klass->vtable)._3_ToString.methodPtr)
                      (pSVar26,(pSVar26->klass->vtable)._3_ToString.method);
  if (DAT_1826c7a10 == '\0') {
    local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
    local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
    local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar27 == (System_String_o *)0x0) {
LAB_18037b19f:
    if ((pSVar26 == (System_String_o *)0x0) || ((pSVar26->fields).m_stringLength == 0)) {
      pSVar26 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar22 = (pSVar27->fields).m_stringLength;
    if (iVar22 == 0) goto LAB_18037b19f;
    if ((pSVar26 == (System_String_o *)0x0) ||
       (iVar21 = (pSVar26->fields).m_stringLength, iVar21 == 0)) {
      pSVar26 = pSVar27;
    }
    else {
      pSVar28 = (System_String_o *)FUN_180125890(iVar21 + iVar22);
      if (DAT_1826c7aad == '\0') {
        local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
        local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
        local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),puVar4);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar19 = DAT_1826c7aad;
      iVar21 = (pSVar27->fields).m_stringLength;
      if (pSVar28 == (System_String_o *)0x0) goto LAB_18037b9d6;
      if ((pSVar28->fields).m_stringLength < iVar21) {
        uVar29 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar29,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar28->fields).m_firstChar,&(pSVar27->fields).m_firstChar,iVar21 * 2);
      if (cVar19 == '\0') {
        local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
        local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
        local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),puVar4);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      if ((pSVar28->fields).m_stringLength - iVar22 < (pSVar26->fields).m_stringLength) {
        uVar29 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar29,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy(&(pSVar28->fields).m_firstChar + iVar22,&(pSVar26->fields).m_firstChar);
      pSVar26 = pSVar28;
      pSVar37 = local_78;
    }
  }
  if (pSVar37 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_18037b9d6;
  FrameWork_TaskManager__RemoveHoldTaskList
            ((FrameWork_TaskManager_o *)pSVar37,pSVar26,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18037b9d6;
  pSVar37 = (System_Collections_Generic_Dictionary_string__int__o *)(pFVar5->fields).m_TaskManager;
  local_res20 = (PlayerDataSystem_Fields *)CONCAT44(local_res20._4_4_,5);
  local_78 = pSVar37;
  pSVar26 = (System_String_o *)FUN_18011de60(int_TypeInfo,&local_res20);
  pSVar27 = STR______26f50d8;
  if (DAT_1826c7a7d == '\0') {
    local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
    local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
    local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),puVar4);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a7d = '\x01';
  }
  if (pSVar27 == (System_String_o *)0x0) {
    pSVar27 = string_TypeInfo->static_fields->Empty;
  }
  if (pSVar26 == (System_String_o *)0x0) {
    pSVar26 = string_TypeInfo->static_fields->Empty;
  }
  if ((pSVar27 == (System_String_o *)0x0) ||
     (pSVar27 = (System_String_o *)
                (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                          (pSVar27,(pSVar27->klass->vtable)._3_ToString.method),
     pSVar26 == (System_String_o *)0x0)) goto LAB_18037b9d6;
  pSVar26 = (System_String_o *)
            (*(pSVar26->klass->vtable)._3_ToString.methodPtr)
                      (pSVar26,(pSVar26->klass->vtable)._3_ToString.method);
  if (DAT_1826c7a10 == '\0') {
    local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
    local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
    local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a10 = '\x01';
  }
  if (pSVar27 == (System_String_o *)0x0) {
LAB_18037b46e:
    if ((pSVar26 == (System_String_o *)0x0) || ((pSVar26->fields).m_stringLength == 0)) {
      pSVar26 = string_TypeInfo->static_fields->Empty;
    }
  }
  else {
    iVar22 = (pSVar27->fields).m_stringLength;
    if (iVar22 == 0) goto LAB_18037b46e;
    if ((pSVar26 == (System_String_o *)0x0) ||
       (iVar21 = (pSVar26->fields).m_stringLength, iVar21 == 0)) {
      pSVar26 = pSVar27;
    }
    else {
      pSVar28 = (System_String_o *)FUN_180125890(iVar21 + iVar22);
      if (DAT_1826c7aad == '\0') {
        local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
        local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
        local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),puVar4);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      cVar19 = DAT_1826c7aad;
      iVar21 = (pSVar27->fields).m_stringLength;
      if (pSVar28 == (System_String_o *)0x0) goto LAB_18037b9d6;
      if ((pSVar28->fields).m_stringLength < iVar21) {
        uVar29 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar29,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy
                (&(pSVar28->fields).m_firstChar,&(pSVar27->fields).m_firstChar,iVar21 * 2);
      if (cVar19 == '\0') {
        local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
        local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
        local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),puVar4);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7aad = '\x01';
      }
      if ((pSVar28->fields).m_stringLength - iVar22 < (pSVar26->fields).m_stringLength) {
        uVar29 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
        System_IndexOutOfRangeException___ctor(uVar29,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,Method_System_String_FillStringChecked__);
      }
      System_Buffer__Memcpy(&(pSVar28->fields).m_firstChar + iVar22,&(pSVar26->fields).m_firstChar);
      pSVar26 = pSVar28;
      pSVar37 = local_78;
    }
  }
  if (pSVar37 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_18037b9d6;
  FrameWork_TaskManager__RemoveHoldTaskList
            ((FrameWork_TaskManager_o *)pSVar37,pSVar26,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18037b9d6;
  pFVar15 = (pFVar5->fields).m_TaskManager;
  local_res20 = (PlayerDataSystem_Fields *)CONCAT44(local_res20._4_4_,0xc);
  pSVar26 = (System_String_o *)FUN_18011de60(int_TypeInfo,&local_res20);
  pSVar27 = STR______26f50d8;
  if (DAT_1826c7a7d == '\0') {
    local_b8._16_8_ = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0;
    local_b8._24_8_ = (System_Collections_Generic_List_string__o *)0x0;
    local_b8._32_8_ = (System_Collections_Generic_List_string__o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),puVar4);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a7d = '\x01';
  }
  if (pSVar27 == (System_String_o *)0x0) {
    pSVar27 = string_TypeInfo->static_fields->Empty;
  }
  if (pSVar26 == (System_String_o *)0x0) {
    pSVar26 = string_TypeInfo->static_fields->Empty;
  }
  if ((pSVar27 == (System_String_o *)0x0) ||
     (uVar29 = (*(pSVar27->klass->vtable)._3_ToString.methodPtr)
                         (pSVar27,(pSVar27->klass->vtable)._3_ToString.method),
     pSVar26 == (System_String_o *)0x0)) goto LAB_18037b9d6;
  uVar30 = (*(pSVar26->klass->vtable)._3_ToString.methodPtr)
                     (pSVar26,(pSVar26->klass->vtable)._3_ToString.method);
  pSVar27 = (System_String_o *)System_String__Concat(uVar29,uVar30);
  if (pFVar15 == (FrameWork_TaskManager_o *)0x0) goto LAB_18037b9d6;
  FrameWork_TaskManager__RemoveHoldTaskList(pFVar15,pSVar27,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18037b9d6;
  pFVar15 = (pFVar5->fields).m_TaskManager;
  local_res20 = (PlayerDataSystem_Fields *)CONCAT44(local_res20._4_4_,0x10);
  uVar29 = FUN_18011de60(int_TypeInfo,&local_res20);
  pSVar27 = (System_String_o *)System_String__Concat(STR______26f50d8,uVar29);
  if (pFVar15 == (FrameWork_TaskManager_o *)0x0) goto LAB_18037b9d6;
  FrameWork_TaskManager__RemoveHoldTaskList(pFVar15,pSVar27,(MethodInfo *)0x0);
  if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
  pFVar34 = (pPVar1->model->fields).curFriend;
  if (pFVar34 != (FriendInfo_o *)0x0) {
    pnVar31 = FriendInfo__get_config(pFVar34,(MethodInfo *)0x0);
    if (pnVar31 == (npcBriefConfig_o *)0x0) goto LAB_18037b9d6;
    if ((pnVar31->fields).relationship == 1) {
      if (day < 2) {
        if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
        pFVar34 = (pPVar1->model->fields).curFriend;
      }
      else {
        pPVar25 = pPVar1->model;
        if (pPVar25 == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
        if ((pPVar25->fields).isTravelFriend != false) goto LAB_18037b736;
        pFVar34 = (pPVar25->fields).curFriend;
      }
      if ((pFVar34 == (FriendInfo_o *)0x0) ||
         (pnVar31 = FriendInfo__get_config(pFVar34,(MethodInfo *)0x0),
         pnVar31 == (npcBriefConfig_o *)0x0)) goto LAB_18037b9d6;
      iVar22 = (pnVar31->fields).friendShipReduce;
      if (DAT_1826c44a2 == '\0') {
        FUN_18011c880(0x488a);
        DAT_1826c44a2 = '\x01';
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar6->fields).GetPlayerDataSystem,
            __this_00 == (PlayerDataSystem_o *)0x0)) goto LAB_18037b9d6;
      PlayerDataSystem__SetNPCPersionShip
                (__this_00,(pFVar34->fields).npcid,-(iVar22 * day),(MethodInfo *)0x0);
    }
LAB_18037b736:
    if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
    pFVar34 = (pPVar1->model->fields).curFriend;
    if ((pFVar34 != (FriendInfo_o *)0x0) &&
       (iVar20 = FriendInfo__GetFriendShip(pFVar34,(MethodInfo *)0x0), iVar20 < 0x50)) {
      PlayerDataSystem__DisnectFriend(__this,(MethodInfo *)0x0);
    }
    if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
    pFVar34 = (pPVar1->model->fields).curFriend;
    if (pFVar34 != (FriendInfo_o *)0x0) {
      piVar3 = &(pFVar34->fields).continusDays;
      *piVar3 = *piVar3 + day;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_18037b9d6;
      __this_01 = (pFVar6->fields).GetRankLabelSystem;
      if ((pPVar1->model == (PlayerDataModel_o *)0x0) ||
         ((pFVar34 = (pPVar1->model->fields).curFriend, pFVar34 == (FriendInfo_o *)0x0 ||
          (__this_01 == (FrameWork_RankLabelManager_o *)0x0)))) goto LAB_18037b9d6;
      FrameWork_RankLabelManager__SetTargetValue
                (__this_01,0xeb,(float)(pFVar34->fields).continusDays,(MethodInfo *)0x0);
    }
  }
  PlayerDataSystem__UpdateSomeFlag(__this,(MethodInfo *)0x0);
  PlayerDataSystem__UpdateToolsList(__this,(MethodInfo *)0x0);
  pPVar25 = pPVar1->model;
  if (pPVar25 != (PlayerDataModel_o *)0x0) {
    if ((pPVar25->fields).addnpcshipNumDic ==
        (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
LAB_18037b8cc:
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar5->fields).isRecordGameData != false) {
          if (pPVar25 == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
          (pPVar25->fields).DayAddMoney = 0.0;
          if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
          (pPVar1->model->fields).DaySkillNum = 0;
          if (pPVar1->model == (PlayerDataModel_o *)0x0) goto LAB_18037b9d6;
          (pPVar1->model->fields).DayHighestWorkLevel = 0;
        }
        if (pPVar1->model != (PlayerDataModel_o *)0x0) {
          (pPVar1->model->fields).isTravelFriend = false;
          pPVar25 = pPVar1->model;
          if (pPVar25 != (PlayerDataModel_o *)0x0) {
            iVar22 = (pPVar25->fields).evilValue;
            if (0 < iVar22) {
              (pPVar25->fields).evilValue = iVar22 + -1;
            }
            pRVar18 = RiverRubbish_TypeInfo->static_fields->SP;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar19 = UnityEngine_Object__op_Inequality(pRVar18,0,0);
            if (cVar19 != '\0') {
              pRVar18 = RiverRubbish_TypeInfo->static_fields->SP;
              if (pRVar18 == (RiverRubbish_o *)0x0) goto LAB_18037b9d6;
              RiverRubbish__RefrshShow(pRVar18,(MethodInfo *)0x0);
            }
            return;
          }
        }
      }
    }
    else {
      iVar22 = 0;
      while (pSVar16 = (pPVar25->fields).addnpcshipNumDic,
            pSVar16 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        if ((pSVar16->fields).count - (pSVar16->fields).freeCount <= iVar22) goto LAB_18037b8cc;
        if (pPVar25 == (PlayerDataModel_o *)0x0) break;
        uVar23 = System_Linq_Enumerable__ElementAt<KeyValuePair<int,_int>>
                           ((pPVar25->fields).addnpcshipNumDic,iVar22,
                            Method_System_Linq_Enumerable_ElementAt<KeyValuePair<int,_int>>__);
        if ((pPVar1->model == (PlayerDataModel_o *)0x0) ||
           (pSVar16 = (pPVar1->model->fields).addnpcshipNumDic,
           pSVar16 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) break;
        puVar17 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                     0xc0) + 0x90);
        (*(code *)*puVar17)(pSVar16,uVar23,0,1,puVar17);
        iVar22 = iVar22 + 1;
        pPVar25 = pPVar1->model;
        if (pPVar25 == (PlayerDataModel_o *)0x0) break;
      }
    }
  }
  goto LAB_18037b9d6;
  while( true ) {
    if (pSVar33 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) break;
    if ((uint)(pSVar33->fields)._size <= uVar35) goto LAB_18037b9dc;
    lVar11 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar36 + -0x20);
    if (lVar11 == 0) break;
    if (*(char *)(lVar11 + 0x28) == '\0') {
      *(undefined1 *)(lVar11 + 0x28) = 1;
    }
    uVar35 = uVar35 + 1;
    lVar36 = lVar36 + 8;
    pSVar33 = (pLVar13->fields).laundaryClothComs;
    if (pSVar33 == (System_Collections_Generic_List_LaundaryInfo__o *)0x0) break;
LAB_18037abf0:
    if ((pSVar33->fields)._size <= (int)uVar35) {
      pPVar25 = pPVar1->model;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
         || (iVar20 = FrameWork_PlayerManager__get_mentalityLevel(pFVar6,(MethodInfo *)0x0),
            pPVar25 == (PlayerDataModel_o *)0x0)) break;
      (pPVar25->fields).loveChatXinZhi = iVar20;
      if (pPVar1->model == (PlayerDataModel_o *)0x0) break;
      (pPVar1->model->fields).IsXiYangHong = false;
      if (pPVar1->model == (PlayerDataModel_o *)0x0) break;
      (pPVar1->model->fields).IsLanQiu = false;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) break;
      iVar22 = (pPVar7->fields)._morality + -3;
      (pPVar7->fields)._morality = iVar22;
      if (iVar22 < 0x65) {
        if (iVar22 < 0) {
          (pPVar7->fields)._morality = 0;
        }
      }
      else {
        (pPVar7->fields)._morality = 100;
      }
      pPVar25 = pPVar1->model;
      if (pPVar25 == (PlayerDataModel_o *)0x0) break;
      iVar22 = (pPVar25->fields).chenweihuaphoneCD;
      if (0 < iVar22) {
        (pPVar25->fields).chenweihuaphoneCD = iVar22 - day;
        pPVar25 = pPVar1->model;
        if (pPVar25 == (PlayerDataModel_o *)0x0) break;
        if ((pPVar25->fields).chenweihuaphoneCD < 0) {
          (pPVar25->fields).chenweihuaphoneCD = 0;
        }
      }
      pPVar25 = pPVar1->model;
      if ((pPVar25 != (PlayerDataModel_o *)0x0) &&
         (pSVar14 = (pPVar25->fields).RandomPhoneFriendList,
         pSVar14 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) {
        if ((pSVar14->fields)._size < 1) goto LAB_18037adf5;
        uVar35 = 0;
        goto LAB_18037ad70;
      }
      break;
    }
  }
LAB_18037b9d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UpdateToolsList @ 18037baa0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateToolsList(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_ToolSaveData__o *pSVar3;
  longlong lVar4;
  FrameWork_ToolSaveData_array *pFVar5;
  FrameWork_ToolSaveData_o *pFVar6;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar7;
  int32_t *piVar8;
  PlayerDataModel_o *pPVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dbf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dbf = '\x01';
  }
  pPVar9 = (__this->fields).model;
  if ((pPVar9 == (PlayerDataModel_o *)0x0) ||
     (pSVar3 = (pPVar9->fields).holdToolList,
     pSVar3 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
LAB_18037bcf7:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pSVar3->fields)._size;
  if (0 < iVar1) {
    iVar11 = 0;
    uVar10 = iVar1 - 1;
    if (-1 < (int)uVar10) {
      lVar12 = (longlong)(int)uVar10 * 8 + 0x20;
      do {
        if ((pPVar9 == (PlayerDataModel_o *)0x0) ||
           (pSVar3 = (pPVar9->fields).holdToolList,
           pSVar3 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_18037bcf7;
        if ((uint)(pSVar3->fields)._size <= uVar10) goto LAB_18037bcef;
        lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar4 == 0) goto LAB_18037bcf7;
        iVar1 = *(int *)(lVar4 + 0x10);
        if ((iVar1 - 0x2329U < 0x16) && (iVar1 != 0x2336)) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar3,uVar10,Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
          iVar11 = iVar11 + 1;
          pPVar9 = (__this->fields).model;
        }
        lVar12 = lVar12 + -8;
        uVar10 = uVar10 - 1;
      } while (-1 < (int)uVar10);
      if (0 < iVar11) {
        if (pPVar9 != (PlayerDataModel_o *)0x0) {
          pSVar3 = (pPVar9->fields).holdToolList;
          lVar12 = 0x20;
          uVar10 = 0;
          if (pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
            for (; uVar2 = (pSVar3->fields)._size, (int)uVar10 < (int)uVar2; uVar10 = uVar10 + 1) {
              if (pSVar3 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)
              goto LAB_18037bcf7;
              if (uVar2 <= uVar10) goto LAB_18037bcef;
              pFVar5 = (pSVar3->fields)._items;
              lVar4 = *(longlong *)((longlong)pFVar5->m_Items + lVar12 + -0x20);
              if (lVar4 == 0) goto LAB_18037bcf7;
              if (*(int *)(lVar4 + 0x10) == 0x2336) {
                pFVar6 = pFVar5->m_Items[(int)uVar10];
                if (pFVar6 != (FrameWork_ToolSaveData_o *)0x0) {
                  (pFVar6->fields).Durability = 100.0;
                  pPVar9 = (__this->fields).model;
                  if ((pPVar9 != (PlayerDataModel_o *)0x0) &&
                     (pSVar3 = (pPVar9->fields).holdToolList,
                     pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
                    if ((uint)(pSVar3->fields)._size <= uVar10) {
LAB_18037bcef:
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    pFVar6 = ((pSVar3->fields)._items)->m_Items[(int)uVar10];
                    if (pFVar6 != (FrameWork_ToolSaveData_o *)0x0) {
                      piVar8 = &(pFVar6->fields).num;
                      *piVar8 = *piVar8 + iVar11;
                      return;
                    }
                  }
                }
                goto LAB_18037bcf7;
              }
              lVar12 = lVar12 + 8;
            }
            if ((pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) &&
               (pSVar7 = (pPVar9->fields).SmallFoodInfoList,
               pSVar7 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) {
              if (0x13 < (int)(uVar2 + (pSVar7->fields)._size)) {
                return;
              }
              lVar12 = FUN_18011e230(FrameWork_ToolSaveData_TypeInfo);
              *(undefined4 *)(lVar12 + 0x10) = 0x2336;
              *(undefined4 *)(lVar12 + 0x14) = 0x42c80000;
              *(int *)(lVar12 + 0x18) = iVar11;
              pPVar9 = (__this->fields).model;
              if ((pPVar9 != (PlayerDataModel_o *)0x0) &&
                 (pSVar3 = (pPVar9->fields).holdToolList,
                 pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar3,lVar12,Method_System_Collections_Generic_List<ToolSaveData>_Add__)
                ;
                return;
              }
            }
          }
        }
        goto LAB_18037bcf7;
      }
    }
  }
  return;
}


// ==== PlayerDataSystem$$UpdateTempRecord @ 18037bd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateTempRecord(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  
  pPVar1 = (__this->fields).model;
  if (pPVar1 != (PlayerDataModel_o *)0x0) {
    (pPVar1->fields).DayAddMoney = 0.0;
    pPVar1 = (__this->fields).model;
    if (pPVar1 != (PlayerDataModel_o *)0x0) {
      (pPVar1->fields).DaySkillNum = 0;
      pPVar1 = (__this->fields).model;
      if (pPVar1 != (PlayerDataModel_o *)0x0) {
        (pPVar1->fields).DayHighestWorkLevel = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UpdateSomeFlag @ 18037bd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateSomeFlag(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_PlayerManager_o *pFVar5;
  BuffSystem_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar6;
  EmotionSystem_o *pEVar7;
  int iVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d94 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18037c046;
  if ((pFVar3->fields).StroyID - 4U < 2) {
    pPVar4 = (__this->fields).model;
    if (pPVar4 == (PlayerDataModel_o *)0x0) goto LAB_18037c046;
    piVar1 = &(pPVar4->fields).lonelyDebuffDays;
    *piVar1 = *piVar1 + 1;
    pPVar4 = (__this->fields).model;
    if (pPVar4 == (PlayerDataModel_o *)0x0) goto LAB_18037c046;
    iVar2 = (pPVar4->fields).lonelyDebuffDays;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar9;
    }
    iVar8 = (*DAT_1826cef00)(0,100);
    if (iVar8 <= iVar2 * 0x1e + -0x1e) {
      pPVar4 = (__this->fields).model;
      if (pPVar4 == (PlayerDataModel_o *)0x0) goto LAB_18037c046;
      (pPVar4->fields).lonelyDebuffDays = 0;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar5->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
      goto LAB_18037c046;
      BuffSystem__AddNewDebuff(__this_00,0x2b,true,(MethodInfo *)0x0);
    }
  }
  pPVar4 = (__this->fields).model;
  if ((pPVar4 != (PlayerDataModel_o *)0x0) &&
     (pSVar6 = (pPVar4->fields).alreadyChatRandomFriendList,
     pSVar6 != (System_Collections_Generic_List_int__o *)0x0)) {
    iVar2 = (pSVar6->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar2,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar4 = (__this->fields).model;
    if (pPVar4 != (PlayerDataModel_o *)0x0) {
      (pPVar4->fields).isAddTihuonpcShip = false;
      pPVar4 = (__this->fields).model;
      if (pPVar4 != (PlayerDataModel_o *)0x0) {
        (pPVar4->fields).isAddBuyFlowersShip = false;
        pPVar4 = (__this->fields).model;
        if (pPVar4 != (PlayerDataModel_o *)0x0) {
          (pPVar4->fields).isAssessment = false;
          pPVar4 = (__this->fields).model;
          if (pPVar4 != (PlayerDataModel_o *)0x0) {
            (pPVar4->fields).isAddGarbageShip = false;
            pPVar4 = (__this->fields).model;
            if (pPVar4 != (PlayerDataModel_o *)0x0) {
              (pPVar4->fields).StateAloudIndex = -1;
              pPVar4 = (__this->fields).model;
              if (pPVar4 != (PlayerDataModel_o *)0x0) {
                (pPVar4->fields).isBodyBuild = false;
                pPVar4 = (__this->fields).model;
                if (pPVar4 != (PlayerDataModel_o *)0x0) {
                  (pPVar4->fields).isStudy = false;
                  pPVar4 = (__this->fields).model;
                  if (pPVar4 != (PlayerDataModel_o *)0x0) {
                    (pPVar4->fields).isVolunteer = false;
                    pPVar4 = (__this->fields).model;
                    if (pPVar4 != (PlayerDataModel_o *)0x0) {
                      (pPVar4->fields).isisAssessmentMode = false;
                      pPVar4 = (__this->fields).model;
                      if (pPVar4 != (PlayerDataModel_o *)0x0) {
                        (pPVar4->fields).isintermediary = false;
                        pPVar4 = (__this->fields).model;
                        if (pPVar4 != (PlayerDataModel_o *)0x0) {
                          (pPVar4->fields).isPhoneWork = false;
                          pPVar4 = (__this->fields).model;
                          if (pPVar4 != (PlayerDataModel_o *)0x0) {
                            (pPVar4->fields).accumulateTime = 0;
                            pPVar4 = (__this->fields).model;
                            if (pPVar4 != (PlayerDataModel_o *)0x0) {
                              (pPVar4->fields).isphonenightwork = false;
                              pPVar4 = (__this->fields).model;
                              if (pPVar4 != (PlayerDataModel_o *)0x0) {
                                (pPVar4->fields).isphoneorder = false;
                                pPVar4 = (__this->fields).model;
                                if (pPVar4 != (PlayerDataModel_o *)0x0) {
                                  (pPVar4->fields).isBatheOneDay = false;
                                  pPVar4 = (__this->fields).model;
                                  if (pPVar4 != (PlayerDataModel_o *)0x0) {
                                    (pPVar4->fields).Noumbrellafortheday = false;
                                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                       (pFVar5 = (pFVar3->fields).m_PlayerManager,
                                       pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                                      pEVar7 = (pFVar5->fields).emotionSystem;
                                      if ((pEVar7 != (EmotionSystem_o *)0x0) &&
                                         ((pEVar7->fields).everyFunNumDic !=
                                          (System_Collections_Generic_Dictionary_int__int__o *)0x0))
                                      {
                                        FUN_18000aa80();
                                      }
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
LAB_18037c046:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UpdateEndurance @ 18037c050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateEndurance(PlayerDataSystem_o *__this,MethodInfo *method)

{
  byte bVar1;
  PlayerDataModel_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ddf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ddf = '\x01';
  }
  if ((__this->fields).isinit == false) {
    return;
  }
  pPVar2 = (__this->fields).model;
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(OptionValue_TypeInfo);
  }
  bVar1 = OptionValue_TypeInfo->static_fields->baseStamina;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (iVar8 = FrameWork_PlayerManager__get_agilityLevel(pFVar4,(MethodInfo *)0x0),
     pPVar2 != (PlayerDataModel_o *)0x0)) {
    (pPVar2->fields).maxendurance =
         (float)iVar8 * OptionValue_TypeInfo->static_fields->agiStaFactor + (float)bVar1;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0 &&
        (pSVar6 = (pPVar5->fields).unlabellist,
        pSVar6 != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar7 = FUN_180002540(pSVar6,0x3f8);
      if (cVar7 != '\0') {
        pPVar2 = (__this->fields).model;
        if (pPVar2 == (PlayerDataModel_o *)0x0) goto LAB_18037c1d6;
        (pPVar2->fields).maxendurance = (pPVar2->fields).maxendurance * DAT_182365fc8;
      }
      return;
    }
  }
LAB_18037c1d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UpdateThinkAloud @ 18037c1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateThinkAloud(PlayerDataSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  char cVar3;
  System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  ThinkAloudConfig_o *pTStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2dc8 == '\0') {
    local_60 = (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392f4 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (local_38 = (pFVar2->fields).ThinkAloudDic,
     local_38 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_40 = 2;
  uStack_58 = (ulonglong)(uint)(local_38->fields).version;
  uStack_30 = uStack_58;
  local_28 = 0;
  pTStack_20 = (ThinkAloudConfig_o *)0x0;
  local_18 = 2;
  local_60 = local_38;
  while( true ) {
    cVar3 = FUN_180c828a0(&local_38);
    if (cVar3 == '\0') {
      return;
    }
    if (pTStack_20 == (ThinkAloudConfig_o *)0x0) break;
    ThinkAloudConfig__Init(pTStack_20,(MethodInfo *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddUnlockId @ 18037c320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__AddUnlockId(PlayerDataSystem_o *__this,int32_t id,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  PlayerConf_o *pPVar5;
  FrameWork_TaskManager_o *__this_01;
  char cVar6;
  
  if (DAT_1826c2dd2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3912c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd2 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).unlockabilityList,
     pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
    cVar6 = FUN_180002540(pSVar2,id);
    if (cVar6 != '\0') {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
      PlayerDataSystem__SetAchivemntTargetAddValue(__this_00,9,DAT_182365f50,(MethodInfo *)0x0);
      pPVar1 = (__this->fields).model;
      if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
         (pSVar2 = (pPVar1->fields).unlockabilityList,
         pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
        FUN_180003cf0(pSVar2,id);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
             && (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)))) &&
           (pSVar2 = (pPVar5->fields).unlabellist,
           pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
          cVar6 = FUN_180002540(pSVar2,0xbc0);
          if ((cVar6 != '\0') && ((id - 0x13U < 2 || (id == 0x15)))) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (__this_01 = (pFVar3->fields).m_TaskManager,
               __this_01 == (FrameWork_TaskManager_o *)0x0)) goto LAB_18037c4b5;
            FrameWork_TaskManager__RemoveSignalToList(__this_01,STR______26f5a50,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_18037c4b5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$isHoldId @ 18037c4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__isHoldId(PlayerDataSystem_o *__this,int32_t id,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dea = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
     (pSVar2 = (pPVar1->fields).unlockabilityList,
     pSVar2 == (System_Collections_Generic_List_int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar2,id);
  return cVar3 != '\0';
}


// ==== PlayerDataSystem$$GetExpressSlider @ 18037c560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerDataSystem__GetExpressSlider
                (PlayerDataSystem_o *__this,int32_t express,int32_t level,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  
  if (DAT_1826c2d89 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39194 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d89 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,level,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      iVar4 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,level + 1,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        iVar5 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,level,(MethodInfo *)0x0);
        return (float)(express - iVar3) / ((float)iVar4 - (float)iVar5);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetPlayerNPCInfo @ 18037c6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NPCFriendShip_o *
PlayerDataSystem__GetPlayerNPCInfo(PlayerDataSystem_o *__this,int32_t npcid,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar3;
  NPCFriendShip_array *pNVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c2d74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d74 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
     (pSVar3 = (pPVar2->fields).nPCFriendShips,
     pSVar3 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) {
    uVar1 = (pSVar3->fields)._size;
    lVar6 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        return (NPCFriendShip_o *)0x0;
      }
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pNVar4 = (pSVar3->fields)._items;
      lVar5 = *(longlong *)((longlong)pNVar4->m_Items + lVar6 + -0x20);
      if (lVar5 == 0) break;
      if (*(int *)(lVar5 + 0x10) == npcid) {
        return pNVar4->m_Items[(int)uVar7];
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$LoadCallPhoneConf @ 18037c7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__LoadCallPhoneConf(PlayerDataSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  PlayerDataModel_o *pPVar2;
  undefined8 uVar3;
  CallPhoneConf_o *pCVar4;
  int local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d96 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    local_res18[0] = (pFVar1->fields).StroyID;
    pPVar2 = (__this->fields).model;
    if (local_res18[0] == 5) {
      local_res18[0] = 4;
    }
    uVar3 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar3 = System_String__Concat(STR_assetdata_PhoneConf_PhoneStory_26f4ef0,uVar3,0);
    pCVar4 = (CallPhoneConf_o *)
             UnityEngine_Resources__Load<object>
                       (uVar3,Method_UnityEngine_Resources_Load<CallPhoneConf>__);
    if (pPVar2 != (PlayerDataModel_o *)0x0) {
      (pPVar2->fields).phonestoryconf = pCVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$CheckCallPhoneConf @ 18037c880

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PhoneConf_o *
PlayerDataSystem__CheckCallPhoneConf
          (PlayerDataSystem_o *__this,int32_t days,uint8_t state,bool repeat,MethodInfo *method)

{
  float *pfVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  PlayerDataModel_o *pPVar4;
  CallPhoneConf_o *pCVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PhoneConf_o *pPVar7;
  System_String_o *pSVar8;
  FrameWork_TaskManager_o *pFVar9;
  System_Collections_Generic_List_string__o *pSVar10;
  System_Collections_Generic_List_PhoneSelect__o *pSVar11;
  NPCConf_o *pNVar12;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar13;
  longlong lVar14;
  System_Collections_Generic_List_BirthConInfo__o *births;
  int *piVar15;
  char cVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  NPCFriendShip_o *pNVar20;
  TimeAsyncUtil_o *__this_00;
  uint uVar21;
  PhoneConf_o *pPVar22;
  longlong lVar23;
  int iVar24;
  float fVar25;
  int local_108 [8];
  undefined1 local_e8;
  int local_e4;
  PhoneConf_o *local_e0;
  uint local_d8;
  longlong local_d0;
  System_Collections_Generic_List_PhoneSelect__o *local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  PlayerConf_o *local_b0;
  undefined8 local_a8;
  System_Collections_Generic_List_PhoneConf__o *local_a0;
  System_Collections_Generic_List_PhoneConf__o *local_98;
  PhoneConf_o *local_90;
  undefined1 *local_88;
  NPCConf_o **local_80;
  int32_t *local_78;
  System_Collections_Generic_List_PhoneSelect__o *local_70;
  longlong lStack_68;
  longlong local_60;
  
  if (DAT_1826c2df1 == '\0') {
    local_c8 = (System_Collections_Generic_List_PhoneSelect__o *)0x0;
    lStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3914c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df1 = '\x01';
  }
  local_88 = (undefined1 *)local_108;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  piVar15 = local_108;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar3->fields).testVersion == 2) {
      return (PhoneConf_o *)0x0;
    }
    pPVar4 = (__this->fields).model;
    piVar15 = local_108;
    if (pPVar4 != (PlayerDataModel_o *)0x0) {
      pCVar5 = (pPVar4->fields).phonestoryconf;
      piVar15 = local_108;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         (piVar15 = local_108, (UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
        piVar15 = (int *)local_88;
      }
      local_88 = (undefined1 *)piVar15;
      cVar16 = UnityEngine_Object__op_Equality(pCVar5,0,0);
      if (cVar16 != '\0') {
        return (PhoneConf_o *)0x0;
      }
      pPVar4 = (__this->fields).model;
      piVar15 = (int *)local_88;
      if (((pPVar4 != (PlayerDataModel_o *)0x0) &&
          (pCVar5 = (pPVar4->fields).phonestoryconf, pCVar5 != (CallPhoneConf_o *)0x0)) &&
         (local_a0 = (pCVar5->fields).PhoneConfList,
         local_a0 != (System_Collections_Generic_List_PhoneConf__o *)0x0)) {
        local_78 = &(local_a0->fields)._size;
        if (*local_78 < 1) {
          return (PhoneConf_o *)0x0;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar3->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
        {
          local_b0 = (pFVar6->fields).PlayerConf;
          pPVar22 = (PhoneConf_o *)0x0;
          local_e0 = (PhoneConf_o *)0x0;
          local_a8 = 0;
          local_d0 = 0;
          iVar24 = -1;
          local_e4 = -1;
          local_98 = local_a0;
          for (local_d8 = 0; (int)local_d8 < *local_78; local_d8 = local_d8 + 1) {
            if ((uint)*local_78 <= local_d8) {
LAB_18037cfae:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pPVar7 = ((local_a0->fields)._items)->m_Items[(int)local_d8];
            local_90 = pPVar7;
            piVar15 = (int *)local_88;
            if (pPVar7 == (PhoneConf_o *)0x0) goto LAB_18037cf71;
            pSVar8 = (pPVar7->fields).AcceptTask;
            if ((pSVar8 == (System_String_o *)0x0) || ((pSVar8->fields).m_stringLength == 0)) {
              if ((!repeat) && ((pPVar7->fields).Days == days)) goto LAB_18037cacf;
            }
            else {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar9 = (pFVar3->fields).m_TaskManager, pFVar9 == (FrameWork_TaskManager_o *)0x0
                  )) || (pSVar10 = (pFVar9->fields).holdtasklist,
                        pSVar10 == (System_Collections_Generic_List_string__o *)0x0))
              goto LAB_18037cf71;
              cVar16 = System_Collections_Generic_List<Node>__Contains
                                 (pSVar10,pSVar8,
                                  Method_System_Collections_Generic_List<string>_Contains__);
              if (cVar16 != '\0') {
LAB_18037cacf:
                if ((((pPVar7->fields).moring == false) || (state == 0)) &&
                   (((pPVar7->fields).night == false || (state != 0)))) {
                  pSVar11 = (pPVar7->fields).selectsconditionlist;
                  bVar17 = true;
                  local_e8 = 1;
                  local_80 = &(pPVar7->fields).npcConfig;
                  pNVar12 = *local_80;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar16 = UnityEngine_Object__op_Equality(pNVar12,0,0);
                  pPVar22 = local_e0;
                  if (cVar16 == '\0') {
                    piVar15 = (int *)local_88;
                    if (pSVar11 == (System_Collections_Generic_List_PhoneSelect__o *)0x0)
                    goto LAB_18037cf71;
                    lStack_c0 = (ulonglong)(uint)(pSVar11->fields)._version << 0x20;
                    local_b8 = 0;
                    lStack_68 = lStack_c0;
                    local_60 = 0;
                    local_c8 = pSVar11;
                    local_70 = pSVar11;
LAB_18037cb70:
                    do {
                      do {
                        cVar16 = FUN_180c27ae0(&local_70);
                        if (cVar16 == '\0') {
                          local_e4 = iVar24 + 1;
                          local_108[(longlong)iVar24 + 1] = 0x221;
                          goto LAB_18037ce1e;
                        }
                        if (local_60 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        iVar18 = *(int *)(local_60 + 0x10);
                        if (iVar18 == 0) {
                          pSVar8 = *(System_String_o **)(local_60 + 0x18);
                          if (pSVar8 == (System_String_o *)0x0) goto LAB_18037cb70;
                          if ((pSVar8->fields).m_stringLength != 0) {
                            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            fVar25 = Tools__GetFloatByString(pSVar8,(MethodInfo *)0x0);
                            if (local_b0 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            pfVar1 = &(local_b0->fields)._money;
                            if (*pfVar1 <= fVar25 && fVar25 != *pfVar1) {
                              bVar17 = false;
                              local_e8 = 0;
                              local_e4 = iVar24 + 1;
                              local_108[(longlong)iVar24 + 1] = 0x221;
                              goto LAB_18037ce1e;
                            }
                            goto LAB_18037cb70;
                          }
                        }
                        if (iVar18 != 1) {
LAB_18037ccc8:
                          if (iVar18 == 2) {
                            lVar23 = *(longlong *)(local_60 + 0x18);
                            if (lVar23 == 0) goto LAB_18037cb70;
                            if (*(int *)(lVar23 + 0x10) != 0) {
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              pFVar9 = (pFVar3->fields).m_TaskManager;
                              if (pFVar9 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              pSVar10 = (pFVar9->fields).holdtasklist;
                              if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              cVar16 = System_Collections_Generic_List<Node>__Contains
                                                 (pSVar10,lVar23,
                                                  Method_System_Collections_Generic_List<string>_Contains__
                                                 );
                              if (cVar16 == '\0') {
                                bVar17 = false;
                                local_e8 = 0;
                                local_e4 = iVar24 + 1;
                                local_108[(longlong)iVar24 + 1] = 0x221;
                                goto LAB_18037ce1e;
                              }
                              goto LAB_18037cb70;
                            }
                          }
                          if (((iVar18 == 3) &&
                              (lVar23 = *(longlong *)(local_60 + 0x18), lVar23 != 0)) &&
                             (*(int *)(lVar23 + 0x10) != 0)) {
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            pFVar9 = (pFVar3->fields).m_TaskManager;
                            if (pFVar9 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            pSVar10 = (pFVar9->fields).completetasklist;
                            if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            cVar16 = System_Collections_Generic_List<Node>__Contains
                                               (pSVar10,lVar23,
                                                Method_System_Collections_Generic_List<string>_Contains__
                                               );
                            if (cVar16 == '\0') {
                              bVar17 = false;
                              local_e8 = 0;
                              local_e4 = iVar24 + 1;
                              local_108[(longlong)iVar24 + 1] = 0x221;
                              goto LAB_18037ce1e;
                            }
                          }
                          goto LAB_18037cb70;
                        }
                        lVar23 = *(longlong *)(local_60 + 0x18);
                      } while (lVar23 == 0);
                      if (*(int *)(lVar23 + 0x10) == 0) goto LAB_18037ccc8;
                      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      iVar18 = System_Number__ParseInt32(lVar23);
                      if (pNVar12 == (NPCConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if ((pNVar12->fields).NPCid == 0) {
                        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Log_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        Log__Error(STR_NPCConfig________NPCID______26f5968,(MethodInfo *)0x0);
                      }
                      pNVar20 = PlayerDataSystem__GetNPCShipInfo
                                          (__this,(pNVar12->fields).NPCid,(MethodInfo *)0x0);
                      iVar19 = 0;
                      if (pNVar20 != (NPCFriendShip_o *)0x0) {
                        iVar19 = (pNVar20->fields).friendship;
                      }
                    } while (iVar18 <= iVar19);
                    bVar17 = false;
                    local_e8 = 0;
                    local_e4 = iVar24 + 1;
                    local_108[(longlong)iVar24 + 1] = 0x221;
LAB_18037ce1e:
                    iVar18 = iVar24 + 1;
                    if (local_d0 != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(local_d0,0);
                    }
                    if (((iVar18 != -1) && (local_108[iVar18] == 0x221)) && (-1 < iVar18)) {
                      iVar18 = iVar24;
                      local_e4 = iVar24;
                    }
                    pPVar22 = local_e0;
                    iVar24 = iVar18;
                    if (bVar17) {
                      piVar15 = (int *)local_88;
                      if (*local_80 == (NPCConf_o *)0x0) goto LAB_18037cf71;
                      pSVar13 = ((*local_80)->fields).pCDialogInfos;
                      lVar23 = 0x20;
                      uVar21 = 0;
                      if (pSVar13 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)
                      goto LAB_18037cf71;
                      for (; uVar2 = (pSVar13->fields)._size, (int)uVar21 < (int)uVar2;
                          uVar21 = uVar21 + 1) {
                        if (uVar2 <= uVar21) goto LAB_18037cfae;
                        lVar14 = *(longlong *)
                                  ((longlong)((pSVar13->fields)._items)->m_Items + lVar23 + -0x20);
                        piVar15 = (int *)local_88;
                        if (lVar14 == 0) goto LAB_18037cf71;
                        if (*(int *)(lVar14 + 0x18) == 0) {
                          return pPVar7;
                        }
                        if (*(int *)(lVar14 + 0x18) == 1) {
                          births = *(System_Collections_Generic_List_BirthConInfo__o **)
                                    (lVar14 + 0x20);
                          if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          bVar17 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0)
                          ;
                          if (bVar17) {
                            return pPVar7;
                          }
                        }
                        lVar23 = lVar23 + 8;
                      }
                      local_e0 = (PhoneConf_o *)0x0;
                      local_a8 = 0;
                      pPVar22 = local_e0;
                    }
                  }
                }
              }
            }
          }
          if (pPVar22 == (PhoneConf_o *)0x0) {
            if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
            piVar15 = (int *)local_88;
            if (__this_00 == (TimeAsyncUtil_o *)0x0) goto LAB_18037cf71;
            TimeAsyncUtil__Notify<Wait_NightSettment>
                      (__this_00,(WaitType_Wait_NightSettment_o)0x0,
                       Method_TimeAsyncUtil_Notify<Wait_NightSettment>__);
          }
          return pPVar22;
        }
      }
    }
  }
LAB_18037cf71:
  local_88 = (undefined1 *)piVar15;
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UpdateShipClothesList @ 18037cfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateShipClothesList(PlayerDataSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar4;
  undefined8 *puVar5;
  longlong lVar6;
  PlayerDataModel_o *pPVar7;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  System_Collections_Generic_Dictionary_int__double__o *setting_00;
  System_Collections_Generic_List_int__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  
  uVar9 = 0;
  if (DAT_1826c2dab == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dab = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).itemChothesConfigList;
    setting = (System_Collections_Generic_Dictionary_int__double__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
    if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
      puVar5 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) + 0xc0
                 );
      (*(code *)*puVar5)(setting,0,0,puVar5);
      setting_00 = (System_Collections_Generic_Dictionary_int__double__o *)
                   FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
      if (setting_00 != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
        puVar5 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) +
                   0xc0);
        (*(code *)*puVar5)(setting_00,0,0,puVar5);
        if (pSVar4 != (System_Collections_Generic_List_ItemChothesConfig__o *)0x0) {
          lVar10 = 0x20;
          for (; uVar1 = (pSVar4->fields)._size, (int)uVar9 < (int)uVar1; uVar9 = uVar9 + 1) {
            if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar6 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar10 + -0x20);
            if (lVar6 == 0) goto LAB_18037d214;
            if (*(int *)(lVar6 + 0x34) != 0) {
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18)
                          + 0xc0) + 0x90);
              (*(code *)*puVar5)(setting,uVar9,(double)*(int *)(lVar6 + 0x34),2,puVar5);
            }
            if (*(int *)(lVar6 + 0x38) != 0) {
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18)
                          + 0xc0) + 0x90);
              (*(code *)*puVar5)(setting_00,uVar9,(double)*(int *)(lVar6 + 0x38),2,puVar5);
            }
            lVar10 = lVar10 + 8;
          }
          pPVar7 = (__this->fields).model;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar8 = Tools__getRandNumList(setting,8,(MethodInfo *)0x0);
          if (pPVar7 != (PlayerDataModel_o *)0x0) {
            (pPVar7->fields).clotheShop1List = pSVar8;
            pPVar7 = (__this->fields).model;
            pSVar8 = Tools__getRandNumList(setting_00,6,(MethodInfo *)0x0);
            if (pPVar7 != (PlayerDataModel_o *)0x0) {
              (pPVar7->fields).clotheShop2List = pSVar8;
              return;
            }
          }
        }
      }
    }
  }
LAB_18037d214:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$InitGarbagePlaceInfo @ 18037d220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__InitGarbagePlaceInfo(PlayerDataSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *pSVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_PlayerManager_o *__this_00;
  char cVar5;
  int32_t iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c2db5 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3920c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar3 = (pFVar2->fields).GarbageOutputDic;
    if ((pSVar3 == (System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *)0x0) ||
       ((pSVar3->fields).count - (pSVar3->fields).freeCount < 1)) {
      return;
    }
    pPVar4 = (__this->fields).model;
    __this_00 = (pFVar1->fields).m_PlayerManager;
    if ((__this_00 != (FrameWork_PlayerManager_o *)0x0) &&
       (iVar6 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0),
       pPVar4 != (PlayerDataModel_o *)0x0)) {
      (pPVar4->fields).maxTaojiaNum = iVar6 / 2 + 1;
      pPVar4 = (__this->fields).model;
      if (pPVar4 != (PlayerDataModel_o *)0x0) {
        (pPVar4->fields).curTaojiaNum = (pPVar4->fields).maxTaojiaNum;
        pPVar4 = (__this->fields).model;
        if ((pPVar4 != (PlayerDataModel_o *)0x0) &&
           (local_58 = (pPVar4->fields).GarbagePlaceInfoDic,
           local_58 != (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0)) {
          local_60 = 2;
          uStack_78 = (ulonglong)(uint)(local_58->fields).version;
          uStack_50 = uStack_78;
          local_48 = 0;
          lStack_40 = 0;
          local_38 = 2;
          local_80 = local_58;
          do {
            cVar5 = FUN_180c828a0(&local_58,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_GarbagePlaceInfo>_MoveNext__
                                 );
            if (cVar5 == '\0') {
              return;
            }
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar2 = (pFVar1->fields).m_DataManager;
            if (pFVar2 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar3 = (pFVar2->fields).GarbageOutputDic;
            if (pSVar3 == (System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *)0x0)
            {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar3,local_48 & 0xffffffff,
                                Method_System_Collections_Generic_Dictionary<int,_GarbageOutputConfig>_get_Item__
                               );
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar13 = *(longlong *)(lVar10 + 0x48);
            lVar11 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar11 + 0x18) == 0) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            *(undefined2 *)(lVar11 + 0x20) = 0x23;
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar11 = System_String__SplitInternal(lVar13,lVar11,0x7fffffff,0,0);
            lVar13 = *(longlong *)(lVar10 + 0x20);
            if ((lVar13 == 0) || (*(int *)(lVar13 + 0x10) == 0)) {
              lVar13 = lStack_40;
            }
            else {
              lVar12 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar12 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              *(undefined2 *)(lVar12 + 0x20) = 0x23;
              lVar13 = System_String__SplitInternal(lVar13,lVar12,0x7fffffff,0,0);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar13 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar13 + 0x20);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar7 = System_Number__ParseInt32(uVar16,7,uVar14);
              if (*(uint *)(lVar13 + 0x18) < 2) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar13 + 0x28);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar8 = System_Number__ParseInt32(uVar16,7,uVar14);
              iVar9 = UnityEngine_Random__RandomRangeInt(uVar7,uVar8,0);
              lVar13 = lStack_40;
              if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(float *)(lStack_40 + 0x10) = *(float *)(lStack_40 + 0x10) + (float)iVar9;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar11 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar11 + 0x20);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar9 = System_Number__ParseInt32(uVar16,7,uVar14);
              if ((float)iVar9 < *(float *)(lVar13 + 0x10)) {
                *(float *)(lVar13 + 0x10) = (float)iVar9;
              }
            }
            lVar12 = *(longlong *)(lVar10 + 0x28);
            if ((lVar12 != 0) && (*(int *)(lVar12 + 0x10) != 0)) {
              lVar15 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar15 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              *(undefined2 *)(lVar15 + 0x20) = 0x23;
              lVar12 = System_String__SplitInternal(lVar12,lVar15,0x7fffffff,0,0);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar12 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar12 + 0x20);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar7 = System_Number__ParseInt32(uVar16,7,uVar14);
              if (*(uint *)(lVar12 + 0x18) < 2) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar12 + 0x28);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar8 = System_Number__ParseInt32(uVar16,7,uVar14);
              iVar9 = UnityEngine_Random__RandomRangeInt(uVar7,uVar8,0);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(float *)(lVar13 + 0x14) = *(float *)(lVar13 + 0x14) + (float)iVar9;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(uint *)(lVar11 + 0x18) < 2) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar11 + 0x28);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar9 = System_Number__ParseInt32(uVar16,7,uVar14);
              if ((float)iVar9 < *(float *)(lVar13 + 0x14)) {
                *(float *)(lVar13 + 0x14) = (float)iVar9;
              }
            }
            lVar12 = *(longlong *)(lVar10 + 0x30);
            if ((lVar12 != 0) && (*(int *)(lVar12 + 0x10) != 0)) {
              lVar15 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar15 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              *(undefined2 *)(lVar15 + 0x20) = 0x23;
              lVar12 = System_String__SplitInternal(lVar12,lVar15,0x7fffffff,0,0);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar12 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar12 + 0x20);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar7 = System_Number__ParseInt32(uVar16,7,uVar14);
              if (*(uint *)(lVar12 + 0x18) < 2) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar12 + 0x28);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar8 = System_Number__ParseInt32(uVar16,7,uVar14);
              iVar9 = UnityEngine_Random__RandomRangeInt(uVar7,uVar8,0);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(float *)(lVar13 + 0x18) = *(float *)(lVar13 + 0x18) + (float)iVar9;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(uint *)(lVar11 + 0x18) < 3) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar11 + 0x30);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar9 = System_Number__ParseInt32(uVar16,7,uVar14);
              if ((float)iVar9 < *(float *)(lVar13 + 0x18)) {
                *(float *)(lVar13 + 0x18) = (float)iVar9;
              }
            }
            lVar12 = *(longlong *)(lVar10 + 0x38);
            if ((lVar12 != 0) && (*(int *)(lVar12 + 0x10) != 0)) {
              lVar15 = FUN_18010dcc0(char___TypeInfo,1);
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar15 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              *(undefined2 *)(lVar15 + 0x20) = 0x23;
              lVar12 = System_String__SplitInternal(lVar12,lVar15,0x7fffffff,0,0);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(int *)(lVar12 + 0x18) == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar12 + 0x20);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar7 = System_Number__ParseInt32(uVar16,7,uVar14);
              if (*(uint *)(lVar12 + 0x18) < 2) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar12 + 0x28);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar9 = System_Number__ParseInt32(uVar16,7,uVar14);
              iVar9 = UnityEngine_Random__RandomRangeInt(uVar7,iVar9 + 1,0);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(float *)(lVar13 + 0x1c) = *(float *)(lVar13 + 0x1c) + (float)iVar9;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (*(uint *)(lVar11 + 0x18) < 4) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              uVar16 = *(undefined8 *)(lVar11 + 0x38);
              uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar9 = System_Number__ParseInt32(uVar16,7,uVar14);
              if ((float)iVar9 < *(float *)(lVar13 + 0x1c)) {
                *(float *)(lVar13 + 0x1c) = (float)iVar9;
              }
            }
            if (*(int *)(lVar10 + 0x40) != 0) {
              iVar9 = UnityEngine_Random__RandomRangeInt(0,100,0);
              if (*(int *)(lVar10 + 0x40) < iVar9) {
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                *(undefined4 *)(lVar13 + 0x20) = 0;
              }
              else {
                if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                *(int *)(lVar13 + 0x20) = *(int *)(lVar13 + 0x20) + 1;
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(uint *)(lVar11 + 0x18) < 5) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                uVar16 = *(undefined8 *)(lVar11 + 0x40);
                uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar9 = System_Number__ParseInt32(uVar16,7,uVar14);
                if (iVar9 < *(int *)(lVar13 + 0x20)) {
                  *(int *)(lVar13 + 0x20) = iVar9;
                }
              }
            }
          } while( true );
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$InitNpcFriendShip @ 18037db70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__InitNpcFriendShip(PlayerDataSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_List_npcBriefConfig__o *pSVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar12;
  System_Object_array *pParam;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  bool bVar19;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar16 = 0;
  if (DAT_1826c2d8a == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39214 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d8a = '\x01';
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0)) {
    pSVar7 = (pFVar6->fields).npcBriefConfigs;
    uVar15 = 0;
    if (pSVar7 != (System_Collections_Generic_List_npcBriefConfig__o *)0x0) {
      lVar17 = 0x20;
      lVar18 = 0x20;
      for (; uVar1 = (pSVar7->fields)._size, (int)uVar15 < (int)uVar1; uVar15 = uVar15 + 1) {
        if (uVar1 <= uVar15) goto LAB_18037de0d;
        lVar12 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar18 + -0x20);
        if (lVar12 == 0) goto LAB_18037de15;
        iVar2 = *(int *)(lVar12 + 0x10);
        uVar3 = *(undefined4 *)(lVar12 + 0x68);
        pPVar8 = (__this->fields).model;
        if ((pPVar8 == (PlayerDataModel_o *)0x0) ||
           (pSVar9 = (pPVar8->fields).nPCFriendShips,
           pSVar9 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) goto LAB_18037de15;
        uVar1 = (pSVar9->fields)._size;
        if (0 < (int)uVar1) {
          lVar14 = 0x20;
          uVar13 = 0;
          bVar19 = uVar1 != 0;
          do {
            if (!bVar19) goto LAB_18037de0d;
            lVar10 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar14 + -0x20);
            if (lVar10 == 0) goto LAB_18037de15;
            if (*(int *)(lVar10 + 0x10) == iVar2) goto LAB_18037dd57;
            uVar13 = uVar13 + 1;
            lVar14 = lVar14 + 8;
            bVar19 = uVar13 < uVar1;
          } while ((int)uVar13 < (int)uVar1);
        }
        uVar11 = *(undefined8 *)(lVar12 + 0x20);
        iVar4 = *(int *)(lVar12 + 0x34);
        lVar12 = FUN_18011e230(NPCFriendShip_TypeInfo);
        *(int *)(lVar12 + 0x10) = iVar2;
        *(undefined4 *)(lVar12 + 0x20) = uVar3;
        *(undefined8 *)(lVar12 + 0x18) = uVar11;
        *(bool *)(lVar12 + 0x2f) = iVar4 == 1;
        *(undefined4 *)(lVar12 + 0x24) = 0;
        if ((uint)(pSVar7->fields)._size <= uVar15) goto LAB_18037de0d;
        lVar14 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar18 + -0x20);
        if (lVar14 == 0) goto LAB_18037de15;
        lVar14 = *(longlong *)(lVar14 + 0xf0);
        if (lVar14 != 0) {
          *(undefined4 *)(lVar12 + 0x28) = *(undefined4 *)(lVar14 + 0x18);
        }
        pPVar8 = (__this->fields).model;
        if ((pPVar8 == (PlayerDataModel_o *)0x0) ||
           (pSVar9 = (pPVar8->fields).nPCFriendShips,
           pSVar9 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) goto LAB_18037de15;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar9,lVar12,Method_System_Collections_Generic_List<NPCFriendShip>_Add__);
LAB_18037dd57:
        lVar18 = lVar18 + 8;
      }
      pPVar8 = (__this->fields).model;
      if ((pPVar8 != (PlayerDataModel_o *)0x0) &&
         (pSVar9 = (pPVar8->fields).nPCFriendShips,
         pSVar9 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) {
        uVar15 = (pSVar9->fields)._size;
        if (0 < (int)uVar15) {
          do {
            if (uVar15 <= uVar16) {
LAB_18037de0d:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar18 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar18 == 0) goto LAB_18037de15;
            if (*(char *)(lVar18 + 0x2c) != '\0') {
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar5->fields).m_MessageManager;
                pParam = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x1397,pParam,(MethodInfo *)0x0);
                  return;
                }
              }
              goto LAB_18037de15;
            }
            uVar16 = uVar16 + 1;
            lVar17 = lVar17 + 8;
          } while ((int)uVar16 < (int)uVar15);
        }
        return;
      }
    }
  }
LAB_18037de15:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$SetNpcStroyProgress @ 18037de20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__SetNpcStroyProgress
               (PlayerDataSystem_o *__this,int32_t npcid,uint8_t changeV,MethodInfo *method)

{
  uint8_t *puVar1;
  uint uVar2;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar4;
  NPCFriendShip_array *pNVar5;
  NPCFriendShip_o *pNVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  npcBriefConfig_o *pnVar8;
  TransitionPanel_o *pTVar9;
  longlong *plVar10;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  uint8_t local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2d5f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d5f = '\x01';
  }
  pPVar3 = (__this->fields).model;
  if (pPVar3 != (PlayerDataModel_o *)0x0) {
    pSVar4 = (pPVar3->fields).nPCFriendShips;
    lVar14 = 0x20;
    uVar15 = 0;
    if (pSVar4 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
      do {
        uVar2 = (pSVar4->fields)._size;
        if ((int)uVar2 <= (int)uVar15) {
          return;
        }
        if (pSVar4 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) break;
        if (uVar2 <= uVar15) {
LAB_18037e159:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pNVar5 = (pSVar4->fields)._items;
        lVar13 = *(longlong *)((longlong)pNVar5->m_Items + lVar14 + -0x20);
        if (lVar13 == 0) break;
        if (*(int *)(lVar13 + 0x10) == npcid) {
          pNVar6 = pNVar5->m_Items[(int)uVar15];
          if (pNVar6 != (NPCFriendShip_o *)0x0) {
            puVar1 = &(pNVar6->fields).progress;
            *puVar1 = *puVar1 + changeV;
            pPVar3 = (__this->fields).model;
            if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
               (pSVar4 = (pPVar3->fields).nPCFriendShips,
               pSVar4 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) {
              if ((uint)(pSVar4->fields)._size <= uVar15) goto LAB_18037e159;
              pNVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar15];
              if (pNVar6 != (NPCFriendShip_o *)0x0) {
                if (5 < (pNVar6->fields).progress) {
                  (pNVar6->fields).progress = 5;
                }
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar7->fields).m_DataManager,
                   __this_00 != (FrameWork_DataManager_o *)0x0)) {
                  pnVar8 = FrameWork_DataManager__GetNpcInfo(__this_00,npcid,(MethodInfo *)0x0);
                  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_01 = (pFVar7->fields).m_UIManager,
                     __this_01 != (FrameWork_UIManager_o *)0x0)) {
                    pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__
                                       );
                    plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if ((pnVar8 != (npcBriefConfig_o *)0x0) &&
                       (pSVar11 = (pnVar8->fields).npcName, pars != (System_Object_array *)0x0)) {
                      if ((pSVar11 != (System_String_o *)0x0) &&
                         (lVar14 = FUN_18011e180(pSVar11,(((pars->obj).klass)->_1).element_class),
                         lVar14 == 0)) {
                        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      if ((int)pars->max_length == 0) {
                        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      pars->m_Items[0] = (Il2CppObject *)pSVar11;
                      if (__this_02 != (LanguageTools_o *)0x0) {
                        pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
                        local_res8[0] = changeV;
                        uVar12 = FUN_18011de60(byte_TypeInfo,local_res8);
                        lVar14 = System_String__Concat(pSVar11,STR____26f47b0,uVar12,0);
                        if (plVar10 != (longlong *)0x0) {
                          if ((lVar14 != 0) &&
                             (lVar13 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar10 + 0x40)),
                             lVar13 == 0)) {
                            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar12,0);
                          }
                          if ((int)plVar10[3] == 0) {
                            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar12,0);
                          }
                          plVar10[4] = lVar14;
                          local_res8[0] = 1;
                          local_res8[1] = 0;
                          local_res8[2] = 0;
                          local_res8[3] = 0;
                          lVar14 = FUN_18011de60(int_TypeInfo,local_res8);
                          if ((lVar14 != 0) &&
                             (lVar13 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar10 + 0x40)),
                             lVar13 == 0)) {
                            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar12,0);
                          }
                          if (*(uint *)(plVar10 + 3) < 2) {
                            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar12,0);
                          }
                          plVar10[5] = lVar14;
                          if (pTVar9 != (TransitionPanel_o *)0x0) {
                            (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
                                      (pTVar9,plVar10,(pTVar9->klass->vtable)._10_ShowPanel.method);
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
          break;
        }
        uVar15 = uVar15 + 1;
        lVar14 = lVar14 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetNPCShipInfo @ 18037e1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NPCFriendShip_o *
PlayerDataSystem__GetNPCShipInfo(PlayerDataSystem_o *__this,int32_t npcid,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar3;
  NPCFriendShip_array *pNVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2df6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df6 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).nPCFriendShips;
    lVar6 = 0x20;
    uVar7 = 0;
    if (pSVar3 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar7) {
          return (NPCFriendShip_o *)0x0;
        }
        if (pSVar3 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) break;
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pNVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pNVar4->m_Items + lVar6 + -0x20);
        if (lVar5 == 0) break;
        if (*(int *)(lVar5 + 0x10) == npcid) {
          return pNVar4->m_Items[(int)uVar7];
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetNPCPersionShip @ 18037e2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetNPCPersionShip
                  (PlayerDataSystem_o *__this,int32_t NPCID,MethodInfo *method)

{
  NPCFriendShip_o *pNVar1;
  
  pNVar1 = PlayerDataSystem__GetNPCShipInfo(__this,NPCID,(MethodInfo *)0x0);
  if (pNVar1 == (NPCFriendShip_o *)0x0) {
    return 0;
  }
  return (pNVar1->fields).friendship;
}


// ==== PlayerDataSystem$$SetNPCPersionShipToValue @ 18037e2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__SetNPCPersionShipToValue
                  (PlayerDataSystem_o *__this,int32_t NPCID,int32_t ship,MethodInfo *method)

{
  System_Collections_Generic_List_NPCFriendShip__o *pSVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  PlayerDataSystem_o *__this_00;
  PlayerDataModel_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  uint uVar8;
  ulonglong uVar9;
  int32_t iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  float value;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2e04 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3929c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e04 = '\x01';
  }
  iVar10 = -1;
  iVar13 = 0;
  iVar11 = 0;
  uVar9 = 0;
  pPVar6 = (__this->fields).model;
  if (pPVar6 != (PlayerDataModel_o *)0x0) {
    lVar12 = 0x20;
    while (pSVar1 = (pPVar6->fields).nPCFriendShips,
          pSVar1 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
      uVar8 = (uint)uVar9;
      if ((pSVar1->fields)._size <= (int)uVar8) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
              pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) {
          value = (float)iVar13;
          FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xfb,value,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              )) && (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
                    pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) {
            FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xfc,value,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
               pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) {
              FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xfd,value,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
                 pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) {
                FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xfe,value,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (__this_00 = (pFVar4->fields).GetPlayerDataSystem,
                   __this_00 != (PlayerDataSystem_o *)0x0)) {
                  PlayerDataSystem__SetAchivemntTargetValue
                            (__this_00,5,(float)iVar11,(MethodInfo *)0x0);
                  return iVar10;
                }
              }
            }
          }
        }
        break;
      }
      if ((pPVar6 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar6->fields).nPCFriendShips,
         pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_18037e6a4;
      uVar9 = *(ulonglong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
      if (uVar9 == 0) break;
      pPVar7 = pPVar6;
      if (*(int *)(uVar9 + 0x10) == NPCID) {
        *(int32_t *)(uVar9 + 0x20) = ship;
        pPVar7 = (__this->fields).model;
        if ((pPVar7 == (PlayerDataModel_o *)0x0) ||
           (pSVar1 = (pPVar7->fields).nPCFriendShips,
           pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_18037e6a4;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar2 == 0) break;
        if (*(int *)(lVar2 + 0x20) < 0) {
          *(undefined4 *)(lVar2 + 0x20) = 0;
        }
        pPVar7 = (__this->fields).model;
        if ((pPVar7 == (PlayerDataModel_o *)0x0) ||
           (pSVar1 = (pPVar7->fields).nPCFriendShips,
           pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_18037e6a4;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar2 == 0) break;
        if (100 < *(int *)(lVar2 + 0x20)) {
          *(undefined4 *)(lVar2 + 0x20) = 100;
        }
        pPVar7 = (__this->fields).model;
        if ((pPVar7 == (PlayerDataModel_o *)0x0) ||
           (pSVar1 = (pPVar7->fields).nPCFriendShips,
           pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_18037e6a4;
        uVar9 = *(ulonglong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (uVar9 == 0) break;
        iVar10 = *(int32_t *)(uVar9 + 0x20);
      }
      pSVar1 = (pPVar7->fields).nPCFriendShips;
      if (pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar8) {
LAB_18037e6a4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0,uVar9,pPVar6);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar2 == 0) break;
      if ((0x3b < *(int *)(lVar2 + 0x20)) && (*(char *)(lVar2 + 0x2d) != '\0')) {
        iVar13 = iVar13 + 1;
      }
      if ((0x4f < *(int *)(lVar2 + 0x20)) && (*(char *)(lVar2 + 0x2d) != '\0')) {
        iVar11 = iVar11 + 1;
      }
      uVar9 = (ulonglong)(uVar8 + 1);
      lVar12 = lVar12 + 8;
      pPVar6 = pPVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$SetNPCPersionShip @ 18037e6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__SetNPCPersionShip
                  (PlayerDataSystem_o *__this,int32_t NPCID,int32_t ship,MethodInfo *method)

{
  System_Collections_Generic_List_NPCFriendShip__o *pSVar1;
  longlong lVar2;
  PlayerDataModel_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_RankLabelManager_o *pFVar6;
  PlayerDataSystem_o *__this_00;
  PlayerDataModel_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  int32_t iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  float value;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2d3b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d3b = '\x01';
  }
  iVar9 = -1;
  iVar13 = 0;
  iVar10 = 0;
  uVar11 = 0;
  pPVar7 = (__this->fields).model;
  if (pPVar7 != (PlayerDataModel_o *)0x0) {
    lVar12 = 0x20;
    while (pSVar1 = (pPVar7->fields).nPCFriendShips,
          pSVar1 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar11) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
           && (pFVar6 = (pFVar5->fields).GetRankLabelSystem,
              pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
          value = (float)iVar13;
          FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xfb,value,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0
              )) && (pFVar6 = (pFVar5->fields).GetRankLabelSystem,
                    pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
            FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xfc,value,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pFVar6 = (pFVar5->fields).GetRankLabelSystem,
               pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
              FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xfd,value,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pFVar6 = (pFVar5->fields).GetRankLabelSystem,
                 pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
                FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xfe,value,(MethodInfo *)0x0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar5 = (pFVar4->fields).m_PlayerManager,
                    pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (__this_00 = (pFVar5->fields).GetPlayerDataSystem,
                   __this_00 != (PlayerDataSystem_o *)0x0)) {
                  PlayerDataSystem__SetAchivemntTargetValue
                            (__this_00,5,(float)iVar10,(MethodInfo *)0x0);
                  return iVar9;
                }
              }
            }
          }
        }
        break;
      }
      if ((pPVar7 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar7->fields).nPCFriendShips,
         pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
      pPVar8 = pPVar7;
      if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_18037ea74;
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x10) == NPCID) {
        *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + ship;
        pPVar3 = (__this->fields).model;
        if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
           (pSVar1 = (pPVar3->fields).nPCFriendShips,
           pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_18037ea74;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar2 == 0) break;
        if (*(int *)(lVar2 + 0x20) < 0) {
          *(undefined4 *)(lVar2 + 0x20) = 0;
        }
        pPVar3 = (__this->fields).model;
        if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
           (pSVar1 = (pPVar3->fields).nPCFriendShips,
           pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_18037ea74;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar2 == 0) break;
        if (100 < *(int *)(lVar2 + 0x20)) {
          *(undefined4 *)(lVar2 + 0x20) = 100;
        }
        pPVar8 = (__this->fields).model;
        if ((pPVar8 == (PlayerDataModel_o *)0x0) ||
           (pSVar1 = (pPVar8->fields).nPCFriendShips,
           pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_18037ea74;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar2 == 0) break;
        iVar9 = *(int32_t *)(lVar2 + 0x20);
      }
      pSVar1 = (pPVar8->fields).nPCFriendShips;
      if (pSVar1 == (System_Collections_Generic_List_NPCFriendShip__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar11) {
LAB_18037ea74:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0,pPVar8,pPVar7);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar2 == 0) break;
      if ((0x3b < *(int *)(lVar2 + 0x20)) && (*(char *)(lVar2 + 0x2d) != '\0')) {
        iVar13 = iVar13 + 1;
      }
      if ((0x4f < *(int *)(lVar2 + 0x20)) && (*(char *)(lVar2 + 0x2d) != '\0')) {
        iVar10 = iVar10 + 1;
      }
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      pPVar7 = pPVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddPhoneNPCID @ 18037ea90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__AddPhoneNPCID(PlayerDataSystem_o *__this,int32_t npcid,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_String_o *pSVar4;
  char cVar5;
  npcBriefConfig_o *pnVar6;
  System_Object_array *objs;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2da2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39108 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2da2 = '\x01';
  }
  if ((__this->fields).isinit == false) {
    PlayerDataSystem__InitData(__this,(MethodInfo *)0x0);
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     ((pPVar1->fields).PhonecontactsList != (System_Collections_Generic_List_int__o *)0x0)) {
    cVar5 = FUN_180002540();
    if (cVar5 != '\0') {
LAB_18037ecd9:
      PlayerDataSystem__CheckPhoneFriendCount(__this,(MethodInfo *)0x0);
      return;
    }
    pPVar1 = (__this->fields).model;
    if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
       (pSVar2 = (pPVar1->fields).PhonecontactsList,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      FUN_180003cf0(pSVar2,npcid);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0))
      {
        pnVar6 = FrameWork_DataManager__GetNpcInfo(__this_00,npcid,(MethodInfo *)0x0);
        if ((((pnVar6 == (npcBriefConfig_o *)0x0) || (npcid == 0x2775)) || (npcid == 0x2905)) ||
           (npcid == 0x2969)) goto LAB_18037ecd9;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          local_res8[0] = 0;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if (objs != (System_Object_array *)0x0) {
            if (pIVar7 != (Il2CppObject *)0x0) {
              lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = pIVar7;
            local_res8[0] = 5;
            pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
            if (pIVar7 != (Il2CppObject *)0x0) {
              lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
            }
            if ((uint)objs->max_length < 2) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[1] = pIVar7;
            pSVar4 = (pnVar6->fields).npcName;
            if (pSVar4 != (System_String_o *)0x0) {
              lVar8 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
            }
            if ((uint)objs->max_length < 3) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[2] = (Il2CppObject *)pSVar4;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowCatchTopUI(__this_01,0x68,true,objs,(MethodInfo *)0x0);
              goto LAB_18037ecd9;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$CheckPhoneFriendCount @ 18037ed70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__CheckPhoneFriendCount(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_RankLabelManager_o *pFVar6;
  float value;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2dfc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3915c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dfc = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if (((((pPVar1 != (PlayerDataModel_o *)0x0) &&
        (pSVar2 = (pPVar1->fields).PhonecontactsList,
        pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) &&
       (pSVar3 = (pPVar1->fields).RandomPhoneFriendList,
       pSVar3 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) &&
      ((pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
       pFVar4 != (FrameWork_GameManager_o *)0x0 &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)))) &&
     (pFVar6 = (pFVar5->fields).GetRankLabelSystem, pFVar6 != (FrameWork_RankLabelManager_o *)0x0))
  {
    value = (float)((pSVar3->fields)._size + (pSVar2->fields)._size);
    FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xe8,value,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pFVar6 = (pFVar5->fields).GetRankLabelSystem, pFVar6 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      FrameWork_RankLabelManager__SetTargetValue(pFVar6,0xe9,value,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$RemovePhoneNPCID @ 18037eea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__RemovePhoneNPCID(PlayerDataSystem_o *__this,int32_t npcid,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39264 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d9d = '\x01';
  }
  if ((__this->fields).isinit == false) {
    PlayerDataSystem__InitData(__this,(MethodInfo *)0x0);
  }
  pPVar2 = (__this->fields).model;
  if ((pPVar2 == (PlayerDataModel_o *)0x0) ||
     (pSVar3 = (pPVar2->fields).PhonecontactsList,
     pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar3->fields)._size;
  uVar5 = uVar1 - 1;
  if (-1 < (int)uVar5) {
    lVar4 = (longlong)(int)uVar5 * 4 + 0x20;
    do {
      if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (*(int *)((longlong)((pSVar3->fields)._items)->m_Items + lVar4 + -0x20) == npcid) {
        FUN_18000a780(pSVar3);
        break;
      }
      lVar4 = lVar4 + -4;
      uVar5 = uVar5 - 1;
    } while (-1 < (int)uVar5);
  }
  PlayerDataSystem__CheckPhoneFriendCount(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerDataSystem$$AddFriend @ 18037ef90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__AddFriend(PlayerDataSystem_o *__this,int32_t _npcid,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FriendInfo_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d64 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d64 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if (pPVar1 != (PlayerDataModel_o *)0x0) {
    if ((pPVar1->fields).curFriend != (FriendInfo_o *)0x0) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR_________________26f4ff0,(MethodInfo *)0x0);
      return false;
    }
    (pPVar1->fields).isDisnectFriend = false;
    pPVar1 = (__this->fields).model;
    pFVar5 = (FriendInfo_o *)FUN_18011e230(FriendInfo_TypeInfo);
    if (pFVar5 != (FriendInfo_o *)0x0) {
      (pFVar5->fields).npcid = _npcid;
      (pFVar5->fields).continusDays = 1;
      if (pPVar1 != (PlayerDataModel_o *)0x0) {
        (pPVar1->fields).curFriend = pFVar5;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pFVar4 = (pFVar3->fields).GetRankLabelSystem,
              pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
          FrameWork_RankLabelManager__SetTargetValue(pFVar4,0xea,DAT_182365f50,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (pFVar4 = (pFVar3->fields).GetRankLabelSystem,
                    pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
            FrameWork_RankLabelManager__SetTargetValue(pFVar4,0xeb,DAT_182365f50,(MethodInfo *)0x0);
            return true;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$isCheckCurFriend @ 18037f130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__isCheckCurFriend(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  FriendInfo_o *__this_00;
  int32_t iVar2;
  
  pPVar1 = (__this->fields).model;
  if (pPVar1 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pPVar1->fields).curFriend;
  if (__this_00 != (FriendInfo_o *)0x0) {
    iVar2 = FriendInfo__GetFriendShip(__this_00,(MethodInfo *)0x0);
    if (iVar2 < 0x50) {
      PlayerDataSystem__DisnectFriend(__this,(MethodInfo *)0x0);
      return true;
    }
  }
  return false;
}


// ==== PlayerDataSystem$$DisnectFriend @ 18037f180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__DisnectFriend(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  FriendInfo_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  PlayerDataSystem_o *__this_00;
  FrameWork_TaskManager_o *__this_01;
  System_Collections_Generic_List_int__o *pSVar6;
  ResTools_o *__this_02;
  HomeSystem_o *pHVar7;
  char cVar8;
  npcBriefConfig_o *pnVar9;
  undefined8 uVar10;
  System_String_o *taskid;
  int32_t local_res8 [2];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c2d62 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39168 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d62 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if (pPVar1 != (PlayerDataModel_o *)0x0) {
    pFVar2 = (pPVar1->fields).curFriend;
    if (pFVar2 == (FriendInfo_o *)0x0) {
      return;
    }
    pnVar9 = FriendInfo__get_config(pFVar2,(MethodInfo *)0x0);
    if (pnVar9 != (npcBriefConfig_o *)0x0) {
      if ((pnVar9->fields).relationship == 1) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
              pFVar5 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_18037f4eb;
        FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xea,0.0,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
              pFVar5 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_18037f4eb;
        FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xeb,0.0,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_18037f4eb;
        __this_00 = (pFVar4->fields).GetPlayerDataSystem;
        pPVar1 = (__this->fields).model;
        if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
           (((pFVar2 = (pPVar1->fields).curFriend, pFVar2 == (FriendInfo_o *)0x0 ||
             (pnVar9 = FriendInfo__get_config(pFVar2,(MethodInfo *)0x0),
             pnVar9 == (npcBriefConfig_o *)0x0)) || (__this_00 == (PlayerDataSystem_o *)0x0))))
        goto LAB_18037f4eb;
        PlayerDataSystem__SetNPCPersionShipToValue
                  (__this_00,(pnVar9->fields).npcid,0x3c,(MethodInfo *)0x0);
        pPVar1 = (__this->fields).model;
        if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
           (pFVar2 = (pPVar1->fields).curFriend, pFVar2 == (FriendInfo_o *)0x0)) goto LAB_18037f4eb;
        PlayerDataSystem__RemovePhoneNPCID(__this,(pFVar2->fields).npcid,(MethodInfo *)0x0);
        pPVar1 = (__this->fields).model;
        if (pPVar1 == (PlayerDataModel_o *)0x0) goto LAB_18037f4eb;
        (pPVar1->fields).isDisnectFriend = true;
        pPVar1 = (__this->fields).model;
        if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
           (pFVar2 = (pPVar1->fields).curFriend, pFVar2 == (FriendInfo_o *)0x0)) goto LAB_18037f4eb;
        (pPVar1->fields).disnectFriendNpcid = (pFVar2->fields).npcid;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18037f4eb;
        __this_01 = (pFVar3->fields).m_TaskManager;
        pPVar1 = (__this->fields).model;
        if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
           (pFVar2 = (pPVar1->fields).curFriend, pFVar2 == (FriendInfo_o *)0x0)) goto LAB_18037f4eb;
        local_res8[0] = (pFVar2->fields).npcid;
        uVar10 = FUN_18011de60(int_TypeInfo,local_res8);
        taskid = (System_String_o *)System_String__Concat(STR____26f4908,uVar10,0);
        if (__this_01 == (FrameWork_TaskManager_o *)0x0) goto LAB_18037f4eb;
        FrameWork_TaskManager__AddCompleteTaskToList(__this_01,taskid,1,false,(MethodInfo *)0x0);
      }
      pPVar1 = (__this->fields).model;
      if (pPVar1 != (PlayerDataModel_o *)0x0) {
        pSVar6 = (pPVar1->fields).DisnectFriendList;
        pFVar2 = (pPVar1->fields).curFriend;
        if ((pFVar2 != (FriendInfo_o *)0x0) &&
           (pSVar6 != (System_Collections_Generic_List_int__o *)0x0)) {
          cVar8 = FUN_180002540(pSVar6,(pFVar2->fields).npcid);
          if (cVar8 == '\0') {
            pPVar1 = (__this->fields).model;
            if (pPVar1 == (PlayerDataModel_o *)0x0) goto LAB_18037f4eb;
            pSVar6 = (pPVar1->fields).DisnectFriendList;
            pFVar2 = (pPVar1->fields).curFriend;
            if ((pFVar2 == (FriendInfo_o *)0x0) ||
               (pSVar6 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18037f4eb;
            FUN_180003cf0(pSVar6,(pFVar2->fields).npcid);
          }
          pPVar1 = (__this->fields).model;
          if (pPVar1 != (PlayerDataModel_o *)0x0) {
            (pPVar1->fields).curFriend = (FriendInfo_o *)0x0;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              __this_02 = (pFVar3->fields).m_ResTools;
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if (((pFVar4 != (FrameWork_PlayerManager_o *)0x0) &&
                  (pHVar7 = (pFVar4->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0)) &&
                 (__this_02 != (ResTools_o *)0x0)) {
                local_28.fields.m_InternalOp = (pHVar7->fields).Friendhandler.fields.m_InternalOp;
                local_28.fields.m_Version = (pHVar7->fields).Friendhandler.fields.m_Version;
                local_28.fields._12_4_ =
                     *(undefined4 *)&(pHVar7->fields).Friendhandler.fields.field_0xc;
                ResTools__ReleaseHandler(__this_02,&local_28,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18037f4eb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetFoodInfo @ 18037f500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallFoodInfo_o *
PlayerDataSystem__GetFoodInfo(PlayerDataSystem_o *__this,int32_t _foodid,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  SmallFoodInfo_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dc1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3919c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc1 = '\x01';
  }
  lVar4 = FUN_18011e230(PlayerDataSystem_<>c__DisplayClass30_0_TypeInfo);
  if (lVar4 != 0) {
    *(int32_t *)(lVar4 + 0x10) = _foodid;
    pPVar1 = (__this->fields).model;
    if (pPVar1 != (PlayerDataModel_o *)0x0) {
      pSVar2 = (pPVar1->fields).SmallFoodInfoList;
      lVar5 = FUN_18011e230(System_Predicate<SmallFoodInfo>_TypeInfo);
      puVar3 = Method_PlayerDataSystem_<>c__DisplayClass30_0_<GetFoodInfo>b__0__;
      *(undefined8 *)(lVar5 + 0x10) =
           *Method_PlayerDataSystem_<>c__DisplayClass30_0_<GetFoodInfo>b__0__;
      *(undefined8 **)(lVar5 + 0x28) = puVar3;
      *(longlong *)(lVar5 + 0x20) = lVar4;
      if (pSVar2 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0) {
        pSVar6 = (SmallFoodInfo_o *)
                 System_Collections_Generic_List<ulong>__Find
                           (pSVar2,lVar5,
                            Method_System_Collections_Generic_List<SmallFoodInfo>_Find__);
        return pSVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddFood @ 18037f5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__AddFood
               (PlayerDataSystem_o *__this,int32_t _foodid,int32_t _num,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar2;
  System_Collections_Generic_List_ToolSaveData__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d5b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d5b = '\x01';
  }
  lVar5 = FUN_18011e230(PlayerDataSystem_<>c__DisplayClass31_0_TypeInfo);
  if (lVar5 != 0) {
    *(int32_t *)(lVar5 + 0x10) = _foodid;
    pPVar1 = (__this->fields).model;
    if (pPVar1 != (PlayerDataModel_o *)0x0) {
      pSVar2 = (pPVar1->fields).SmallFoodInfoList;
      lVar6 = FUN_18011e230(System_Predicate<SmallFoodInfo>_TypeInfo);
      puVar4 = Method_PlayerDataSystem_<>c__DisplayClass31_0_<AddFood>b__0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_PlayerDataSystem_<>c__DisplayClass31_0_<AddFood>b__0__
      ;
      *(undefined8 **)(lVar6 + 0x28) = puVar4;
      *(longlong *)(lVar6 + 0x20) = lVar5;
      if (pSVar2 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0) {
        lVar6 = System_Collections_Generic_List<ulong>__Find
                          (pSVar2,lVar6,Method_System_Collections_Generic_List<SmallFoodInfo>_Find__
                          );
        if (lVar6 != 0) {
          *(int *)(lVar6 + 0x14) = *(int *)(lVar6 + 0x14) + _num;
          return true;
        }
        pPVar1 = (__this->fields).model;
        if (((pPVar1 != (PlayerDataModel_o *)0x0) &&
            (pSVar3 = (pPVar1->fields).holdToolList,
            pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) &&
           (pSVar2 = (pPVar1->fields).SmallFoodInfoList,
           pSVar2 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) {
          if (0x13 < (pSVar2->fields)._size + (pSVar3->fields)._size) {
            return false;
          }
          lVar6 = FUN_18011e230(SmallFoodInfo_TypeInfo);
          if (lVar6 != 0) {
            *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(lVar5 + 0x10);
            *(int32_t *)(lVar6 + 0x14) = _num;
            pPVar1 = (__this->fields).model;
            if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
               (pSVar2 = (pPVar1->fields).SmallFoodInfoList,
               pSVar2 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar2,lVar6,Method_System_Collections_Generic_List<SmallFoodInfo>_Add__);
              return true;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$RemoveFood @ 18037f770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__RemoveFood
                  (PlayerDataSystem_o *__this,int32_t _foodid,int32_t _num,MethodInfo *method)

{
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar1;
  longlong lVar2;
  int iVar3;
  PlayerDataModel_o *pPVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826c2dae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dae = '\x01';
  }
  pPVar4 = (__this->fields).model;
  if ((pPVar4 == (PlayerDataModel_o *)0x0) ||
     (pSVar1 = (pPVar4->fields).SmallFoodInfoList,
     pSVar1 == (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) {
LAB_18037f89e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar5 = (pSVar1->fields)._size - 1;
  if (-1 < (int)uVar5) {
    lVar6 = (longlong)(int)uVar5 * 8 + 0x20;
    do {
      if ((pPVar4 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar4->fields).SmallFoodInfoList,
         pSVar1 == (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) goto LAB_18037f89e;
      if ((uint)(pSVar1->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) goto LAB_18037f89e;
      if (*(int *)(lVar2 + 0x10) == _foodid) {
        iVar3 = *(int *)(lVar2 + 0x14) - _num;
        *(int *)(lVar2 + 0x14) = iVar3;
        if (iVar3 < 1) {
          pPVar4 = (__this->fields).model;
          if ((pPVar4 != (PlayerDataModel_o *)0x0) &&
             (pSVar1 = (pPVar4->fields).SmallFoodInfoList,
             pSVar1 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) {
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (pSVar1,uVar5,Method_System_Collections_Generic_List<SmallFoodInfo>_RemoveAt__
                      );
            return iVar3;
          }
          goto LAB_18037f89e;
        }
        pPVar4 = (__this->fields).model;
      }
      lVar6 = lVar6 + -8;
      uVar5 = uVar5 - 1;
    } while (-1 < (int)uVar5);
  }
  return iVar3;
}


// ==== PlayerDataSystem$$RandomNews @ 18037f8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__RandomNews(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *pSVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  PlayerDataSystem_Fields *pPVar10;
  char cVar11;
  System_Collections_Generic_List_T__o *pSVar12;
  System_Collections_Generic_List_T__o *pSVar13;
  System_Object_array *sources;
  System_Collections_Generic_List_T__o *pSVar14;
  undefined4 local_c8 [4];
  System_Object_array *local_b8;
  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *local_b0;
  Il2CppObject *pIStack_a8;
  ulonglong local_a0;
  longlong lStack_98;
  undefined8 local_90;
  System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined8 local_68;
  System_Collections_Generic_List_T__o *local_60;
  int32_t *local_58;
  PlayerDataSystem_Fields *local_50;
  
  if (DAT_1826c2d91 == '\0') {
    local_b0 = (System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *)0x0;
    pIStack_a8 = (Il2CppObject *)0x0;
    local_a0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39234 + DAT_1826bf490),&local_b0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d91 = '\x01';
  }
  local_b8 = (System_Object_array *)local_c8;
  local_50 = &__this->fields;
  if (local_50->model != (PlayerDataModel_o *)0x0) {
    (local_50->model->fields).SortNewsIndex = -1;
    if ((local_50->model != (PlayerDataModel_o *)0x0) &&
       (pSVar3 = (local_50->model->fields).alreadySortNewsIdList,
       pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
        pSVar6 = (pFVar5->fields).LocalBaoNewsDic;
        pSVar12 = (System_Collections_Generic_List_T__o *)
                  FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(pSVar12);
        local_60 = pSVar12;
        if (pSVar6 != (System_Collections_Generic_Dictionary_int__LocalBaoNewsConfig__o *)0x0) {
          local_68 = 2;
          local_58 = &(pSVar6->fields).version;
          uStack_80 = *local_58;
          uStack_7c = 0;
          pIStack_a8 = (Il2CppObject *)(ulonglong)uStack_80;
          local_a0 = 0;
          lStack_98 = 0;
          local_90 = 2;
          local_b0 = pSVar6;
          local_88 = pSVar6;
          while (cVar11 = FUN_180c828a0(&local_b0,
                                        Method_System_Collections_Generic_Dictionary_Enumerator<int,_LocalBaoNewsConfig>_MoveNext__
                                       ), cVar11 != '\0') {
            if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((*(int *)(lStack_98 + 0x14) != 2) && (*(int *)(lStack_98 + 0x14) != 1)) {
              if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FUN_180003cf0(pSVar12,local_a0 & 0xffffffff);
            }
          }
          local_c8[0] = 0x89;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar12 = Tools__ListRandom<int>(pSVar12,0x11,Method_Tools_ListRandom<int>__);
          pSVar13 = (System_Collections_Generic_List_T__o *)
                    FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(pSVar13);
          sources = (System_Object_array *)
                    FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(sources);
          local_68 = 2;
          uStack_80 = *local_58;
          uStack_7c = 0;
          pIStack_a8 = (Il2CppObject *)(ulonglong)uStack_80;
          local_a0 = 0;
          lStack_98 = 0;
          local_90 = 2;
          local_b8 = sources;
          local_b0 = pSVar6;
          local_88 = pSVar6;
          while (cVar11 = FUN_180c828a0(&local_b0,
                                        Method_System_Collections_Generic_Dictionary_Enumerator<int,_LocalBaoNewsConfig>_MoveNext__
                                       ), lVar9 = lStack_98, uVar8 = local_a0, cVar11 != '\0') {
            if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lStack_98 + 0x14) == 1) {
              if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FUN_180003cf0(pSVar12,local_a0 & 0xffffffff);
            }
            if (*(int *)(lVar9 + 0x14) == 2) {
              if (pSVar13 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FUN_180003cf0(pSVar13,uVar8 & 0xffffffff);
            }
            if (*(int *)(lVar9 + 0x14) == 0) {
              if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar11 = FUN_180002540(pSVar12,uVar8 & 0xffffffff);
              if (cVar11 == '\0') {
                if (sources == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                FUN_180003cf0(sources,uVar8 & 0xffffffff);
              }
            }
          }
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar12 = Tools__ListRandom<int>(pSVar12,Method_Tools_ListRandom<int>__);
          pSVar14 = Tools__ListRandom<int>
                              ((System_Collections_Generic_List_T__o *)sources,0x11,
                               Method_Tools_ListRandom<int>__);
          if (pSVar13 != (System_Collections_Generic_List_T__o *)0x0) {
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) + 0xc0) +
                      0x70);
            (*(code *)*puVar7)(pSVar13,(pSVar13->fields)._size,pSVar14,puVar7);
            pSVar13 = Tools__ListRandom<int>(pSVar13,Method_Tools_ListRandom<int>__);
            pPVar10 = local_50;
            if ((local_50->model != (PlayerDataModel_o *)0x0) &&
               (pSVar3 = (local_50->model->fields).alreadySortNewsIdList,
               pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
              puVar7 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) + 0xc0)
                        + 0x70);
              (*(code *)*puVar7)(pSVar3,(pSVar3->fields)._size,pSVar12,puVar7);
              if ((pPVar10->model != (PlayerDataModel_o *)0x0) &&
                 (pSVar3 = (pPVar10->model->fields).alreadySortNewsIdList,
                 pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
                puVar7 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<int>_AddRange__ + 0x18) + 0xc0
                            ) + 0x70);
                (*(code *)*puVar7)(pSVar3,(pSVar3->fields)._size,pSVar13,puVar7);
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


// ==== PlayerDataSystem$$UpdateNews @ 18037fdc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UpdateNews(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d6c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d6c = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    piVar1 = &(pPVar2->fields).SortNewsIndex;
    *piVar1 = *piVar1 + 2;
    pPVar2 = (__this->fields).model;
    if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
       (pSVar3 = (pPVar2->fields).alreadySortNewsIdList,
       pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
      if ((pSVar3->fields)._size <= (pPVar2->fields).SortNewsIndex) {
        (pPVar2->fields).SortNewsIndex = 1;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddAbility @ 18037fe70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__AddAbility
               (PlayerDataSystem_o *__this,int32_t key,int32_t value,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  AttitudeSystem_o *__this_01;
  int iVar5;
  longlong lVar6;
  System_Object_array *pParam;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d39 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d39 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     (pSVar7 = (pPVar1->fields).abilityDic,
     pSVar7 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar5 = (*(code *)*puVar2)(pSVar7,key,puVar2);
    pPVar1 = (__this->fields).model;
    if (iVar5 < 0) {
      if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
         (pSVar7 = (pPVar1->fields).abilityDic,
         pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) goto LAB_18038002d;
      uVar8 = 2;
      lVar6 = Method_System_Collections_Generic_Dictionary<int,_int>_Add__;
    }
    else {
      if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
         (pSVar7 = (pPVar1->fields).abilityDic,
         pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) goto LAB_18038002d;
      uVar8 = 1;
      lVar6 = Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__;
    }
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar2)(pSVar7,key,value,uVar8,puVar2);
    if (key == 0x3f5) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_01 = (pFVar4->fields).GetattitudeSystem, __this_01 != (AttitudeSystem_o *)0x0))
      {
        AttitudeSystem__ChangeCleanByAbility(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      if (key != 0x3f4) {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar3->fields).m_MessageManager;
        pParam = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfab,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18038002d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetAbilityValue @ 180380040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetAbilityValue(PlayerDataSystem_o *__this,int32_t key,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d90 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).abilityDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_int>_TryGetValue__ + 0x18) +
                0xc0) + 0x88);
    uVar5 = (*(code *)*puVar3)(pSVar2,key,puVar3);
    if ((int)uVar5 < 0) {
      return 0;
    }
    pSVar4 = (pSVar2->fields).entries;
    if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar4->max_length <= uVar5) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      return *(int32_t *)
              ((longlong)&pSVar4->m_Items[0].fields.key + (longlong)(int)uVar5 * 0x10 + 4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetSmallGameProficiency @ 180380130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetSmallGameProficiency
                  (PlayerDataSystem_o *__this,int32_t workid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  PlayerDataModel_o *pPVar2;
  System_Single_array *pSVar3;
  int32_t iVar4;
  undefined8 uVar5;
  
  if (DAT_1826c2dc0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_DataManager;
    pPVar2 = (__this->fields).model;
    if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
       (pSVar3 = (pPVar2->fields).smallGameExp, pSVar3 != (System_Single_array *)0x0)) {
      if ((uint)pSVar3->max_length <= workid - 1U) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (__this_00 != (FrameWork_DataManager_o *)0x0) {
        iVar4 = FrameWork_DataManager__GetDifficultLevelUp
                          (__this_00,(int)pSVar3->m_Items[(longlong)workid + -1],(MethodInfo *)0x0);
        return iVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddSmallGameExp @ 180380210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerDataSystem__AddSmallGameExp
                (PlayerDataSystem_o *__this,int32_t id,int32_t _changeValue,bool isAuto,
                MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *pAVar3;
  PlayerDataSystem_o *pPVar4;
  BuffSystem_o *pBVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  PlayerDataModel_o *pPVar8;
  System_Single_array *pSVar9;
  FrameWork_DataManager_o *pFVar10;
  FrameWork_RankLabelManager_o *pFVar11;
  FrameWork_RankLabelModel_o *pFVar12;
  char cVar13;
  int32_t iVar14;
  int32_t iVar15;
  PlayerDeBuffInfo_o *pPVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (DAT_1826c2df5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39118 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df5 = '\x01';
  }
  fVar18 = (float)_changeValue;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pAVar3 = (pFVar2->fields).GetattitudeSystem, pAVar3 == (AttitudeSystem_o *)0x0))
  goto LAB_180380d77;
  fVar20 = fVar18;
  if ((pAVar3->fields)._attitudeType == 0) {
    fVar20 = (float)(_changeValue + 2);
  }
  iVar14 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar2,(MethodInfo *)0x0);
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar19 = OptionValue_TypeInfo->static_fields->intelliMasterFactor;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar2->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
  goto LAB_180380d77;
  iVar15 = PlayerDataSystem__GetAbilityValue(pPVar4,0x3fb,(MethodInfo *)0x0);
  fVar20 = (float)iVar15 * DAT_182365cc4 * fVar18 + (float)iVar14 * fVar19 * fVar18 + fVar20;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pBVar5 = (pFVar2->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
  goto LAB_180380d77;
  pPVar16 = BuffSystem__isHoldDebuff(pBVar5,0x25,(MethodInfo *)0x0);
  fVar19 = DAT_182365d18;
  if (pPVar16 == (PlayerDeBuffInfo_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar5 = (pFVar2->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
    goto LAB_180380d77;
    pPVar16 = BuffSystem__isHoldDebuff(pBVar5,0x1d,(MethodInfo *)0x0);
    if (pPVar16 == (PlayerDeBuffInfo_o *)0x0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar5 = (pFVar2->fields).PlayerBuffSystem, pBVar5 == (BuffSystem_o *)0x0))
      goto LAB_180380d77;
      pPVar16 = BuffSystem__isHoldDebuff(pBVar5,0x1e,(MethodInfo *)0x0);
      if (pPVar16 != (PlayerDeBuffInfo_o *)0x0) {
        fVar20 = fVar20 - fVar18 * DAT_182365d78;
      }
    }
    else {
      fVar20 = fVar20 - fVar18 * fVar19;
    }
  }
  else {
    fVar20 = fVar20 + fVar18 * DAT_182365d18;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) ||
     (pSVar7 = (pPVar6->fields).unlabellist, pSVar7 == (System_Collections_Generic_List_int__o *)0x0
     )) goto LAB_180380d77;
  cVar13 = FUN_180002540(pSVar7,0x3ee);
  if (cVar13 != '\0') {
    fVar20 = fVar20 + fVar18 * fVar19;
  }
  pPVar8 = (__this->fields).model;
  if ((pPVar8 == (PlayerDataModel_o *)0x0) ||
     (pSVar9 = (pPVar8->fields).smallGameExp, pSVar9 == (System_Single_array *)0x0))
  goto LAB_180380d77;
  if ((uint)pSVar9->max_length <= (uint)id) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar9->m_Items[id] = fVar20 + pSVar9->m_Items[id];
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180380d77;
  pFVar10 = (pFVar1->fields).m_DataManager;
  pPVar8 = (__this->fields).model;
  if ((pPVar8 == (PlayerDataModel_o *)0x0) ||
     (pSVar9 = (pPVar8->fields).smallGameExp, pSVar9 == (System_Single_array *)0x0))
  goto LAB_180380d77;
  if ((uint)pSVar9->max_length <= (uint)id) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  if (pFVar10 == (FrameWork_DataManager_o *)0x0) goto LAB_180380d77;
  iVar14 = FrameWork_DataManager__GetDifficultLevelUp
                     (pFVar10,(int)pSVar9->m_Items[id],(MethodInfo *)0x0);
  fVar18 = DAT_182365f50;
  if (9 < iVar14) {
    if (id == 0) {
      iVar15 = 2000;
LAB_180380697:
      PlayerDataSystem__ShowSteamAchievement(__this,iVar15,(MethodInfo *)0x0);
    }
    else {
      if (id == 4) {
        iVar15 = 0x7d1;
        goto LAB_180380697;
      }
      if (id == 1) {
        iVar15 = 0x7d2;
        goto LAB_180380697;
      }
      if (id == 6) {
        iVar15 = 0x7d3;
        goto LAB_180380697;
      }
      if (id == 2) {
        iVar15 = 0x7d4;
        goto LAB_180380697;
      }
      if (id == 3) {
        iVar15 = 0x7d5;
        goto LAB_180380697;
      }
      if (id == 5) {
        iVar15 = 0x7d6;
        goto LAB_180380697;
      }
      if (id == 7) {
        iVar15 = 0x7d7;
        goto LAB_180380697;
      }
      if (id == 0xb) {
        iVar15 = 0x7d8;
        goto LAB_180380697;
      }
      if (id == 0xf) {
        iVar15 = 0x7d9;
        goto LAB_180380697;
      }
      if (id == 8) {
        iVar15 = 0x7da;
        goto LAB_180380697;
      }
      if (id == 9) {
        iVar15 = 0x7db;
        goto LAB_180380697;
      }
      if (id == 10) {
        iVar15 = 0x7dc;
        goto LAB_180380697;
      }
      if (id == 0xd) {
        iVar15 = 0x7dd;
        goto LAB_180380697;
      }
      if (id == 0xe) {
        iVar15 = 0x7de;
        goto LAB_180380697;
      }
      if (id == 0x15) {
        iVar15 = 0x7df;
        goto LAB_180380697;
      }
      if (id == 0xc) {
        iVar15 = 0x7e0;
        goto LAB_180380697;
      }
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar4 = (pFVar2->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar8 = (pPVar4->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
        (pSVar7 = (pPVar8->fields).alreadyLevel10WorkList,
        pSVar7 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180380d77;
    cVar13 = FUN_180002540(pSVar7,id + 1);
    if (cVar13 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar4 = (pFVar2->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
      goto LAB_180380d77;
      PlayerDataSystem__SetAchivemntTargetAddValue(pPVar4,8,fVar18,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar4 = (pFVar2->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
         || ((pPVar8 = (pPVar4->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
             (pSVar7 = (pPVar8->fields).alreadyLevel10WorkList,
             pSVar7 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180380d77;
      FUN_180003cf0(pSVar7,id + 1);
    }
  }
  if ((((id - 0xdU & 0xfffffff6) == 0) && (id != 0x16)) || (id == 0xc)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
        pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) ||
       (pFVar12 = (pFVar11->fields).model, pFVar12 == (FrameWork_RankLabelModel_o *)0x0))
    goto LAB_180380d77;
    if ((pFVar12->fields)._majorworkdifficultLevel < iVar14) {
      (pFVar12->fields)._majorworkdifficultLevel = iVar14;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
            pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
      fVar19 = (float)iVar14;
      FrameWork_RankLabelManager__SetTargetValue(pFVar11,0xf8,fVar19,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
            pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
      FrameWork_RankLabelManager__SetTargetValue(pFVar11,0xf9,fVar19,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
            pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
      FrameWork_RankLabelManager__SetTargetValue(pFVar11,0xfa,fVar19,(MethodInfo *)0x0);
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pFVar11 = (pFVar2->fields).GetRankLabelSystem, pFVar11 == (FrameWork_RankLabelManager_o *)0x0
      || (pFVar12 = (pFVar11->fields).model, pFVar12 == (FrameWork_RankLabelModel_o *)0x0))))
  goto LAB_180380d77;
  if ((pFVar12->fields)._maxworkDifficultLevel < iVar14) {
    (pFVar12->fields)._maxworkDifficultLevel = iVar14;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
       pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
    fVar19 = (float)iVar14;
    FrameWork_RankLabelManager__SetTargetValue(pFVar11,0x97,fVar19,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
       pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
    FrameWork_RankLabelManager__SetTargetValue(pFVar11,0x98,fVar19,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
       pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
    FrameWork_RankLabelManager__SetTargetValue(pFVar11,0x99,fVar19,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
       pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
    FrameWork_RankLabelManager__SetTargetValue(pFVar11,0x9a,fVar19,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
       pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180380d77;
    FrameWork_RankLabelManager__SetTargetValue(pFVar11,0x9b,fVar19,(MethodInfo *)0x0);
  }
  if (1 < iVar14) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pFVar11 = (pFVar2->fields).GetRankLabelSystem,
        pFVar11 == (FrameWork_RankLabelManager_o *)0x0 ||
        ((pFVar12 = (pFVar11->fields).model, pFVar12 == (FrameWork_RankLabelModel_o *)0x0 ||
         (pSVar7 = (pFVar12->fields).workByTwoDifficultList,
         pSVar7 == (System_Collections_Generic_List_int__o *)0x0)))))) goto LAB_180380d77;
    cVar13 = FUN_180002540(pSVar7,id);
    if (cVar13 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
             pFVar11 == (FrameWork_RankLabelManager_o *)0x0)) ||
         ((pFVar12 = (pFVar11->fields).model, pFVar12 == (FrameWork_RankLabelModel_o *)0x0 ||
          (pSVar7 = (pFVar12->fields).workByTwoDifficultList,
          pSVar7 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180380d77;
      FUN_180003cf0(pSVar7,id);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
          (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
          pFVar11 == (FrameWork_RankLabelManager_o *)0x0)))) goto LAB_180380d77;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar11,0x84,fVar18,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
          (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
          pFVar11 == (FrameWork_RankLabelManager_o *)0x0)))) goto LAB_180380d77;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar11,0x85,fVar18,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
          (pFVar11 = (pFVar2->fields).GetRankLabelSystem,
          pFVar11 == (FrameWork_RankLabelManager_o *)0x0)))) goto LAB_180380d77;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar11,0x86,fVar18,(MethodInfo *)0x0);
    }
  }
  pPVar8 = (__this->fields).model;
  if ((pPVar8 != (PlayerDataModel_o *)0x0) &&
     (pSVar9 = (pPVar8->fields).smallGameExp, pSVar9 != (System_Single_array *)0x0)) {
    if ((uint)pSVar9->max_length <= (uint)id) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    fVar18 = pSVar9->m_Items[id];
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar10 = (pFVar1->fields).m_DataManager, pFVar10 != (FrameWork_DataManager_o *)0x0)) {
      iVar14 = FrameWork_DataManager__GetDifficultExpByLevel(pFVar10,10,(MethodInfo *)0x0);
      if (fVar18 < (float)iVar14) {
        return fVar20;
      }
      pPVar8 = (__this->fields).model;
      if (pPVar8 != (PlayerDataModel_o *)0x0) {
        pSVar9 = (pPVar8->fields).smallGameExp;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar10 = (pFVar1->fields).m_DataManager, pFVar10 != (FrameWork_DataManager_o *)0x0))
           && (iVar14 = FrameWork_DataManager__GetDifficultExpByLevel(pFVar10,10,(MethodInfo *)0x0),
              pSVar9 != (System_Single_array *)0x0)) {
          if ((uint)pSVar9->max_length <= (uint)id) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pSVar9->m_Items[id] = (float)iVar14;
          return fVar20;
        }
      }
    }
  }
LAB_180380d77:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$RefreshPhoneWorkList @ 180380db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__RefreshPhoneWorkList(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  PlayerDataModel_o *pPVar3;
  int32_t num;
  code *pcVar4;
  System_Collections_Generic_List_RandomWorkInfo__o *pSVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d6a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3923c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d6a = '\x01';
  }
  pPVar3 = (__this->fields).model;
  if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
     (pSVar5 = (pPVar3->fields).ShowWorkList,
     pSVar5 != (System_Collections_Generic_List_RandomWorkInfo__o *)0x0)) {
    iVar2 = (pSVar5->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    PlayerDataSystem__GetWorkStarConfig(__this,1,(MethodInfo *)0x0);
    PlayerDataSystem__GetWorkStarConfig(__this,2,(MethodInfo *)0x0);
    PlayerDataSystem__GetWorkStarConfig(__this,3,(MethodInfo *)0x0);
    PlayerDataSystem__GetWorkStarConfig(__this,4,(MethodInfo *)0x0);
    pPVar3 = (__this->fields).model;
    if (pPVar3 != (PlayerDataModel_o *)0x0) {
      pSVar5 = (pPVar3->fields).ShowWorkList;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cef00 = pcVar4;
      }
      num = (*DAT_1826cef00)(1);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      pSVar5 = (System_Collections_Generic_List_RandomWorkInfo__o *)
               Tools__ListRandom<WorkStartConfig>
                         ((System_Collections_Generic_List_T__o *)pSVar5,num,
                          Method_Tools_ListRandom<RandomWorkInfo>__);
      (pPVar3->fields).ShowWorkList = pSVar5;
      pPVar3 = (__this->fields).model;
      if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
         (pSVar5 = (pPVar3->fields).ShowWorkNightList,
         pSVar5 != (System_Collections_Generic_List_RandomWorkInfo__o *)0x0)) {
        iVar2 = (pSVar5->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
          (pSVar5->fields)._size = 0;
        }
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        PlayerDataSystem__GetWorkStarConfigNight(__this,1,(MethodInfo *)0x0);
        PlayerDataSystem__GetWorkStarConfigNight(__this,2,(MethodInfo *)0x0);
        PlayerDataSystem__GetWorkStarConfigNight(__this,3,(MethodInfo *)0x0);
        PlayerDataSystem__GetWorkStarConfigNight(__this,4,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetWorkStarConfig @ 180380fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__GetWorkStarConfig(PlayerDataSystem_o *__this,int32_t star,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_String_o *pSVar3;
  FrameWork_TaskManager_o *pFVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar6;
  undefined8 *puVar7;
  System_Collections_Generic_List_RandomWorkInfo__o *pSVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  int32_t iVar12;
  longlong lVar13;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar14;
  WorkConfig_o *pWVar15;
  longlong lVar16;
  code *pcVar17;
  longlong lVar18;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar19;
  ulonglong uStack_80;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  
  if (DAT_1826c2dcd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dcd = '\x01';
  }
  lVar13 = FUN_18011e230(System_Collections_Generic_List<WorkStartConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar13,Method_System_Collections_Generic_List<WorkStartConfig>__ctor__);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar14 = (pFVar2->fields).workStartConfigDic1Star;
    if (star == 2) {
      pSVar14 = (pFVar2->fields).workStartConfigDic2Star;
    }
    else if (star == 3) {
      pSVar14 = (pFVar2->fields).workStartConfigDic3Star;
    }
    else if (star == 4) {
      pSVar14 = (pFVar2->fields).workStartConfigDic4Star;
    }
    if (pSVar14 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
      uStack_80 = (ulonglong)(uint)(pSVar14->fields).version;
      uStack_48 = uStack_80;
      local_40 = 0;
      lStack_38 = 0;
      local_30 = 2;
      local_50 = pSVar14;
LAB_180381110:
      cVar9 = FUN_180c828a0(&local_50,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_WorkStartConfig>_MoveNext__
                           );
      lVar18 = lStack_38;
      if (cVar9 != '\0') {
        if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar12 = *(int32_t *)(lStack_38 + 0x10);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar2 = (pFVar1->fields).m_DataManager;
        if (pFVar2 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pWVar15 = FrameWork_DataManager__GetCurWorkConfig(pFVar2,iVar12,(MethodInfo *)0x0);
        if (pWVar15 == (WorkConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = (pWVar15->fields).openID;
        if ((pSVar3 != (System_String_o *)0x0) && ((pSVar3->fields).m_stringLength != 0))
        goto code_r0x000180381184;
        goto LAB_1803811cf;
      }
      if (lVar13 != 0) {
        iVar10 = *(int *)(lVar13 + 0x18);
        if (iVar10 < 1) {
          return;
        }
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar17 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cef00 = pcVar17;
        }
        uVar11 = (*DAT_1826cef00)(0,iVar10);
        lVar18 = FUN_18011e230(RandomWorkInfo_TypeInfo);
        if (*(uint *)(lVar13 + 0x18) <= uVar11) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (lVar18 != 0) {
          *(undefined8 *)(lVar18 + 0x10) =
               *(undefined8 *)(*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)(int)uVar11 * 8);
          setting = (System_Collections_Generic_Dictionary_int__double__o *)
                    FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
          if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
            puVar7 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18)
                       + 0xc0);
            (*(code *)*puVar7)(setting,0,0,puVar7);
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar7)(setting,0x32,DAT_182366160,2,puVar7);
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar7)(setting,100,DAT_182366160,2,puVar7);
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar7)(setting,200,DAT_182366140,2,puVar7);
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar7)(setting,300,DAT_182366110,2,puVar7);
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar7)(setting,500,DAT_182366110,2,puVar7);
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            iVar12 = Tools__getRandNum(setting,(MethodInfo *)0x0);
            *(int32_t *)(lVar18 + 0x18) = iVar12;
            pPVar5 = (__this->fields).model;
            if ((pPVar5 != (PlayerDataModel_o *)0x0) &&
               (pSVar8 = (pPVar5->fields).ShowWorkList,
               pSVar8 != (System_Collections_Generic_List_RandomWorkInfo__o *)0x0)) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar8,lVar18,Method_System_Collections_Generic_List<RandomWorkInfo>_Add__)
              ;
              if (0 < *(int *)(lVar13 + 0x18)) {
                System_Array__Clear(*(undefined8 *)(lVar13 + 0x10),0,*(int *)(lVar13 + 0x18),0);
                *(undefined4 *)(lVar13 + 0x18) = 0;
              }
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
code_r0x000180381184:
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar1->fields).m_TaskManager;
  if (pFVar4 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar4->fields).completetasklist == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar9 = System_Collections_Generic_List<Node>__Contains();
  if (cVar9 != '\0') {
LAB_1803811cf:
    pPVar5 = (__this->fields).model;
    if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pPVar5->fields).allWorkTriggerProbailyDic;
    if (pSVar6 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar10 = (*(code *)*puVar7)(pSVar6,iVar12,puVar7);
    if (-1 < iVar10) {
      pPVar5 = (__this->fields).model;
      if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pPVar5->fields).allWorkTriggerProbailyDic;
      if (pSVar6 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar6,iVar12);
      if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lVar16 + 0x18) == '\0') goto LAB_180381110;
    }
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(lVar13,lVar18);
  }
  goto LAB_180381110;
}


// ==== PlayerDataSystem$$GetRandomWorkInfo @ 180381540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RandomWorkInfo_o *
PlayerDataSystem__GetRandomWorkInfo(PlayerDataSystem_o *__this,int32_t workid,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_RandomWorkInfo__o *pSVar3;
  RandomWorkInfo_o *pRVar4;
  WorkStartConfig_o *pWVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c2e01 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2e01 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).ShowWorkList;
    lVar7 = 0x20;
    if (pSVar3 != (System_Collections_Generic_List_RandomWorkInfo__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar6) {
          return (RandomWorkInfo_o *)0x0;
        }
        if (pSVar3 == (System_Collections_Generic_List_RandomWorkInfo__o *)0x0) break;
        if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pRVar4 = *(RandomWorkInfo_o **)
                  ((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
        if ((pRVar4 == (RandomWorkInfo_o *)0x0) ||
           (pWVar5 = (pRVar4->fields).workConfig, pWVar5 == (WorkStartConfig_o *)0x0)) break;
        if ((pWVar5->fields).workID == workid) {
          return pRVar4;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetWorkStarConfigNight @ 180381630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__GetWorkStarConfigNight
               (PlayerDataSystem_o *__this,int32_t star,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar5;
  System_String_o *pSVar6;
  FrameWork_TaskManager_o *pFVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_List_RandomWorkInfo__o *pSVar9;
  undefined8 *puVar10;
  char cVar11;
  System_Collections_Generic_List_T__o *pSVar12;
  WorkConfig_o *pWVar13;
  code *pcVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uStack_90;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  
  if (DAT_1826c2d86 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d86 = '\x01';
  }
  pSVar12 = (System_Collections_Generic_List_T__o *)
            FUN_18011e230(System_Collections_Generic_List<WorkStartConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar12,Method_System_Collections_Generic_List<WorkStartConfig>__ctor__);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar5 = (pFVar4->fields).workStartConfigDic,
     pSVar5 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
    uStack_90 = (ulonglong)(uint)(pSVar5->fields).version;
    uStack_58 = uStack_90;
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 2;
    local_60 = pSVar5;
LAB_180381750:
    do {
      cVar11 = FUN_180c828a0(&local_60,
                             Method_System_Collections_Generic_Dictionary_Enumerator<int,_WorkStartConfig>_MoveNext__
                            );
      lVar15 = lStack_48;
      if (cVar11 == '\0') goto LAB_180381862;
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lStack_48 + 0xb4) == star) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_DataManager;
        if (pFVar4 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pWVar13 = FrameWork_DataManager__GetCurWorkConfig
                            (pFVar4,*(int32_t *)(lStack_48 + 0x10),(MethodInfo *)0x0);
        if (pWVar13 == (WorkConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar6 = (pWVar13->fields).openID;
        if ((pSVar6 != (System_String_o *)0x0) && ((pSVar6->fields).m_stringLength != 0)) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar3->fields).m_TaskManager;
          if (pFVar7 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pFVar7->fields).completetasklist == (System_Collections_Generic_List_string__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar11 = System_Collections_Generic_List<Node>__Contains();
          if (cVar11 == '\0') goto LAB_180381750;
        }
        if (pSVar12 == (System_Collections_Generic_List_T__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar12,lVar15);
      }
    } while( true );
  }
  goto LAB_180381abb;
LAB_180381862:
  if ((star == 1) || (star == 2)) {
    if (pSVar12 != (System_Collections_Generic_List_T__o *)0x0) {
      iVar2 = (pSVar12->fields)._size;
      if (iVar2 < 1) {
        return;
      }
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cef00 = pcVar14;
      }
      uVar19 = (*DAT_1826cef00)(0,iVar2);
      lVar15 = FUN_18011e230(RandomWorkInfo_TypeInfo);
      if ((uint)(pSVar12->fields)._size <= uVar19) {
LAB_180381b21:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (lVar15 != 0) {
        *(Il2CppObject **)(lVar15 + 0x10) = ((pSVar12->fields)._items)->m_Items[(int)uVar19];
        *(undefined4 *)(lVar15 + 0x18) = 0;
        *(undefined1 *)(lVar15 + 0x1c) = 1;
        pPVar8 = (__this->fields).model;
        if ((pPVar8 != (PlayerDataModel_o *)0x0) &&
           (pSVar9 = (pPVar8->fields).ShowWorkNightList,
           pSVar9 != (System_Collections_Generic_List_RandomWorkInfo__o *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar9,lVar15,Method_System_Collections_Generic_List<RandomWorkInfo>_Add__);
          iVar2 = (pSVar12->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar12->fields)._items,0,iVar2,0);
            (pSVar12->fields)._size = 0;
          }
          piVar1 = &(pSVar12->fields)._version;
          *piVar1 = *piVar1 + 1;
          return;
        }
      }
    }
  }
  else if (pSVar12 != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = (pSVar12->fields)._size;
    if (iVar2 < 1) {
      return;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar2 = iVar2 + 1;
    iVar18 = 3;
    if (iVar2 < 3) {
      iVar18 = iVar2;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar14 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cef00 = pcVar14;
    }
    (*DAT_1826cef00)(1,iVar18);
    lVar15 = FUN_18011e230(System_Collections_Generic_List<RandomWorkInfo>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar15,Method_System_Collections_Generic_List<RandomWorkInfo>__ctor__);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar12 = Tools__ListRandom<WorkStartConfig>
                        (pSVar12,1,Method_Tools_ListRandom<WorkStartConfig>__);
    uVar19 = 0;
    if (pSVar12 != (System_Collections_Generic_List_T__o *)0x0) {
      lVar20 = 0x20;
      for (; (int)uVar19 < (pSVar12->fields)._size; uVar19 = uVar19 + 1) {
        lVar16 = FUN_18011e230(RandomWorkInfo_TypeInfo);
        if ((uint)(pSVar12->fields)._size <= uVar19) goto LAB_180381b21;
        if (lVar16 == 0) goto LAB_180381abb;
        *(undefined8 *)(lVar16 + 0x10) =
             *(undefined8 *)((longlong)((pSVar12->fields)._items)->m_Items + lVar20 + -0x20);
        *(undefined4 *)(lVar16 + 0x18) = 0;
        *(undefined1 *)(lVar16 + 0x1c) = 1;
        if (lVar15 == 0) goto LAB_180381abb;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (lVar15,lVar16,Method_System_Collections_Generic_List<RandomWorkInfo>_Add__);
        lVar20 = lVar20 + 8;
      }
      pPVar8 = (__this->fields).model;
      if ((pPVar8 != (PlayerDataModel_o *)0x0) &&
         (pSVar9 = (pPVar8->fields).ShowWorkNightList,
         pSVar9 != (System_Collections_Generic_List_RandomWorkInfo__o *)0x0)) {
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_List<RandomWorkInfo>_AddRange__ + 0x18) +
                     0xc0) + 0x70);
        (*(code *)*puVar10)(pSVar9,(pSVar9->fields)._size,lVar15,puVar10);
        return;
      }
    }
  }
LAB_180381abb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$get_IsNightWork @ 180381b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__get_IsNightWork(PlayerDataSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d7d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d7d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return 0x14 < (pPVar3->fields).hour;
}


// ==== PlayerDataSystem$$NightWorkFactor @ 180381bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerDataSystem__NightWorkFactor
                (PlayerDataSystem_o *__this,int32_t workID,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  float fVar4;
  bool bVar5;
  longlong lVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2dc2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3922c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc2 = '\x01';
  }
  fVar4 = DAT_182365f50;
  bVar5 = PlayerDataSystem__get_IsNightWork(__this,(MethodInfo *)0x0);
  if (!bVar5) {
    return fVar4;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
      (pSVar3 = (pFVar2->fields).workStartConfigDic,
      pSVar3 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) ||
     (lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar3,workID,
                         Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__
                        ), lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return DAT_182366380 / (float)*(int *)(lVar6 + 0x30);
}


// ==== PlayerDataSystem$$GetNightWorKAddPercent @ 180381cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetNightWorKAddPercent(PlayerDataSystem_o *__this,MethodInfo *method)

{
  System_ValueTuple_EmotionState__int__o SVar1;
  int32_t iVar2;
  
  SVar1 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
  iVar2 = 0x32;
  if (SVar1.fields.Item1 != 0) {
    iVar2 = 0x14;
  }
  return iVar2;
}


// ==== PlayerDataSystem$$AddCloth @ 180381d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__AddCloth
                  (PlayerDataSystem_o *__this,int32_t configid,bool isbuy,int32_t durability,
                  MethodInfo *method)

{
  int32_t *piVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_RankLabelManager_o *pFVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2def == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2def = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
     (pSVar3 = (pPVar2->fields).holdClothesList,
     pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) {
    if (0x13 < (pSVar3->fields)._size) {
      return -1;
    }
    lVar7 = FUN_18011e230(FrameWork_ClothesSaveData_TypeInfo);
    *(int32_t *)(lVar7 + 0x14) = configid;
    *(undefined4 *)(lVar7 + 0x18) = 0x42c80000;
    *(int32_t *)(lVar7 + 0x1c) = durability;
    if (configid == 0x3fe) {
      *(undefined4 *)(lVar7 + 0x1c) = 100;
    }
    pPVar2 = (__this->fields).model;
    if (pPVar2 != (PlayerDataModel_o *)0x0) {
      piVar1 = &(pPVar2->fields).clothesIdNum;
      *piVar1 = *piVar1 + 1;
      pPVar2 = (__this->fields).model;
      if (pPVar2 != (PlayerDataModel_o *)0x0) {
        *(int32_t *)(lVar7 + 0x10) = (pPVar2->fields).clothesIdNum;
        pPVar2 = (__this->fields).model;
        if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
           ((pPVar2->fields).holdClothesList !=
            (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add();
          PlayerDataSystem__CheckClothes(__this,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            pFVar6 = (pFVar5->fields).GetRankLabelSystem;
            pPVar2 = (__this->fields).model;
            if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
                (pSVar3 = (pPVar2->fields).holdClothesList,
                pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) &&
               (pFVar6 != (FrameWork_RankLabelManager_o *)0x0)) {
              FrameWork_RankLabelManager__SetTargetValue
                        (pFVar6,0xc9,(float)(pSVar3->fields)._size,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar5 = (pFVar4->fields).m_PlayerManager,
                 pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                pFVar6 = (pFVar5->fields).GetRankLabelSystem;
                pPVar2 = (__this->fields).model;
                if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
                   ((pSVar3 = (pPVar2->fields).holdClothesList,
                    pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0 &&
                    (pFVar6 != (FrameWork_RankLabelManager_o *)0x0)))) {
                  FrameWork_RankLabelManager__SetTargetValue
                            (pFVar6,0xca,(float)(pSVar3->fields)._size,(MethodInfo *)0x0);
                  if (isbuy) {
                    pPVar2 = (__this->fields).model;
                    if (pPVar2 == (PlayerDataModel_o *)0x0) goto LAB_180381f32;
                    PlayerDataModel__set_clothesID
                              (pPVar2,*(int32_t *)(lVar7 + 0x10),(MethodInfo *)0x0);
                  }
                  return *(int32_t *)(lVar7 + 0x10);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180381f32:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetCurClothesInfo @ 180381f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_ClothesSaveData_o *
PlayerDataSystem__GetCurClothesInfo(PlayerDataSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar3;
  FrameWork_ClothesSaveData_array *pFVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d3f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3918c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d3f = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).holdClothesList;
    lVar6 = 0x20;
    uVar7 = 0;
    if (pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar7) {
          return (FrameWork_ClothesSaveData_o *)0x0;
        }
        if (pSVar3 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) break;
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pFVar4->m_Items + lVar6 + -0x20);
        if (lVar5 == 0) break;
        if (*(int *)(lVar5 + 0x10) == (pPVar2->fields)._clothesid) {
          return pFVar4->m_Items[(int)uVar7];
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetAndAddClothesId @ 180382040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetAndAddClothesId(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  PlayerDataModel_o *pPVar2;
  
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    piVar1 = &(pPVar2->fields).clothesIdNum;
    *piVar1 = *piVar1 + 1;
    pPVar2 = (__this->fields).model;
    if (pPVar2 != (PlayerDataModel_o *)0x0) {
      return (pPVar2->fields).clothesIdNum;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$CheckClothes @ 180382070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__CheckClothes(PlayerDataSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ClothesSaveData__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  longlong lVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  int iVar6;
  ItemChothesConfig_o *pIVar7;
  PlayerDataModel_o *pPVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  
  iVar11 = 0;
  if (DAT_1826c2d69 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39154 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d69 = '\x01';
  }
  uVar9 = 0;
  pPVar8 = (__this->fields).model;
  if (pPVar8 != (PlayerDataModel_o *)0x0) {
    lVar10 = 0x20;
    while (pSVar1 = (pPVar8->fields).holdClothesList,
          pSVar1 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar9) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
              pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) {
          FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xcb,(float)iVar11,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              )) && (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
                    pFVar5 != (FrameWork_RankLabelManager_o *)0x0)) {
            FrameWork_RankLabelManager__SetTargetValue(pFVar5,0xcc,(float)iVar11,(MethodInfo *)0x0);
            return;
          }
        }
        break;
      }
      if ((pPVar8 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar8->fields).holdClothesList,
         pSVar1 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) break;
      __this_00 = (pFVar2->fields).m_DataManager;
      lVar3 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar10 + -0x20);
      if (((lVar3 == 0) || (__this_00 == (FrameWork_DataManager_o *)0x0)) ||
         (pIVar7 = FrameWork_DataManager__GetItemChothesConfig
                             (__this_00,*(int32_t *)(lVar3 + 0x14),(MethodInfo *)0x0),
         pIVar7 == (ItemChothesConfig_o *)0x0)) break;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pPVar8 = (__this->fields).model;
      iVar6 = iVar11 + 1;
      if ((pIVar7->fields).tpye != 1) {
        iVar6 = iVar11;
      }
      iVar11 = iVar6;
      if (pPVar8 == (PlayerDataModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetClothClean @ 180382270

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerDataSystem__GetClothClean(PlayerDataSystem_o *__this,int32_t _id,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar3;
  FrameWork_ClothesSaveData_array *pFVar4;
  longlong lVar5;
  FrameWork_ClothesSaveData_o *pFVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dd8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3917c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd8 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).holdClothesList;
    lVar7 = 0x20;
    uVar8 = 0;
    if (pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar8) {
          return DAT_182366964;
        }
        if (pSVar3 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_18038236e;
        if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pFVar4->m_Items + lVar7 + -0x20);
        if (lVar5 == 0) goto LAB_18038236e;
        if (*(int *)(lVar5 + 0x10) == _id) break;
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      }
      pFVar6 = pFVar4->m_Items[(int)uVar8];
      if (pFVar6 != (FrameWork_ClothesSaveData_o *)0x0) {
        return (pFVar6->fields).clean;
      }
    }
  }
LAB_18038236e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetClothDurability @ 180382380

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetClothDurability
                  (PlayerDataSystem_o *__this,int32_t _id,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar3;
  FrameWork_ClothesSaveData_array *pFVar4;
  longlong lVar5;
  FrameWork_ClothesSaveData_o *pFVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d40 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d40 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).holdClothesList;
    lVar7 = 0x20;
    uVar8 = 0;
    if (pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar8) {
          return 0;
        }
        if (pSVar3 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0) goto LAB_180382475;
        if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pFVar4->m_Items + lVar7 + -0x20);
        if (lVar5 == 0) goto LAB_180382475;
        if (*(int *)(lVar5 + 0x10) == _id) break;
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      }
      pFVar6 = pFVar4->m_Items[(int)uVar8];
      if (pFVar6 != (FrameWork_ClothesSaveData_o *)0x0) {
        return (pFVar6->fields).Durability;
      }
    }
  }
LAB_180382475:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$RemoveCloth @ 180382480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__RemoveCloth(PlayerDataSystem_o *__this,int32_t _id,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar3;
  longlong lVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_RankLabelManager_o *pFVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d4b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3924c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d4b = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    if (_id == (pPVar2->fields)._clothesid) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR________________26f5898,(MethodInfo *)0x0);
      return;
    }
    pSVar3 = (pPVar2->fields).holdClothesList;
    if (pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      uVar1 = (pSVar3->fields)._size;
      uVar9 = uVar1 - 1;
      if (-1 < (int)uVar9) {
        lVar8 = (longlong)(int)uVar9 * 8 + 0x20;
        do {
          if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
          if (lVar4 == 0) goto LAB_180382693;
          if (*(int *)(lVar4 + 0x10) == _id) {
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (pSVar3,uVar9,
                       Method_System_Collections_Generic_List<ClothesSaveData>_RemoveAt__);
            break;
          }
          lVar8 = lVar8 + -8;
          uVar9 = uVar9 - 1;
        } while (-1 < (int)uVar9);
      }
      PlayerDataSystem__CheckClothes(__this,(MethodInfo *)0x0);
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) {
        pFVar7 = (pFVar6->fields).GetRankLabelSystem;
        pPVar2 = (__this->fields).model;
        if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
           ((pSVar3 = (pPVar2->fields).holdClothesList,
            pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0 &&
            (pFVar7 != (FrameWork_RankLabelManager_o *)0x0)))) {
          FrameWork_RankLabelManager__SetTargetValue
                    (pFVar7,0xc9,(float)(pSVar3->fields)._size,(MethodInfo *)0x0);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            pFVar7 = (pFVar6->fields).GetRankLabelSystem;
            pPVar2 = (__this->fields).model;
            if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
                (pSVar3 = (pPVar2->fields).holdClothesList,
                pSVar3 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) &&
               (pFVar7 != (FrameWork_RankLabelManager_o *)0x0)) {
              FrameWork_RankLabelManager__SetTargetValue
                        (pFVar7,0xca,(float)(pSVar3->fields)._size,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180382693:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetCurClothesClean @ 1803826a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerDataSystem__GetCurClothesClean(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  float fVar2;
  
  pPVar1 = (__this->fields).model;
  if (pPVar1 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar2 = PlayerDataSystem__GetClothClean(__this,(pPVar1->fields)._clothesid,(MethodInfo *)0x0);
  return fVar2;
}


// ==== PlayerDataSystem$$SetCurClothClean @ 1803826d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__SetCurClothClean(PlayerDataSystem_o *__this,float clean,MethodInfo *method)

{
  System_Collections_Generic_List_ClothesSaveData__o *pSVar1;
  longlong lVar2;
  PlayerDataModel_o *pPVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2d7b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39294 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d7b = '\x01';
  }
  uVar4 = 0;
  pPVar3 = (__this->fields).model;
  if (pPVar3 != (PlayerDataModel_o *)0x0) {
    lVar5 = 0x20;
    while (pSVar1 = (pPVar3->fields).holdClothesList,
          pSVar1 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar4) {
        return;
      }
      if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar3->fields).holdClothesList,
         pSVar1 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x10) == (pPVar3->fields)._clothesid) {
        *(float *)(lVar2 + 0x18) = clean;
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      pPVar3 = (__this->fields).model;
      if (pPVar3 == (PlayerDataModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$SetClothClean @ 1803827d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__SetClothClean
               (PlayerDataSystem_o *__this,float clean,int32_t _id,MethodInfo *method)

{
  System_Collections_Generic_List_ClothesSaveData__o *pSVar1;
  longlong lVar2;
  PlayerDataModel_o *pPVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2dce == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3928c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dce = '\x01';
  }
  uVar4 = 0;
  pPVar3 = (__this->fields).model;
  if (pPVar3 != (PlayerDataModel_o *)0x0) {
    lVar5 = 0x20;
    while (pSVar1 = (pPVar3->fields).holdClothesList,
          pSVar1 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar4) {
        return;
      }
      if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar3->fields).holdClothesList,
         pSVar1 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x10) == _id) {
        *(float *)(lVar2 + 0x18) = clean;
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      pPVar3 = (__this->fields).model;
      if (pPVar3 == (PlayerDataModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$InitToolData @ 1803828e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__InitToolData(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ToolSaveData__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3921c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d87 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if ((pPVar2 != (PlayerDataModel_o *)0x0) &&
     (pSVar3 = (pPVar2->fields).holdToolList,
     pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
    if (0 < (pSVar3->fields)._size) {
      System_Array__Clear((pSVar3->fields)._items,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar2 = (__this->fields).model;
    if (pPVar2 != (PlayerDataModel_o *)0x0) {
      PlayerDataModel__set_PhoneID(pPVar2,0xbb9,(MethodInfo *)0x0);
      PlayerDataSystem__AddTool(__this,5000,1,(MethodInfo *)0x0);
      PlayerDataSystem__AddTool(__this,0xbb9,1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddBoxLunch @ 1803829d0

/* WARNING: Removing unreachable block (ram,0x000180382f31) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__AddBoxLunch(PlayerDataSystem_o *__this,CookFood_o *cf,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar4;
  Il2CppObject *pIVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  CourseData_o *pCVar9;
  System_Collections_Generic_List_ToolSaveData__o *pSVar10;
  FrameWork_ToolSaveData_array *pFVar11;
  FrameWork_ToolSaveData_o *pFVar12;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar13;
  int32_t *piVar14;
  intptr_t *piVar15;
  undefined8 *puVar16;
  char cVar17;
  System_Predicate_ItemToolConfig__o *pSVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  undefined4 local_a8 [4];
  undefined4 local_98;
  undefined8 local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  
  if (DAT_1826c2d45 == '\0') {
    local_90 = 0;
    lStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390ec + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d45 = '\x01';
  }
  local_70 = local_a8;
  local_98 = 0xffffffff;
  iVar22 = -1;
  if (cf == (CookFood_o *)0x0) goto LAB_180382f14;
  if ((cf->fields).freshDays < 1) {
    iVar22 = 0x2336;
  }
  else {
    if ((cf->fields).fromGirlFriend == false) {
      local_98 = 0xffffffff;
      iVar22 = -1;
      lVar19 = FUN_18011e230(PlayerDataSystem_<>c__DisplayClass58_0_TypeInfo);
      if (lVar19 == 0) goto LAB_180382f14;
      *(undefined4 *)(lVar19 + 0x10) = 0xffffffff;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar6 = (pFVar2->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
         || ((pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0 ||
             (pCVar9 = (pPVar8->fields).courseData, pCVar9 == (CourseData_o *)0x0))))
      goto LAB_180382f14;
      *(uint *)(lVar19 + 0x10) = ((pCVar9->fields)._cookcertificate == 1) + 1;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
      goto LAB_180382f14;
      pSVar4 = (pFVar3->fields).itemtoolconfigList;
      lVar20 = FUN_18011e230(System_Predicate<ItemToolConfig>_TypeInfo);
      puVar16 = Method_PlayerDataSystem_<>c__DisplayClass58_0_<AddBoxLunch>b__1__;
      *(undefined8 *)(lVar20 + 0x10) =
           *Method_PlayerDataSystem_<>c__DisplayClass58_0_<AddBoxLunch>b__1__;
      *(undefined8 **)(lVar20 + 0x28) = puVar16;
      *(longlong *)(lVar20 + 0x20) = lVar19;
      if ((pSVar4 == (System_Collections_Generic_List_ItemToolConfig__o *)0x0) ||
         (lVar19 = System_Collections_Generic_List<ulong>__FindAll
                             (pSVar4,lVar20,
                              Method_System_Collections_Generic_List<ItemToolConfig>_FindAll__),
         lVar19 == 0)) goto LAB_180382f14;
      uStack_5c = *(uint *)(lVar19 + 0x1c);
      lStack_88 = (ulonglong)uStack_5c << 0x20;
      local_80 = 0;
      local_90._0_4_ = (undefined4)lVar19;
      local_90._4_4_ = (undefined4)((ulonglong)lVar19 >> 0x20);
      local_68 = (undefined4)local_90;
      uStack_64 = local_90._4_4_;
      uStack_60 = 0;
      local_58 = 0;
      local_90 = lVar19;
      do {
        cVar17 = FUN_180c27ae0(&local_68,
                               Method_System_Collections_Generic_List_Enumerator<ItemToolConfig>_MoveNext__
                              );
        if (cVar17 == '\0') goto LAB_180382dce;
        if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      } while ((*(int *)(local_58 + 0x58) != (cf->fields).gratification) ||
              (*(int *)(local_58 + 0x54) != (cf->fields).satiety));
      iVar22 = *(int *)(local_58 + 0x10);
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
      goto LAB_180382f14;
      pSVar4 = (pFVar3->fields).itemtoolconfigList;
      if ((((PlayerDataSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PlayerDataSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar18 = PlayerDataSystem_<>c_TypeInfo->static_fields->__9__58_0;
      if (pSVar18 == (System_Predicate_ItemToolConfig__o *)0x0) {
        if ((((PlayerDataSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PlayerDataSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)PlayerDataSystem_<>c_TypeInfo->static_fields->__9;
        pSVar18 = (System_Predicate_ItemToolConfig__o *)
                  FUN_18011e230(System_Predicate<ItemToolConfig>_TypeInfo);
        piVar15 = Method_PlayerDataSystem_<>c_<AddBoxLunch>b__58_0__;
        (pSVar18->fields).super.super.method_ptr =
             *Method_PlayerDataSystem_<>c_<AddBoxLunch>b__58_0__;
        (pSVar18->fields).super.super.method = (intptr_t)piVar15;
        (pSVar18->fields).super.super.m_target = pIVar5;
        PlayerDataSystem_<>c_TypeInfo->static_fields->__9__58_0 = pSVar18;
      }
      if ((pSVar4 == (System_Collections_Generic_List_ItemToolConfig__o *)0x0) ||
         (lVar19 = System_Collections_Generic_List<ulong>__FindAll
                             (pSVar4,pSVar18,
                              Method_System_Collections_Generic_List<ItemToolConfig>_FindAll__),
         lVar19 == 0)) goto LAB_180382f14;
      uStack_5c = *(uint *)(lVar19 + 0x1c);
      lStack_88 = (ulonglong)uStack_5c << 0x20;
      local_80 = 0;
      local_90._0_4_ = (undefined4)lVar19;
      local_90._4_4_ = (undefined4)((ulonglong)lVar19 >> 0x20);
      local_68 = (undefined4)local_90;
      uStack_64 = local_90._4_4_;
      uStack_60 = 0;
      local_58 = 0;
      local_90 = lVar19;
      do {
        cVar17 = FUN_180c27ae0(&local_68,
                               Method_System_Collections_Generic_List_Enumerator<ItemToolConfig>_MoveNext__
                              );
        if (cVar17 == '\0') goto LAB_180382c21;
        if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      } while ((*(int *)(local_58 + 0x58) != (cf->fields).gratification) ||
              (*(int *)(local_58 + 0x54) != (cf->fields).satiety));
      iVar22 = *(int *)(local_58 + 0x10);
LAB_180382c21:
      local_98 = 0;
    }
LAB_180382dce:
    local_a8[0] = 0x15d;
    if (iVar22 == -1) {
      return false;
    }
  }
  pPVar8 = (__this->fields).model;
  if (pPVar8 != (PlayerDataModel_o *)0x0) {
    pSVar10 = (pPVar8->fields).holdToolList;
    lVar19 = 0x20;
    uVar21 = 0;
    if (pSVar10 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
      for (; uVar1 = (pSVar10->fields)._size, (int)uVar21 < (int)uVar1; uVar21 = uVar21 + 1) {
        if (pSVar10 == (System_Collections_Generic_List_ToolSaveData__o *)0x0) goto LAB_180382f14;
        if (uVar1 <= uVar21) {
LAB_180382f3c:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar11 = (pSVar10->fields)._items;
        lVar20 = *(longlong *)((longlong)pFVar11->m_Items + lVar19 + -0x20);
        if (lVar20 == 0) goto LAB_180382f14;
        if (*(int *)(lVar20 + 0x10) == iVar22) {
          pFVar12 = pFVar11->m_Items[(int)uVar21];
          if (pFVar12 != (FrameWork_ToolSaveData_o *)0x0) {
            (pFVar12->fields).Durability = 100.0;
            pPVar8 = (__this->fields).model;
            if ((pPVar8 != (PlayerDataModel_o *)0x0) &&
               (pSVar10 = (pPVar8->fields).holdToolList,
               pSVar10 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
              if ((uint)(pSVar10->fields)._size <= uVar21) goto LAB_180382f3c;
              pFVar12 = ((pSVar10->fields)._items)->m_Items[(int)uVar21];
              if (pFVar12 != (FrameWork_ToolSaveData_o *)0x0) {
                piVar14 = &(pFVar12->fields).num;
                *piVar14 = *piVar14 + 1;
                return true;
              }
            }
          }
          goto LAB_180382f14;
        }
        lVar19 = lVar19 + 8;
      }
      pSVar13 = (pPVar8->fields).SmallFoodInfoList;
      if (pSVar13 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0) {
        if (0x13 < (int)(uVar1 + (pSVar13->fields)._size)) {
          return false;
        }
        lVar19 = FUN_18011e230(FrameWork_ToolSaveData_TypeInfo);
        *(int *)(lVar19 + 0x10) = iVar22;
        *(undefined4 *)(lVar19 + 0x14) = 0x42c80000;
        *(undefined4 *)(lVar19 + 0x18) = 1;
        pPVar8 = (__this->fields).model;
        if ((pPVar8 != (PlayerDataModel_o *)0x0) &&
           (pSVar10 = (pPVar8->fields).holdToolList,
           pSVar10 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar10,lVar19,Method_System_Collections_Generic_List<ToolSaveData>_Add__);
          return true;
        }
      }
    }
  }
LAB_180382f14:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddTool @ 180382f50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__AddTool
               (PlayerDataSystem_o *__this,int32_t toolid,int32_t addnum,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_ToolSaveData__o *pSVar4;
  FrameWork_ToolSaveData_array *pFVar5;
  longlong lVar6;
  FrameWork_ToolSaveData_o *pFVar7;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar8;
  int32_t *piVar9;
  bool bVar10;
  ItemToolConfig_o *pIVar11;
  uint uVar12;
  longlong lVar13;
  
  uVar12 = 0;
  if (DAT_1826c2df4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39124 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df4 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pIVar11 = FrameWork_DataManager__GetToolConfig(__this_00,toolid,(MethodInfo *)0x0);
    pPVar3 = (__this->fields).model;
    if (pPVar3 != (PlayerDataModel_o *)0x0) {
      pSVar4 = (pPVar3->fields).holdToolList;
      lVar13 = 0x20;
      if (pSVar4 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
        for (; uVar1 = (pSVar4->fields)._size, (int)uVar12 < (int)uVar1; uVar12 = uVar12 + 1) {
          if (pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0) goto LAB_18038315d;
          if (uVar1 <= uVar12) {
LAB_180383155:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pFVar5 = (pSVar4->fields)._items;
          lVar6 = *(longlong *)((longlong)pFVar5->m_Items + lVar13 + -0x20);
          if (lVar6 == 0) goto LAB_18038315d;
          if (*(int *)(lVar6 + 0x10) == toolid) {
            if (pIVar11 == (ItemToolConfig_o *)0x0) goto LAB_18038315d;
            if ((pIVar11->fields).itemType != 0x1e) {
              if (pFVar5->m_Items[(int)uVar12] == (FrameWork_ToolSaveData_o *)0x0)
              goto LAB_18038315d;
              (pFVar5->m_Items[(int)uVar12]->fields).Durability = 100.0;
              goto LAB_1803830c1;
            }
            if (pFVar5->m_Items[(int)uVar12] == (FrameWork_ToolSaveData_o *)0x0) goto LAB_18038315d;
            (pFVar5->m_Items[(int)uVar12]->fields).Durability = 100.0;
            pPVar3 = (__this->fields).model;
            if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
               (pSVar4 = (pPVar3->fields).holdToolList,
               pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))
            goto LAB_18038315d;
            if ((uint)(pSVar4->fields)._size <= uVar12) goto LAB_180383155;
            pFVar7 = ((pSVar4->fields)._items)->m_Items[(int)uVar12];
            if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_18038315d;
            piVar9 = &(pFVar7->fields).num;
            *piVar9 = *piVar9 + addnum;
            goto LAB_1803830c1;
          }
          lVar13 = lVar13 + 8;
        }
        pSVar8 = (pPVar3->fields).SmallFoodInfoList;
        if (pSVar8 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0) {
          if ((int)(uVar1 + (pSVar8->fields)._size) < 0x14) {
            lVar13 = FUN_18011e230(FrameWork_ToolSaveData_TypeInfo);
            *(int32_t *)(lVar13 + 0x10) = toolid;
            *(undefined4 *)(lVar13 + 0x14) = 0x42c80000;
            *(int32_t *)(lVar13 + 0x18) = addnum;
            pPVar3 = (__this->fields).model;
            if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
               (pSVar4 = (pPVar3->fields).holdToolList,
               pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))
            goto LAB_18038315d;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar4,lVar13,Method_System_Collections_Generic_List<ToolSaveData>_Add__);
            PlayerDataSystem__CheckPhoneProgress(__this,(MethodInfo *)0x0);
LAB_1803830c1:
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
          return bVar10;
        }
      }
    }
  }
LAB_18038315d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetToolData @ 180383170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_ToolSaveData_o *
PlayerDataSystem__GetToolData(PlayerDataSystem_o *__this,int32_t toolid,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ToolSaveData__o *pSVar3;
  FrameWork_ToolSaveData_array *pFVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d9c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d9c = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).holdToolList;
    lVar6 = 0x20;
    uVar7 = 0;
    if (pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar7) {
          return (FrameWork_ToolSaveData_o *)0x0;
        }
        if (pSVar3 == (System_Collections_Generic_List_ToolSaveData__o *)0x0) break;
        if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pFVar4->m_Items + lVar6 + -0x20);
        if (lVar5 == 0) break;
        if (*(int *)(lVar5 + 0x10) == toolid) {
          return pFVar4->m_Items[(int)uVar7];
        }
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$RemoveGift @ 180383270

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__RemoveGift(PlayerDataSystem_o *__this,int32_t toolid,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_ToolSaveData__o *pSVar4;
  FrameWork_ToolSaveData_array *pFVar5;
  longlong lVar6;
  FrameWork_ToolSaveData_o *pFVar7;
  int32_t *piVar8;
  ItemToolConfig_o *pIVar9;
  longlong lVar10;
  uint uVar11;
  
  if (DAT_1826c2d38 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3925c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d38 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pIVar9 = FrameWork_DataManager__GetToolConfig(__this_00,toolid,(MethodInfo *)0x0);
    pPVar3 = (__this->fields).model;
    if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
       (pSVar4 = (pPVar3->fields).holdToolList,
       pSVar4 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
      uVar1 = (pSVar4->fields)._size;
      uVar11 = uVar1 - 1;
      if ((int)uVar11 < 0) {
        return false;
      }
      lVar10 = (longlong)(int)uVar11 * 8 + 0x20;
LAB_180383344:
      if (uVar1 <= uVar11) {
LAB_180383414:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar5 = (pSVar4->fields)._items;
      lVar6 = *(longlong *)((longlong)pFVar5->m_Items + lVar10 + -0x20);
      if (lVar6 == 0) goto LAB_18038341c;
      if (*(int *)(lVar6 + 0x10) == toolid) {
        if (pIVar9 == (ItemToolConfig_o *)0x0) goto LAB_18038341c;
        if ((pIVar9->fields).itemType == 0x1e) {
          pFVar7 = pFVar5->m_Items[(int)uVar11];
          if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_18038341c;
          (pFVar7->fields).Durability = 100.0;
          pPVar3 = (__this->fields).model;
          if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
             (pSVar4 = (pPVar3->fields).holdToolList,
             pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_18038341c;
          if ((uint)(pSVar4->fields)._size <= uVar11) goto LAB_180383414;
          pFVar7 = ((pSVar4->fields)._items)->m_Items[(int)uVar11];
          if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_18038341c;
          piVar8 = &(pFVar7->fields).num;
          *piVar8 = *piVar8 + -1;
          pPVar3 = (__this->fields).model;
          if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
             (pSVar4 = (pPVar3->fields).holdToolList,
             pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_18038341c;
          if (uVar11 < (uint)(pSVar4->fields)._size) {
            pFVar7 = ((pSVar4->fields)._items)->m_Items[(int)uVar11];
            if (pFVar7 != (FrameWork_ToolSaveData_o *)0x0) {
              if ((pFVar7->fields).num < 1) {
                System_Collections_Generic_List<SerieData>__RemoveAt
                          (pSVar4,uVar11,
                           Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
                return false;
              }
              return false;
            }
            goto LAB_18038341c;
          }
          goto LAB_180383414;
        }
      }
      lVar10 = lVar10 + -8;
      uVar11 = uVar11 - 1;
      if ((int)uVar11 < 0) {
        return false;
      }
      goto LAB_180383344;
    }
  }
LAB_18038341c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$RemoveTools @ 180383430

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__RemoveTools
                  (PlayerDataSystem_o *__this,int32_t toolid,int32_t num,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_ToolSaveData__o *pSVar4;
  FrameWork_ToolSaveData_array *pFVar5;
  longlong lVar6;
  FrameWork_ToolSaveData_o *pFVar7;
  int32_t *piVar8;
  longlong lVar9;
  uint uVar10;
  int iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar11 = 0;
  if (DAT_1826c2d44 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d44 = '\x01';
  }
  pPVar3 = (__this->fields).model;
  if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
     (pSVar4 = (pPVar3->fields).holdToolList,
     pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
LAB_1803835b1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar4->fields)._size;
  uVar10 = uVar1 - 1;
  if ((int)uVar10 < 0) {
LAB_1803834fd:
    PlayerDataSystem__CheckPhoneProgress(__this,(MethodInfo *)0x0);
    return iVar11;
  }
  lVar9 = (longlong)(int)uVar10 * 8 + 0x20;
LAB_1803834d5:
  if (uVar10 < uVar1) {
    pFVar5 = (pSVar4->fields)._items;
    lVar6 = *(longlong *)((longlong)pFVar5->m_Items + lVar9 + -0x20);
    if (lVar6 == 0) goto LAB_1803835b1;
    if (*(int *)(lVar6 + 0x10) != toolid) {
      lVar9 = lVar9 + -8;
      uVar10 = uVar10 - 1;
      if ((int)uVar10 < 0) goto LAB_1803834fd;
      goto LAB_1803834d5;
    }
    pFVar7 = pFVar5->m_Items[(int)uVar10];
    if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_1803835b1;
    (pFVar7->fields).Durability = 100.0;
    pPVar3 = (__this->fields).model;
    if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
       (pSVar4 = (pPVar3->fields).holdToolList,
       pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_1803835b1;
    if (uVar10 < (uint)(pSVar4->fields)._size) {
      pFVar7 = ((pSVar4->fields)._items)->m_Items[(int)uVar10];
      if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_1803835b1;
      piVar8 = &(pFVar7->fields).num;
      *piVar8 = *piVar8 - num;
      pPVar3 = (__this->fields).model;
      if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
         (pSVar4 = (pPVar3->fields).holdToolList,
         pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_1803835b1;
      if ((uint)(pSVar4->fields)._size <= uVar10) goto LAB_1803835a9;
      pFVar7 = ((pSVar4->fields)._items)->m_Items[(int)uVar10];
      if (pFVar7 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_1803835b1;
      iVar2 = (pFVar7->fields).num;
      if (iVar2 < 1) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar4,uVar10,Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
      }
      else {
        iVar11 = iVar2;
      }
      goto LAB_1803834fd;
    }
  }
LAB_1803835a9:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== PlayerDataSystem$$CheckPhoneProgress @ 1803835c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__CheckPhoneProgress(PlayerDataSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_ToolSaveData__o *pSVar4;
  longlong lVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  FrameWork_RankLabelManager_o *pFVar13;
  uint uVar14;
  longlong lVar15;
  float fVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar14 = 0;
  if (DAT_1826c2d82 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d82 = '\x01';
  }
  pPVar3 = (__this->fields).model;
  if (pPVar3 != (PlayerDataModel_o *)0x0) {
    pSVar4 = (pPVar3->fields).holdToolList;
    lVar15 = 0x20;
    bVar12 = false;
    bVar9 = false;
    bVar8 = false;
    bVar11 = false;
    bVar10 = false;
    if (pSVar4 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
      for (; uVar1 = (pSVar4->fields)._size, (int)uVar14 < (int)uVar1; uVar14 = uVar14 + 1) {
        if (pSVar4 == (System_Collections_Generic_List_ToolSaveData__o *)0x0) goto LAB_180383853;
        if (uVar1 <= uVar14) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar15 + -0x20);
        if (lVar5 == 0) goto LAB_180383853;
        iVar2 = *(int *)(lVar5 + 0x10);
        if (iVar2 - 3000U < 1000) {
          if (0xbba < iVar2) {
            bVar12 = true;
          }
          bVar8 = bVar9;
          if (0xbbb < iVar2) {
            bVar8 = true;
          }
          bVar9 = bVar8;
          bVar10 = bVar11;
          if (iVar2 == 0xbbd) {
            bVar10 = true;
            bVar11 = true;
          }
        }
        lVar15 = lVar15 + 8;
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar12) {
        if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
           || (pFVar13 = (pFVar7->fields).GetRankLabelSystem,
              pFVar13 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180383853;
        fVar16 = DAT_182365f50;
      }
      else {
        if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
           || (pFVar13 = (pFVar7->fields).GetRankLabelSystem,
              pFVar13 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180383853;
        fVar16 = 0.0;
      }
      FrameWork_RankLabelManager__SetTargetValue(pFVar13,0xc1,fVar16,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar8) {
        if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
           || (pFVar13 = (pFVar7->fields).GetRankLabelSystem,
              pFVar13 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180383853;
        fVar16 = DAT_182365f50;
      }
      else {
        if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
           || (pFVar13 = (pFVar7->fields).GetRankLabelSystem,
              pFVar13 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180383853;
        fVar16 = 0.0;
      }
      FrameWork_RankLabelManager__SetTargetValue(pFVar13,0xc2,fVar16,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar10) {
        if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
           && (pFVar13 = (pFVar7->fields).GetRankLabelSystem,
              pFVar13 != (FrameWork_RankLabelManager_o *)0x0)) {
          fVar16 = DAT_182365f50;
          goto LAB_180383808;
        }
      }
      else if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar6->fields).m_PlayerManager,
               pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pFVar13 = (pFVar7->fields).GetRankLabelSystem,
              pFVar13 != (FrameWork_RankLabelManager_o *)0x0)) {
        fVar16 = 0.0;
LAB_180383808:
        FrameWork_RankLabelManager__SetTargetValue(pFVar13,0xc3,fVar16,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180383853:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetToolDurability @ 180383860

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerDataSystem__GetToolDurability
                (PlayerDataSystem_o *__this,int32_t toolid,MethodInfo *method)

{
  uint uVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_List_ToolSaveData__o *pSVar3;
  FrameWork_ToolSaveData_array *pFVar4;
  longlong lVar5;
  FrameWork_ToolSaveData_o *pFVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ddb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ddb = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 != (PlayerDataModel_o *)0x0) {
    pSVar3 = (pPVar2->fields).holdToolList;
    lVar7 = 0x20;
    uVar8 = 0;
    if (pSVar3 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
      while( true ) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar8) {
          return DAT_182366964;
        }
        if (pSVar3 == (System_Collections_Generic_List_ToolSaveData__o *)0x0) goto LAB_18038395e;
        if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar4 = (pSVar3->fields)._items;
        lVar5 = *(longlong *)((longlong)pFVar4->m_Items + lVar7 + -0x20);
        if (lVar5 == 0) goto LAB_18038395e;
        if (*(int *)(lVar5 + 0x10) == toolid) break;
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 8;
      }
      pFVar6 = pFVar4->m_Items[(int)uVar8];
      if (pFVar6 != (FrameWork_ToolSaveData_o *)0x0) {
        return (pFVar6->fields).Durability;
      }
    }
  }
LAB_18038395e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$SetToolDurability @ 180383970

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__SetToolDurability
               (PlayerDataSystem_o *__this,int32_t toolid,float durabilityChange,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_ToolSaveData__o *pSVar2;
  longlong lVar3;
  FrameWork_ToolSaveData_array *pFVar4;
  FrameWork_ToolSaveData_o *pFVar5;
  PlayerDataModel_o *pPVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2dd7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd7 = '\x01';
  }
  pPVar6 = (__this->fields).model;
  if ((pPVar6 == (PlayerDataModel_o *)0x0) ||
     (pSVar2 = (pPVar6->fields).holdToolList,
     pSVar2 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
LAB_180383b44:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar7 = (pSVar2->fields)._size - 1;
  if (-1 < (int)uVar7) {
    lVar8 = (longlong)(int)uVar7 * 8 + 0x20;
    do {
      if ((pPVar6 == (PlayerDataModel_o *)0x0) ||
         (pSVar2 = (pPVar6->fields).holdToolList,
         pSVar2 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_180383b44;
      if ((uint)(pSVar2->fields)._size <= uVar7) {
LAB_180383b3c:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar3 == 0) goto LAB_180383b44;
      if (*(int *)(lVar3 + 0x10) == toolid) {
        *(float *)(lVar3 + 0x14) = durabilityChange + *(float *)(lVar3 + 0x14);
        pPVar6 = (__this->fields).model;
        if ((pPVar6 == (PlayerDataModel_o *)0x0) ||
           (pSVar2 = (pPVar6->fields).holdToolList,
           pSVar2 == (System_Collections_Generic_List_ToolSaveData__o *)0x0)) goto LAB_180383b44;
        if ((uint)(pSVar2->fields)._size <= uVar7) goto LAB_180383b3c;
        pFVar4 = (pSVar2->fields)._items;
        lVar3 = *(longlong *)((longlong)pFVar4->m_Items + lVar8 + -0x20);
        if (lVar3 == 0) goto LAB_180383b44;
        if (*(float *)(lVar3 + 0x14) <= 0.0) {
          pFVar5 = pFVar4->m_Items[(int)uVar7];
          if (pFVar5 != (FrameWork_ToolSaveData_o *)0x0) {
            (pFVar5->fields).Durability = 0.0;
            pPVar6 = (__this->fields).model;
            if (pPVar6 != (PlayerDataModel_o *)0x0) {
              iVar1 = (pPVar6->fields)._toolid;
              if (toolid == iVar1) {
                if (iVar1 != -1) {
                  (pPVar6->fields)._toolid = -1;
                }
              }
              else if (toolid == (pPVar6->fields)._phoneid) {
                PlayerDataModel__set_PhoneID(pPVar6,-1,(MethodInfo *)0x0);
              }
              pPVar6 = (__this->fields).model;
              if ((pPVar6 != (PlayerDataModel_o *)0x0) &&
                 (pSVar2 = (pPVar6->fields).holdToolList,
                 pSVar2 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
                System_Collections_Generic_List<SerieData>__RemoveAt
                          (pSVar2,uVar7,
                           Method_System_Collections_Generic_List<ToolSaveData>_RemoveAt__);
                return;
              }
            }
          }
          goto LAB_180383b44;
        }
      }
      lVar8 = lVar8 + -8;
      uVar7 = uVar7 - 1;
    } while (-1 < (int)uVar7);
  }
  return;
}


// ==== PlayerDataSystem$$InitAchievementData @ 180383b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__InitAchievementData(PlayerDataSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__GameAchievement__o *pSVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *pSVar5;
  undefined8 *puVar6;
  FrameWork_SaveManager_o *pFVar7;
  FrameWork_GameOtherData_o *pFVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  System_Int32_array *pSVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char cVar13;
  int iVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined4 local_c8 [4];
  System_Collections_Generic_Dictionary_int__GameAchievement__o *local_b8;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_98;
  undefined4 *local_90;
  longlong lStack_88;
  undefined8 local_80;
  System_Collections_Generic_Dictionary_int__GameAchievement__o *local_78;
  ulonglong uStack_70;
  undefined4 *local_68;
  longlong lStack_60;
  undefined8 local_58;
  
  if (DAT_1826c2d3a == '\0') {
    local_90 = (undefined4 *)0x0;
    lStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391f4 + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d3a = '\x01';
  }
  local_90 = local_c8;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).GameAchievementDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievement__o *)0x0)) {
    local_98 = 2;
    uStack_b0 = (pSVar3->fields).version;
    uStack_ac = 0;
    uStack_70 = (ulonglong)uStack_b0;
    local_68 = (undefined4 *)0x0;
    lStack_60 = 0;
    local_58 = 2;
    local_b8 = pSVar3;
    local_78 = pSVar3;
    while (cVar13 = FUN_180c828a0(&local_78,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_GameAchievement>_MoveNext__
                                 ), puVar12 = local_68, cVar13 != '\0') {
      pPVar4 = (__this->fields).model;
      if (pPVar4 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = (pPVar4->fields).GameAchievementInfos;
      if (pSVar5 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar6 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      uVar11 = local_68._0_4_;
      iVar14 = (*(code *)*puVar6)(pSVar5,(ulonglong)local_68 & 0xffffffff,puVar6);
      if (iVar14 < 0) {
        pPVar4 = (__this->fields).model;
        if (pPVar4 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar5 = (pPVar4->fields).GameAchievementInfos;
        lVar15 = FUN_18011e230(GameAchievementInfo_TypeInfo);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar15 + 0x14) = uVar11;
        if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(float *)(lVar15 + 0x1c) = (float)*(int *)(lStack_60 + 0x30);
        if (pSVar5 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar6)(pSVar5,(ulonglong)puVar12 & 0xffffffff,lVar15,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_Add__
                                            + 0x18) >> 8),2),puVar6);
      }
    }
    local_c8[0] = 0x8d;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar7 = (pFVar1->fields).m_SaveManager, pFVar7 != (FrameWork_SaveManager_o *)0x0)) &&
       ((pFVar8 = (pFVar7->fields).gameotherdata, pFVar8 != (FrameWork_GameOtherData_o *)0x0 &&
        (pSVar9 = (pFVar8->fields).alreadyUnLockGameAchieveMentList,
        pSVar9 != (System_Collections_Generic_List_int__o *)0x0)))) {
      if (0 < (pSVar9->fields)._size) {
        pPVar4 = (__this->fields).model;
        if ((pPVar4 == (PlayerDataModel_o *)0x0) ||
           (pSVar5 = (pPVar4->fields).GameAchievementInfos,
           pSVar5 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0))
        goto LAB_180383f6e;
        local_98 = 2;
        uStack_b0 = (pSVar5->fields).version;
        uStack_ac = 0;
        uStack_70 = (ulonglong)uStack_b0;
        local_68 = (undefined4 *)0x0;
        lStack_60 = 0;
        local_58 = 2;
        local_b8 = (System_Collections_Generic_Dictionary_int__GameAchievement__o *)pSVar5;
        local_78 = (System_Collections_Generic_Dictionary_int__GameAchievement__o *)pSVar5;
LAB_180383e30:
        cVar13 = FUN_180c828a0(&local_78,
                               Method_System_Collections_Generic_Dictionary_Enumerator<int,_GameAchievementInfo>_MoveNext__
                              );
        puVar12 = local_68;
        if (cVar13 != '\0') {
          local_90 = local_68;
          lStack_88 = lStack_60;
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Contains__ + 0x18)
                      + 0xc0) + 0x88);
          plVar16 = (longlong *)(*(code *)*puVar6)(puVar6);
          for (uVar18 = 0; (int)uVar18 < (pSVar9->fields)._size; uVar18 = uVar18 + 1) {
            pSVar10 = (pSVar9->fields)._items;
            if (pSVar10 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pSVar10->max_length <= uVar18) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar13 = (**(code **)(*plVar16 + 0x1b0))
                               (plVar16,pSVar10->m_Items[(int)uVar18],
                                (ulonglong)puVar12 & 0xffffffff,*(undefined8 *)(*plVar16 + 0x1b8));
            if (cVar13 != '\0') {
              if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(undefined2 *)(lStack_88 + 0x10) = 0x101;
              *(undefined4 *)(lStack_88 + 0x18) = *(undefined4 *)(lStack_88 + 0x1c);
              break;
            }
          }
          goto LAB_180383e30;
        }
      }
      return;
    }
  }
LAB_180383f6e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$UnLockGameAchievement @ 180383f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__UnLockGameAchievement
               (PlayerDataSystem_o *__this,int32_t id,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  PlayerDataModel_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SaveManager_o *pFVar5;
  FrameWork_GameOtherData_o *pFVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  GameAchievementInfo_o *__this_00;
  char cVar8;
  bool bVar9;
  GameAchievement_o *pGVar10;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  GameAchievementInfo_o *pGStack_30;
  undefined8 local_28;
  
  if (DAT_1826c2d56 == '\0') {
    local_70 = (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392c4 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d56 = '\x01';
  }
  pPVar3 = (__this->fields).model;
  if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
     (local_48 = (pPVar3->fields).GameAchievementInfos,
     local_48 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_50 = 2;
  uStack_68 = (ulonglong)(uint)(local_48->fields).version;
  uStack_40 = uStack_68;
  local_38 = 0;
  pGStack_30 = (GameAchievementInfo_o *)0x0;
  local_28 = 2;
  local_70 = local_48;
  do {
    cVar8 = FUN_180c828a0(&local_48);
    __this_00 = pGStack_30;
    if (cVar8 == '\0') {
      return;
    }
  } while ((int)local_38 != id);
  if (pGStack_30 == (GameAchievementInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar9 = GameAchievementInfo__isAllowReceiveReward(pGStack_30,(MethodInfo *)0x0);
  if (bVar9) {
    (__this_00->fields).isUnlock = true;
    (__this_00->fields).isReward = true;
    pGVar10 = GameAchievementInfo__get_Config(__this_00,(MethodInfo *)0x0);
    if (pGVar10 == (GameAchievement_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (pGVar10->fields).RewardType;
    if (iVar2 == 1) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_SaveManager;
      if (pFVar5 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).gameotherdata;
      if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pFVar6->fields).initAddMoney =
           (float)(pGVar10->fields).RewardValue + (pFVar6->fields).initAddMoney;
    }
    else if (iVar2 == 2) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_SaveManager;
      if (pFVar5 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).gameotherdata;
      if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(pFVar6->fields).initAddMorality;
      *piVar1 = *piVar1 + (pGVar10->fields).RewardValue;
    }
    else if (iVar2 == 3) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_SaveManager;
      if (pFVar5 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).gameotherdata;
      if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(pFVar6->fields).initarrtibutePoints;
      *piVar1 = *piVar1 + (pGVar10->fields).RewardValue;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_SaveManager;
    if (pFVar5 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).gameotherdata;
    if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = (pFVar6->fields).alreadyUnLockGameAchieveMentList;
    if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar8 = FUN_180002540(pSVar7,id);
    if (cVar8 == '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_SaveManager;
      if (pFVar5 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).gameotherdata;
      if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar7 = (pFVar6->fields).alreadyUnLockGameAchieveMentList;
      if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(pSVar7,id);
    }
  }
  return;
}


// ==== PlayerDataSystem$$isHaveUnlockAchievement @ 1803842e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem__isHaveUnlockAchievement(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  GameAchievementInfo_o *__this_00;
  char cVar2;
  GameAchievement_o *pGVar3;
  bool bVar4;
  bool bVar5;
  int local_98 [4];
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  int *local_60;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  GameAchievementInfo_o *pGStack_38;
  undefined8 local_30;
  
  if (DAT_1826c2d93 == '\0') {
    local_88 = (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3930c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d93 = '\x01';
  }
  bVar5 = false;
  local_60 = local_98;
  pPVar1 = (__this->fields).model;
  if ((pPVar1 == (PlayerDataModel_o *)0x0) ||
     (local_50 = (pPVar1->fields).GameAchievementInfos,
     local_50 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = 2;
  uStack_80 = (ulonglong)(uint)(local_50->fields).version;
  uStack_48 = uStack_80;
  local_40 = 0;
  pGStack_38 = (GameAchievementInfo_o *)0x0;
  local_30 = 2;
  local_88 = local_50;
  do {
    do {
      cVar2 = FUN_180c828a0(&local_50);
      __this_00 = pGStack_38;
      if (cVar2 == '\0') {
        local_98[0] = 0x46;
        goto LAB_180384464;
      }
      if (pGStack_38 == (GameAchievementInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pGVar3 = GameAchievementInfo__get_Config(pGStack_38,(MethodInfo *)0x0);
    } while (pGVar3 == (GameAchievement_o *)0x0);
    pGVar3 = GameAchievementInfo__get_Config(__this_00,(MethodInfo *)0x0);
    if (pGVar3 == (GameAchievement_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((((pGVar3->fields).isSteam == 1) || ((__this_00->fields).isUnlock == false)) ||
          ((__this_00->fields).isReward != false));
  bVar5 = true;
  local_98[0] = 0x48;
LAB_180384464:
  bVar4 = false;
  if (local_98[0] == 0x48) {
    bVar4 = bVar5;
  }
  return bVar4;
}


// ==== PlayerDataSystem$$SetAchivemntTargetValue @ 1803844b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__SetAchivemntTargetValue
               (PlayerDataSystem_o *__this,int32_t id,float value,MethodInfo *method)

{
  float fVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *pSVar3;
  undefined8 *puVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar6;
  SteamTool_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  GameAchievementInfo_o *pGVar12;
  GameAchievement_o *pGVar13;
  undefined8 uVar14;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2d3e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39284 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d3e = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 == (PlayerDataModel_o *)0x0) {
    return;
  }
  pSVar3 = (pPVar2->fields).GameAchievementInfos;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0) {
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar8 = (*(code *)*puVar4)(pSVar3,id,puVar4);
    if (iVar8 < 0) {
      return;
    }
    pPVar2 = (__this->fields).model;
    if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
        (pSVar3 = (pPVar2->fields).GameAchievementInfos,
        pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) &&
       (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar3,id,
                           Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                          ), lVar9 != 0)) {
      if (*(char *)(lVar9 + 0x10) != '\0') {
        return;
      }
      pPVar2 = (__this->fields).model;
      if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
          (pSVar3 = (pPVar2->fields).GameAchievementInfos,
          pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) &&
         (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar3,id,
                             Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                            ), lVar9 != 0)) {
        *(float *)(lVar9 + 0x18) = value;
        pPVar2 = (__this->fields).model;
        if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
            (pSVar3 = (pPVar2->fields).GameAchievementInfos,
            pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) &&
           (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar3,id,
                               Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                              ), lVar9 != 0)) {
          fVar1 = *(float *)(lVar9 + 0x18);
          pPVar2 = (__this->fields).model;
          if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
              (pSVar3 = (pPVar2->fields).GameAchievementInfos,
              pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0))
             && (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar3,id,
                                    Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                   ), lVar9 != 0)) {
            if (*(float *)(lVar9 + 0x1c) <= fVar1) {
              pPVar2 = (__this->fields).model;
              if (((pPVar2 == (PlayerDataModel_o *)0x0) ||
                  (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                  pSVar3 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0
                  )) || (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar3,id,
                                            Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                           ), lVar9 == 0)) goto LAB_1803848e3;
              *(undefined1 *)(lVar9 + 0x10) = 1;
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1803848e3;
              __this_00 = (pFVar5->fields).m_UIManager;
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pPVar2 = (__this->fields).model;
              if (((pPVar2 == (PlayerDataModel_o *)0x0) ||
                  (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                  pSVar3 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0
                  )) || (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar3,id,
                                            Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                           ), lVar9 == 0)) goto LAB_1803848e3;
              local_res8[0] = *(undefined4 *)(lVar9 + 0x14);
              pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pSVar10 == (System_Object_array *)0x0) goto LAB_1803848e3;
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar10->m_Items[0] = pIVar11;
              if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1803848e3;
              FrameWork_UIManager__ShowCatchTopUI(__this_00,0xc4,true,pSVar10,(MethodInfo *)0x0);
              pPVar2 = (__this->fields).model;
              if ((((pPVar2 == (PlayerDataModel_o *)0x0) ||
                   (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                   pSVar3 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)
                             0x0)) ||
                  (pGVar12 = (GameAchievementInfo_o *)
                             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar3,id,
                                        Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                       ), pGVar12 == (GameAchievementInfo_o *)0x0)) ||
                 (pGVar13 = GameAchievementInfo__get_Config(pGVar12,(MethodInfo *)0x0),
                 pGVar13 == (GameAchievement_o *)0x0)) goto LAB_1803848e3;
              pSVar6 = (pGVar13->fields).SteamAPIName;
              if (((pSVar6 != (System_String_o *)0x0) && ((pSVar6->fields).m_stringLength != 0)) &&
                 (__this_01 = SteamTool_TypeInfo->static_fields->Instance,
                 __this_01 != (SteamTool_o *)0x0)) {
                pPVar2 = (__this->fields).model;
                if (((pPVar2 == (PlayerDataModel_o *)0x0) ||
                    ((pPVar2->fields).GameAchievementInfos ==
                     (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) ||
                   ((pGVar12 = (GameAchievementInfo_o *)
                               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (), pGVar12 == (GameAchievementInfo_o *)0x0 ||
                    (pGVar13 = GameAchievementInfo__get_Config(pGVar12,(MethodInfo *)0x0),
                    pGVar13 == (GameAchievement_o *)0x0)))) goto LAB_1803848e3;
                SteamTool__SetAchievement(__this_01,(pGVar13->fields).AchId,(MethodInfo *)0x0);
              }
            }
            pPVar2 = (__this->fields).model;
            if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
                (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0))
               && (pGVar12 = (GameAchievementInfo_o *)
                             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar3,id,
                                        Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                       ), pGVar12 != (GameAchievementInfo_o *)0x0)) {
              bVar7 = GameAchievementInfo__isAllowReceiveReward(pGVar12,(MethodInfo *)0x0);
              if (!bVar7) {
                return;
              }
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar5->fields).m_MessageManager;
                pSVar10 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_02,0x1397,pSVar10,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803848e3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$SetAchivemntTargetAddValue @ 180384900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__SetAchivemntTargetAddValue
               (PlayerDataSystem_o *__this,int32_t id,float value,MethodInfo *method)

{
  float fVar1;
  PlayerDataModel_o *pPVar2;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *pSVar3;
  undefined8 *puVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar6;
  SteamTool_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  GameAchievementInfo_o *pGVar12;
  GameAchievement_o *pGVar13;
  undefined8 uVar14;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2de9 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3927c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de9 = '\x01';
  }
  pPVar2 = (__this->fields).model;
  if (pPVar2 == (PlayerDataModel_o *)0x0) {
    return;
  }
  pSVar3 = (pPVar2->fields).GameAchievementInfos;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0) {
    puVar4 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar8 = (*(code *)*puVar4)(pSVar3,id,puVar4);
    if (iVar8 < 0) {
      return;
    }
    pPVar2 = (__this->fields).model;
    if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
        (pSVar3 = (pPVar2->fields).GameAchievementInfos,
        pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) &&
       (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar3,id,
                           Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                          ), lVar9 != 0)) {
      if (*(char *)(lVar9 + 0x10) != '\0') {
        return;
      }
      pPVar2 = (__this->fields).model;
      if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
          (pSVar3 = (pPVar2->fields).GameAchievementInfos,
          pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) &&
         (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar3,id,
                             Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                            ), lVar9 != 0)) {
        *(float *)(lVar9 + 0x18) = value + *(float *)(lVar9 + 0x18);
        pPVar2 = (__this->fields).model;
        if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
            (pSVar3 = (pPVar2->fields).GameAchievementInfos,
            pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) &&
           (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar3,id,
                               Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                              ), lVar9 != 0)) {
          fVar1 = *(float *)(lVar9 + 0x18);
          pPVar2 = (__this->fields).model;
          if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
              (pSVar3 = (pPVar2->fields).GameAchievementInfos,
              pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0))
             && (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar3,id,
                                    Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                   ), lVar9 != 0)) {
            if (*(float *)(lVar9 + 0x1c) <= fVar1) {
              pPVar2 = (__this->fields).model;
              if (((pPVar2 == (PlayerDataModel_o *)0x0) ||
                  (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                  pSVar3 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0
                  )) || (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar3,id,
                                            Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                           ), lVar9 == 0)) goto LAB_180384d38;
              *(undefined1 *)(lVar9 + 0x10) = 1;
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_180384d38;
              __this_00 = (pFVar5->fields).m_UIManager;
              pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pPVar2 = (__this->fields).model;
              if (((pPVar2 == (PlayerDataModel_o *)0x0) ||
                  (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                  pSVar3 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0
                  )) || (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar3,id,
                                            Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                           ), lVar9 == 0)) goto LAB_180384d38;
              local_res8[0] = *(undefined4 *)(lVar9 + 0x14);
              pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pSVar10 == (System_Object_array *)0x0) goto LAB_180384d38;
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pSVar10->m_Items[0] = pIVar11;
              if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_180384d38;
              FrameWork_UIManager__ShowCatchTopUI(__this_00,0xc4,true,pSVar10,(MethodInfo *)0x0);
              pPVar2 = (__this->fields).model;
              if ((((pPVar2 == (PlayerDataModel_o *)0x0) ||
                   (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                   pSVar3 == (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)
                             0x0)) ||
                  (pGVar12 = (GameAchievementInfo_o *)
                             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar3,id,
                                        Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                       ), pGVar12 == (GameAchievementInfo_o *)0x0)) ||
                 (pGVar13 = GameAchievementInfo__get_Config(pGVar12,(MethodInfo *)0x0),
                 pGVar13 == (GameAchievement_o *)0x0)) goto LAB_180384d38;
              pSVar6 = (pGVar13->fields).SteamAPIName;
              if (((pSVar6 != (System_String_o *)0x0) && ((pSVar6->fields).m_stringLength != 0)) &&
                 (__this_01 = SteamTool_TypeInfo->static_fields->Instance,
                 __this_01 != (SteamTool_o *)0x0)) {
                pPVar2 = (__this->fields).model;
                if (((pPVar2 == (PlayerDataModel_o *)0x0) ||
                    ((pPVar2->fields).GameAchievementInfos ==
                     (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0)) ||
                   ((pGVar12 = (GameAchievementInfo_o *)
                               System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (), pGVar12 == (GameAchievementInfo_o *)0x0 ||
                    (pGVar13 = GameAchievementInfo__get_Config(pGVar12,(MethodInfo *)0x0),
                    pGVar13 == (GameAchievement_o *)0x0)))) goto LAB_180384d38;
                SteamTool__SetAchievement(__this_01,(pGVar13->fields).AchId,(MethodInfo *)0x0);
              }
            }
            pPVar2 = (__this->fields).model;
            if (((pPVar2 != (PlayerDataModel_o *)0x0) &&
                (pSVar3 = (pPVar2->fields).GameAchievementInfos,
                pSVar3 != (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0))
               && (pGVar12 = (GameAchievementInfo_o *)
                             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar3,id,
                                        Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_get_Item__
                                       ), pGVar12 != (GameAchievementInfo_o *)0x0)) {
              bVar7 = GameAchievementInfo__isAllowReceiveReward(pGVar12,(MethodInfo *)0x0);
              if (!bVar7) {
                return;
              }
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar5->fields).m_MessageManager;
                pSVar10 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_02,0x1397,pSVar10,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180384d38:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$ShowSteamAchievement @ 180384d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__ShowSteamAchievement
               (PlayerDataSystem_o *__this,int32_t achid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  SteamTool_o *pSVar2;
  FrameWork_UIManager_o *pFVar3;
  char cVar4;
  int32_t iVar5;
  GameAchievement_o *pGVar6;
  System_String_o *pSVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint local_res20 [2];
  int32_t local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c2d41 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x392bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d41 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pGVar6 = FrameWork_DataManager__GetAchievementInfo(__this_00,achid,(MethodInfo *)0x0);
    if ((pGVar6 == (GameAchievement_o *)0x0) ||
       ((pSVar7 = (pGVar6->fields).SteamAPIName, pSVar7 == (System_String_o *)0x0 ||
        ((pSVar7->fields).m_stringLength == 0)))) {
      return;
    }
    pSVar2 = SteamTool_TypeInfo->static_fields->Instance;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pSVar2,0);
    if (cVar4 == '\0') {
      if (SteamTool_TypeInfo->static_fields->Instance != (SteamTool_o *)0x0) {
        local_res20[0] = local_res20[0] & 0xffffff00;
        Steamworks_SteamUserStats__GetAchievement(pSVar7,local_res20);
        local_38[0] = achid;
        FUN_18011de60(int_TypeInfo,local_38);
        pSVar7 = (System_String_o *)System_String__Concat(STR_ach_26f5808);
        iVar5 = CPlayerPrefs__GetInt(pSVar7,0,(MethodInfo *)0x0);
        if ((char)local_res20[0] != '\0') {
          return;
        }
        if (iVar5 != 0) {
LAB_180384fb6:
          pSVar2 = SteamTool_TypeInfo->static_fields->Instance;
          if (pSVar2 == (SteamTool_o *)0x0) {
            return;
          }
          SteamTool__SetAchievement(pSVar2,achid,(MethodInfo *)0x0);
          return;
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar1->fields).m_UIManager;
          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res20[0] = achid;
          pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
          if (pSVar8 != (System_Object_array *)0x0) {
            if ((pIVar9 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar8->m_Items[0] = pIVar9;
            if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowCatchTopUI(pFVar3,0xc4,true,pSVar8,(MethodInfo *)0x0);
              local_res20[0] = achid;
              uVar11 = FUN_18011de60(int_TypeInfo,local_res20);
              uVar11 = System_String__Concat(STR_ach_26f5808,uVar11);
              UnityEngine_PlayerPrefs__SetInt(uVar11,1);
              goto LAB_180384fb6;
            }
          }
        }
      }
    }
    else {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar1->fields).m_UIManager;
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res20[0] = achid;
        pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0)
             ) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar8->m_Items[0] = pIVar9;
          if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowCatchTopUI(pFVar3,0xc4,true,pSVar8,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetFoodTired @ 1803850d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetFoodTired(PlayerDataSystem_o *__this,int32_t foodid,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d57 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d57 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).foodstiredDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_TryGetValue__ +
                  0x18) + 0xc0) + 0x88);
    uVar6 = (*(code *)*puVar3)(pSVar2,foodid,puVar3);
    if ((int)uVar6 < 0) {
      return 0;
    }
    pSVar4 = (pSVar2->fields).entries;
    if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar4->max_length <= uVar6) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pIVar5 = pSVar4->m_Items[(int)uVar6].fields.value;
      if (pIVar5 != (Il2CppObject *)0x0) {
        return *(int32_t *)&pIVar5[1].klass;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$ChangeFoodTired @ 1803851d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__ChangeFoodTired(PlayerDataSystem_o *__this,int32_t foodid,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2db8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db8 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).foodstiredDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,foodid,puVar3);
    if (iVar4 < 0) {
      return;
    }
    pPVar1 = (__this->fields).model;
    if (((pPVar1 != (PlayerDataModel_o *)0x0) &&
        (pSVar2 = (pPVar1->fields).foodstiredDic,
        pSVar2 != (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0)) &&
       (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar2,foodid,
                           Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_get_Item__
                          ), lVar5 != 0)) {
      iVar4 = *(int *)(lVar5 + 0x10);
      pPVar1 = (__this->fields).model;
      if (((pPVar1 != (PlayerDataModel_o *)0x0) &&
          (pSVar2 = (pPVar1->fields).foodstiredDic,
          pSVar2 != (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0)) &&
         ((lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,foodid,
                              Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_get_Item__
                             ), lVar6 != 0 && (*(longlong *)(lVar6 + 0x18) != 0)))) {
        *(int *)(lVar5 + 0x10) = *(int *)(*(longlong *)(lVar6 + 0x18) + 0x38) + iVar4;
        pPVar1 = (__this->fields).model;
        if (((pPVar1 != (PlayerDataModel_o *)0x0) &&
            (pSVar2 = (pPVar1->fields).foodstiredDic,
            pSVar2 != (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0)) &&
           (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar2,foodid,
                               Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_get_Item__
                              ), lVar5 != 0)) {
          if (*(int *)(lVar5 + 0x10) < 0x1f5) {
            return;
          }
          pPVar1 = (__this->fields).model;
          if (((pPVar1 != (PlayerDataModel_o *)0x0) &&
              (pSVar2 = (pPVar1->fields).foodstiredDic,
              pSVar2 != (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0)) &&
             (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar2,foodid,
                                 Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_get_Item__
                                ), lVar5 != 0)) {
            *(undefined4 *)(lVar5 + 0x10) = 500;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$GetRandomFriendCountByWorkId @ 180385390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataSystem__GetRandomFriendCountByWorkId
                  (PlayerDataSystem_o *__this,int32_t workid,MethodInfo *method)

{
  PlayerDataModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  int32_t iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d98 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x391bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d98 = '\x01';
  }
  pPVar1 = (__this->fields).model;
  if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).WorkRandomFriendRecord,
     pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,workid,puVar3);
    if (iVar4 < 0) {
      return 0;
    }
    pPVar1 = (__this->fields).model;
    if ((pPVar1 != (PlayerDataModel_o *)0x0) &&
       (pSVar2 = (pPVar1->fields).WorkRandomFriendRecord,
       pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
      iVar5 = FUN_18000aba0(pSVar2,workid);
      return iVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$ChangeRandomFriendToFriendShip @ 180385470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__ChangeRandomFriendToFriendShip
               (PlayerDataSystem_o *__this,int32_t _npcid,int32_t _changeValue,MethodInfo *method)

{
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar1;
  longlong lVar2;
  PlayerDataModel_o *pPVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1826c2d4f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3913c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d4f = '\x01';
  }
  uVar5 = 0;
  pPVar3 = (__this->fields).model;
  if (pPVar3 != (PlayerDataModel_o *)0x0) {
    lVar6 = 0x20;
    while (pSVar1 = (pPVar3->fields).RandomPhoneFriendList,
          pSVar1 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar5) {
        return;
      }
      if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
         (pSVar1 = (pPVar3->fields).RandomPhoneFriendList,
         pSVar1 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if (*(int *)(lVar2 + 0x10) == _npcid) {
        iVar4 = *(int *)(lVar2 + 0x28) + _changeValue;
        *(int *)(lVar2 + 0x28) = iVar4;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (iVar4 < 0) {
          iVar4 = 0;
        }
        else if (100 < iVar4) {
          iVar4 = 100;
        }
        *(int *)(lVar2 + 0x28) = iVar4;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pPVar3 = (__this->fields).model;
      if (pPVar3 == (PlayerDataModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$AddRandomPhoneFriend @ 1803855f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RandomPhoneFriend_o *
PlayerDataSystem__AddRandomPhoneFriend
          (PlayerDataSystem_o *__this,int32_t workid,uint8_t _sex,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_List_StaffNameConfig__o *pSVar8;
  StaffNameConfig_o *pSVar9;
  System_String_array *pSVar10;
  RandomPhoneFriend_array *pRVar11;
  char cVar12;
  uint uVar13;
  code *pcVar14;
  longlong lVar15;
  undefined8 uVar16;
  System_String_o *pSVar17;
  RandomPhoneFriend_o *pRVar18;
  undefined8 uVar19;
  System_Collections_Generic_Dictionary_int__int__o *pSVar20;
  int iVar21;
  undefined8 *puVar22;
  System_String_o *pSVar23;
  int32_t iVar24;
  float fVar25;
  int local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar24 = 0;
  if (DAT_1826c2dc6 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39114 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc6 = '\x01';
  }
  if (_sex == 0) {
    if (DAT_1826cf1f0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
      if (pcVar14 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cf1f0 = pcVar14;
    }
    fVar25 = (float)(*DAT_1826cf1f0)();
    _sex = (DAT_182365e44 <= fVar25) + 1;
  }
  pPVar3 = (__this->fields).model;
  if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
     (pSVar4 = (pPVar3->fields).RandomPhoneFriendList,
     pSVar4 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) goto LAB_180385b72;
  uVar13 = (pSVar4->fields)._size;
  if (0 < (int)uVar13) {
    if (uVar13 <= uVar13 - 1) goto LAB_180385b6a;
    pRVar18 = ((pSVar4->fields)._items)->m_Items[(longlong)(int)uVar13 + -1];
    if (pRVar18 == (RandomPhoneFriend_o *)0x0) goto LAB_180385b72;
    iVar24 = (pRVar18->fields).npcid + 1;
  }
  pSVar5 = (pPVar3->fields).alreadyUseHeadIconList;
  if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180385b72;
  if ((pSVar5->fields)._size < 0x28) {
    pSVar23 = string_TypeInfo->static_fields->Empty;
    lVar15 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar15,Method_System_Collections_Generic_List<string>__ctor__);
    iVar21 = 1;
    do {
      pSVar17 = string_TypeInfo->static_fields->Empty;
      if (_sex == 1) {
        local_res18[0] = iVar21;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar19 = STR_Friend_M__0__26f5020;
LAB_1803857b3:
        pSVar17 = (System_String_o *)System_String__Format(uVar19,uVar16,0);
      }
      else if (_sex == 2) {
        local_res18[0] = iVar21;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar19 = STR_Friend_F__0__26f4640;
        goto LAB_1803857b3;
      }
      pPVar3 = (__this->fields).model;
      if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
         (pSVar5 = (pPVar3->fields).alreadyUseHeadIconList,
         pSVar5 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180385b72;
      cVar12 = System_Collections_Generic_List<Node>__Contains(pSVar5,pSVar17);
      if (cVar12 == '\0') {
        if (lVar15 == 0) goto LAB_180385b72;
        System_Collections_Generic_List<lossItemInfo>__Add(lVar15,pSVar17);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < 0x29);
    if (lVar15 == 0) goto LAB_180385b72;
    iVar21 = *(int *)(lVar15 + 0x18);
    if (0 < iVar21) {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cef00 = pcVar14;
      }
      uVar13 = (*DAT_1826cef00)(0,iVar21);
      if (*(uint *)(lVar15 + 0x18) <= uVar13) goto LAB_180385b6a;
      pSVar23 = *(System_String_o **)
                 (*(longlong *)(lVar15 + 0x10) + 0x20 + (longlong)(int)uVar13 * 8);
    }
    if ((pSVar23 != (System_String_o *)0x0) && ((pSVar23->fields).m_stringLength != 0)) {
      pSVar17 = string_TypeInfo->static_fields->Empty;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar7 = (pFVar6->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0 &&
          (pSVar8 = (pFVar7->fields).StaffNameConfigList,
          pSVar8 != (System_Collections_Generic_List_StaffNameConfig__o *)0x0)))) {
        iVar2 = (pSVar8->fields)._size;
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar14 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cef00 = pcVar14;
        }
        uVar13 = (*DAT_1826cef00)(0,iVar2);
        if (_sex == 1) {
          if ((uint)(pSVar8->fields)._size <= uVar13) {
LAB_180385b6a:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pSVar9 = ((pSVar8->fields)._items)->m_Items[(int)uVar13];
          if (pSVar9 == (StaffNameConfig_o *)0x0) goto LAB_180385b72;
          pSVar17 = (pSVar9->fields).maleName;
        }
        else if (_sex == 2) {
          if ((uint)(pSVar8->fields)._size <= uVar13) goto LAB_180385b6a;
          pSVar9 = ((pSVar8->fields)._items)->m_Items[(int)uVar13];
          if (pSVar9 == (StaffNameConfig_o *)0x0) goto LAB_180385b72;
          pSVar17 = (pSVar9->fields).femaleName;
        }
        pPVar3 = (__this->fields).model;
        if (((pPVar3 != (PlayerDataModel_o *)0x0) &&
            (pSVar5 = (pPVar3->fields).alreadyUseHeadIconList,
            pSVar5 != (System_Collections_Generic_List_string__o *)0x0)) &&
           (pSVar10 = (pSVar5->fields)._items, pSVar10 != (System_String_array *)0x0)) {
          iVar21 = (pSVar5->fields)._size;
          if (iVar21 == (int)pSVar10->max_length) {
            puVar22 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18)
                         + 0xc0) + 0x60);
            (*(code *)*puVar22)(pSVar5,iVar21 + 1,puVar22);
          }
          pSVar10 = (pSVar5->fields)._items;
          uVar13 = (pSVar5->fields)._size;
          (pSVar5->fields)._size = uVar13 + 1;
          if (pSVar10 != (System_String_array *)0x0) {
            if ((uint)pSVar10->max_length <= uVar13) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar10->m_Items[(int)uVar13] = pSVar23;
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            pRVar18 = (RandomPhoneFriend_o *)FUN_18011e230(RandomPhoneFriend_TypeInfo);
            (pRVar18->fields).sex = _sex;
            (pRVar18->fields).headName = pSVar23;
            (pRVar18->fields).npcName = pSVar17;
            (pRVar18->fields).friendShip = 0x28;
            (pRVar18->fields).npcid = iVar24;
            (pRVar18->fields).workid = workid;
            pPVar3 = (__this->fields).model;
            if (((pPVar3 != (PlayerDataModel_o *)0x0) &&
                (pSVar4 = (pPVar3->fields).RandomPhoneFriendList,
                pSVar4 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) &&
               (pRVar11 = (pSVar4->fields)._items, pRVar11 != (RandomPhoneFriend_array *)0x0)) {
              iVar21 = (pSVar4->fields)._size;
              if (iVar21 == (int)pRVar11->max_length) {
                puVar22 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_List<RandomPhoneFriend>_Add__ +
                               0x18) + 0xc0) + 0x60);
                (*(code *)*puVar22)(pSVar4,iVar21 + 1,puVar22);
              }
              pRVar11 = (pSVar4->fields)._items;
              uVar13 = (pSVar4->fields)._size;
              (pSVar4->fields)._size = uVar13 + 1;
              if (pRVar11 != (RandomPhoneFriend_array *)0x0) {
                if ((uint)pRVar11->max_length <= uVar13) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pRVar11->m_Items[(int)uVar13] = pRVar18;
                piVar1 = &(pSVar4->fields)._version;
                *piVar1 = *piVar1 + 1;
                PlayerDataSystem__CheckPhoneFriendCount(__this,(MethodInfo *)0x0);
                pPVar3 = (__this->fields).model;
                if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
                   (pSVar20 = (pPVar3->fields).WorkRandomFriendRecord,
                   pSVar20 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
                  puVar22 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                 + 0x18) + 0xc0) + 0x88);
                  iVar21 = (*(code *)*puVar22)(pSVar20,workid,puVar22);
                  pPVar3 = (__this->fields).model;
                  if (iVar21 < 0) {
                    if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
                       (pSVar20 = (pPVar3->fields).WorkRandomFriendRecord,
                       pSVar20 == (System_Collections_Generic_Dictionary_int__int__o *)0x0))
                    goto LAB_180385b72;
                    puVar22 = *(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ +
                                   0x18) + 0xc0) + 0x90);
                    uVar19 = 2;
                    iVar21 = 1;
                  }
                  else {
                    if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
                       (pSVar20 = (pPVar3->fields).WorkRandomFriendRecord,
                       pSVar20 == (System_Collections_Generic_Dictionary_int__int__o *)0x0))
                    goto LAB_180385b72;
                    iVar21 = FUN_18000aba0(pSVar20,workid);
                    puVar22 = *(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                   + 0x18) + 0xc0) + 0x90);
                    iVar21 = iVar21 + 1;
                    uVar19 = 1;
                  }
                  (*(code *)*puVar22)(pSVar20,workid,iVar21,uVar19,puVar22);
                  return pRVar18;
                }
              }
            }
          }
        }
      }
LAB_180385b72:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return (RandomPhoneFriend_o *)0x0;
}


// ==== PlayerDataSystem$$RemoveRandomPhoneFriend @ 180385be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__RemoveRandomPhoneFriend
               (PlayerDataSystem_o *__this,int32_t _npcid,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_int__int__o *pSVar6;
  undefined8 *puVar7;
  System_Collections_Generic_List_string__o *pSVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar12 = 0;
  if (DAT_1826c2d3c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3926c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d3c = '\x01';
  }
  pPVar3 = (__this->fields).model;
  if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
     (pSVar4 = (pPVar3->fields).RandomPhoneFriendList,
     pSVar4 == (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) {
LAB_180385dd9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar4->fields)._size;
  if (0 < (int)uVar1) {
    lVar11 = 0x20;
    do {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar5 == 0) goto LAB_180385dd9;
      if (*(int *)(lVar5 + 0x10) == _npcid) {
        pSVar6 = (pPVar3->fields).WorkRandomFriendRecord;
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180385dd9;
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18)
                    + 0xc0) + 0x88);
        iVar10 = (*(code *)*puVar7)(pSVar6,*(undefined4 *)(lVar5 + 0x2c),puVar7);
        if (-1 < iVar10) {
          pPVar3 = (__this->fields).model;
          if (pPVar3 == (PlayerDataModel_o *)0x0) goto LAB_180385dd9;
          uVar2 = *(undefined4 *)(lVar5 + 0x2c);
          pSVar6 = (pPVar3->fields).WorkRandomFriendRecord;
          if (pSVar6 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
          goto LAB_180385dd9;
          iVar10 = FUN_18000aba0(pSVar6,uVar2);
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar7)(pSVar6,uVar2,iVar10 + -1,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                              + 0x18) >> 8),1),puVar7);
        }
        pPVar3 = (__this->fields).model;
        if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
           (pSVar8 = (pPVar3->fields).alreadyUseHeadIconList,
           pSVar8 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180385dd9;
        cVar9 = System_Collections_Generic_List<Node>__Contains
                          (pSVar8,*(undefined8 *)(lVar5 + 0x18),
                           Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar9 != '\0') {
          pPVar3 = (__this->fields).model;
          if ((pPVar3 == (PlayerDataModel_o *)0x0) ||
             (pSVar8 = (pPVar3->fields).alreadyUseHeadIconList,
             pSVar8 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180385dd9;
          FUN_18000aca0(pSVar8,*(undefined8 *)(lVar5 + 0x18));
        }
        pPVar3 = (__this->fields).model;
        if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
           (pSVar4 = (pPVar3->fields).RandomPhoneFriendList,
           pSVar4 != (System_Collections_Generic_List_RandomPhoneFriend__o *)0x0)) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar4,uVar12,
                     Method_System_Collections_Generic_List<RandomPhoneFriend>_RemoveAt__);
          PlayerDataSystem__CheckPhoneFriendCount(__this,(MethodInfo *)0x0);
          return;
        }
        goto LAB_180385dd9;
      }
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 8;
    } while ((int)uVar12 < (int)uVar1);
  }
  return;
}


// ==== PlayerDataSystem$$ChangeWorkTriggerIndex @ 180385de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__ChangeWorkTriggerIndex
               (PlayerDataSystem_o *__this,int32_t workid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  PlayerDataModel_o *pPVar3;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar4;
  undefined8 *puVar5;
  int32_t iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d83 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d83 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
    iVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
    if (2 < iVar6) {
      return;
    }
    pPVar3 = (__this->fields).model;
    if ((pPVar3 != (PlayerDataModel_o *)0x0) &&
       (pSVar4 = (pPVar3->fields).allWorkTriggerProbailyDic,
       pSVar4 != (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0)) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar7 = (*(code *)*puVar5)(pSVar4,workid,puVar5);
      pPVar3 = (__this->fields).model;
      if (iVar7 < 0) {
        if (pPVar3 != (PlayerDataModel_o *)0x0) {
          pSVar4 = (pPVar3->fields).allWorkTriggerProbailyDic;
          lVar8 = FUN_18011e230(WorkTriggerInfo_TypeInfo);
          *(undefined8 *)(lVar8 + 0x10) = 100;
          *(undefined2 *)(lVar8 + 0x18) = 1;
          if (pSVar4 != (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0) {
            puVar5 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar5)(pSVar4,workid,lVar8,2,puVar5);
            return;
          }
        }
      }
      else if (((pPVar3 != (PlayerDataModel_o *)0x0) &&
               (pSVar4 = (pPVar3->fields).allWorkTriggerProbailyDic,
               pSVar4 != (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0)) &&
              (lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar4,workid,
                                  Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_get_Item__
                                 ), lVar8 != 0)) {
        if (*(char *)(lVar8 + 0x19) == '\0') {
          *(int *)(lVar8 + 0x14) = *(int *)(lVar8 + 0x14) + 1;
          *(undefined1 *)(lVar8 + 0x19) = 1;
          return;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$Release @ 180385f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__Release(PlayerDataSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined4 uVar6;
  PlayerDataModel_o *pPVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2db9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db9 = '\x01';
  }
  pPVar7 = (__this->fields).model;
  if (pPVar7 == (PlayerDataModel_o *)0x0) {
    return;
  }
  if ((pPVar7->fields).addnpcshipNumDic == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
  {
LAB_1803860b9:
    pSVar4 = (pPVar7->fields).CurPlayerBuffList;
    if (pSVar4 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
      iVar8 = (pSVar4->fields)._size;
      if (0 < iVar8) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar8,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this->fields).isinit = false;
      pPVar7 = (__this->fields).model;
      if (pPVar7 != (PlayerDataModel_o *)0x0) {
        (pPVar7->fields).SortNewsIndex = -1;
        pPVar7 = (__this->fields).model;
        if ((pPVar7 != (PlayerDataModel_o *)0x0) &&
           (pSVar5 = (pPVar7->fields).alreadySortNewsIdList,
           pSVar5 != (System_Collections_Generic_List_int__o *)0x0)) {
          iVar8 = (pSVar5->fields)._size;
          if (0 < iVar8) {
            System_Array__Clear((pSVar5->fields)._items,0,iVar8,0);
            (pSVar5->fields)._size = 0;
          }
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this->fields).model = (PlayerDataModel_o *)0x0;
          return;
        }
      }
    }
  }
  else {
    iVar8 = 0;
    while (pSVar2 = (pPVar7->fields).addnpcshipNumDic,
          pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      if ((pSVar2->fields).count - (pSVar2->fields).freeCount <= iVar8) {
        if (pPVar7 != (PlayerDataModel_o *)0x0) goto LAB_1803860b9;
        break;
      }
      if (pPVar7 == (PlayerDataModel_o *)0x0) break;
      uVar6 = System_Linq_Enumerable__ElementAt<KeyValuePair<int,_int>>
                        ((pPVar7->fields).addnpcshipNumDic,iVar8,
                         Method_System_Linq_Enumerable_ElementAt<KeyValuePair<int,_int>>__);
      pPVar7 = (__this->fields).model;
      if ((pPVar7 == (PlayerDataModel_o *)0x0) ||
         (pSVar2 = (pPVar7->fields).addnpcshipNumDic,
         pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) break;
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar3)(pSVar2,uVar6,0,1,puVar3);
      iVar8 = iVar8 + 1;
      pPVar7 = (__this->fields).model;
      if (pPVar7 == (PlayerDataModel_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataSystem$$<InitData>b__2_0 @ 180386150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem__<InitData>b__2_0(PlayerDataSystem_o *__this,MethodInfo *method)

{
  PlayerDataSystem__RefreshPhoneWorkList(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerDataSystem.<>c$$.cctor @ 18068d170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataSystem_<>c___cctor(MethodInfo *method)

{
  PlayerDataSystem___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4091 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4091 = '\x01';
  }
  pPVar1 = (PlayerDataSystem___c_o *)FUN_18011e230(PlayerDataSystem_<>c_TypeInfo);
  PlayerDataSystem_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PlayerDataSystem.<>c$$<AddBoxLunch>b__58_0 @ 18068d1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem_<>c__<AddBoxLunch>b__58_0
               (PlayerDataSystem___c_o *__this,ItemToolConfig_o *o,MethodInfo *method)

{
  if (o == (ItemToolConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((o->fields).itemType == 0x32) {
    return (o->fields).npcID == 3;
  }
  return false;
}


// ==== PlayerDataSystem.<>c__DisplayClass58_0$$<AddBoxLunch>b__1 @ 18068d220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerDataSystem_<>c__DisplayClass58_0__<AddBoxLunch>b__1
               (PlayerDataSystem___c__DisplayClass58_0_o *__this,ItemToolConfig_o *o,
               MethodInfo *method)

{
  if (o == (ItemToolConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((o->fields).itemType == 0x32) {
    return (o->fields).npcID == (__this->fields).npctype;
  }
  return false;
}


