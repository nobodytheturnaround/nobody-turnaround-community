// ==== GameOver.<<ShowPanel>b__18_1>d$$MoveNext -> FUN_1808bddc0 @ 1808bddc0

void FUN_1808bddc0(undefined4 *param_1)

{
  GameOver_o *__this;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  char cVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4beb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4beb = '\x01';
  }
  __this = *(GameOver_o **)(param_1 + 10);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_TaskManager;
  if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (pFVar2->fields).completetasklist;
  if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR____2703420);
  if (cVar4 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar1->fields).m_TaskManager;
    if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (pFVar2->fields).completetasklist;
    if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR____27038e0);
    if (cVar4 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar2 = (pFVar1->fields).m_TaskManager;
      if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pFVar2->fields).completetasklist;
      if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR_____2703500);
      if (cVar4 == '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar2 = (pFVar1->fields).m_TaskManager;
        if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = (pFVar2->fields).completetasklist;
        if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR____2703338);
        if (cVar4 == '\0') {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar2 = (pFVar1->fields).m_TaskManager;
          if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar3 = (pFVar2->fields).completetasklist;
          if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR______2703248);
          if (cVar4 == '\0') {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar2 = (pFVar1->fields).m_TaskManager;
            if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar3 = (pFVar2->fields).completetasklist;
            if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar4 = System_Collections_Generic_List<Node>__Contains(pSVar3,STR____2702ca0);
            if (cVar4 == '\0') {
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar2 = (pFVar1->fields).m_TaskManager;
              if (pFVar2 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pFVar2->fields).completetasklist ==
                  (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar4 = System_Collections_Generic_List<Node>__Contains();
              if (cVar4 == '\0') {
                if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Log_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                Log__Error(STR_____________________27036d0,(MethodInfo *)0x0);
              }
              else {
                if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                Extension__SetVisable((__this->fields).optionTreeFail,true,(MethodInfo *)0x0);
                GameOver__ShowStar(__this,1,(__this->fields).optionTreeFail,STR____2702c00,
                                   (MethodInfo *)0x0);
              }
            }
            else {
              if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              Extension__SetVisable((__this->fields).optionTreeSucc,true,(MethodInfo *)0x0);
              (__this->fields).isAch = true;
              GameOver__ShowStar(__this,4,(__this->fields).optionTreeSucc,STR____2702ca0,
                                 (MethodInfo *)0x0);
            }
          }
          else {
            if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            Extension__SetVisable((__this->fields).optionTowPerfec,true,(MethodInfo *)0x0);
            (__this->fields).isAch = true;
            GameOver__ShowStar(__this,5,(__this->fields).optionTowPerfec,STR______2703248,
                               (MethodInfo *)0x0);
          }
        }
        else {
          if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          Extension__SetVisable((__this->fields).optionTowFail,true,(MethodInfo *)0x0);
          GameOver__ShowStar(__this,3,(__this->fields).optionTowFail,STR____2703338,
                             (MethodInfo *)0x0);
        }
      }
      else {
        if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        Extension__SetVisable((__this->fields).optionTowSucc,true,(MethodInfo *)0x0);
        (__this->fields).isAch = true;
        GameOver__ShowStar(__this,4,(__this->fields).optionTowSucc,STR_____2703500,(MethodInfo *)0x0
                          );
      }
    }
    else {
      if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      Extension__SetVisable((__this->fields).optionOneFail,true,(MethodInfo *)0x0);
      GameOver__ShowStar(__this,2,(__this->fields).optionOneFail,STR____27038e0,(MethodInfo *)0x0);
    }
  }
  else {
    if (__this == (GameOver_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__SetVisable((__this->fields).optionOneSucc,true,(MethodInfo *)0x0);
    (__this->fields).isAch = true;
    GameOver__ShowStar(__this,4,(__this->fields).optionOneSucc,STR____2703420,(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== GameOver.<ShowStar>d__19$$MoveNext -> FUN_1808be460 @ 1808be460

void FUN_1808be460(undefined4 *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_GameOtherData_o *pFVar4;
  FrameWork_StoryUnLockData_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  AbilityImproveSystem_o *pAVar8;
  FrameWork_RankLabelManager_o *pFVar9;
  System_Collections_Generic_List_string__o *pSVar10;
  char cVar11;
  int32_t iVar12;
  int iVar13;
  FrameWork_ActOneInfo_o *pFVar14;
  code *pcVar15;
  longlong lVar16;
  UnityEngine_GameObject_o *pUVar17;
  TimeAsyncUtil_o *pTVar18;
  ET_ETTask_bool__o *pEVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  longlong lVar22;
  int iVar23;
  float fVar24;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c4c43 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5055c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c43 = '\x01';
  }
  lVar22 = *(longlong *)(param_1 + 0xc);
  switch(*param_1) {
  case 0:
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_1808bedc8;
  case 2:
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
    }
    *(undefined8 *)(param_1 + 0x14) = 0;
    *param_1 = 0xffffffff;
    fVar24 = DAT_182365d98;
    goto LAB_1808beed2;
  case 3:
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
    }
    *(undefined8 *)(param_1 + 0x14) = 0;
    *param_1 = 0xffffffff;
    fVar24 = DAT_182365d98;
    goto LAB_1808bef79;
  case 4:
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_1808bf298;
  case 5:
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0x14);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      *(undefined8 *)(param_1 + 0x14) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_1808bf4a5;
  default:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).unlockData;
    if (pFVar5 == (FrameWork_StoryUnLockData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(bool *)(param_1 + 0x12) = (pFVar5->fields).Story4 == 1;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).unlockData;
    if (pFVar5 == (FrameWork_StoryUnLockData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar5->fields).Story4 = 1;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).unlockData;
    if (pFVar5 == (FrameWork_StoryUnLockData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar5->fields).Story5 = 1;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    pFVar14 = (FrameWork_ActOneInfo_o *)FUN_18011e230(FrameWork_ActOneInfo_TypeInfo);
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar4->fields).actOne = pFVar14;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).Money = (pPVar7->fields)._money;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pAVar8 = (pFVar6->fields).GetAbilitySystem;
    if (pAVar8 == (AbilityImproveSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).abilityImproveModel = (pAVar8->fields).model;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar6->fields).GetRankLabelSystem;
    if (pFVar9 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).rankLabelModel = (pFVar9->fields).model;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar12 = PlayerConf__get_TalentPoints(pPVar7,(MethodInfo *)0x0);
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).TalentPoints = iVar12;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).intelligence = (pPVar7->fields)._intelligence;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).physique = (pPVar7->fields)._physique;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).mentality = (pPVar7->fields)._mentality;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar14 = (pFVar4->fields).actOne;
    pFVar6 = (pFVar2->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar6->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pFVar14 == (FrameWork_ActOneInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pFVar14->fields).agility = (pPVar7->fields)._agility;
    lVar16 = *(longlong *)(param_1 + 10);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar15;
    }
    lVar16 = (*DAT_1826cbf40)(lVar16);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    pUVar17 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
    Extension__SetVisable(pUVar17,false,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync
                        (pTVar18,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar19;
      FUN_181242f10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOver_<ShowStar>d__19>__
                   );
      return;
    }
  }
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar19);
  if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar22 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar16 = UnityEngine_Component__GetComponent<Renderer>
                     (*(longlong *)(lVar22 + 0x90),
                      Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar15 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826d3d58 = pcVar15;
  }
  (*DAT_1826d3d58)(lVar16,0);
  if (*(longlong *)(lVar22 + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar20 = UnityEngine_Component__GetComponent<Renderer>
                     (*(longlong *)(lVar22 + 0x90),
                      Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  fVar24 = DAT_182365df8;
  lVar16 = DG_Tweening_DOTweenModuleUI__DOFade(uVar20,DAT_182365f50,DAT_182365df8);
  if (lVar16 != 0) {
    if (*(char *)(lVar16 + 0xe8) == '\0') {
      if (lVar16 == 0) goto LAB_1808bed6c;
    }
    else {
      *(undefined4 *)(lVar16 + 0xb4) = 1;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
    if ((*(char *)(lVar16 + 0xe8) != '\0') && (*(char *)(lVar16 + 0x100) == '\0')) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
  }
LAB_1808bed6c:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar19 = TimeAsyncUtil__WaitAsync(pTVar18,fVar24,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar19;
  if ((pEVar19->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar19;
    FUN_181242f10(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOver_<ShowStar>d__19>__
                 );
    return;
  }
LAB_1808bedc8:
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar19);
  param_1[0x16] = 0;
  iVar23 = 0;
  fVar24 = DAT_182365d98;
  while( true ) {
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = *(longlong *)(lVar22 + 0x98);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ca918 = pcVar15;
    }
    iVar13 = (*DAT_1826ca918)(lVar16);
    if ((iVar13 <= iVar23) || ((int)param_1[0xe] <= (int)param_1[0x16])) break;
    if (*(longlong *)(lVar22 + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__GetChild();
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar16,0);
    Extension__SetVisable(pUVar17,true,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync(pTVar18,fVar24,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar19;
      FUN_181242f10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOver_<ShowStar>d__19>__
                   );
      return;
    }
LAB_1808beed2:
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar19);
    param_1[0x16] = param_1[0x16] + 1;
    iVar23 = param_1[0x16];
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar19 = TimeAsyncUtil__WaitAsync
                      (pTVar18,DAT_182365db4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar19;
  if ((pEVar19->fields).state == 0) {
    *param_1 = 3;
    *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar19;
    FUN_181242f10(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOver_<ShowStar>d__19>__
                 );
    return;
  }
LAB_1808bef79:
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar19);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(lVar22,0,0);
  if (cVar11 != '\0') goto LAB_1808bf516;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_SaveManager;
  if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).gameotherdata;
  if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar10 = (pFVar4->fields).actOneAlreadyUnlockStar;
  if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar11 = System_Collections_Generic_List<Node>__Contains(pSVar10,*(undefined8 *)(param_1 + 0x10));
  if (cVar11 == '\0') {
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 10),0);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_NEWText_27035e8);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar16,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar21 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = *puVar21;
    local_60 = *(undefined4 *)(puVar21 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cae70 = pcVar15;
    }
    (*DAT_1826cae70)(lVar16,&local_68);
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 10),0);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_NEWText_27035e8);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar16,0);
    Extension__SetVisable(pUVar17,true,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_GameObject__get_transform(*(longlong *)(param_1 + 10),0);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar16 = UnityEngine_Transform__Find(lVar16,STR_NEWText_27035e8,0);
    if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar16,0);
    lVar16 = DG_Tweening_ShortcutExtensions__DOScale(uVar20,DAT_182365f50,fVar24);
    if (lVar16 != 0) {
      if (*(char *)(lVar16 + 0xe8) == '\0') {
        if (lVar16 == 0) goto LAB_1808bf1b6;
      }
      else {
        *(undefined4 *)(lVar16 + 0xb4) = 0x1b;
        *(undefined8 *)(lVar16 + 0xb8) = 0;
      }
      if ((*(char *)(lVar16 + 0xe8) != '\0') && (*(char *)(lVar16 + 0x100) == '\0')) {
        *(undefined1 *)(lVar16 + 0x9c) = 1;
      }
    }
LAB_1808bf1b6:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SaveManager;
    if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).gameotherdata;
    if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (pFVar4->fields).actOneAlreadyUnlockStar;
    if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar10,*(undefined8 *)(param_1 + 0x10));
  }
  if (*(char *)(param_1 + 0x12) == '\0') {
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(UnityEngine_GameObject_o **)(lVar22 + 0xa0) == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar22 + 0xa0),true,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync
                        (pTVar18,DAT_182365edc,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 4;
      *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar19;
      FUN_181242f10(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOver_<ShowStar>d__19>__
                   );
      return;
    }
LAB_1808bf298:
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar19);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_SaveManager;
  if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).gameotherdata;
  if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar4->fields).alreadyUnlockLabelList == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar11 = FUN_180002540();
  if (cVar11 == '\0') {
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar17 = *(UnityEngine_GameObject_o **)(lVar22 + 0xa8);
    if (*(char *)(lVar22 + 0xb8) == '\0') {
      if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
        Extension__SetVisable(pUVar17,false,(MethodInfo *)0x0);
      }
      if (*(UnityEngine_GameObject_o **)(lVar22 + 0xb0) != (UnityEngine_GameObject_o *)0x0) {
        Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar22 + 0xb0),true,(MethodInfo *)0x0);
      }
    }
    else {
      if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
        Extension__SetVisable(pUVar17,true,(MethodInfo *)0x0);
      }
      if (*(UnityEngine_GameObject_o **)(lVar22 + 0xb0) != (UnityEngine_GameObject_o *)0x0) {
        Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar22 + 0xb0),false,(MethodInfo *)0x0)
        ;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_SaveManager;
      if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).gameotherdata;
      if (pFVar4 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar4->fields).alreadyUnlockLabelList == (System_Collections_Generic_List_int__o *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0();
    }
  }
  else {
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(UnityEngine_GameObject_o **)(lVar22 + 0xa8) != (UnityEngine_GameObject_o *)0x0) {
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar22 + 0xa8),false,(MethodInfo *)0x0);
    }
    if (*(UnityEngine_GameObject_o **)(lVar22 + 0xb0) != (UnityEngine_GameObject_o *)0x0) {
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar22 + 0xb0),false,(MethodInfo *)0x0);
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_SaveManager;
  if (pFVar3 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SaveManager__SaveGameOtherData(pFVar3,(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar18 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar18 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar19 = TimeAsyncUtil__WaitAsync
                      (pTVar18,DAT_182365db4,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar19;
  if ((pEVar19->fields).state == 0) {
    *param_1 = 5;
    *(ET_ETTask_bool__o **)(param_1 + 0x14) = pEVar19;
    FUN_181242f10(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameOver_<ShowStar>d__19>__
                 );
    return;
  }
LAB_1808bf4a5:
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar19);
  if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar22 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                     (*(longlong *)(lVar22 + 0x88),0);
  if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(lVar22,1,0);
LAB_1808bf516:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


