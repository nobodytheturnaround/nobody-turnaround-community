// ==== AbilityNode$$get_Config @ 180544d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AbilityImproveConfig_o * AbilityNode__get_Config(AbilityNode_o *__this,MethodInfo *method)

{
  int _id;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  AbilityImproveConfig_o *pAVar2;
  
  if (DAT_1826c3861 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x368 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x36c + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3861 = '\x01';
  }
  if ((__this->fields)._config == (AbilityImproveConfig_o *)0x0) {
    _id = (__this->fields)._id;
    if (_id != -1) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pAVar2 = FrameWork_DataManager__GetAbilityImproveConfig(__this_00,_id,(MethodInfo *)0x0);
      (__this->fields)._config = pAVar2;
    }
  }
  return (__this->fields)._config;
}


// ==== AbilityNode$$GetIsActive @ 180544dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AbilityNode__GetIsActive(AbilityNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_DataManager_o *__this_00;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  System_Collections_Generic_Dictionary_AbilityNode__int__o *pSVar7;
  FrameWork_RankLabelManager_o *pFVar8;
  FrameWork_EvaluationNode_o *__this_01;
  char cVar9;
  int iVar10;
  int32_t iVar11;
  AbilityImproveConfig_o *pAVar12;
  RoleSettingConfig_o *pRVar13;
  longlong lVar14;
  undefined8 uVar15;
  RankLableConfig_o *pRVar16;
  undefined8 uVar17;
  uint16_t *puVar18;
  int iVar19;
  System_String_o *pSVar20;
  uint uVar21;
  uint16_t *puVar22;
  bool bVar23;
  bool bVar24;
  int local_res20 [2];
  ulonglong uStack_90;
  System_Collections_Generic_Dictionary_AbilityNode__int__o *local_68;
  ulonglong uStack_60;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3851 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x358 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3851 = '\x01';
  }
  local_res20[0] = 0;
  pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
  if (pAVar12 == (AbilityImproveConfig_o *)0x0) goto LAB_180545556;
  iVar19 = (pAVar12->fields).workID;
  if (iVar19 != 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
       (pSVar4 = (pPVar3->fields).unlabellist,
       pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180545556;
    iVar11 = 0xbbe;
    cVar9 = FUN_180002540(pSVar4,0xbbe);
    if (cVar9 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0 ||
             (pSVar4 = (pPVar3->fields).unlabellist,
             pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180545556;
      iVar11 = 0xbbf;
      cVar9 = FUN_180002540(pSVar4,0xbbf);
      if (cVar9 != '\0') goto LAB_180544f8f;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0 ||
             (pSVar4 = (pPVar3->fields).unlabellist,
             pSVar4 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180545556;
      iVar11 = 0xbc0;
      cVar9 = FUN_180002540(pSVar4,0xbc0);
      if (cVar9 != '\0') goto LAB_180544f8f;
    }
    else {
LAB_180544f8f:
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
         || (pRVar13 = FrameWork_DataManager__GetRoleSettingConfig
                                 (__this_00,iVar11,(MethodInfo *)0x0),
            pRVar13 == (RoleSettingConfig_o *)0x0)) goto LAB_180545556;
      pSVar20 = (pRVar13->fields).canNotWork;
      lVar14 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar14 == 0) goto LAB_180545556;
      if (*(int *)(lVar14 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined2 *)(lVar14 + 0x20) = 0x23;
      if (pSVar20 == (System_String_o *)0x0) goto LAB_180545556;
      lVar14 = System_String__SplitInternal(pSVar20,lVar14,0x7fffffff,0,0);
      uVar21 = 0;
      if (lVar14 == 0) goto LAB_180545556;
      for (; (int)uVar21 < (int)*(uint *)(lVar14 + 0x18); uVar21 = uVar21 + 1) {
        if (*(uint *)(lVar14 + 0x18) <= uVar21) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        uVar17 = *(undefined8 *)(lVar14 + 0x20 + (longlong)(int)uVar21 * 8);
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar10 = System_Number__ParseInt32(uVar17,7,uVar15);
        if (iVar10 == iVar19) {
          return false;
        }
      }
    }
    if (iVar19 == 0x14) {
      return false;
    }
  }
  bVar23 = false;
  bVar24 = false;
  pSVar20 = string_TypeInfo->static_fields->Empty;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180545556;
  iVar19 = (pFVar1->fields).StroyID;
  if (iVar19 == 1) {
    pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
    if (pAVar12 == (AbilityImproveConfig_o *)0x0) goto LAB_180545556;
    pSVar20 = (pAVar12->fields).taskID1;
  }
  else if (iVar19 == 2) {
    pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
    if (pAVar12 == (AbilityImproveConfig_o *)0x0) goto LAB_180545556;
    pSVar20 = (pAVar12->fields).taskID2;
  }
  else if (iVar19 == 3) {
    pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
    if (pAVar12 == (AbilityImproveConfig_o *)0x0) goto LAB_180545556;
    pSVar20 = (pAVar12->fields).taskID3;
  }
  else if ((iVar19 == 4) || (iVar19 == 5)) {
    pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
    if (pAVar12 == (AbilityImproveConfig_o *)0x0) goto LAB_180545556;
    pSVar20 = (pAVar12->fields).taskID4;
  }
  if ((pSVar20 != (System_String_o *)0x0) && ((pSVar20->fields).m_stringLength != 0)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_180545556;
    pSVar6 = (pFVar5->fields).completetasklist;
    pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
    if ((pAVar12 == (AbilityImproveConfig_o *)0x0) ||
       (pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180545556;
    cVar9 = System_Collections_Generic_List<Node>__Contains
                      (pSVar6,(pAVar12->fields).taskID1,
                       Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar9 == '\0') {
      return false;
    }
  }
  pSVar7 = (__this->fields).parentNodeDic;
  if (pSVar7 != (System_Collections_Generic_Dictionary_AbilityNode__int__o *)0x0) {
    uStack_90 = (ulonglong)(uint)(pSVar7->fields).version;
    uStack_60 = uStack_90;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 2;
    local_68 = pSVar7;
    do {
      cVar9 = FUN_180c85680(&local_68);
      if (cVar9 == '\0') goto LAB_18054526b;
      if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while (*(int *)(local_58 + 0x30) < (int)uStack_50);
    bVar23 = true;
    bVar24 = true;
LAB_18054526b:
    pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
    if (pAVar12 != (AbilityImproveConfig_o *)0x0) {
      if ((pAVar12->fields).rankLayer != 0) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pFVar8 = (pFVar2->fields).GetRankLabelSystem,
                  pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) ||
           ((__this_01 = (pFVar8->fields)._CurEvaluationNode,
            __this_01 == (FrameWork_EvaluationNode_o *)0x0 ||
            (pRVar16 = FrameWork_EvaluationNode__get_config(__this_01,(MethodInfo *)0x0),
            pRVar16 == (RankLableConfig_o *)0x0)))) goto LAB_180545556;
        iVar19 = (pRVar16->fields).RLid;
        pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
        if (pAVar12 == (AbilityImproveConfig_o *)0x0) goto LAB_180545556;
        bVar24 = bVar23;
        if (iVar19 < (pAVar12->fields).rankLayer) {
          bVar24 = false;
        }
      }
      pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
      if (pAVar12 != (AbilityImproveConfig_o *)0x0) {
        pSVar20 = (pAVar12->fields).needAttrs;
        if (pSVar20 == STR__270fd88) {
          return bVar24;
        }
        if (((pSVar20 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
           (iVar19 = (pSVar20->fields).m_stringLength,
           iVar19 == (STR__270fd88->fields).m_stringLength)) {
          puVar18 = &(pSVar20->fields).m_firstChar;
          puVar22 = &(STR__270fd88->fields).m_firstChar;
          for (; 0xb < iVar19; iVar19 = iVar19 + -0xc) {
            if (((*(longlong *)puVar18 != *(longlong *)puVar22) ||
                (*(longlong *)(puVar18 + 4) != *(longlong *)(puVar22 + 4))) ||
               (*(longlong *)(puVar18 + 8) != *(longlong *)(puVar22 + 8))) {
              bVar23 = false;
              goto LAB_1805453b8;
            }
            puVar18 = puVar18 + 0xc;
            puVar22 = puVar22 + 0xc;
          }
          if (0 < iVar19) {
            lVar14 = (longlong)puVar22 - (longlong)puVar18;
            do {
              if (*(int *)puVar18 != *(int *)(lVar14 + (longlong)puVar18)) break;
              puVar18 = puVar18 + 2;
              iVar19 = iVar19 + -2;
            } while (0 < iVar19);
          }
          bVar23 = iVar19 < 1;
LAB_1805453b8:
          if (bVar23) {
            return bVar24;
          }
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_PlayerManager;
          pAVar12 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
          if (pAVar12 != (AbilityImproveConfig_o *)0x0) {
            pSVar20 = (pAVar12->fields).needAttrs;
            lVar14 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar14 != 0) {
              if (*(int *)(lVar14 + 0x18) == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              *(undefined2 *)(lVar14 + 0x20) = 0x23;
              if (pSVar20 != (System_String_o *)0x0) {
                lVar14 = System_String__SplitInternal(pSVar20,lVar14,0x7fffffff,0,0);
                uVar21 = 0;
                if (lVar14 != 0) {
LAB_180545460:
                  if ((int)*(uint *)(lVar14 + 0x18) <= (int)uVar21) {
                    return bVar24;
                  }
                  if (*(uint *)(lVar14 + 0x18) <= uVar21) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  uVar17 = *(undefined8 *)(lVar14 + 0x20 + (longlong)(int)uVar21 * 8);
                  uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  cVar9 = System_Number__TryParseInt32(uVar17,7,uVar15,local_res20,0);
                  iVar19 = local_res20[0];
                  if ((cVar9 != '\0') && (0 < local_res20[0])) {
                    if (uVar21 == 0) {
                      if (pFVar2 != (FrameWork_PlayerManager_o *)0x0) {
                        iVar11 = FrameWork_PlayerManager__get_physiqueLevel
                                           (pFVar2,(MethodInfo *)0x0);
                        if (iVar11 < iVar19) {
                          bVar24 = false;
                        }
                        goto LAB_180545544;
                      }
                      goto LAB_180545556;
                    }
                    if (uVar21 == 1) {
                      if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180545556;
                      iVar11 = FrameWork_PlayerManager__get_intelligenceLevel
                                         (pFVar2,(MethodInfo *)0x0);
                      if (iVar19 <= iVar11) goto LAB_180545544;
                      bVar24 = false;
                      uVar21 = 2;
                      goto LAB_180545460;
                    }
                    if (uVar21 == 2) {
                      if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180545556;
                      iVar11 = FrameWork_PlayerManager__get_agilityLevel(pFVar2,(MethodInfo *)0x0);
                      if (iVar11 < iVar19) {
                        bVar24 = false;
                        uVar21 = 3;
                        goto LAB_180545460;
                      }
                    }
                    else {
                      if (uVar21 != 3) goto LAB_180545544;
                      if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180545556;
                      iVar11 = FrameWork_PlayerManager__get_mentalityLevel(pFVar2,(MethodInfo *)0x0)
                      ;
                      if (iVar11 < iVar19) {
                        bVar24 = false;
                        uVar21 = 4;
                        goto LAB_180545460;
                      }
                    }
                  }
LAB_180545544:
                  uVar21 = uVar21 + 1;
                  goto LAB_180545460;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180545556:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AbilityNode$$isActiveMax @ 1805455b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AbilityNode__isActiveMax(AbilityNode_o *__this,MethodInfo *method)

{
  AbilityImproveConfig_o *pAVar1;
  
  pAVar1 = AbilityNode__get_Config(__this,(MethodInfo *)0x0);
  if (pAVar1 == (AbilityImproveConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pAVar1->fields).maxvalue <= (__this->fields).curValue;
}


// ==== AbilityNode$$.ctor @ 1805455e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityNode___ctor(AbilityNode_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_AbilityNode__int__o *pSVar2;
  System_Collections_Generic_List_AbilityNode__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3832 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x360 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x364 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3832 = '\x01';
  }
  (__this->fields)._id = -1;
  pSVar2 = (System_Collections_Generic_Dictionary_AbilityNode__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<AbilityNode,_int>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_AbilityNode__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<AbilityNode,_int>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).parentNodeDic = pSVar2;
  pSVar3 = (System_Collections_Generic_List_AbilityNode__o *)
           FUN_18011e230(System_Collections_Generic_List<AbilityNode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<AbilityNode>__ctor__);
  (__this->fields).childNodeList = pSVar3;
  return;
}


