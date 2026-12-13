// ==== FrameWork.RankLabelManager$$set_CurEvaluationNode @ 180440b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__set_CurEvaluationNode
               (FrameWork_RankLabelManager_o *__this,FrameWork_EvaluationNode_o *value,
               MethodInfo *method)

{
  (__this->fields)._CurEvaluationNode = value;
  FrameWork_RankLabelManager__SetCurNodeDemand(__this,value,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.RankLabelManager$$InitData @ 180440b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__InitData(FrameWork_RankLabelManager_o *__this,MethodInfo *method)

{
  float value;
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_PlayerBaseData_o *pFVar4;
  PlayerConf_o *pPVar5;
  FrameWork_GameOtherData_o *pFVar6;
  FrameWork_ActOneInfo_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  AttitudeSystem_o *__this_00;
  FrameWork_RankLabelManager_o *pFVar9;
  FrameWork_EvaluationNode_o *pFVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  char cVar12;
  FrameWork_RankLabelModel_o *pFVar13;
  int32_t iVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3335 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3335 = '\x01';
  }
  pFVar13 = (FrameWork_RankLabelModel_o *)FUN_18011e230(FrameWork_RankLabelModel_TypeInfo);
  FrameWork_RankLabelModel___ctor(pFVar13,(MethodInfo *)0x0);
  (__this->fields).model = pFVar13;
  FrameWork_RankLabelManager__InitEvaluationLayerData(__this,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_SaveManager, pFVar3 == (FrameWork_SaveManager_o *)0x0))
  goto LAB_1804410f1;
  pFVar4 = (pFVar3->fields).basedata;
  if ((pFVar4 != (FrameWork_PlayerBaseData_o *)0x0) &&
     (pFVar13 = (pFVar4->fields).rankLabelModel, pFVar13 != (FrameWork_RankLabelModel_o *)0x0)) {
    (__this->fields).model = pFVar13;
LAB_180440c89:
    FrameWork_RankLabelManager__InitCheckCurNode(__this,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar8->fields).GetattitudeSystem, __this_00 != (AttitudeSystem_o *)0x0)) {
      AttitudeSystem__SetCurNodeRefreshAttitude(__this_00,(MethodInfo *)0x0);
      return;
    }
    goto LAB_1804410f1;
  }
  if ((pFVar2->fields).StroyID - 4U < 2) {
    pFVar8 = (pFVar2->fields).m_PlayerManager;
    if ((pFVar8 == (FrameWork_PlayerManager_o *)0x0) ||
       (pPVar5 = (pFVar8->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1804410f1;
    if ((pPVar5->fields).isActIofTranslation != false) {
      pFVar6 = (pFVar3->fields).gameotherdata;
      if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) goto LAB_1804410f1;
      pFVar7 = (pFVar6->fields).actOne;
      if ((pFVar7 != (FrameWork_ActOneInfo_o *)0x0) &&
         ((pFVar7->fields).abilityImproveModel != (AbilityImproveModel_o *)0x0)) {
        (__this->fields).model = (pFVar7->fields).rankLabelModel;
        goto LAB_180440c89;
      }
    }
  }
  pFVar8 = (pFVar2->fields).m_PlayerManager;
  if ((pFVar8 == (FrameWork_PlayerManager_o *)0x0) ||
     (pPVar5 = (pFVar8->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_1804410f1;
  value = (pPVar5->fields)._money;
  pFVar9 = (pFVar8->fields).GetRankLabelSystem;
  if (pFVar9 == (FrameWork_RankLabelManager_o *)0x0) goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,100,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x65,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x66,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x67,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x68,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x69,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x6a,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 == (FrameWork_RankLabelManager_o *)0x0))
  goto LAB_1804410f1;
  FrameWork_RankLabelManager__SetTargetValue(pFVar9,0x6b,value,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1804410f1;
  iVar1 = (pFVar2->fields).StroyID;
  if (iVar1 == 4) {
    pFVar13 = (__this->fields).model;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    if (pFVar13 == (FrameWork_RankLabelModel_o *)0x0) goto LAB_1804410f1;
    iVar14 = OptionValue_TypeInfo->static_fields->story4Expvalue;
LAB_180440fd7:
    (pFVar13->fields).ExpValue = iVar14;
  }
  else if (iVar1 == 5) {
    pFVar13 = (__this->fields).model;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    if (pFVar13 == (FrameWork_RankLabelModel_o *)0x0) goto LAB_1804410f1;
    iVar14 = OptionValue_TypeInfo->static_fields->story5Expvalue;
    goto LAB_180440fd7;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pFVar9 = (pFVar8->fields).GetRankLabelSystem, pFVar9 != (FrameWork_RankLabelManager_o *)0x0))
     && (pFVar10 = (pFVar9->fields)._CurEvaluationNode, pFVar10 != (FrameWork_EvaluationNode_o *)0x0
        )) {
    iVar1 = (pFVar10->fields)._Rid;
    pPVar5 = (pFVar8->fields).PlayerConf;
    if ((pPVar5 != (PlayerConf_o *)0x0) &&
       (pSVar11 = (pPVar5->fields).unlabellist,
       pSVar11 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar12 = FUN_180002540(pSVar11,0xbbf);
      if (cVar12 == '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar5 = (pFVar8->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0 ||
               (pSVar11 = (pPVar5->fields).unlabellist,
               pSVar11 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_1804410f1;
        cVar12 = FUN_180002540(pSVar11,0xbc0);
        if (cVar12 == '\0') {
          return;
        }
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar8 = (pFVar2->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar9 = (pFVar8->fields).GetRankLabelSystem,
            pFVar9 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__SetUnLockNode(pFVar9,iVar1 / 100,0xca,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804410f1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.RankLabelManager$$SetTargetValue @ 180441100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__SetTargetValue
               (FrameWork_RankLabelManager_o *__this,int32_t id,float value,MethodInfo *method)

{
  FrameWork_RankLabelModel_o *pFVar1;
  System_Collections_Generic_Dictionary_int__float__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c333d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c333d = '\x01';
  }
  pFVar1 = (__this->fields).model;
  if (pFVar1 != (FrameWork_RankLabelModel_o *)0x0) {
    pSVar2 = (pFVar1->fields).targetDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
LAB_1804411f3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,id,puVar3);
    if (-1 < iVar4) {
      pFVar1 = (__this->fields).model;
      if ((pFVar1 == (FrameWork_RankLabelModel_o *)0x0) ||
         (pSVar2 = (pFVar1->fields).targetDic,
         pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0)) goto LAB_1804411f3;
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_float>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar3)(pSVar2,id,value,1,puVar3);
    }
  }
  return;
}


// ==== FrameWork.RankLabelManager$$SetTargetAddValue @ 180441200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__SetTargetAddValue
               (FrameWork_RankLabelManager_o *__this,int32_t id,float value,MethodInfo *method)

{
  FrameWork_RankLabelModel_o *pFVar1;
  System_Collections_Generic_Dictionary_int__float__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  float fVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3303 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6cc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3303 = '\x01';
  }
  pFVar1 = (__this->fields).model;
  if (pFVar1 != (FrameWork_RankLabelModel_o *)0x0) {
    pSVar2 = (pFVar1->fields).targetDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
LAB_180441308:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,id,puVar3);
    if (-1 < iVar4) {
      pFVar1 = (__this->fields).model;
      if ((pFVar1 == (FrameWork_RankLabelModel_o *)0x0) ||
         (pSVar2 = (pFVar1->fields).targetDic,
         pSVar2 == (System_Collections_Generic_Dictionary_int__float__o *)0x0)) goto LAB_180441308;
      fVar5 = (float)FUN_180012400(pSVar2,id);
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_float>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar3)(pSVar2,id,fVar5 + value,1,puVar3);
    }
  }
  return;
}


// ==== FrameWork.RankLabelManager$$InitEvaluationLayerData @ 180441310

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__InitEvaluationLayerData
               (FrameWork_RankLabelManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  undefined8 *puVar6;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *pSVar7;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar8;
  System_Collections_Generic_List_EvaluationNode__o *pSVar9;
  RankLableConfig_array *pRVar10;
  RankLableConfig_o *pRVar11;
  char cVar12;
  System_Collections_Generic_Dictionary_int__float__o *pSVar13;
  FrameWork_EvaluationNodesOfEachLayer_o *__this_00;
  longlong lVar14;
  FrameWork_EvaluationNode_o *__this_01;
  undefined8 uVar15;
  FrameWork_RankLabelModel_o *pFVar16;
  uint uVar17;
  uint uVar18;
  FrameWork_RankLabelManager_Fields *pFVar19;
  undefined4 local_c8 [4];
  undefined4 *local_b8;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  FrameWork_RankLabelManager_Fields *local_88;
  undefined4 *local_80;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c3346 == '\0') {
    local_b0 = (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0;
    uStack_a8 = 0;
    local_a0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6b4 + DAT_1826bf490),&local_b0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3346 = '\x01';
  }
  local_b8 = local_c8;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_80 = local_b8;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
    FrameWork_DataManager__InitRankLabelConfig(pFVar5,(MethodInfo *)0x0);
    pFVar19 = &__this->fields;
    pFVar16 = pFVar19->model;
    local_88 = pFVar19;
    pSVar13 = (System_Collections_Generic_Dictionary_int__float__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_float>_TypeInfo);
    if ((pSVar13 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) &&
       (puVar6 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_float>__ctor__ + 0x18) +
                   0xc0), (*(code *)*puVar6)(pSVar13,0,0,puVar6),
       pFVar16 != (FrameWork_RankLabelModel_o *)0x0)) {
      (pFVar16->fields).targetDic = pSVar13;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
         (pSVar7 = (pFVar5->fields).RankTargetConfigDic,
         pSVar7 != (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0)) {
        local_90 = 2;
        uStack_a8 = (ulonglong)(uint)(pSVar7->fields).version;
        uStack_70 = uStack_a8;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 2;
        local_b0 = pSVar7;
        local_78 = pSVar7;
        while (cVar12 = FUN_180c828a0(&local_78,
                                      Method_System_Collections_Generic_Dictionary_Enumerator<int,_RankTargetConfig>_MoveNext__
                                     ), cVar12 != '\0') {
          if (pFVar19->model == (FrameWork_RankLabelModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar13 = (pFVar19->model->fields).targetDic;
          if (pSVar13 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_float>_Add__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar6)(pSVar13,local_68 & 0xffffffff,0,2,puVar6);
        }
        local_c8[0] = 0x73;
        uVar18 = 0;
        pFVar16 = pFVar19->model;
        if (pFVar16 != (FrameWork_RankLabelModel_o *)0x0) {
          while (pFVar8 = (pFVar16->fields).EvaluationLayerData,
                pFVar8 != (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) {
            if ((int)pFVar8->max_length <= (int)uVar18) {
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0
                  )) && (pSVar7 = (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)
                                  (pFVar5->fields).RankLableConfigList,
                        pSVar7 != (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)
                                  0x0)) {
                uStack_a8 = (ulonglong)(uint)*(int32_t *)((longlong)&(pSVar7->fields).entries + 4);
                uStack_70 = uStack_a8 << 0x20;
                uStack_a8 = uStack_a8 << 0x20;
                uVar18 = 0;
                local_b0 = pSVar7;
                local_78 = pSVar7;
                while( true ) {
                  pSVar7 = local_b0;
                  if (local_b0 ==
                      (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar2 = uStack_a8._4_4_;
                  if ((uStack_a8._4_4_ != *(int32_t *)((longlong)&(local_b0->fields).entries + 4))
                     || (*(uint *)&(local_b0->fields).entries <= uVar18)) {
                    if ((*(byte *)(*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List_Enumerator<RankLableConfig>_MoveNext__
                                    + 0x18) + 0x12e) & 1) == 0) {
                      FUN_180114120();
                    }
                    if (iVar2 != *(int32_t *)((longlong)&(pSVar7->fields).entries + 4)) {
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowInvalidOperationException(0x20);
                    }
                    *local_b8 = 0x1b7;
                    return;
                  }
                  pRVar10 = (RankLableConfig_array *)(local_b0->fields).buckets;
                  if (pRVar10 == (RankLableConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((uint)pRVar10->max_length <= uVar18) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pRVar11 = pRVar10->m_Items[(int)uVar18];
                  uVar18 = uVar18 + 1;
                  if (pRVar11 == (RankLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  iVar2 = (pRVar11->fields).RLid / 100;
                  if (pFVar19->model == (FrameWork_RankLabelModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar8 = (pFVar19->model->fields).EvaluationLayerData;
                  if (pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  uVar17 = iVar2 - 1;
                  if ((uint)pFVar8->max_length <= uVar17) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if (pFVar8->m_Items[(longlong)iVar2 + -1] ==
                      (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) {
                    __this_00 = (FrameWork_EvaluationNodesOfEachLayer_o *)
                                FUN_18011e230(FrameWork_EvaluationNodesOfEachLayer_TypeInfo);
                    FrameWork_EvaluationNodesOfEachLayer___ctor(__this_00,(MethodInfo *)0x0);
                    if ((__this_00 != (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) &&
                       (lVar14 = FUN_18011e180(__this_00), lVar14 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if ((uint)pFVar8->max_length <= uVar17) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    pFVar8->m_Items[(longlong)iVar2 + -1] = __this_00;
                    if (pFVar19->model == (FrameWork_RankLabelModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar8 = (pFVar19->model->fields).EvaluationLayerData;
                    if (pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if ((uint)pFVar8->max_length <= uVar17) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if (pFVar8->m_Items[(longlong)iVar2 + -1] ==
                        (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    (pFVar8->m_Items[(longlong)iVar2 + -1]->fields).isUnLock = false;
                  }
                  __this_01 = (FrameWork_EvaluationNode_o *)
                              FUN_18011e230(FrameWork_EvaluationNode_TypeInfo);
                  FrameWork_EvaluationNode___ctor(__this_01,(MethodInfo *)0x0);
                  iVar3 = (pRVar11->fields).RLid;
                  if (__this_01 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  (__this_01->fields)._Rid = iVar3;
                  if (iVar3 == 0x65) {
                    (__this_01->fields).isUnLock = true;
                    (__this->fields)._CurEvaluationNode = __this_01;
                    FrameWork_RankLabelManager__SetCurNodeDemand(__this,__this_01,(MethodInfo *)0x0)
                    ;
                    if (pFVar19->model == (FrameWork_RankLabelModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    pFVar8 = (pFVar19->model->fields).EvaluationLayerData;
                    if (pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if ((uint)pFVar8->max_length <= uVar17) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if (pFVar8->m_Items[(longlong)iVar2 + -1] ==
                        (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    (pFVar8->m_Items[(longlong)iVar2 + -1]->fields).isUnLock = true;
                  }
                  else {
                    FrameWork_EvaluationNode__SetUnLockList(__this_01,(MethodInfo *)0x0);
                  }
                  if (pFVar19->model == (FrameWork_RankLabelModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar8 = (pFVar19->model->fields).EvaluationLayerData;
                  if (pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((uint)pFVar8->max_length <= uVar17) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if (pFVar8->m_Items[(longlong)iVar2 + -1] ==
                      (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) break;
                  if ((pFVar8->m_Items[(longlong)iVar2 + -1]->fields).allnodes ==
                      (System_Collections_Generic_List_EvaluationNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add();
                }
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              break;
            }
            if ((pFVar16 == (FrameWork_RankLabelModel_o *)0x0) ||
               (pFVar8 = (pFVar16->fields).EvaluationLayerData,
               pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)) break;
            if ((uint)pFVar8->max_length <= uVar18) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if (pFVar8->m_Items[(int)uVar18] != (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) {
              pSVar9 = (pFVar8->m_Items[(int)uVar18]->fields).allnodes;
              if (pSVar9 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) break;
              iVar2 = (pSVar9->fields)._size;
              if (0 < iVar2) {
                System_Array__Clear((pSVar9->fields)._items,0,iVar2,0);
                (pSVar9->fields)._size = 0;
              }
              piVar1 = &(pSVar9->fields)._version;
              *piVar1 = *piVar1 + 1;
              if ((pFVar19->model == (FrameWork_RankLabelModel_o *)0x0) ||
                 (pFVar8 = (pFVar19->model->fields).EvaluationLayerData,
                 pFVar8 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)) break;
              if ((uint)pFVar8->max_length <= uVar18) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if (pFVar8->m_Items[(int)uVar18] == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0)
              break;
              (pFVar8->m_Items[(int)uVar18]->fields).isUnLock = false;
            }
            uVar18 = uVar18 + 1;
            pFVar16 = pFVar19->model;
            if (pFVar16 == (FrameWork_RankLabelModel_o *)0x0) break;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.RankLabelManager$$InitCheckCurNode @ 1804419e0

/* WARNING: Removing unreachable block (ram,0x000180441cd4) */
/* WARNING: Removing unreachable block (ram,0x000180441cf5) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__InitCheckCurNode
               (FrameWork_RankLabelManager_o *__this,MethodInfo *method)

{
  FrameWork_RankLabelModel_o *pFVar1;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar2;
  System_Collections_Generic_List_EvaluationNode__o *pSVar3;
  FrameWork_EvaluationNodesOfEachLayer_o *pFVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int local_res18;
  int local_98 [6];
  int *local_80;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  FrameWork_EvaluationNode_o *local_58;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  
  if (DAT_1826c3302 == '\0') {
    local_50 = (System_Collections_Generic_List_EvaluationNode__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3302 = '\x01';
  }
  local_res18 = -1;
  local_80 = local_98;
  for (uVar8 = 0; (int)uVar8 < 6; uVar8 = uVar8 + 1) {
    pFVar1 = (__this->fields).model;
    if ((pFVar1 == (FrameWork_RankLabelModel_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).EvaluationLayerData,
       pFVar2 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)) goto LAB_180441d00;
    if ((uint)pFVar2->max_length <= uVar8) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((pFVar2->m_Items[(int)uVar8] == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) ||
       (pSVar3 = (pFVar2->m_Items[(int)uVar8]->fields).allnodes,
       pSVar3 == (System_Collections_Generic_List_EvaluationNode__o *)0x0)) goto LAB_180441d00;
    uStack_5c = (pSVar3->fields)._version;
    lStack_48 = (ulonglong)uStack_5c << 0x20;
    local_40 = 0;
    local_50._0_4_ = SUB84(pSVar3,0);
    local_50._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
    local_68 = (undefined4)local_50;
    uStack_64 = local_50._4_4_;
    uStack_60 = 0;
    local_58 = (FrameWork_EvaluationNode_o *)0x0;
    local_50 = pSVar3;
    while (cVar5 = FUN_180c27ae0(&local_68), cVar5 != '\0') {
      if (local_58 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    iVar7 = local_res18 + 1;
    local_98[(longlong)local_res18 + 1] = 0x43;
    if (((iVar7 != -1) && (local_98[iVar7] == 0x43)) && (-1 < iVar7)) {
      iVar7 = local_res18;
    }
    local_res18 = iVar7;
  }
  uVar8 = 6;
  do {
    if ((int)uVar8 < 0) {
      return;
    }
    pFVar1 = (__this->fields).model;
    if ((pFVar1 == (FrameWork_RankLabelModel_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).EvaluationLayerData,
       pFVar2 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)) goto LAB_180441d00;
    if ((uint)pFVar2->max_length <= uVar8) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pFVar4 = pFVar2->m_Items[(int)uVar8];
    if (pFVar4 == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) goto LAB_180441d00;
    if ((pFVar4->fields).isUnLock != false) {
      pSVar3 = (pFVar4->fields).allnodes;
      if (pSVar3 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) {
LAB_180441d00:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_5c = (pSVar3->fields)._version;
      lStack_48 = (ulonglong)uStack_5c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar3,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
      local_68 = (undefined4)local_50;
      uStack_64 = local_50._4_4_;
      uStack_60 = 0;
      local_58 = (FrameWork_EvaluationNode_o *)0x0;
      local_50 = pSVar3;
      do {
        cVar5 = FUN_180c27ae0(&local_68);
        if (cVar5 == '\0') {
          local_98[(longlong)local_res18 + 1] = 0xb0;
          goto LAB_180441c8a;
        }
        if (local_58 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      } while ((local_58->fields).isUnLock == false);
      (__this->fields)._CurEvaluationNode = local_58;
      FrameWork_RankLabelManager__SetCurNodeDemand(__this,local_58,(MethodInfo *)0x0);
      local_98[(longlong)local_res18 + 1] = 0xb0;
LAB_180441c8a:
      local_res18 = local_res18 + 1;
      if ((local_res18 != -1) && (local_98[local_res18] == 0xb0)) {
        return;
      }
    }
    uVar8 = uVar8 - 1;
  } while( true );
}


// ==== FrameWork.RankLabelManager$$Relase @ 180441d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__Relase(FrameWork_RankLabelManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_RankLabelModel_o *pFVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3328 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3328 = '\x01';
  }
  pFVar3 = (__this->fields).model;
  if ((pFVar3 != (FrameWork_RankLabelModel_o *)0x0) &&
     (pSVar4 = (pFVar3->fields).alreadyCompleteWorkidList,
     pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
    iVar2 = (pSVar4->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar3 = (__this->fields).model;
    if (pFVar3 != (FrameWork_RankLabelModel_o *)0x0) {
      (pFVar3->fields)._maxworkDifficultLevel = 1;
      pFVar3 = (__this->fields).model;
      if (pFVar3 != (FrameWork_RankLabelModel_o *)0x0) {
        (pFVar3->fields)._majorworkdifficultLevel = 1;
        pFVar3 = (__this->fields).model;
        if ((pFVar3 != (FrameWork_RankLabelModel_o *)0x0) &&
           (pSVar4 = (pFVar3->fields).NpcReachEightyList,
           pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
          iVar2 = (pSVar4->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
            (pSVar4->fields)._size = 0;
          }
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this->fields).model = (FrameWork_RankLabelModel_o *)0x0;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.RankLabelManager$$SetCurNodeDemand @ 180441e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__SetCurNodeDemand
               (FrameWork_RankLabelManager_o *__this,FrameWork_EvaluationNode_o *node,
               MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  AttitudeSystem_o *pAVar5;
  longlong lVar6;
  FrameWork_RankLabelModel_o *pFVar7;
  RankLableConfig_o *pRVar8;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar9;
  uint uVar10;
  uint8_t uVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c333f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c333f = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 != (AttitudeSystem_o *)0x0)) {
    if (DAT_1826c5646 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6e0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6e4 + DAT_1826bf490),&local_38);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5646 = '\x01';
    }
    uVar10 = 0;
    pSVar9 = (pAVar5->fields).ChangeAttitudeList;
    if (pSVar9 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0) {
      lVar12 = 0x20;
      do {
        if ((pSVar9->fields)._size <= (int)uVar10) {
          if (node == (FrameWork_EvaluationNode_o *)0x0) break;
          pRVar8 = FrameWork_EvaluationNode__get_config(node,(MethodInfo *)0x0);
          pFVar7 = (__this->fields).model;
          if ((pRVar8 == (RankLableConfig_o *)0x0) || (pFVar7 == (FrameWork_RankLabelModel_o *)0x0))
          break;
          bVar13 = (pRVar8->fields).RLFull == 1;
          if (DAT_1826c3353 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c720 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3353 = '\x01';
          }
          if (bVar13 != (pFVar7->fields)._stamina) {
            (pFVar7->fields)._stamina = bVar13;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangeStamina(pAVar5,-1,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          bVar13 = (pRVar8->fields).RLEmo == 1;
          if (bVar13 != (pFVar7->fields)._emotion) {
            (pFVar7->fields)._emotion = bVar13;
          }
          pFVar7 = (__this->fields).model;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          bVar13 = (pRVar8->fields).RLClean == 1;
          if (DAT_1826c335c == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6e8 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c335c = '\x01';
          }
          if ((pFVar7->fields)._clean != bVar13) {
            (pFVar7->fields)._clean = bVar13;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangeClean(pAVar5,DAT_182366964,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          bVar13 = (pRVar8->fields).RLHealth == 1;
          if (DAT_1826c3337 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6f8 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3337 = '\x01';
          }
          if ((pFVar7->fields)._hygine != bVar13) {
            (pFVar7->fields)._hygine = bVar13;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangeHygine(pAVar5,DAT_182366964,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          bVar13 = (pRVar8->fields).RLFood == 1;
          if (DAT_1826c3311 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6f0 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3311 = '\x01';
          }
          if ((pFVar7->fields)._food != bVar13) {
            (pFVar7->fields)._food = bVar13;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangeFood(pAVar5,DAT_182366964,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          (pFVar7->fields).needhouseLevel = (uint8_t)(pRVar8->fields).RLHouse;
          pFVar7 = (__this->fields).model;
          iVar1 = (pRVar8->fields).RLClothes;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          if (DAT_1826c3343 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c700 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3343 = '\x01';
          }
          uVar11 = (uint8_t)iVar1;
          (pFVar7->fields)._needClothesLvel = uVar11;
          if (uVar11 != 0) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangeClothesLevel(pAVar5,-1,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          iVar1 = (pRVar8->fields).RLPhone;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          if (DAT_1826c335a == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c718 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c335a = '\x01';
          }
          uVar11 = (uint8_t)iVar1;
          (pFVar7->fields)._needPhoneLevel = uVar11;
          if (uVar11 != 0) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangePhoneLevel(pAVar5,-1,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          iVar1 = (pRVar8->fields).RLComputer;
          if (pFVar7 == (FrameWork_RankLabelModel_o *)0x0) break;
          if (DAT_1826c3321 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c708 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c70c + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3321 = '\x01';
          }
          uVar11 = (uint8_t)iVar1;
          (pFVar7->fields)._needComputer = uVar11;
          if (uVar11 != 0) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 == (AttitudeSystem_o *)0x0))
            break;
            AttitudeSystem__ChangeComputer(pAVar5,(MethodInfo *)0x0);
          }
          pFVar7 = (__this->fields).model;
          iVar2 = (pRVar8->fields).RLMoney;
          if (pFVar7 != (FrameWork_RankLabelModel_o *)0x0) {
            if (DAT_1826c3367 == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c710 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c714 + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3367 = '\x01';
            }
            (pFVar7->fields)._needMoneyNum = (float)iVar2;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              pFVar4 = (pFVar3->fields).m_PlayerManager;
              if ((pFVar4 != (FrameWork_PlayerManager_o *)0x0) &&
                 (pAVar5 = (pFVar4->fields).GetattitudeSystem, pAVar5 != (AttitudeSystem_o *)0x0)) {
                AttitudeSystem__ChangeMoney(pAVar5,(MethodInfo *)0x0);
              }
              return;
            }
          }
          break;
        }
        if (pSVar9 == (System_Collections_Generic_List_ChangeAttitude__o *)0x0) break;
        if ((uint)(pSVar9->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar6 == 0) break;
        if ((*(int *)(lVar6 + 0x10) != 3) && (*(int *)(lVar6 + 0x10) != 0)) {
          *(undefined4 *)(lVar6 + 0x14) = 0;
        }
        uVar10 = uVar10 + 1;
        lVar12 = lVar12 + 8;
        pSVar9 = (pAVar5->fields).ChangeAttitudeList;
      } while (pSVar9 != (System_Collections_Generic_List_ChangeAttitude__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.RankLabelManager$$SetUnLockNode @ 180442590

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelManager__SetUnLockNode
               (FrameWork_RankLabelManager_o *__this,int32_t layer,int32_t nodeid,bool isinit,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  FrameWork_RankLabelModel_o *pFVar3;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar4;
  FrameWork_EvaluationNodesOfEachLayer_o *pFVar5;
  FrameWork_EvaluationNode_o *pFVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  PlayerConf_o *pPVar11;
  FrameWork_UIManager_o *__this_01;
  int32_t iVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  RankLableConfig_o *pRVar16;
  undefined8 uVar17;
  System_Collections_Generic_List_EvaluationNode__o *pSVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  int local_58;
  int32_t local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar19 = 0;
  if (DAT_1826c3329 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6dc + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3329 = '\x01';
  }
  pFVar3 = (__this->fields).model;
  if ((pFVar3 != (FrameWork_RankLabelModel_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).EvaluationLayerData,
     pFVar4 != (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)) {
    if ((uint)pFVar4->max_length <= (uint)layer) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pFVar5 = pFVar4->m_Items[layer];
    uVar21 = 0;
    if (pFVar5 != (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) {
      lVar20 = 0x20;
      while (pSVar18 = (pFVar5->fields).allnodes,
            pSVar18 != (System_Collections_Generic_List_EvaluationNode__o *)0x0) {
        uVar1 = (pSVar18->fields)._size;
        if ((int)uVar1 <= (int)uVar21) {
          if ((pFVar5->fields).isUnLock == false) {
            return;
          }
          lVar20 = 0x20;
          goto LAB_180442afc;
        }
        if (uVar1 <= uVar21) goto LAB_180442c08;
        lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
        if (lVar15 == 0) break;
        if (*(int *)(lVar15 + 0x10) == nodeid) {
          *(undefined1 *)(lVar15 + 0x20) = 1;
          pSVar18 = (pFVar5->fields).allnodes;
          if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) break;
          if ((uint)(pSVar18->fields)._size <= uVar21) goto LAB_180442c08;
          lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) break;
          *(undefined1 *)(lVar15 + 0x21) = 0;
          pSVar18 = (pFVar5->fields).allnodes;
          if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) break;
          if ((uint)(pSVar18->fields)._size <= uVar21) goto LAB_180442c08;
          lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
          if (lVar15 == 0) break;
          *(undefined1 *)(lVar15 + 0x22) = 0;
          (pFVar5->fields).isUnLock = true;
          pSVar18 = (pFVar5->fields).allnodes;
          if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) break;
          if ((uint)(pSVar18->fields)._size <= uVar21) goto LAB_180442c08;
          pFVar6 = *(FrameWork_EvaluationNode_o **)
                    ((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
          (__this->fields)._CurEvaluationNode = pFVar6;
          FrameWork_RankLabelManager__SetCurNodeDemand(__this,pFVar6,(MethodInfo *)0x0);
          if (!isinit) {
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) break;
            __this_00 = (pFVar7->fields).m_MessageManager;
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_58 = 0xe;
            pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_58);
            if (pSVar13 == (System_Object_array *)0x0) break;
            if ((pIVar14 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = pIVar14;
            if ((STR_100_2704010 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(STR_100_2704010,(((pSVar13->obj).klass)->_1).element_class),
               lVar15 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((uint)pSVar13->max_length < 2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[1] = STR_100_2704010;
            if (__this_00 == (FrameWork_MessageManager_o *)0x0) break;
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_00,0xbb9,pSVar13,(MethodInfo *)0x0);
          }
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) break;
          if ((pFVar7->fields).StroyID == 4) {
            pSVar18 = (pFVar5->fields).allnodes;
            if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) break;
            if ((uint)(pSVar18->fields)._size <= uVar21) goto LAB_180442c08;
            pFVar6 = *(FrameWork_EvaluationNode_o **)
                      ((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
            if ((pFVar6 == (FrameWork_EvaluationNode_o *)0x0) ||
               (pRVar16 = FrameWork_EvaluationNode__get_config(pFVar6,(MethodInfo *)0x0),
               pRVar16 == (RankLableConfig_o *)0x0)) break;
            if (0 < (pRVar16->fields).AddDays) {
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar8 = (pFVar7->fields).m_PlayerManager,
                   pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                  pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                 (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)) break;
              local_58 = (pPVar10->fields).totalDays;
              pPVar11 = (pFVar8->fields).PlayerConf;
              if (pPVar11 == (PlayerConf_o *)0x0) break;
              local_54 = PlayerConf__get_Days(pPVar11,(MethodInfo *)0x0);
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar8 = (pFVar7->fields).m_PlayerManager,
                  pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                  pPVar9 == (PlayerDataSystem_o *)0x0 ||
                  (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)))) break;
              iVar2 = (pPVar10->fields).totalDays;
              pSVar18 = (pFVar5->fields).allnodes;
              if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) break;
              if ((uint)(pSVar18->fields)._size <= uVar21) goto LAB_180442c08;
              pFVar6 = *(FrameWork_EvaluationNode_o **)
                        ((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
              if ((pFVar6 == (FrameWork_EvaluationNode_o *)0x0) ||
                 (pRVar16 = FrameWork_EvaluationNode__get_config(pFVar6,(MethodInfo *)0x0),
                 pRVar16 == (RankLableConfig_o *)0x0)) break;
              (pPVar10->fields).totalDays = (pRVar16->fields).AddDays + iVar2;
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                 (((pFVar8 = (pFVar7->fields).m_PlayerManager,
                   pFVar8 == (FrameWork_PlayerManager_o *)0x0 ||
                   (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                   pPVar9 == (PlayerDataSystem_o *)0x0)) ||
                  (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)))) break;
              iVar2 = (pPVar10->fields).totalDays;
              pPVar11 = (pFVar8->fields).PlayerConf;
              if (pPVar11 == (PlayerConf_o *)0x0) break;
              iVar12 = PlayerConf__get_Days(pPVar11,(MethodInfo *)0x0);
              if (!isinit) {
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar7 == (FrameWork_GameManager_o *)0x0) break;
                __this_01 = (pFVar7->fields).m_UIManager;
                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                local_54 = local_58 - local_54;
                pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_54);
                if (pSVar13 == (System_Object_array *)0x0) break;
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if ((int)pSVar13->max_length == 0) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pSVar13->m_Items[0] = pIVar14;
                local_54 = iVar2 - iVar12;
                pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_54);
                if ((pIVar14 != (Il2CppObject *)0x0) &&
                   (lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if ((uint)pSVar13->max_length < 2) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                pSVar13->m_Items[1] = pIVar14;
                if (__this_01 == (FrameWork_UIManager_o *)0x0) break;
                FrameWork_UIManager__ShowPanel(__this_01,0xbe,true,pSVar13,(MethodInfo *)0x0);
              }
            }
          }
        }
        uVar21 = uVar21 + 1;
        lVar20 = lVar20 + 8;
      }
    }
  }
LAB_180442b72:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180442afc:
  if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) goto LAB_180442b72;
  uVar21 = (pSVar18->fields)._size;
  if ((int)uVar21 <= (int)uVar19) {
    return;
  }
  if (uVar21 <= uVar19) goto LAB_180442c08;
  lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
  if (lVar15 == 0) goto LAB_180442b72;
  if (*(char *)(lVar15 + 0x20) == '\0') {
    *(undefined1 *)(lVar15 + 0x21) = 0;
    pSVar18 = (pFVar5->fields).allnodes;
    if (pSVar18 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) goto LAB_180442b72;
    if ((uint)(pSVar18->fields)._size <= uVar19) {
LAB_180442c08:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar20 + -0x20);
    if (lVar15 == 0) goto LAB_180442b72;
    *(undefined1 *)(lVar15 + 0x22) = 1;
    pSVar18 = (pFVar5->fields).allnodes;
  }
  uVar19 = uVar19 + 1;
  lVar20 = lVar20 + 8;
  goto LAB_180442afc;
}


// ==== FrameWork.RankLabelManager$$CheckAllEvaluationCondition @ 180442c10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_bool__int__o
FrameWork_RankLabelManager__CheckAllEvaluationCondition
          (FrameWork_RankLabelManager_o *__this,MethodInfo *method)

{
  FrameWork_RankLabelModel_o *pFVar1;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar2;
  FrameWork_EvaluationNodesOfEachLayer_o *pFVar3;
  System_Collections_Generic_List_EvaluationNode__o *pSVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  FrameWork_EvaluationNode_o *nodedata;
  char cVar7;
  bool bVar8;
  int iVar9;
  RankLableConfig_o *pRVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  uint uVar16;
  byte local_res18;
  System_ValueTuple_bool__int__Fields local_res20;
  undefined1 local_b8 [16];
  uint local_a8;
  int32_t local_a4;
  longlong local_a0;
  undefined1 *local_98;
  int local_90;
  int local_8c;
  System_Collections_Generic_List_EvaluationNode__o *local_88;
  longlong lStack_80;
  undefined8 local_78;
  longlong local_70;
  undefined1 *local_68;
  System_Collections_Generic_List_EvaluationNode__o *local_60;
  longlong lStack_58;
  FrameWork_EvaluationNode_o *local_50;
  
  if (DAT_1826c3325 == '\0') {
    local_88 = (System_Collections_Generic_List_EvaluationNode__o *)0x0;
    lStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c694 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3325 = '\x01';
  }
  local_70 = 0;
  local_98 = local_b8;
  iVar14 = -1;
  local_res20._0_4_ = -1;
  local_res18 = 0;
  local_a4 = 0;
  local_8c = 5;
  local_68 = local_98;
  for (local_a8 = 1; (int)local_a8 <= local_8c; local_a8 = local_a8 + 1) {
    pFVar1 = (__this->fields).model;
    local_90 = iVar14;
    if ((pFVar1 == (FrameWork_RankLabelModel_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).EvaluationLayerData,
       pFVar2 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0)) {
LAB_18044306f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_a0 = (longlong)(int)local_a8;
    if ((uint)pFVar2->max_length <= local_a8) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pFVar3 = pFVar2->m_Items[local_a0];
    if (pFVar3 == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) goto LAB_18044306f;
    if ((pFVar3->fields).isUnLock == false) {
      pSVar4 = (pFVar3->fields).allnodes;
      if (pSVar4 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) goto LAB_18044306f;
      lStack_80 = (ulonglong)(uint)(pSVar4->fields)._version << 0x20;
      local_78 = 0;
      lStack_58 = lStack_80;
      local_50 = (FrameWork_EvaluationNode_o *)0x0;
      lVar15 = local_a0;
      local_88 = pSVar4;
      local_60 = pSVar4;
LAB_180442d75:
      cVar7 = FUN_180c27ae0(&local_60);
      nodedata = local_50;
      if (cVar7 != '\0') {
        if (local_50 == (FrameWork_EvaluationNode_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((local_50->fields).isUnLock == false) {
          pRVar10 = FrameWork_EvaluationNode__get_config(local_50,(MethodInfo *)0x0);
          if (pRVar10 == (RankLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar5 = (pRVar10->fields).RLParent;
          lVar11 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar11 + 0x18) == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          *(undefined2 *)(lVar11 + 0x20) = 0x2c;
          if (pSVar5 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar11 = System_String__SplitInternal(pSVar5,lVar11,0x7fffffff,0,0);
          uVar16 = 0;
          while( true ) {
            pFVar1 = (__this->fields).model;
            if (pFVar1 == (FrameWork_RankLabelModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar2 = (pFVar1->fields).EvaluationLayerData;
            if (pFVar2 == (FrameWork_EvaluationNodesOfEachLayer_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pFVar2->max_length <= (int)lVar15 - 1U) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if (pFVar2->m_Items[lVar15 + -1] == (FrameWork_EvaluationNodesOfEachLayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar4 = (pFVar2->m_Items[lVar15 + -1]->fields).allnodes;
            if (pSVar4 == (System_Collections_Generic_List_EvaluationNode__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar13 = (pSVar4->fields)._size;
            if ((int)uVar13 <= (int)uVar16) break;
            if (uVar13 <= uVar16) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar6 = (longlong)((pSVar4->fields)._items)->m_Items[(int)uVar16];
            if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar14 = *(int *)(lVar6 + 0x10);
            if (*(char *)(lVar6 + 0x20) != '\0') {
              uVar13 = 0;
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              for (; (int)uVar13 < (int)*(uint *)(lVar11 + 0x18); uVar13 = uVar13 + 1) {
                if (*(uint *)(lVar11 + 0x18) <= uVar13) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                uVar12 = *(undefined8 *)(lVar11 + 0x20 + (longlong)(int)uVar13 * 8);
                System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar9 = System_Number__ParseInt32(uVar12);
                if (iVar14 == iVar9) {
                  bVar8 = FrameWork_RankLabelManager__CheckEvaluationUnLockCondition
                                    (__this,nodedata,(MethodInfo *)0x0);
                  if (bVar8) {
                    (nodedata->fields).isReadyUnLock = true;
                    local_res18 = 1;
                    pRVar10 = FrameWork_EvaluationNode__get_config(nodedata,(MethodInfo *)0x0);
                    if (pRVar10 == (RankLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    local_a4 = (pRVar10->fields).RLid;
                    lVar15 = local_a0;
                  }
                  else {
                    lVar15 = local_a0;
                    if ((nodedata->fields).isReadyUnLock != false) {
                      (nodedata->fields).isReadyUnLock = false;
                    }
                  }
                  goto LAB_180442d75;
                }
              }
              lVar15 = local_a0;
            }
            uVar16 = uVar16 + 1;
          }
        }
        goto LAB_180442d75;
      }
      iVar14 = local_res20._0_4_ + 1;
      *(undefined4 *)(local_98 + (longlong)local_90 * 4 + 4) = 0x173;
      if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_70,0);
      }
      if ((iVar14 != -1) && (*(int *)(local_98 + (longlong)iVar14 * 4) == 0x173)) break;
      local_res20._0_4_ = iVar14;
    }
  }
  local_res20._1_3_ = 0;
  local_res20.Item1 = (bool)local_res18;
  local_res20.Item2 = local_a4;
  return (System_ValueTuple_bool__int__o)local_res20;
}


// ==== FrameWork.RankLabelManager$$CheckEvaluationUnLockCondition @ 180443080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_RankLabelManager__CheckEvaluationUnLockCondition
               (FrameWork_RankLabelManager_o *__this,FrameWork_EvaluationNode_o *nodedata,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_RankLabelManager_o *pFVar5;
  FrameWork_RankLabelModel_o *pFVar6;
  RankTargetConfig_o *pRVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  float fVar11;
  
  if (DAT_1826c3326 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c69c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3326 = '\x01';
  }
  bVar9 = true;
  uVar8 = 0;
  if (nodedata != (FrameWork_EvaluationNode_o *)0x0) {
    lVar10 = 0x20;
    while (pSVar2 = (nodedata->fields).UnLockIDList,
          pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
      uVar1 = (pSVar2->fields)._size;
      if ((int)uVar1 <= (int)uVar8) {
        return bVar9;
      }
      if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
      break;
      pRVar7 = FrameWork_DataManager__GetRankTargetConfig
                         (__this_00,
                          *(int32_t *)
                           ((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20),
                          (MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
            || (pFVar5 = (pFVar4->fields).GetRankLabelSystem,
               pFVar5 == (FrameWork_RankLabelManager_o *)0x0)) ||
           (pFVar6 = (pFVar5->fields).model, pFVar6 == (FrameWork_RankLabelModel_o *)0x0)))) ||
         ((pFVar6->fields).targetDic == (System_Collections_Generic_Dictionary_int__float__o *)0x0))
      break;
      fVar11 = (float)FUN_180012400();
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar11 = Tools__FloatToN2(fVar11,(MethodInfo *)0x0);
      if (pRVar7 == (RankTargetConfig_o *)0x0) break;
      if (fVar11 < (float)(pRVar7->fields).RTValue) {
        bVar9 = false;
      }
      uVar8 = uVar8 + 1;
      lVar10 = lVar10 + 4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


