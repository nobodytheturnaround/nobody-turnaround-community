// ==== PlayerDataModel$$get_clothesID @ 1803783a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataModel__get_clothesID(PlayerDataModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._clothesid;
}


// ==== PlayerDataModel$$set_clothesID @ 1803783b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataModel__set_clothesID(PlayerDataModel_o *__this,int32_t value,MethodInfo *method)

{
  uint uVar1;
  int32_t clothID;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar6;
  FrameWork_ClothesSaveData_array *pFVar7;
  longlong lVar8;
  FrameWork_ClothesSaveData_o *pFVar9;
  FrameWork_DataManager_o *__this_00;
  PlayerConf_o *__this_01;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_MessageManager_o *__this_02;
  char cVar11;
  ItemChothesConfig_o *pIVar12;
  System_Object_array *pParam;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uVar16;
  float value_00;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d61 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d61 = '\x01';
  }
  (__this->fields)._clothesid = value;
  if (value == 0) {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) {
    if (DAT_1826c2d3f == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39188 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3918c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2d3f = '\x01';
    }
    pPVar5 = (pPVar4->fields).model;
    if (pPVar5 != (PlayerDataModel_o *)0x0) {
      pSVar6 = (pPVar5->fields).holdClothesList;
      lVar15 = 0x20;
      uVar16 = 0;
      if (pSVar6 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
        while( true ) {
          uVar1 = (pSVar6->fields)._size;
          if (((int)uVar1 <= (int)uVar16) ||
             (pSVar6 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0))
          goto LAB_1803786f6;
          if (uVar1 <= uVar16) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pFVar7 = (pSVar6->fields)._items;
          lVar8 = *(longlong *)((longlong)pFVar7->m_Items + lVar15 + -0x20);
          if (lVar8 == 0) goto LAB_1803786f6;
          if (*(int *)(lVar8 + 0x10) == (pPVar5->fields)._clothesid) break;
          uVar16 = uVar16 + 1;
          lVar15 = lVar15 + 8;
        }
        pFVar9 = pFVar7->m_Items[(int)uVar16];
        if (pFVar9 != (FrameWork_ClothesSaveData_o *)0x0) {
          clothID = (pFVar9->fields).clothConfigID;
          (__this->fields).clothesconfigId = clothID;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (__this_00 = (pFVar2->fields).m_DataManager,
              __this_00 != (FrameWork_DataManager_o *)0x0)) &&
             (pIVar12 = FrameWork_DataManager__GetItemChothesConfig
                                  (__this_00,clothID,(MethodInfo *)0x0),
             pIVar12 != (ItemChothesConfig_o *)0x0)) {
            (__this->fields).clothesAddLabelId = (pIVar12->fields).itemLable;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
              __this_01 = (pFVar3->fields).PlayerConf;
              pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
              if ((pPVar4 != (PlayerDataSystem_o *)0x0) &&
                 (value_00 = PlayerDataSystem__GetClothClean
                                       (pPVar4,(__this->fields)._clothesid,(MethodInfo *)0x0),
                 __this_01 != (PlayerConf_o *)0x0)) {
                PlayerConf__set_Clean(__this_01,value_00,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_PlayerManager,
                   pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                  pUVar10 = (pFVar3->fields).PlayerPrefab;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar11 = UnityEngine_Object__op_Inequality(pUVar10,0,0);
                  if (cVar11 == '\0') {
                    return;
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    __this_02 = (pFVar2->fields).m_MessageManager;
                    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    local_res10[0] = (__this->fields).clothesconfigId;
                    pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                    if (pParam != (System_Object_array *)0x0) {
                      if ((pIVar13 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(pIVar13,(((pParam->obj).klass)->_1).element_class),
                         lVar15 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((int)pParam->max_length == 0) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      pParam->m_Items[0] = pIVar13;
                      if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (__this_02,0x139a,pParam,(MethodInfo *)0x0);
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
LAB_1803786f6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataModel$$get_ToolID @ 180378720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataModel__get_ToolID(PlayerDataModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._toolid;
}


// ==== PlayerDataModel$$set_ToolID @ 180378730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataModel__set_ToolID(PlayerDataModel_o *__this,int32_t value,MethodInfo *method)

{
  if (value != (__this->fields)._toolid) {
    (__this->fields)._toolid = value;
  }
  return;
}


// ==== PlayerDataModel$$get_PhoneID @ 180378740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerDataModel__get_PhoneID(PlayerDataModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._phoneid;
}


// ==== PlayerDataModel$$set_PhoneID @ 180378750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataModel__set_PhoneID(PlayerDataModel_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  AttitudeSystem_o *__this_00;
  FrameWork_RankLabelManager_o *__this_01;
  
  if (DAT_1826c2dc7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dc7 = '\x01';
  }
  if (value == (__this->fields)._phoneid) {
    return;
  }
  (__this->fields)._phoneid = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    (pPVar3->fields)._phoneLevel = (char)(value / 3000) * 'H' + (char)value;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      __this_00 = (pFVar2->fields).GetattitudeSystem;
      if (__this_00 != (AttitudeSystem_o *)0x0) {
        AttitudeSystem__ChangePhoneLevel(__this_00,-1,(MethodInfo *)0x0);
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        __this_01 = (pFVar2->fields).GetRankLabelSystem;
        if (__this_01 == (FrameWork_RankLabelManager_o *)0x0) {
          return;
        }
        if ((__this_01->fields).model == (FrameWork_RankLabelModel_o *)0x0) {
          return;
        }
        if ((__this->fields)._phoneid == 0xbb9) {
          FrameWork_RankLabelManager__SetTargetValue(__this_01,0xc0,0.0,(MethodInfo *)0x0);
          return;
        }
        FrameWork_RankLabelManager__SetTargetValue(__this_01,0xc0,DAT_182365f50,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerDataModel$$.ctor @ 1803788e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerDataModel___ctor(PlayerDataModel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_RandomWorkInfo__o *pSVar4;
  System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *pSVar5;
  System_Collections_Generic_Dictionary_int__List_int___o *pSVar6;
  System_Collections_Generic_Dictionary_int__LoveChatData__o *pSVar7;
  LaundaryData_o *pLVar8;
  System_Collections_Generic_List_LaundaryInfo__o *pSVar9;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar10;
  System_Collections_Generic_List_OrderInfo__o *pSVar11;
  System_Collections_Generic_Dictionary_int__string__o *pSVar12;
  System_Collections_Generic_Dictionary_int__float__o *pSVar13;
  System_Single_array *pSVar14;
  CourseData_o *pCVar15;
  System_Boolean_array *pSVar16;
  ChessData_o *pCVar17;
  System_Int32_array *pSVar18;
  DanceData_o *pDVar19;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar20;
  KTVData_o *pKVar21;
  System_Collections_Generic_Dictionary_int__SingASongData__o *pSVar22;
  PlayerOrderData_o *pPVar23;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar24;
  System_Collections_Generic_List_ToolSaveData__o *pSVar25;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar26;
  System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *pSVar27;
  System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *pSVar28;
  System_Collections_Generic_List_RandomPhoneFriend__o *pSVar29;
  System_Collections_Generic_List_string__o *pSVar30;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar31;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x390cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dca = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).addnpcshipNumDic = pSVar2;
    (__this->fields).CiryCollectMax = 0x96;
    (__this->fields).disnectFriendNpcid = -1;
    pSVar3 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar3);
    (__this->fields).alreadySweetWorkList = pSVar3;
    pSVar3 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar3);
    (__this->fields).allreadyChatNpcList = pSVar3;
    pSVar3 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar3);
    (__this->fields).allreadyGiftNpcList = pSVar3;
    pSVar4 = (System_Collections_Generic_List_RandomWorkInfo__o *)
             FUN_18011e230(System_Collections_Generic_List<RandomWorkInfo>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<RandomWorkInfo>__ctor__);
    (__this->fields).ShowWorkList = pSVar4;
    pSVar3 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar3);
    (__this->fields).AlreadyChatNpcList = pSVar3;
    (__this->fields).StateAloudIndex = -1;
    (__this->fields).GuideStep = -1;
    (__this->fields).LastHoldMoney = 51.0;
    (__this->fields).workovertimeParam = 1;
    pSVar5 = (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>_TypeInfo);
    if (pSVar5 != (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_GarbagePlaceInfo>__ctor__ +
                   0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar5,0,0,puVar1);
      (__this->fields).GarbagePlaceInfoDic = pSVar5;
      pSVar3 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar3);
      (__this->fields).clotheShop1List = pSVar3;
      pSVar3 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar3);
      (__this->fields).clotheShop2List = pSVar3;
      (__this->fields).LvXingFriendID = -1;
      pSVar3 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar3);
      (__this->fields).riverGarbagePairs = pSVar3;
      pSVar3 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar3);
      (__this->fields).DisnectFriendList = pSVar3;
      (__this->fields).LvXingPlaceID = -1;
      pSVar6 = (System_Collections_Generic_Dictionary_int__List_int___o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_List<int>>_TypeInfo);
      if (pSVar6 != (System_Collections_Generic_Dictionary_int__List_int___o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_List<int>>__ctor__ + 0x18) +
                   0xc0);
        (*(code *)*puVar1)(pSVar6,0,0,puVar1);
        (__this->fields).courseQuestionsData = pSVar6;
        pSVar7 = (System_Collections_Generic_Dictionary_int__LoveChatData__o *)
                 FUN_18011e230(System_Collections_Generic_Dictionary<int,_LoveChatData>_TypeInfo);
        if (pSVar7 != (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0) {
          puVar1 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_LoveChatData>__ctor__ +
                       0x18) + 0xc0);
          (*(code *)*puVar1)(pSVar7,0,0,puVar1);
          (__this->fields).loveChatData = pSVar7;
          pLVar8 = (LaundaryData_o *)FUN_18011e230(LaundaryData_TypeInfo);
          if (DAT_1826c4d70 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e360 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e364 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4d70 = '\x01';
          }
          pSVar9 = (System_Collections_Generic_List_LaundaryInfo__o *)
                   FUN_18011e230(System_Collections_Generic_List<LaundaryInfo>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar9,Method_System_Collections_Generic_List<LaundaryInfo>__ctor__);
          (pLVar8->fields).laundaryClothComs = pSVar9;
          (__this->fields).laundaryData = pLVar8;
          pSVar3 = (System_Collections_Generic_List_int__o *)
                   FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(pSVar3);
          (__this->fields).PhonecontactsList = pSVar3;
          pSVar10 = (System_Collections_Generic_List_SmallFoodInfo__o *)
                    FUN_18011e230(System_Collections_Generic_List<SmallFoodInfo>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar10,Method_System_Collections_Generic_List<SmallFoodInfo>__ctor__);
          (__this->fields).SmallFoodInfoList = pSVar10;
          pSVar11 = (System_Collections_Generic_List_OrderInfo__o *)
                    FUN_18011e230(System_Collections_Generic_List<OrderInfo>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar11,Method_System_Collections_Generic_List<OrderInfo>__ctor__);
          (__this->fields).ExpressStationData = pSVar11;
          pSVar3 = (System_Collections_Generic_List_int__o *)
                   FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(pSVar3);
          (__this->fields).alreadySianUpClassId = pSVar3;
          pSVar3 = (System_Collections_Generic_List_int__o *)
                   FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(pSVar3);
          (__this->fields).alreadySortNewsIdList = pSVar3;
          pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)
                   FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
          if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
            puVar1 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                       0xc0);
            (*(code *)*puVar1)(pSVar2,0,0,puVar1);
            (__this->fields).abilityDic = pSVar2;
            pSVar12 = (System_Collections_Generic_Dictionary_int__string__o *)
                      FUN_18011e230(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
            if (pSVar12 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
              puVar1 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_string>__ctor__ + 0x18
                           ) + 0xc0);
              (*(code *)*puVar1)(pSVar12,0,0,puVar1);
              (__this->fields).GameRecordDic = pSVar12;
              pSVar3 = (System_Collections_Generic_List_int__o *)
                       FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
              FUN_18000a950(pSVar3);
              (__this->fields).CompletedWorkList = pSVar3;
              pSVar13 = (System_Collections_Generic_Dictionary_int__float__o *)
                        FUN_18011e230(System_Collections_Generic_Dictionary<int,_float>_TypeInfo);
              if (pSVar13 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                puVar1 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_float>__ctor__ +
                             0x18) + 0xc0);
                (*(code *)*puVar1)(pSVar13,0,0,puVar1);
                (__this->fields).recordManuaLastMoney = pSVar13;
                pSVar14 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,0x32);
                (__this->fields).smallGameExp = pSVar14;
                pSVar3 = (System_Collections_Generic_List_int__o *)
                         FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                FUN_18000a950(pSVar3);
                (__this->fields).activeFoodList = pSVar3;
                pCVar15 = (CourseData_o *)FUN_18011e230(CourseData_TypeInfo);
                (pCVar15->fields).CurStudyCourseId = -1;
                (__this->fields).courseData = pCVar15;
                pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)
                         FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
                if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                  puVar1 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ +
                               0x18) + 0xc0);
                  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
                  (__this->fields).smallGameNumDic = pSVar2;
                  pSVar16 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,0x24);
                  (__this->fields).ChessState = pSVar16;
                  pCVar17 = (ChessData_o *)FUN_18011e230(ChessData_TypeInfo);
                  if (DAT_1826d5820 == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ee8 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10eec +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d5820 = '\x01';
                  }
                  (pCVar17->fields).level = 2;
                  pSVar18 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x24);
                  (pCVar17->fields).VictoryCount = pSVar18;
                  pSVar18 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x24);
                  (pCVar17->fields).FailCount = pSVar18;
                  pSVar18 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0x24);
                  (pCVar17->fields).AbandonCount = pSVar18;
                  (__this->fields).chessData = pCVar17;
                  pDVar19 = (DanceData_o *)FUN_18011e230(DanceData_TypeInfo);
                  if (DAT_1826c3df5 == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153e8 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153ec +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c3df5 = '\x01';
                  }
                  pSVar3 = (System_Collections_Generic_List_int__o *)
                           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                  FUN_18000a950(pSVar3);
                  (pDVar19->fields).OperationScore = pSVar3;
                  pSVar18 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,4);
                  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                            (pSVar18,
                             Field_<PrivateImplementationDetails>_1456763F890A84558F99AFA687C36B9037697848
                             ,0);
                  (pDVar19->fields).difficultyLevelNormal = pSVar18;
                  pSVar18 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,4);
                  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                            (pSVar18,
                             Field_<PrivateImplementationDetails>_AB434F2ED820934995191E4C1A3C24AB41FF2E2C
                             ,0);
                  (pDVar19->fields).difficultyLevelHard = pSVar18;
                  (__this->fields).danceData = pDVar19;
                  pSVar20 = (System_Collections_Generic_List_PlayerDeBuffInfo__o *)
                            FUN_18011e230(System_Collections_Generic_List<PlayerDeBuffInfo>_TypeInfo
                                         );
                  System_Collections_Generic_List<npcBriefConfig>___ctor
                            (pSVar20,
                             Method_System_Collections_Generic_List<PlayerDeBuffInfo>__ctor__);
                  (__this->fields).CurPlayerBuffList = pSVar20;
                  pKVar21 = (KTVData_o *)FUN_18011e230(KTVData_TypeInfo);
                  if (DAT_1826c4f8b == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0d0 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d0d4 +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4f8b = '\x01';
                  }
                  pSVar22 = (System_Collections_Generic_Dictionary_int__SingASongData__o *)
                            FUN_18011e230(
                                         System_Collections_Generic_Dictionary<int,_SingASongData>_TypeInfo
                                         );
                  if (pSVar22 != (System_Collections_Generic_Dictionary_int__SingASongData__o *)0x0)
                  {
                    puVar1 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_SingASongData>__ctor__
                                 + 0x18) + 0xc0);
                    (*(code *)*puVar1)(pSVar22,0,0,puVar1);
                    (pKVar21->fields).SingData = pSVar22;
                    (__this->fields).ktvData = pKVar21;
                    pPVar23 = (PlayerOrderData_o *)FUN_18011e230(PlayerOrderData_TypeInfo);
                    if (DAT_1826c40aa == '\0') {
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39568 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3956c +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c40aa = '\x01';
                    }
                    pSVar11 = (System_Collections_Generic_List_OrderInfo__o *)
                              FUN_18011e230(System_Collections_Generic_List<OrderInfo>_TypeInfo);
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar11,Method_System_Collections_Generic_List<OrderInfo>__ctor__);
                    (pPVar23->fields).orderInfoList = pSVar11;
                    (__this->fields).OrderData = pPVar23;
                    pSVar3 = (System_Collections_Generic_List_int__o *)
                             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                    FUN_18000a950(pSVar3);
                    (__this->fields).unlockabilityList = pSVar3;
                    (__this->fields).orderIdNum = 1;
                    (__this->fields).clothesIdNum = 1;
                    (__this->fields).toolIdNum = 1;
                    (__this->fields).clothesAddLabelId = -1;
                    pSVar24 = (System_Collections_Generic_List_ClothesSaveData__o *)
                              FUN_18011e230(
                                           System_Collections_Generic_List<ClothesSaveData>_TypeInfo
                                           );
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar24,
                               Method_System_Collections_Generic_List<ClothesSaveData>__ctor__);
                    (__this->fields).holdClothesList = pSVar24;
                    (__this->fields).clothesconfigId = -1;
                    (__this->fields)._clothesid = -1;
                    (__this->fields)._toolid = -1;
                    (__this->fields)._phoneid = -1;
                    pSVar25 = (System_Collections_Generic_List_ToolSaveData__o *)
                              FUN_18011e230(System_Collections_Generic_List<ToolSaveData>_TypeInfo);
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar25,Method_System_Collections_Generic_List<ToolSaveData>__ctor__)
                    ;
                    (__this->fields).holdToolList = pSVar25;
                    pSVar26 = (System_Collections_Generic_List_NPCFriendShip__o *)
                              FUN_18011e230(System_Collections_Generic_List<NPCFriendShip>_TypeInfo)
                    ;
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar26,Method_System_Collections_Generic_List<NPCFriendShip>__ctor__
                              );
                    (__this->fields).nPCFriendShips = pSVar26;
                    pSVar3 = (System_Collections_Generic_List_int__o *)
                             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                    FUN_18000a950(pSVar3);
                    (__this->fields).alreadyBiaoBaiFriend = pSVar3;
                    pSVar27 = (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)
                              FUN_18011e230(
                                           System_Collections_Generic_Dictionary<int,_GameAchievementInfo>_TypeInfo
                                           );
                    if (pSVar27 !=
                        (System_Collections_Generic_Dictionary_int__GameAchievementInfo__o *)0x0) {
                      puVar1 = (undefined8 *)
                               **(undefined8 **)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_GameAchievementInfo>__ctor__
                                   + 0x18) + 0xc0);
                      (*(code *)*puVar1)(pSVar27,0,0,puVar1);
                      (__this->fields).GameAchievementInfos = pSVar27;
                      pSVar3 = (System_Collections_Generic_List_int__o *)
                               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                      FUN_18000a950(pSVar3);
                      (__this->fields).alreadyLevel10WorkList = pSVar3;
                      pSVar4 = (System_Collections_Generic_List_RandomWorkInfo__o *)
                               FUN_18011e230(
                                            System_Collections_Generic_List<RandomWorkInfo>_TypeInfo
                                            );
                      System_Collections_Generic_List<npcBriefConfig>___ctor
                                (pSVar4,
                                 Method_System_Collections_Generic_List<RandomWorkInfo>__ctor__);
                      (__this->fields).ShowWorkNightList = pSVar4;
                      pSVar28 = (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)
                                FUN_18011e230(
                                             System_Collections_Generic_Dictionary<int,_FoodTiredInfo>_TypeInfo
                                             );
                      if (pSVar28 !=
                          (System_Collections_Generic_Dictionary_int__FoodTiredInfo__o *)0x0) {
                        puVar1 = (undefined8 *)
                                 **(undefined8 **)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_FoodTiredInfo>__ctor__
                                     + 0x18) + 0xc0);
                        (*(code *)*puVar1)(pSVar28,0,0,puVar1);
                        (__this->fields).foodstiredDic = pSVar28;
                        pSVar29 = (System_Collections_Generic_List_RandomPhoneFriend__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_List<RandomPhoneFriend>_TypeInfo
                                               );
                        System_Collections_Generic_List<npcBriefConfig>___ctor
                                  (pSVar29,
                                   Method_System_Collections_Generic_List<RandomPhoneFriend>__ctor__
                                  );
                        (__this->fields).RandomPhoneFriendList = pSVar29;
                        pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)
                                 FUN_18011e230(
                                              System_Collections_Generic_Dictionary<int,_int>_TypeInfo
                                              );
                        if (pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                          puVar1 = (undefined8 *)
                                   **(undefined8 **)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_int>__ctor__
                                       + 0x18) + 0xc0);
                          (*(code *)*puVar1)(pSVar2,0,0,puVar1);
                          (__this->fields).WorkRandomFriendRecord = pSVar2;
                          pSVar3 = (System_Collections_Generic_List_int__o *)
                                   FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                          FUN_18000a950(pSVar3);
                          (__this->fields).alreadyChatRandomFriendList = pSVar3;
                          pSVar30 = (System_Collections_Generic_List_string__o *)
                                    FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                          System_Collections_Generic_List<npcBriefConfig>___ctor
                                    (pSVar30,Method_System_Collections_Generic_List<string>__ctor__)
                          ;
                          (__this->fields).alreadyUseHeadIconList = pSVar30;
                          pSVar31 = (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *
                                    )FUN_18011e230(
                                                  System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_TypeInfo
                                                  );
                          if (pSVar31 !=
                              (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0)
                          {
                            puVar1 = (undefined8 *)
                                     **(undefined8 **)
                                       (*(longlong *)
                                         (
                                         Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>__ctor__
                                         + 0x18) + 0xc0);
                            (*(code *)*puVar1)(pSVar31,0,0,puVar1);
                            (__this->fields).allWorkTriggerProbailyDic = pSVar31;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


