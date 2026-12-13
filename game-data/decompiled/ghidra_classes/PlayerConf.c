// ==== PlayerConf$$get_Healthy @ 180296dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerConf__get_Healthy(PlayerConf_o *__this,MethodInfo *method)

{
  return (__this->fields)._healthy;
}


// ==== PlayerConf$$set_money @ 180376110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_money(PlayerConf_o *__this,float value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataModel_o *pPVar3;
  FrameWork_RankLabelManager_o *pFVar4;
  FrameWork_TaskManager_o *pFVar5;
  AttitudeSystem_o *__this_00;
  PlayerConf_o *__this_01;
  System_Collections_Generic_List_string__o *pSVar6;
  FrameWork_UIManager_o *__this_02;
  char cVar7;
  int32_t iVar8;
  GameMainPanel_o *__this_03;
  PlayerDataSystem_o *pPVar9;
  float fVar10;
  float fVar11;
  
  if (DAT_1826c2d63 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39000 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d63 = '\x01';
  }
  fVar11 = (__this->fields)._money;
  fVar10 = value - fVar11;
  if ((fVar11 != DAT_182366964) && (fVar10 < 0.0)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180376c90;
    pFVar4 = (pFVar2->fields).GetRankLabelSystem;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar11 = (float)((uint)fVar10 & DAT_1823676f0);
    if (pFVar4 == (FrameWork_RankLabelManager_o *)0x0) goto LAB_180376c90;
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xd3,fVar11,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar4 = (pFVar2->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0)
       ) goto LAB_180376c90;
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xd4,fVar11,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar4 = (pFVar2->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0)
       ) goto LAB_180376c90;
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xd5,fVar11,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar4 = (pFVar2->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0)
       ) goto LAB_180376c90;
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xd6,fVar11,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pFVar4 = (pFVar2->fields).GetRankLabelSystem, pFVar4 == (FrameWork_RankLabelManager_o *)0x0)
       ) goto LAB_180376c90;
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0xd7,fVar11,(MethodInfo *)0x0);
  }
  if (((__this->fields)._money == DAT_182366964) || (fVar10 <= 0.0)) {
    fVar11 = DAT_182366890;
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180376c90;
    if ((((pFVar1->fields).isRecordGameData != false) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar9 = (pFVar2->fields).GetPlayerDataSystem, pPVar9 != (PlayerDataSystem_o *)0x0 &&
        (pPVar3 = (pPVar9->fields).model, pPVar3 != (PlayerDataModel_o *)0x0)))) {
      (pPVar3->fields).DayAddMoney = (pPVar3->fields).DayAddMoney + fVar10;
    }
    if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar11 = DAT_182366890;
    if (DAT_182365f50 <= (float)((uint)(fVar10 - DAT_182366890) & DAT_1823676f0)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180376c90;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0x6e,fVar10,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180376c90;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0x6f,fVar10,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180376c90;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0x70,fVar10,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180376c90;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0x71,fVar10,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180376c90;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0x72,fVar10,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_180376c90;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar4,0x73,fVar10,(MethodInfo *)0x0);
    }
  }
  fVar10 = (__this->fields)._money;
  if ((fVar10 != DAT_182366964) && (fVar10 < value)) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
    goto LAB_180376c90;
    FrameWork_TaskManager__AddMoneyTaskComplete(pFVar5,value - fVar10,(MethodInfo *)0x0);
  }
  (__this->fields)._money = value;
  if (value < 0.0) {
    (__this->fields)._money = 0.0;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180376c90;
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 != (AttitudeSystem_o *)0x0)) {
    AttitudeSystem__ChangeMoney(__this_00,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180376c90;
  if ((pFVar1->fields).StroyID == 1) {
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
       (__this_01 = (pFVar2->fields).PlayerConf, __this_01 == (PlayerConf_o *)0x0))
    goto LAB_180376c90;
    iVar8 = PlayerConf__get_Days(__this_01,(MethodInfo *)0x0);
    if (10 < iVar8) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar6 = (pFVar5->fields).signaltasklist,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180376c90;
      cVar7 = System_Collections_Generic_List<Node>__Contains
                        (pSVar6,STR______26f5c40,
                         Method_System_Collections_Generic_List<string>_Contains__);
      if (cVar7 == '\0') {
LAB_1803767d1:
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
           (pSVar6 = (pFVar5->fields).signaltasklist,
           pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180376c90;
        cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______26f5c40);
        if (cVar7 == '\0') {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0))
             || (pSVar6 = (pFVar5->fields).signaltasklist,
                pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180376c90;
          cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______26f54f0);
          if ((cVar7 != '\0') && (DAT_182366888 <= (__this->fields)._money)) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
                (pPVar9 = (pFVar2->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0)
                ))) goto LAB_180376c90;
            iVar8 = 0x3f2;
            goto LAB_180376911;
          }
        }
        else if (fVar11 <= (__this->fields)._money) {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar9 = (pFVar2->fields).GetPlayerDataSystem,
                    pPVar9 == (PlayerDataSystem_o *)0x0)) goto LAB_180376c90;
          iVar8 = 0x3f1;
          goto LAB_180376911;
        }
      }
      else {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar1->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
           (pSVar6 = (pFVar5->fields).signaltasklist,
           pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180376c90;
        cVar7 = System_Collections_Generic_List<Node>__Contains(pSVar6,STR______26f54f0);
        if (cVar7 == '\0') goto LAB_1803767d1;
        if ((__this->fields)._money < _DAT_182366898) goto LAB_180376919;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pPVar9 = (pFVar2->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0))
        goto LAB_180376c90;
        iVar8 = 0x3f3;
LAB_180376911:
        PlayerDataSystem__ShowSteamAchievement(pPVar9,iVar8,(MethodInfo *)0x0);
      }
    }
  }
LAB_180376919:
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar9 = (pFVar2->fields).GetPlayerDataSystem;
    if (pPVar9 != (PlayerDataSystem_o *)0x0) {
      PlayerDataSystem__SetAchivemntTargetValue(pPVar9,3,(__this->fields)._money,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pFVar4 = (pFVar2->fields).GetRankLabelSystem, pFVar4 != (FrameWork_RankLabelManager_o *)0x0)
       ) {
      if ((pFVar4->fields).model == (FrameWork_RankLabelModel_o *)0x0) {
LAB_180376bc4:
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_02 = (pFVar1->fields).m_UIManager;
        if (__this_02 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (GameMainPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_02,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar7 = UnityEngine_Object__op_Inequality(__this_03,0);
        if (cVar7 != '\0') {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar2 = (pFVar1->fields).m_PlayerManager;
          if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (__this_03 == (GameMainPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          GameMainPanel__InitMoney(__this_03,(pFVar2->fields).PlayerConf,(MethodInfo *)0x0);
        }
        return;
      }
      FrameWork_RankLabelManager__SetTargetValue
                (pFVar4,100,(__this->fields)._money,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
            pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
        FrameWork_RankLabelManager__SetTargetValue
                  (pFVar4,0x65,(__this->fields)._money,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
              pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
          FrameWork_RankLabelManager__SetTargetValue
                    (pFVar4,0x66,(__this->fields)._money,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              )) && (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
                    pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
            FrameWork_RankLabelManager__SetTargetValue
                      (pFVar4,0x67,(__this->fields)._money,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
               pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
              FrameWork_RankLabelManager__SetTargetValue
                        (pFVar4,0x68,(__this->fields)._money,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
                 pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
                FrameWork_RankLabelManager__SetTargetValue
                          (pFVar4,0x69,(__this->fields)._money,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
                   pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
                  FrameWork_RankLabelManager__SetTargetValue
                            (pFVar4,0x6a,(__this->fields)._money,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pFVar4 = (pFVar2->fields).GetRankLabelSystem,
                     pFVar4 != (FrameWork_RankLabelManager_o *)0x0)) {
                    FrameWork_RankLabelManager__SetTargetValue
                              (pFVar4,0x6b,(__this->fields)._money,(MethodInfo *)0x0);
                    goto LAB_180376bc4;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180376c90:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerConf$$set_stamina @ 180376cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_stamina(PlayerConf_o *__this,float value,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (__this->fields)._maxstamina;
  (__this->fields)._stamina = value;
  if (fVar1 < value) {
    (__this->fields)._stamina = fVar1;
  }
  return;
}


// ==== PlayerConf$$set_intelligence @ 180376cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_intelligence(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  int32_t iVar3;
  
  if (DAT_1826c2dd6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ff4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd6 = '\x01';
  }
  (__this->fields)._intelligence = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) {
LAB_180376dca:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
  if (iVar3 < value) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180376dca;
    iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
    (__this->fields)._intelligence = iVar3;
  }
  return;
}


// ==== PlayerConf$$set_physique @ 180376de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_physique(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  int32_t iVar3;
  
  if (DAT_1826c2d6d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3900c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d6d = '\x01';
  }
  (__this->fields)._physique = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) {
LAB_180376eba:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
  if (iVar3 < value) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180376eba;
    iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
    (__this->fields)._physique = iVar3;
  }
  return;
}


// ==== PlayerConf$$set_mentality @ 180376ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_mentality(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  int32_t iVar3;
  
  if (DAT_1826c2d65 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ffc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d65 = '\x01';
  }
  (__this->fields)._mentality = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) {
LAB_180376faa:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
  if (iVar3 < value) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180376faa;
    iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
    (__this->fields)._mentality = iVar3;
  }
  return;
}


// ==== PlayerConf$$set_agility @ 180376fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_agility(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  int32_t iVar4;
  
  if (DAT_1826c2dd1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dd1 = '\x01';
  }
  (__this->fields)._agility = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    iVar4 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
    if (iVar4 < value) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
      goto LAB_1803770d7;
      iVar4 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,10,(MethodInfo *)0x0);
      (__this->fields)._agility = iVar4;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar1->fields).m_PlayerManager;
      if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0))
      {
        PlayerDataSystem__UpdateEndurance(__this_00,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1803770d7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerConf$$get_Food @ 1803770f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerConf__get_Food(PlayerConf_o *__this,MethodInfo *method)

{
  return (__this->fields)._food;
}


// ==== PlayerConf$$set_Food @ 180377100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_Food(PlayerConf_o *__this,float value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c2d51 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d51 = '\x01';
  }
  (__this->fields)._food = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AttitudeSystem__ChangeFood(__this_00,value,(MethodInfo *)0x0);
  return;
}


// ==== PlayerConf$$set_Hygiene @ 1803771c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_Hygiene(PlayerConf_o *__this,float value,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  AttitudeSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c2d79 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fe4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d79 = '\x01';
  }
  (__this->fields)._hygiene = value;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar3->fields).GetattitudeSystem, __this_00 != (AttitudeSystem_o *)0x0)) {
    AttitudeSystem__ChangeHygine(__this_00,value,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      pUVar4 = (pFVar3->fields).PlayerPrefab;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(pUVar4,0,0);
      if (cVar5 == '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        pfVar1 = &(__this->fields)._hygiene;
        if (*pfVar1 <= DAT_182366658 && DAT_182366658 != *pfVar1) {
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (pUVar4 = (pFVar3->fields).PlayerPrefab,
                    pUVar4 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180377487;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar4);
          if (lVar7 == 0) goto LAB_180377487;
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_efc_dirty_26f4f68,0);
          if (lVar7 == 0) goto LAB_180377487;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(lVar7);
          if (lVar7 == 0) goto LAB_180377487;
          uVar8 = 1;
        }
        else {
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (pUVar4 = (pFVar3->fields).PlayerPrefab,
                    pUVar4 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180377487;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar4);
          if (lVar7 == 0) goto LAB_180377487;
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_efc_dirty_26f4f68,0);
          if (lVar7 == 0) goto LAB_180377487;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(lVar7);
          if (lVar7 == 0) goto LAB_180377487;
          uVar8 = 0;
        }
        UnityEngine_GameObject__SetActive(lVar7,uVar8,0);
      }
      return;
    }
  }
LAB_180377487:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerConf$$get_Clean @ 1803774e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerConf__get_Clean(PlayerConf_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  PlayerDataModel_o *pPVar3;
  float fVar4;
  
  if (DAT_1826c2d58 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d58 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar3 = (__this_00->fields).model, pPVar3 == (PlayerDataModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar4 = PlayerDataSystem__GetClothClean(__this_00,(pPVar3->fields)._clothesid,(MethodInfo *)0x0);
  return fVar4;
}


// ==== PlayerConf$$set_Clean @ 180377590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_Clean(PlayerConf_o *__this,float value,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar6;
  longlong lVar7;
  AttitudeSystem_o *__this_00;
  FrameWork_UIManager_o *pFVar8;
  BuffSystem_o *pBVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_DataManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar11;
  char cVar12;
  TransitionPanel_o *pTVar13;
  ItemChothesConfig_o *pIVar14;
  System_String_o *materialName;
  PlayerDataModel_o *pPVar15;
  undefined8 uVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2d8e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fd4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d8e = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) {
    if (DAT_1826c2d7b == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39290 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39294 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2d7b = '\x01';
    }
    uVar17 = 0;
    pPVar15 = (pPVar5->fields).model;
    if (pPVar15 != (PlayerDataModel_o *)0x0) {
      lVar18 = 0x20;
      while (pSVar6 = (pPVar15->fields).holdClothesList,
            pSVar6 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0) {
        if ((pSVar6->fields)._size <= (int)uVar17) {
          (__this->fields)._clean = value;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (__this_00 = (pFVar4->fields).GetattitudeSystem,
                    __this_00 == (AttitudeSystem_o *)0x0)) break;
          AttitudeSystem__ChangeClean(__this_00,value,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          pfVar1 = &(__this->fields)._clean;
          if (*pfVar1 <= DAT_182366658 && DAT_182366658 != *pfVar1) {
            if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
            break;
            pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar8,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar12 = UnityEngine_Object__op_Inequality(pTVar13,0);
            if (cVar12 != '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0)) break;
              BuffSystem__AddNewDebuff(pBVar9,0xc,true,(MethodInfo *)0x0);
            }
          }
          else {
            if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar8 = (pFVar3->fields).m_UIManager, pFVar8 == (FrameWork_UIManager_o *)0x0))
            break;
            pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar8,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar12 = UnityEngine_Object__op_Inequality(pTVar13,0);
            if (cVar12 != '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar9 = (pFVar4->fields).PlayerBuffSystem, pBVar9 == (BuffSystem_o *)0x0)) break;
              BuffSystem__RemoveNewDebuff(pBVar9,0xc,true,(MethodInfo *)0x0);
            }
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) break;
          pUVar10 = (pFVar4->fields).PlayerPrefab;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar12 = UnityEngine_Object__op_Equality(pUVar10,0);
          if (cVar12 == '\0') {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) break;
            __this_01 = (pFVar3->fields).m_DataManager;
            pFVar11 = (pFVar3->fields).m_PlayerManager;
            if ((((pFVar11 == (FrameWork_PlayerManager_o *)0x0) ||
                 (pPVar5 = (pFVar11->fields).GetPlayerDataSystem,
                 pPVar5 == (PlayerDataSystem_o *)0x0)) ||
                (pPVar15 = (pPVar5->fields).model, pPVar15 == (PlayerDataModel_o *)0x0)) ||
               ((__this_01 == (FrameWork_DataManager_o *)0x0 ||
                (pIVar14 = FrameWork_DataManager__GetItemChothesConfig
                                     (__this_01,(pPVar15->fields).clothesconfigId,(MethodInfo *)0x0)
                , pIVar14 == (ItemChothesConfig_o *)0x0)))) break;
            fVar2 = (__this->fields)._clean;
            if ((fVar2 < DAT_1823666e4) || (DAT_1823666f8 < fVar2)) {
              if ((fVar2 < DAT_182366684) || (uVar16 = STR__1_26f4fa8, DAT_1823666dc < fVar2)) {
                uVar16 = STR__2_26f5540;
              }
              materialName = (System_String_o *)
                             System_String__Concat((pIVar14->fields).material,uVar16);
            }
            else {
              materialName = (pIVar14->fields).material;
            }
            AvatarChangeTool__ChangeMainPlayerMaterial
                      ((pFVar4->fields).PlayerPrefab,materialName,(UnityEngine_GameObject_o *)0x0,
                       (MethodInfo *)0x0);
          }
          return;
        }
        if ((pPVar15 == (PlayerDataModel_o *)0x0) ||
           (pSVar6 = (pPVar15->fields).holdClothesList,
           pSVar6 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) break;
        if ((uint)(pSVar6->fields)._size <= uVar17) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar7 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar18 + -0x20);
        if (lVar7 == 0) break;
        if (*(int *)(lVar7 + 0x10) == (pPVar15->fields)._clothesid) {
          *(float *)(lVar7 + 0x18) = value;
        }
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + 8;
        pPVar15 = (pPVar5->fields).model;
        if (pPVar15 == (PlayerDataModel_o *)0x0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerConf$$get_Morality @ 180377a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerConf__get_Morality(PlayerConf_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_NPCFriendShip__o *pSVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  PlayerDataSystem_o *pPVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  int32_t iVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c2dfd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dfd = '\x01';
  }
  iVar12 = (__this->fields)._morality;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180377bc0;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
     (pPVar9 = (pFVar3->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0)) {
LAB_180377b0b:
    iVar8 = 0;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180377bc0;
    pPVar9 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar9 == (PlayerDataSystem_o *)0x0) goto LAB_180377b9b;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180377bc0;
  }
  else {
    pPVar4 = (pPVar9->fields).model;
    if (pPVar4 == (PlayerDataModel_o *)0x0) goto LAB_180377bc0;
    iVar8 = (pPVar4->fields).clothesAddLabelId;
    if (iVar8 == 0xfa1) {
      iVar12 = iVar12 + 3;
      pPVar9 = (pFVar3->fields).GetPlayerDataSystem;
    }
    else {
      if (iVar8 != 0xfa2) goto LAB_180377b0b;
      iVar12 = iVar12 + 5;
      pPVar9 = (pFVar3->fields).GetPlayerDataSystem;
    }
  }
  iVar8 = 0;
  pPVar4 = (pPVar9->fields).model;
  if (pPVar4 == (PlayerDataModel_o *)0x0) {
LAB_180377b9b:
    iVar13 = iVar12 + iVar8;
    if (100 < iVar13) {
      iVar13 = 100;
    }
    return iVar13;
  }
  pSVar5 = (pPVar4->fields).nPCFriendShips;
  if (pSVar5 != (System_Collections_Generic_List_NPCFriendShip__o *)0x0) {
    uVar1 = (pSVar5->fields)._size;
    lVar11 = 0x20;
LAB_180377b50:
    do {
      if ((int)uVar1 <= (int)uVar10) goto LAB_180377b9b;
      if (uVar1 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar6 == 0) break;
      iVar7 = iVar8;
      if ((*(char *)(lVar6 + 0x2d) != '\0') && (*(char *)(lVar6 + 0x2f) != '\0')) {
        if (*(int *)(lVar6 + 0x20) < 0x50) {
          iVar7 = iVar8 + 1;
          if (0x3b < *(int *)(lVar6 + 0x20)) {
            iVar8 = iVar8 + 2;
            uVar10 = uVar10 + 1;
            lVar11 = lVar11 + 8;
            goto LAB_180377b50;
          }
        }
        else {
          iVar7 = iVar8 + 3;
        }
      }
      iVar8 = iVar7;
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 8;
    } while( true );
  }
LAB_180377bc0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerConf$$set_Morality @ 180377bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_Morality(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  
  if (100 < value) {
    (__this->fields)._morality = 100;
    return;
  }
  iVar1 = 0;
  if (-1 < value) {
    iVar1 = value;
  }
  (__this->fields)._morality = iVar1;
  return;
}


// ==== PlayerConf$$ChangeMorality @ 180377bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__ChangeMorality(PlayerConf_o *__this,int32_t changeValue,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields)._morality + changeValue;
  (__this->fields)._morality = iVar1;
  if (iVar1 < 0x65) {
    if (iVar1 < 0) {
      (__this->fields)._morality = 0;
      return;
    }
  }
  else {
    (__this->fields)._morality = 100;
  }
  return;
}


// ==== PlayerConf$$get_Days @ 180377c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerConf__get_Days(PlayerConf_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d78 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d78 = '\x01';
  }
  uVar1 = (__this->fields).NowTime.fields.dateData;
  uVar2 = (__this->fields).startDateTime.fields.dateData;
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return (int)((longlong)((uVar1 & 0x3fffffffffffffff) - (uVar2 & 0x3fffffffffffffff)) /
              864000000000) + 1;
}


// ==== PlayerConf$$get_month @ 180377ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerConf__get_month(PlayerConf_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = FUN_18149a4a0(&(__this->fields).NowTime,2);
  return iVar1;
}


// ==== PlayerConf$$get_day @ 180377cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerConf__get_day(PlayerConf_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = FUN_18149a4a0(&(__this->fields).NowTime,3);
  return iVar1;
}


// ==== PlayerConf$$get_TalentPoints @ 180377d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerConf__get_TalentPoints(PlayerConf_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields)._talenPoints.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields)._talenPoints.fields.fakeValueActive;
  if ((__this->fields)._talenPoints.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields)._talenPoints.fields.hiddenValue ^
            (__this->fields)._talenPoints.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_180377d88:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_180377d88;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== PlayerConf$$set_TalentPoints @ 180377d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_TalentPoints(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  int32_t *piVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  DetectorsInst_o *pDVar13;
  undefined8 local_28;
  undefined8 uStack_20;
  uint local_18;
  
  pMVar1 = &(__this->fields)._talenPoints;
  uVar6 = (pMVar1->fields).hiddenValue;
  uVar7 = (__this->fields)._talenPoints.fields.fakeValue;
  uVar4 = *(undefined4 *)&(__this->fields)._talenPoints.fields.fakeValueActive;
  if ((__this->fields)._talenPoints.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
LAB_180377e2e:
    pMVar1 = &(__this->fields)._talenPoints;
    uVar8 = (pMVar1->fields).hiddenValue;
    uVar9 = (__this->fields)._talenPoints.fields.fakeValue;
    uVar4 = *(undefined4 *)&(__this->fields)._talenPoints.fields.fakeValueActive;
    if ((__this->fields)._talenPoints.fields.inited == false) {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_28._0_4_ = 0;
    }
    else {
      local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
      local_28._0_4_ = uVar8 ^ (uint)local_28;
      pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar13 == (DetectorsInst_o *)0x0) goto LAB_180377f2e;
      if ((((pDVar13->fields).isCheckMemoryModify != false) &&
          (local_18._0_1_ = (char)uVar4, (char)local_18 != '\0')) && ((uint)local_28 != uVar9)) {
        pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar13 == (DetectorsInst_o *)0x0) goto LAB_180377f2e;
        pUVar5 = (pDVar13->fields).detectionEvent;
        if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
        }
      }
    }
    iVar10 = value - (uint)local_28;
    if (iVar10 < 1) {
      if (iVar10 < 0) {
        piVar2 = &(__this->fields).usedTalentPoints;
        *piVar2 = *piVar2 - iVar10;
      }
    }
    else {
      piVar2 = &(__this->fields).accumulateTalentPoints;
      *piVar2 = *piVar2 + iVar10;
    }
  }
  else {
    local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
    pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar13 == (DetectorsInst_o *)0x0) goto LAB_180377f2e;
    if ((((pDVar13->fields).isCheckMemoryModify != false) &&
        (local_18._0_1_ = (char)uVar4, (char)local_18 != '\0')) &&
       ((uVar6 ^ (uint)local_28) != uVar7)) {
      pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar13 == (DetectorsInst_o *)0x0) goto LAB_180377f2e;
      pUVar5 = (pDVar13->fields).detectionEvent;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
      }
    }
    if ((uVar6 ^ (uint)local_28) != 0xffffffff) goto LAB_180377e2e;
  }
  uVar11 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  uVar12 = uVar11 ^ value;
  pDVar13 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar13 != (DetectorsInst_o *)0x0) {
    bVar3 = (pDVar13->fields).isCheckMemoryModify;
    if (bVar3 == false) {
      value = 0;
    }
    local_18 = (uint)bVar3;
    (__this->fields)._talenPoints.fields.currentCryptoKey = uVar11;
    (__this->fields)._talenPoints.fields.hiddenValue = uVar12;
    uStack_20._0_1_ = (undefined1)1;
    uStack_20._1_3_ = (undefined3)(1 >> 8);
    (__this->fields)._talenPoints.fields.inited = (bool)(undefined1)uStack_20;
    *(undefined3 *)&(__this->fields)._talenPoints.fields.field_0x9 = uStack_20._1_3_;
    (__this->fields)._talenPoints.fields.fakeValue = value;
    *(uint *)&(__this->fields)._talenPoints.fields.fakeValueActive = local_18;
    return;
  }
LAB_180377f2e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerConf$$get_HeadID @ 180377f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerConf__get_HeadID(PlayerConf_o *__this,MethodInfo *method)

{
  return (__this->fields)._headId;
}


// ==== PlayerConf$$set_HeadID @ 180377f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_HeadID(PlayerConf_o *__this,int32_t value,MethodInfo *method)

{
  if (value != (__this->fields)._headId) {
    (__this->fields)._headId = value;
  }
  return;
}


// ==== PlayerConf$$AddUnLabelList @ 180377f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__AddUnLabelList(PlayerConf_o *__this,int32_t labelid,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d60 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d60 = '\x01';
  }
  pSVar1 = (__this->fields).unlabellist;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_180377ffe:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = FUN_180002540(pSVar1,labelid);
  if (cVar2 == '\0') {
    pSVar1 = (__this->fields).unlabellist;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180377ffe;
    FUN_180003cf0(pSVar1,labelid);
  }
  return;
}


// ==== PlayerConf$$get_PhoneLevel @ 180378010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t PlayerConf__get_PhoneLevel(PlayerConf_o *__this,MethodInfo *method)

{
  return (__this->fields)._phoneLevel;
}


// ==== PlayerConf$$set_PhoneLevel @ 180378020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_PhoneLevel(PlayerConf_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._phoneLevel = value;
  return;
}


// ==== PlayerConf$$get_ClothesLevel @ 180378030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t PlayerConf__get_ClothesLevel(PlayerConf_o *__this,MethodInfo *method)

{
  return (__this->fields)._clothesLevel;
}


// ==== PlayerConf$$set_ClothesLevel @ 180378040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_ClothesLevel(PlayerConf_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._clothesLevel = value;
  return;
}


// ==== PlayerConf$$get_RenthouseLevel @ 180378050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t PlayerConf__get_RenthouseLevel(PlayerConf_o *__this,MethodInfo *method)

{
  return (__this->fields)._renthouseLevel;
}


// ==== PlayerConf$$set_RenthouseLevel @ 180378060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf__set_RenthouseLevel(PlayerConf_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._renthouseLevel = value;
  return;
}


// ==== PlayerConf$$.ctor @ 180378070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerConf___ctor(PlayerConf_o *__this,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar3;
  uint64_t uVar4;
  DetectorsInst_o *pDVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar7;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  System_Boolean_array *pSVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  if (DAT_1826c2dac == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dac = '\x01';
  }
  (__this->fields).walkSpeed = 1.5;
  (__this->fields)._sexValue = 1;
  (__this->fields)._money = -1.0;
  (__this->fields)._maxstamina = 24.0;
  (__this->fields).emotionValue = 100;
  pSVar3 = (System_Collections_Generic_List_PlayerDeBuffInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<PlayerDeBuffInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<PlayerDeBuffInfo>__ctor__);
  (__this->fields).CurPlayerBuffList = pSVar3;
  if (DAT_1826ca7bc == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca7bc = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar4 = System_DateTime__DateToTicks(0x7e4,0xb,1);
  (__this->fields).startDateTime.fields.dateData = uVar4;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = local_18 & 0xffffffff00000000;
  local_28._0_4_ = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  local_28._4_4_ = ~(uint)local_28;
  pDVar5 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar5 == (DetectorsInst_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (pDVar5->fields).isCheckMemoryModify;
  iVar2 = -(uint)(bVar1 != false);
  uStack_20 = CONCAT44(iVar2,(undefined4)uStack_20);
  local_18 = CONCAT71(local_18._1_7_,bVar1);
  uStack_20 = CONCAT71(uStack_20._1_7_,1);
  (__this->fields)._talenPoints.fields.currentCryptoKey = (uint)local_28;
  (__this->fields)._talenPoints.fields.hiddenValue = local_28._4_4_;
  *(undefined4 *)&(__this->fields)._talenPoints.fields.inited = (undefined4)uStack_20;
  (__this->fields)._talenPoints.fields.fakeValue = iVar2;
  *(undefined4 *)&(__this->fields)._talenPoints.fields.fakeValueActive = (undefined4)local_18;
  pSVar6 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).taskid = pSVar6;
  pSVar6 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).completetaskid = pSVar6;
  pSVar6 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).taskswithoutRewards = pSVar6;
  pSVar6 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).signaltasklist = pSVar6;
  (__this->fields).musicVolum = 1.0;
  (__this->fields).soundVolum = 1.0;
  pSVar7 = (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<knapsackManager_StallItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<knapsackManager_StallItemInfo>__ctor__);
  (__this->fields).holdItemList = pSVar7;
  pSVar8 = (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<knapsackManager_GarbageInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<knapsackManager_GarbageInfo>__ctor__);
  (__this->fields).holdgarbageList = pSVar8;
  pSVar9 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar9);
  (__this->fields).eventIDList = pSVar9;
  (__this->fields).DanceDifficult = 1;
  pSVar10 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,5);
  (__this->fields).isOneDaySave = pSVar10;
  (__this->fields).clothesConfigID = -1;
  (__this->fields)._headId = -1;
  pSVar9 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar9);
  (__this->fields).LifeGoalList = pSVar9;
  pSVar9 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar9);
  (__this->fields).unlabellist = pSVar9;
  (__this->fields).nightLabel = -1;
  return;
}


