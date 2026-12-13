// ==== AbilityImproveSystem$$SetCurValueById @ 180543e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImproveSystem__SetCurValueById
               (AbilityImproveSystem_o *__this,int32_t id,int32_t curvalue,MethodInfo *method)

{
  AbilityImproveModel_o *pAVar1;
  System_Collections_Generic_Dictionary_int__AbilityNode__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c380a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x350 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x354 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c380a = '\x01';
  }
  if ((__this->fields).isinit == false) {
    AbilityImproveSystem__InitAbilityData(__this,(MethodInfo *)0x0);
  }
  pAVar1 = (__this->fields).model;
  if ((pAVar1 != (AbilityImproveModel_o *)0x0) &&
     (pSVar2 = (pAVar1->fields).allabilityNodeDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_ContainsKey__ +
                  0x18) + 0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,id,puVar3);
    if (iVar4 < 0) {
      return;
    }
    pAVar1 = (__this->fields).model;
    if (((pAVar1 != (AbilityImproveModel_o *)0x0) &&
        (pSVar2 = (pAVar1->fields).allabilityNodeDic,
        pSVar2 != (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0)) &&
       (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar2,id,
                           Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_get_Item__
                          ), lVar5 != 0)) {
      *(int32_t *)(lVar5 + 0x30) = curvalue;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImproveSystem$$InitData @ 180543f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImproveSystem__InitData(AbilityImproveSystem_o *__this,MethodInfo *method)

{
  FrameWork_SaveManager_o *pFVar1;
  FrameWork_PlayerBaseData_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_GameOtherData_o *pFVar4;
  FrameWork_ActOneInfo_o *pFVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  char cVar7;
  AbilityImproveModel_o *__this_00;
  FrameWork_GameManager_o *pFVar8;
  PlayerConf_o *pPVar9;
  int32_t value;
  
  if (DAT_1826c3854 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3854 = '\x01';
  }
  __this_00 = (AbilityImproveModel_o *)FUN_18011e230(AbilityImproveModel_TypeInfo);
  AbilityImproveModel___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).model = __this_00;
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar1 = (pFVar8->fields).m_SaveManager, pFVar1 == (FrameWork_SaveManager_o *)0x0))
  goto LAB_180544326;
  pFVar2 = (pFVar1->fields).basedata;
  if ((pFVar2 != (FrameWork_PlayerBaseData_o *)0x0) &&
     ((pFVar2->fields).abilityImproveModel != (AbilityImproveModel_o *)0x0)) {
    (__this->fields).isinit = true;
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar1 = (pFVar8->fields).m_SaveManager, pFVar1 == (FrameWork_SaveManager_o *)0x0)) ||
       (pFVar2 = (pFVar1->fields).basedata, pFVar2 == (FrameWork_PlayerBaseData_o *)0x0))
    goto LAB_180544326;
    (__this->fields).model = (pFVar2->fields).abilityImproveModel;
    goto LAB_180544312;
  }
  if ((pFVar8->fields).StroyID - 4U < 2) {
    pFVar3 = (pFVar8->fields).m_PlayerManager;
    if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
       (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0)) goto LAB_180544326;
    if ((pPVar9->fields).isActIofTranslation == false) goto LAB_180544132;
    pFVar4 = (pFVar1->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) goto LAB_180544326;
    pFVar5 = (pFVar4->fields).actOne;
    if ((pFVar5 == (FrameWork_ActOneInfo_o *)0x0) ||
       ((pFVar5->fields).abilityImproveModel == (AbilityImproveModel_o *)0x0)) goto LAB_180544132;
    (__this->fields).isinit = true;
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar1 = (pFVar8->fields).m_SaveManager, pFVar1 == (FrameWork_SaveManager_o *)0x0)) ||
       ((pFVar4 = (pFVar1->fields).gameotherdata, pFVar4 == (FrameWork_GameOtherData_o *)0x0 ||
        (pFVar5 = (pFVar4->fields).actOne, pFVar5 == (FrameWork_ActOneInfo_o *)0x0))))
    goto LAB_180544326;
    (__this->fields).model = (pFVar5->fields).abilityImproveModel;
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180544326;
    pPVar9 = (pFVar3->fields).PlayerConf;
    pFVar1 = (pFVar8->fields).m_SaveManager;
    if ((pFVar1 == (FrameWork_SaveManager_o *)0x0) ||
       (((pFVar4 = (pFVar1->fields).gameotherdata, pFVar4 == (FrameWork_GameOtherData_o *)0x0 ||
         (pFVar5 = (pFVar4->fields).actOne, pFVar5 == (FrameWork_ActOneInfo_o *)0x0)) ||
        (pPVar9 == (PlayerConf_o *)0x0)))) goto LAB_180544326;
    value = (pFVar5->fields).TalentPoints;
  }
  else {
LAB_180544132:
    AbilityImproveSystem__InitAbilityData(__this,(MethodInfo *)0x0);
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
       (((pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
         (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0)) ||
        (pSVar6 = (pPVar9->fields).unlabellist,
        pSVar6 == (System_Collections_Generic_List_int__o *)0x0)))) {
LAB_180544326:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar7 = FUN_180002540(pSVar6,0x3ed);
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar7 == '\0') {
      if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0 ||
             (pSVar6 = (pPVar9->fields).unlabellist,
             pSVar6 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180544326;
      cVar7 = FUN_180002540(pSVar6,0xbbe);
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar7 == '\0') {
        if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0 ||
               (pSVar6 = (pPVar9->fields).unlabellist,
               pSVar6 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180544326;
        cVar7 = FUN_180002540(pSVar6,0xbbf);
        pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (cVar7 == '\0') {
          if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0 ||
                     ((pPVar9->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0)
                     ))) goto LAB_180544326;
          cVar7 = FUN_180002540();
          if (cVar7 == '\0') goto LAB_180544312;
          pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        }
        if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
        goto LAB_180544326;
        value = 4;
      }
      else {
        if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
        goto LAB_180544326;
        value = 0x14;
      }
    }
    else {
      if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar8->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
      goto LAB_180544326;
      value = 10;
    }
  }
  PlayerConf__set_TalentPoints(pPVar9,value,(MethodInfo *)0x0);
LAB_180544312:
  AbilityImproveSystem____________(__this,(MethodInfo *)0x0);
  return;
}


// ==== AbilityImproveSystem$$���������� @ 180544330

/* WARNING: Removing unreachable block (ram,0x000180544859) */
/* WARNING: Removing unreachable block (ram,0x000180544888) */
/* WARNING: Removing unreachable block (ram,0x0001805448cf) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImproveSystem____________
               (AbilityImproveSystem_o *__this,MethodInfo *method)

{
  AbilityImproveSystem_Fields *pAVar1;
  System_Collections_Generic_Dictionary_int__AbilityNode__o *pSVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  System_Collections_Generic_Dictionary_AbilityNode__int__o *pSVar4;
  undefined8 *puVar5;
  AbilityNode_o *pAVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  AbilityNode_o *__this_00;
  ulonglong uVar8;
  char cVar9;
  longlong lVar10;
  AbilityImproveConfig_o *pAVar11;
  undefined8 uVar12;
  System_Collections_Generic_List_AbilityNode__o *pSVar13;
  int iVar14;
  int iVar15;
  int local_f8 [4];
  undefined8 local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  AbilityImproveSystem_Fields *local_d0;
  undefined8 local_c8;
  int32_t iStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  AbilityNode_o *local_a8;
  System_Collections_Generic_List_int__o *local_a0;
  longlong lStack_98;
  AbilityNode_o *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  ulonglong local_78;
  undefined4 local_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c3853 == '\0') {
    local_e8 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x338 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33c + DAT_1826bf490),
                  &local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3853 = '\x01';
  }
  pAVar1 = &__this->fields;
  local_d0 = pAVar1;
  if (((pAVar1->model != (AbilityImproveModel_o *)0x0) &&
      (pSVar2 = (pAVar1->model->fields).allabilityNodeDic,
      pSVar2 != (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0)) &&
     (lVar10 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                         (pSVar2,
                          Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_get_Values__
                         ), lVar10 != 0)) {
    local_e8 = *(System_Collections_Generic_List_int__o **)(lVar10 + 0x10);
    local_d8 = 0;
    if (local_e8 != (System_Collections_Generic_List_int__o *)0x0) {
      lStack_e0 = (ulonglong)*(uint *)((longlong)&(local_e8->fields)._syncRoot + 4) << 0x20;
      local_d8 = 0;
      lStack_98 = lStack_e0;
      local_90 = (AbilityNode_o *)0x0;
      iVar15 = -1;
      local_a0 = local_e8;
LAB_180544440:
      do {
        cVar9 = FUN_180f57050(&local_a0);
        __this_00 = local_90;
        if (cVar9 == '\0') {
          local_f8[iVar15 + 1] = 0x180;
          return;
        }
        local_a8 = local_90;
        if (local_90 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pAVar11 = AbilityNode__get_Config(local_90,(MethodInfo *)0x0);
        if (pAVar11 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pAVar11->fields).ParentNodeRequire ==
            (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
LAB_180544603:
          pSVar4 = (__this_00->fields).parentNodeDic;
          if (pAVar1->model == (AbilityImproveModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar6 = (pAVar1->model->fields).rootNode;
          if (pSVar4 == (System_Collections_Generic_Dictionary_AbilityNode__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,pAVar6);
          }
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<AbilityNode,_int>_Add__ + 0x18
                        ) + 0xc0) + 0x90);
          (*(code *)*puVar5)(pSVar4,pAVar6,1,2,puVar5);
          if (pAVar1->model == (AbilityImproveModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pAVar6 = (pAVar1->model->fields).rootNode;
          if (pAVar6 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar13 = (pAVar6->fields).childNodeList;
          if (pSVar13 == (System_Collections_Generic_List_AbilityNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar13,__this_00,Method_System_Collections_Generic_List<AbilityNode>_Add__);
          iVar14 = iVar15;
        }
        else {
          pAVar11 = AbilityNode__get_Config(__this_00,(MethodInfo *)0x0);
          if (pAVar11 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar3 = (pAVar11->fields).ParentNodeRequire;
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar3->fields).count == (pSVar3->fields).freeCount) goto LAB_180544603;
          pAVar11 = AbilityNode__get_Config(__this_00,(MethodInfo *)0x0);
          if (pAVar11 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar3 = (pAVar11->fields).ParentNodeRequire;
          if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uStack_b0 = 2;
          iStack_c0 = (pSVar3->fields).version;
          uStack_bc = 0;
          local_b8 = 0;
          local_c8._0_4_ = SUB84(pSVar3,0);
          local_c8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
          local_58 = (undefined4)local_c8;
          uStack_54 = local_c8._4_4_;
          uStack_4c = 0;
          local_48 = 0;
          uStack_40 = 2;
          local_c8 = pSVar3;
          iStack_50 = iStack_c0;
          while (cVar9 = FUN_181264c70(&local_58), uVar8 = local_48, cVar9 != '\0') {
            if (pAVar1->model == (AbilityImproveModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar2 = (pAVar1->model->fields).allabilityNodeDic;
            if (pSVar2 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar2,local_48 & 0xffffffff,
                                Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_get_Item__
                               );
            pSVar4 = (__this_00->fields).parentNodeDic;
            if (pSVar4 == (System_Collections_Generic_Dictionary_AbilityNode__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar5 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<AbilityNode,_int>_Add__ +
                          0x18) + 0xc0) + 0x90);
            (*(code *)*puVar5)(pSVar4,uVar12,uVar8 >> 0x20,
                               CONCAT71((int7)((ulonglong)
                                               *(longlong *)
                                                (
                                                Method_System_Collections_Generic_Dictionary<AbilityNode,_int>_Add__
                                                + 0x18) >> 8),2),puVar5);
          }
          iVar14 = iVar15 + 1;
          local_f8[iVar14] = 0xda;
          if (((iVar14 != -1) && (local_f8[iVar14] == 0xda)) && (-1 < iVar14)) {
            iVar14 = iVar15;
          }
        }
        pAVar11 = AbilityNode__get_Config(__this_00,(MethodInfo *)0x0);
        if (pAVar11 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pAVar11->fields).ChildNodelist == (System_Collections_Generic_List_int__o *)0x0) {
LAB_180544804:
          (__this_00->fields).childNodeList = (System_Collections_Generic_List_AbilityNode__o *)0x0;
          iVar15 = iVar14;
          goto LAB_180544440;
        }
        pAVar11 = AbilityNode__get_Config(__this_00,(MethodInfo *)0x0);
        if (pAVar11 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar7 = (pAVar11->fields).ChildNodelist;
        if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar7->fields)._size == 0) goto LAB_180544804;
        pSVar13 = (System_Collections_Generic_List_AbilityNode__o *)
                  FUN_18011e230(System_Collections_Generic_List<AbilityNode>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar13);
        (__this_00->fields).childNodeList = pSVar13;
        pAVar11 = AbilityNode__get_Config(__this_00,(MethodInfo *)0x0);
        if (pAVar11 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar7 = (pAVar11->fields).ChildNodelist;
        if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uStack_7c = (pSVar7->fields)._version;
        lStack_e0 = (ulonglong)uStack_7c << 0x20;
        local_d8 = 0;
        local_e8._0_4_ = SUB84(pSVar7,0);
        local_e8._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
        local_88 = (undefined4)local_e8;
        uStack_84 = local_e8._4_4_;
        uStack_80 = 0;
        local_78 = 0;
        local_e8 = pSVar7;
        while (cVar9 = FUN_180003910(&local_88,
                                     Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                    ), cVar9 != '\0') {
          if (pAVar1->model == (AbilityImproveModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar2 = (pAVar1->model->fields).allabilityNodeDic;
          if (pSVar2 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar2,local_78 & 0xffffffff,
                              Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_get_Item__
                             );
          pSVar13 = (__this_00->fields).childNodeList;
          if (pSVar13 == (System_Collections_Generic_List_AbilityNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar13,uVar12,Method_System_Collections_Generic_List<AbilityNode>_Add__);
        }
        iVar15 = iVar14 + 1;
        local_f8[iVar15] = 0x164;
        if (((iVar15 != -1) && (local_f8[iVar15] == 0x164)) && (-1 < iVar15)) {
          iVar15 = iVar14;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityImproveSystem$$InitAbilityData @ 1805448e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImproveSystem__InitAbilityData(AbilityImproveSystem_o *__this,MethodInfo *method)

{
  AbilityImproveSystem_Fields *pAVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__AbilityNode__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_AbilityImproveConfig__o *pSVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  PlayerDataSystem_o *pPVar10;
  undefined8 *puVar11;
  AbilityImproveModel_o *pAVar12;
  char cVar13;
  AbilityNode_o *pAVar14;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int32_t iStack_2c;
  AbilityImproveConfig_o *local_28;
  
  if (DAT_1826c383b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x344 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c383b = '\x01';
  }
  (__this->fields).isinit = true;
  pAVar1 = &__this->fields;
  if ((pAVar1->model != (AbilityImproveModel_o *)0x0) &&
     (pSVar3 = (pAVar1->model->fields).allabilityNodeDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0)) {
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
              (pSVar3,Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_Clear__);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0 &&
        (pSVar6 = (pFVar5->fields).AbilityImproveConfigList,
        pSVar6 != (System_Collections_Generic_List_AbilityImproveConfig__o *)0x0)))) {
      iStack_2c = (pSVar6->fields)._version;
      local_50 = SUB84(pSVar6,0);
      uStack_4c = (undefined4)((ulonglong)pSVar6 >> 0x20);
      local_38 = local_50;
      uStack_34 = uStack_4c;
      uStack_30 = 0;
      local_28 = (AbilityImproveConfig_o *)0x0;
      while( true ) {
        cVar13 = FUN_180c27ae0(&local_38);
        if (cVar13 == '\0') break;
        pAVar14 = (AbilityNode_o *)FUN_18011e230(AbilityNode_TypeInfo);
        AbilityNode___ctor(pAVar14,(MethodInfo *)0x0);
        if (local_28 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar2 = (local_28->fields).id;
        if (pAVar14 == (AbilityNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pAVar14->fields)._id = iVar2;
        (pAVar14->fields)._config = local_28;
        (pAVar14->fields).curValue = 0;
        if (iVar2 == 0x3e9) {
          (pAVar14->fields).curValue = 1;
        }
        else if (iVar2 == 0x3ea) {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar4->fields).m_PlayerManager;
          if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar8 = (pFVar7->fields).PlayerConf;
          if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar9 = (pPVar8->fields).unlabellist;
          if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar13 = FUN_180002540(pSVar9,0xbbf);
          if (cVar13 == '\0') {
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar7 = (pFVar4->fields).m_PlayerManager;
            if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar8 = (pFVar7->fields).PlayerConf;
            if (pPVar8 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar9 = (pPVar8->fields).unlabellist;
            if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar13 = FUN_180002540(pSVar9,0xbc0);
            if (cVar13 == '\0') {
              (pAVar14->fields).curValue = 1;
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar7 = (pFVar4->fields).m_PlayerManager;
              if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar10 = (pFVar7->fields).GetPlayerDataSystem;
              if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              PlayerDataSystem__AddUnlockId(pPVar10,1,(MethodInfo *)0x0);
            }
          }
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((pFVar4->fields).StroyID != 1) && ((pAVar14->fields)._id == 0x412)) {
          (pAVar14->fields).curValue = 1;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar4->fields).m_PlayerManager;
          if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar10 = (pFVar7->fields).GetPlayerDataSystem;
          if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          PlayerDataSystem__AddUnlockId(pPVar10,0x12,(MethodInfo *)0x0);
        }
        if (pAVar1->model == (AbilityImproveModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = (pAVar1->model->fields).allabilityNodeDic;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar11 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_Add__ + 0x18)
                     + 0xc0) + 0x90);
        (*(code *)*puVar11)(pSVar3,(pAVar14->fields)._id,pAVar14,
                            CONCAT71((int7)((ulonglong)
                                            *(longlong *)
                                             (
                                             Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_Add__
                                             + 0x18) >> 8),2),puVar11);
      }
      pAVar12 = pAVar1->model;
      pAVar14 = (AbilityNode_o *)FUN_18011e230(AbilityNode_TypeInfo);
      AbilityNode___ctor(pAVar14,(MethodInfo *)0x0);
      if (pAVar12 != (AbilityImproveModel_o *)0x0) {
        (pAVar12->fields).rootNode = pAVar14;
        if ((pAVar1->model != (AbilityImproveModel_o *)0x0) &&
           (pAVar14 = (pAVar1->model->fields).rootNode, pAVar14 != (AbilityNode_o *)0x0)) {
          (pAVar14->fields)._id = -1;
          if ((pAVar1->model != (AbilityImproveModel_o *)0x0) &&
             (pAVar14 = (pAVar1->model->fields).rootNode, pAVar14 != (AbilityNode_o *)0x0)) {
            (pAVar14->fields).curValue = 1;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


