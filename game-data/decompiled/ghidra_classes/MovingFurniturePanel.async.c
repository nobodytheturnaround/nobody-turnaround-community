// ==== MovingFurniturePanel.<GameOverShow>d__42$$MoveNext -> FUN_180762a40 @ 180762a40

void FUN_180762a40(int *param_1,ET_ETTask_bool__o *param_2)

{
  uint8_t *puVar1;
  byte bVar2;
  ET_ETTask_bool__o *pEVar3;
  BuffSystem_o *__this;
  FriendInfo_o *pFVar4;
  System_Single_array *pSVar5;
  System_Collections_Generic_Dictionary_int__EventWorkConfig__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar9;
  FrameWork_PlayerManager_o *pFVar10;
  EmotionSystem_o *__this_00;
  PlayerDataSystem_o *pPVar11;
  PlayerConf_o *pPVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  FrameWork_UIManager_o *pFVar14;
  intptr_t *piVar15;
  char cVar16;
  bool bVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int32_t iVar23;
  ET_ETTask_bool__o *pEVar24;
  PlayerDeBuffInfo_o *pPVar25;
  RandomWorkInfo_o *pRVar26;
  System_ValueTuple_EmotionState__int__o SVar27;
  GameMainPanel_o *__this_01;
  NPCFriendShip_o *pNVar28;
  undefined8 uVar29;
  longlong lVar30;
  longlong lVar31;
  PlayerDataModel_o *pPVar32;
  undefined8 uVar33;
  System_Object_array *pSVar34;
  Il2CppObject *pIVar35;
  UnityEngine_Events_UnityAction_o *pUVar36;
  WorkResultInfo_o *__this_02;
  System_Collections_Generic_Dictionary_int__float__o *pSVar37;
  System_Collections_Generic_Dictionary_int__int__o *pSVar38;
  int iVar39;
  FrameWork_MessageManager_o *__this_03;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  ET_ETTask_bool__o *local_res10;
  undefined8 *puVar43;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_res10 = param_2;
  if (DAT_1826c4432 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f7fc + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4432 = '\x01';
  }
  lVar30 = *(longlong *)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar3 = *(ET_ETTask_bool__o **)(param_1 + 0x1c);
    if (pEVar3 == (ET_ETTask_bool__o *)0x0) {
      pEVar24 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar2) ||
         (bVar17 = true,
         (pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
         (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        bVar17 = false;
      }
      pEVar24 = (ET_ETTask_bool__o *)0x0;
      if (bVar17) {
        pEVar24 = pEVar3;
      }
      if (pEVar24 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
    }
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    *param_1 = -1;
    fVar41 = DAT_182365d78;
LAB_18076470b:
    if (pEVar24 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar16 = FUN_1800028d0(pEVar24);
    if (cVar16 == '\0') {
      fVar40 = (float)UnityEngine_Random__get_value(0);
      iVar18 = 2;
      if (fVar41 <= fVar40) {
        iVar18 = 4;
      }
      param_1[0x18] = iVar18;
    }
  }
  else {
    lVar31 = FUN_18011e230(MovingFurniturePanel_<>c__DisplayClass42_0_TypeInfo);
    *(longlong *)(param_1 + 0xe) = lVar31;
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar31 + 0x10) = 5;
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_DataManager;
    if (pFVar8 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar8->fields).workStartConfigDic ==
        (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item();
    *(longlong *)(param_1 + 0x10) = lVar31;
    param_1[0x12] = 0;
    auVar42 = ZEXT816(0);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14) = 0;
    if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar30 + 0xac) == 0) {
      param_1[0x12] = 0;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14) = 2;
    }
    if ((char)param_1[10] == '\0') {
      param_1[0x12] = 0;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x14) = 1;
    }
    param_1[0x13] = 0;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
      fVar41 = SmallBaseManager__GetBaseMoney(5,(MethodInfo *)0x0);
      param_1[0x12] = (int)fVar41;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = FrameWork_PlayerManager__get_physiqueLevel(pFVar10,(MethodInfo *)0x0);
      param_1[0x13] = (int)((float)((iVar23 + 10) * 5) * DAT_182365f94);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar10->fields).PlayerBuffSystem;
      if (__this == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar25 = BuffSystem__isHoldDebuff(__this,0x29,(MethodInfo *)0x0);
      if (pPVar25 != (PlayerDeBuffInfo_o *)0x0) {
        param_1[0x13] = (int)((float)param_1[0x13] * DAT_182365ee8);
      }
      auVar42 = ZEXT416((uint)((float)param_1[0x13] + (float)param_1[0x12]));
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar7->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__ChangeWorkTriggerIndex
              (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),(MethodInfo *)0x0);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar7->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
    if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar32 = (pPVar11->fields).model;
    if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar32->fields).recordManuaLastMoney ==
        (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
    }
    iVar18 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__
                             + 0x18) + 0xc0) + 0x88))();
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar18 < 0) {
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar37 = (pPVar32->fields).recordManuaLastMoney;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar19 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (pSVar37 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0,uVar19);
      }
      puVar43 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_float>_Add__ + 0x18) + 0xc0)
                 + 0x90);
      uVar29 = 2;
LAB_180762e7a:
      (*(code *)*puVar43)(pSVar37,uVar19,param_1[0x13],uVar29,puVar43);
    }
    else {
      fVar41 = (float)param_1[0x13];
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar37 = (pPVar32->fields).recordManuaLastMoney;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar37 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar40 = (float)FUN_180012400(pSVar37,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
      if (fVar40 < fVar41) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
        if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar11->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar37 = (pPVar32->fields).recordManuaLastMoney;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar19 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
        if (pSVar37 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0,uVar19);
        }
        puVar43 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_float>_set_Item__ + 0x18)
                     + 0xc0) + 0x90);
        uVar29 = 1;
        goto LAB_180762e7a;
      }
    }
    param_1[0x14] = 0;
    fVar41 = auVar42._0_4_;
    if (0.0 < fVar41) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar32->fields).isintermediary == false) {
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
        if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar11->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar32->fields).isPhoneWork != false) {
          pFVar10 = (pFVar7->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
          if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pRVar26 = PlayerDataSystem__GetRandomWorkInfo
                              (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                               (MethodInfo *)0x0);
          if ((pRVar26 == (RandomWorkInfo_o *)0x0) || ((pRVar26->fields).isNight != false)) {
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar7->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pFVar10->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            SVar27 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
            iVar18 = 0x14;
            if (SVar27.fields.Item1 == 0) {
              iVar18 = 0x32;
            }
            fVar41 = (float)iVar18 * fVar41 * DAT_182365c88;
          }
          else {
            fVar41 = (float)(pRVar26->fields).winMoney;
          }
          fVar40 = (float)param_1[0x14];
          param_1[0x14] = (int)(fVar41 + fVar40);
          auVar42 = ZEXT416((uint)((float)param_1[0x13] + (float)param_1[0x12] + fVar41 + fVar40));
        }
      }
      else {
        auVar42._0_4_ = fVar41 - fVar41 * DAT_182365d18;
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerConf__set_money(pPVar12,auVar42._0_4_ + (pPVar12->fields)._money,(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar14 = (pFVar7->fields).m_UIManager;
      if (pFVar14 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_01 = (GameMainPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar14,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (__this_01 == (GameMainPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      GameMainPanel__InitMoney(__this_01,(pFVar10->fields).PlayerConf,(MethodInfo *)0x0);
    }
    uVar29 = FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(uVar29);
    *(undefined8 *)(param_1 + 0x16) = uVar29;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0x10) + 0x44) < 1) {
LAB_1807633f3:
      fVar41 = DAT_182365d78;
    }
    else {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 != '\0') goto LAB_1807633f3;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar18 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x44);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      fVar41 = DAT_182365d78;
      if (cVar16 != '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x44) * DAT_182365d78 +
                      (float)iVar18);
      }
      lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar30 + 0x10) = 4;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = 0;
      if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
        iVar23 = iVar18;
      }
      *(int32_t *)(lVar30 + 0x14) = iVar23;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = FrameWork_PlayerManager__get_physiqueLevel(pFVar10,(MethodInfo *)0x0);
      *(int32_t *)(lVar30 + 0x18) = iVar23;
      if (0 < *(int *)(lVar30 + 0x14)) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar10,4,iVar18,(MethodInfo *)0x0);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = FrameWork_PlayerManager__get_physiqueLevel(pFVar10,(MethodInfo *)0x0);
      *(int32_t *)(lVar30 + 0x1c) = iVar23;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x48)) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 == '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x48);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar10->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540();
        if (cVar16 != '\0') {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x48) * fVar41 +
                        (float)iVar18);
        }
        lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar30 + 0x10) = 6;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = 0;
        if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
          iVar23 = iVar18;
        }
        *(int32_t *)(lVar30 + 0x14) = iVar23;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_agilityLevel(pFVar10,(MethodInfo *)0x0);
        *(int32_t *)(lVar30 + 0x18) = iVar23;
        if (0 < *(int *)(lVar30 + 0x14)) {
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar10 = (pFVar7->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar10,6,iVar18,(MethodInfo *)0x0);
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_agilityLevel(pFVar10,(MethodInfo *)0x0);
        *(int32_t *)(lVar30 + 0x1c) = iVar23;
        if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x4c)) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 == '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x4c);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar10->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540();
        if (cVar16 != '\0') {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x4c) * fVar41 +
                        (float)iVar18);
        }
        lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar30 + 0x10) = 3;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = 0;
        if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
          iVar23 = iVar18;
        }
        *(int32_t *)(lVar30 + 0x14) = iVar23;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar10,(MethodInfo *)0x0);
        *(int32_t *)(lVar30 + 0x18) = iVar23;
        if (0 < *(int *)(lVar30 + 0x14)) {
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar10 = (pFVar7->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar10,3,iVar18,(MethodInfo *)0x0);
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar10,(MethodInfo *)0x0);
        *(int32_t *)(lVar30 + 0x1c) = iVar23;
        if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x50)) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540();
      if (cVar16 == '\0') {
        if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x50);
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar10->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar12->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540();
        if (cVar16 != '\0') {
          if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = (int)((float)*(int *)(*(longlong *)(param_1 + 0x10) + 0x50) * fVar41 +
                        (float)iVar18);
        }
        lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
        if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar30 + 0x10) = 5;
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = 0;
        if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
          iVar23 = iVar18;
        }
        *(int32_t *)(lVar30 + 0x14) = iVar23;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_mentalityLevel(pFVar10,(MethodInfo *)0x0);
        *(int32_t *)(lVar30 + 0x18) = iVar23;
        if (0 < *(int *)(lVar30 + 0x14)) {
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar10 = (pFVar7->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar10,5,iVar18,(MethodInfo *)0x0);
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_mentalityLevel(pFVar10,(MethodInfo *)0x0);
        *(int32_t *)(lVar30 + 0x1c) = iVar23;
        if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add();
      }
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar30 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x58);
    if ((lVar30 != 0) && (*(int *)(lVar30 + 0x10) != 0)) {
      lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar30 + 0x10) = 9;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar31 = *(longlong *)(param_1 + 0x10);
      if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = *(int *)(lVar31 + 0xd4);
      }
      else {
        if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = -*(int *)(lVar31 + 0xd4);
      }
      if (0 < iVar18) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
        if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar17 = PlayerDataSystem__isHoldId(pPVar11,0x6e,(MethodInfo *)0x0);
        if (bVar17) {
          iVar18 = (int)((float)iVar18 * DAT_182365fb4);
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar10->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar13 = (pPVar12->fields).unlabellist;
        if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540(pSVar13,0x7d4);
        if (cVar16 != '\0') {
          iVar18 = iVar18 + -2;
        }
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
        if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar11->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pPVar32->fields).curFriend;
        if ((pFVar4 != (FriendInfo_o *)0x0) && ((pFVar4->fields).npcid == 0x7dc8)) {
          iVar18 = iVar18 + 2;
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = FrameWork_PlayerManager__get_mentalityLevel(pFVar10,(MethodInfo *)0x0);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar18 = iVar18 + (int)((float)iVar23 *
                               OptionValue_TypeInfo->static_fields->mentalFeelFactor);
      }
      *(int *)(lVar30 + 0x14) = iVar18;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar28 = PlayerDataSystem__GetNPCShipInfo
                          (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0x10) + 0xd0),
                           (MethodInfo *)0x0);
      if (pNVar28 == (NPCFriendShip_o *)0x0) {
        iVar23 = 0;
      }
      else {
        iVar23 = (pNVar28->fields).friendship;
      }
      *(int32_t *)(lVar30 + 0x18) = iVar23;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerDataSystem__SetNPCPersionShip
                (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0x10) + 0xd0),iVar18,(MethodInfo *)0x0
                );
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pNVar28 = PlayerDataSystem__GetNPCShipInfo
                          (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0x10) + 0xd0),
                           (MethodInfo *)0x0);
      if (pNVar28 == (NPCFriendShip_o *)0x0) {
        iVar23 = 0;
      }
      else {
        iVar23 = (pNVar28->fields).friendship;
      }
      *(int32_t *)(lVar30 + 0x1c) = iVar23;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x60)) {
      lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar30 + 0x10) = 0xc;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar30 + 0x14) = -*(int *)(*(longlong *)(param_1 + 0x10) + 0x60);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar30 + 0x18) = (int)(pPVar12->fields)._hygiene;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute
                (pFVar10,0xc,-*(int *)(*(longlong *)(param_1 + 0x10) + 0x60),(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(int *)(lVar30 + 0x1c) = (int)(pPVar12->fields)._hygiene;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    lVar30 = *(longlong *)(param_1 + 0x10);
    if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar30 + 100)) {
      iVar18 = *(int *)(lVar30 + 100);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar32->fields).clothesAddLabelId == 0xfa3) {
        fVar40 = (float)iVar18 * DAT_182365edc;
LAB_180763f21:
        iVar18 = (int)fVar40;
      }
      else {
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
        if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar32 = (pPVar11->fields).model;
        if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar32->fields).clothesAddLabelId == 0xfab) {
          fVar40 = (float)iVar18 * DAT_182365eb0;
          goto LAB_180763f21;
        }
      }
      lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar30 + 0x10) = 0xd;
      *(int *)(lVar30 + 0x14) = -iVar18;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar40 = PlayerConf__get_Clean(pPVar12,(MethodInfo *)0x0);
      *(int *)(lVar30 + 0x18) = (int)fVar40;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar10,0xd,-iVar18,(MethodInfo *)0x0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar40 = PlayerConf__get_Clean(pPVar12,(MethodInfo *)0x0);
      *(int *)(lVar30 + 0x1c) = (int)fVar40;
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(*(longlong *)(param_1 + 0x16),lVar30);
    }
    lVar30 = *(longlong *)(param_1 + 0xe);
    if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((*(int *)(lVar30 + 0x10) < 0x12) && (*(int *)(lVar30 + 0x14) == 0)) {
      lVar30 = FUN_18011e230(ResultAttribute_TypeInfo);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar30 + 0x10) = 0xf;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetSmallGameProficiency
                         (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                          (MethodInfo *)0x0);
      *(int32_t *)(lVar30 + 0x18) = iVar23;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar40 = PlayerDataSystem__AddSmallGameExp
                         (pPVar11,*(int *)(*(longlong *)(param_1 + 0xe) + 0x10) + -1,10,false,
                          (MethodInfo *)0x0);
      *(int *)(lVar30 + 0x14) = (int)fVar40;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetSmallGameProficiency
                         (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                          (MethodInfo *)0x0);
      *(int32_t *)(lVar30 + 0x1c) = iVar23;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = (pPVar32->fields).smallGameExp;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pSVar5 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar40 = (float)FUN_180002f20(pSVar5,(longlong)
                                           (*(int *)(*(longlong *)(param_1 + 0xe) + 0x10) + -1));
      *(int *)(lVar30 + 0x20) = (int)fVar40;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar30 + 0x24) = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (*(longlong *)(param_1 + 0x16) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add
                (*(longlong *)(param_1 + 0x16),lVar30,
                 Method_System_Collections_Generic_List<ResultAttribute>_Add__);
    }
    param_1[0x18] = -1;
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_DataManager;
    if (pFVar8 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pFVar8->fields).eventWorkConfigDic;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar6 == (System_Collections_Generic_Dictionary_int__EventWorkConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar30 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar6,*(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10));
    *(undefined8 *)(param_1 + 0x1a) = STR__270fd88;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x14) == 0) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar7->fields).StroyID == 1) {
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar10->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar23 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
        if (iVar23 < 5) goto LAB_18076473b;
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetRandomFriendCountByWorkId
                         (pPVar11,*(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x10),
                          (MethodInfo *)0x0);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((((pFVar7->fields).StroyID == 4) || ((pFVar7->fields).StroyID == 5)) && (iVar23 == 0)) {
        param_1[0x18] = 5;
      }
      if (param_1[0x18] == -1) {
        iVar18 = UnityEngine_Random__RandomRangeInt(0,100);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar20 = OptionValue_TypeInfo->static_fields->PositiveProbaily +
                 OptionValue_TypeInfo->static_fields->NegaProbaily;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar10 = (pFVar7->fields).m_PlayerManager;
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar10->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar13 = (pPVar12->fields).unlabellist;
        if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar16 = FUN_180002540(pSVar13,0x3f7);
        if (cVar16 != '\0') {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          iVar20 = iVar20 + OptionValue_TypeInfo->static_fields->TeShu1015Probaily;
        }
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        if (iVar18 < OptionValue_TypeInfo->static_fields->NegaProbaily) {
          if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar30 = *(longlong *)(lVar30 + 0x20);
          lVar31 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar31 + 0x18) == 0) {
            uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar29,0);
          }
          *(undefined2 *)(lVar31 + 0x20) = 0x2c;
          if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar30 = System_String__SplitInternal(lVar30,lVar31,0x7fffffff,0,0);
          if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar18 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar30 + 0x18));
          uVar29 = FUN_180002450(lVar30,(longlong)iVar18);
          *(undefined8 *)(param_1 + 0x1a) = uVar29;
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar10 = (pFVar7->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
          if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar32 = (pPVar11->fields).model;
          if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar1 = &(pPVar32->fields).workovertimeParam;
          *puVar1 = *puVar1 + 1;
          pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar10 = (pFVar7->fields).m_PlayerManager;
          if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
          if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar32 = (pPVar11->fields).model;
          if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (4 < (pPVar32->fields).workovertimeParam) {
            pFVar10 = (pFVar7->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
            if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar11->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
LAB_180764ceb:
            (pPVar32->fields).workovertimeParam = 4;
          }
        }
        else {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          if (iVar18 < OptionValue_TypeInfo->static_fields->NegaProbaily) {
            if (iVar20 <= iVar18) goto LAB_180764619;
LAB_1807648b9:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar7->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
            if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar11->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (iVar18 < (int)((uint)(pPVar32->fields).workovertimeParam *
                               OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily + iVar20))
            {
LAB_180764ab6:
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar1 = &(pPVar32->fields).workovertimeParam;
              *puVar1 = *puVar1 + 1;
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar32->fields).workovertimeParam < 5) goto LAB_18076473b;
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            else {
              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(OptionValue_TypeInfo);
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((int)((uint)(pPVar32->fields).workovertimeParam *
                        OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily +
                        OptionValue_TypeInfo->static_fields->WorkAddFriendProbaily + iVar20) <=
                  iVar18) goto LAB_180764ab6;
              if ((iVar23 < 3) &&
                 (((pFVar7->fields).StroyID == 4 || ((pFVar7->fields).StroyID == 5)))) {
                param_1[0x18] = 5;
              }
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar1 = &(pPVar32->fields).workovertimeParam;
              *puVar1 = *puVar1 + 1;
              pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pPVar32->fields).workovertimeParam < 5) goto LAB_18076473b;
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            }
            (pPVar32->fields).workovertimeParam = 4;
          }
          else if (iVar18 < iVar20) {
            if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar30 = *(longlong *)(lVar30 + 0x28);
            lVar31 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar31 + 0x18) == 0) {
              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            *(undefined2 *)(lVar31 + 0x20) = 0x2c;
            if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar30 = System_String__SplitInternal(lVar30,lVar31,0x7fffffff,0,0);
            if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar18 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar30 + 0x18));
            uVar29 = FUN_180002450(lVar30,(longlong)iVar18);
            *(undefined8 *)(param_1 + 0x1a) = uVar29;
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar7->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
            if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar11->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar1 = &(pPVar32->fields).workovertimeParam;
            *puVar1 = *puVar1 + 1;
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar7->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
            if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar11->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (4 < (pPVar32->fields).workovertimeParam) {
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              goto LAB_180764ceb;
            }
          }
          else {
LAB_180764619:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar7->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
            if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pPVar32 = (pPVar11->fields).model;
            if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((int)((uint)(pPVar32->fields).workovertimeParam *
                      OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily + iVar20) <= iVar18)
            goto LAB_1807648b9;
            if (((pFVar7->fields).StroyID == 4) || ((pFVar7->fields).StroyID == 5)) {
              pFVar10 = (pFVar7->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
              if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pPVar32 = (pPVar11->fields).model;
              if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              (pPVar32->fields).workovertimeParam = 1;
              pEVar24 = SmallBaseManager__CheckNightStoryFunction((MethodInfo *)0x0);
              if (pEVar24 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_res10 = pEVar24;
              if ((pEVar24->fields).state == 0) {
                *param_1 = 0;
                *(ET_ETTask_bool__o **)(param_1 + 0x1c) = pEVar24;
                FUN_1812469b0(param_1 + 2,&local_res10,param_1,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_MovingFurniturePanel_<GameOverShow>d__42>__
                             );
                return;
              }
              goto LAB_18076470b;
            }
          }
        }
      }
    }
  }
LAB_18076473b:
  iVar18 = -1;
  lVar30 = *(longlong *)(param_1 + 0x1a);
  if ((lVar30 != 0) && (*(int *)(lVar30 + 0x10) != 0)) {
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_DataManager;
    if (pFVar8 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pFVar8->fields).eventRandomConfigDic;
    uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar19 = System_Number__ParseInt32(lVar30,7,uVar29);
    if (pSVar9 == (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar30 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar9,uVar19);
    if (lVar30 != 0) {
      uVar29 = *(undefined8 *)(param_1 + 0x1a);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar20 = System_Number__ParseInt32(uVar29,7);
      param_1[0x18] = iVar20;
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar30 + 0x28) != 0) {
        if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_00 = (pFVar10->fields).emotionSystem;
        if (__this_00 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        EmotionSystem__ChangeEmotion(__this_00,(float)*(int *)(lVar30 + 0x28),(MethodInfo *)0x0);
      }
    }
  }
  lVar30 = *(longlong *)(param_1 + 0x10);
  if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar30 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar30 + 0x68) + 0x10) != 0)) {
    lVar30 = *(longlong *)(lVar30 + 0x68);
    lVar31 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar31 + 0x18) == 0) {
      uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar29,0);
    }
    *(undefined2 *)(lVar31 + 0x20) = 0x2c;
    if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar30 = System_String__SplitInternal(lVar30,lVar31,0x7fffffff,0,0);
    if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar30 + 0x18) < 2) {
      uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar29,0);
    }
    uVar29 = *(undefined8 *)(lVar30 + 0x28);
    uVar33 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar20 = System_Number__ParseInt32(uVar29,7,uVar33);
    if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar30 + 0x18) == 0) {
      uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar29,0);
    }
    uVar29 = *(undefined8 *)(lVar30 + 0x20);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar21 = System_Number__ParseInt32(uVar29,7);
    if (iVar21 - 6U < 2) {
      iVar22 = UnityEngine_Random__RandomRangeInt(0,100);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar17 = PlayerDataSystem__isHoldId(pPVar11,0x65,(MethodInfo *)0x0);
      iVar39 = iVar20;
      if (bVar17) {
        iVar39 = iVar20 + (int)((float)iVar20 * DAT_18236693c);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetAbilityValue(pPVar11,0x3f6,(MethodInfo *)0x0);
      iVar39 = iVar39 + (int)((float)-iVar23 * DAT_182365ce8 * (float)iVar20);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar13 = (pPVar12->fields).unlabellist;
      if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540(pSVar13,0x3f1);
      if (cVar16 != '\0') {
        iVar39 = iVar39 + (int)((float)iVar20 * DAT_182366920);
      }
      if (iVar39 <= iVar22) goto LAB_18076523d;
      if (iVar21 == 6) {
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (pFVar7->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
        lVar30 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar30 != 0) &&
           (lVar31 = FUN_18011e180(lVar30,(((pSVar34->obj).klass)->_1).element_class), lVar31 == 0))
        {
          uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar29,0);
        }
        FUN_180002480(pSVar34,0,lVar30);
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        iVar18 = iVar21;
        if (iVar21 != 7) goto LAB_18076523d;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        __this_03 = (pFVar7->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
        lVar30 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar30 != 0) &&
           (lVar31 = FUN_18011e180(lVar30,(((pSVar34->obj).klass)->_1).element_class), lVar31 == 0))
        {
          uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar29,0);
        }
        FUN_180002480(pSVar34,0,lVar30);
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
    else {
      iVar22 = UnityEngine_Random__RandomRangeInt(0,100);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar17 = PlayerDataSystem__isHoldId(pPVar11,0x6c,(MethodInfo *)0x0);
      iVar39 = iVar20;
      if (bVar17) {
        iVar39 = iVar20 + (int)((float)iVar20 * DAT_18236693c);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar23 = PlayerDataSystem__GetAbilityValue(pPVar11,0x3ed,(MethodInfo *)0x0);
      fVar41 = (float)iVar20;
      iVar39 = iVar39 + (int)((float)-iVar23 * DAT_182365ce8 * fVar41);
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar12 = (pFVar10->fields).PlayerConf;
      if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar13 = (pPVar12->fields).unlabellist;
      if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar16 = FUN_180002540(pSVar13,0x3f4);
      if (cVar16 != '\0') {
        iVar39 = iVar39 + (int)(fVar41 * DAT_182366920);
      }
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar32->fields)._toolid == 0x138c) {
        iVar39 = iVar39 + (int)(fVar41 * DAT_182365e44);
      }
      if (iVar39 <= iVar22) goto LAB_18076523d;
      if (iVar21 == 8) {
        __this_03 = (pFVar7->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
        pIVar35 = (Il2CppObject *)FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar35 != (Il2CppObject *)0x0) &&
           (lVar30 = FUN_18011e180(pIVar35,(((pSVar34->obj).klass)->_1).element_class), lVar30 == 0)
           ) {
          uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar29,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar29,0);
        }
        pSVar34->m_Items[0] = pIVar35;
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        iVar18 = iVar21;
        if (iVar21 != 9) goto LAB_18076523d;
        __this_03 = (pFVar7->fields).m_MessageManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,3);
        lVar30 = FUN_18011de60(DebuffEnum_TypeInfo,&local_res10);
        if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((lVar30 != 0) &&
           (lVar31 = FUN_18011e180(lVar30,(((pSVar34->obj).klass)->_1).element_class), lVar31 == 0))
        {
          uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar29,0);
        }
        FUN_180002480(pSVar34,0,lVar30);
        if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_03,0xbbb,pSVar34,(MethodInfo *)0x0);
    iVar18 = iVar21;
  }
LAB_18076523d:
  pIVar35 = *(Il2CppObject **)(param_1 + 0xe);
  pUVar36 = (UnityEngine_Events_UnityAction_o *)
            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar15 = Method_MovingFurniturePanel_<>c__DisplayClass42_0_<GameOverShow>b__0__;
  (pUVar36->fields).super.super.method_ptr =
       *Method_MovingFurniturePanel_<>c__DisplayClass42_0_<GameOverShow>b__0__;
  (pUVar36->fields).super.super.method = (intptr_t)piVar15;
  (pUVar36->fields).super.super.m_target = pIVar35;
  lVar30 = *(longlong *)(param_1 + 0xe);
  if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar30 + 0x14) == 0) {
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar7->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
    if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar32 = (pPVar11->fields).model;
    if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar38 = (pPVar32->fields).smallGameNumDic;
    if (pSVar38 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar43 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                 0xc0) + 0x88);
    iVar20 = (*(code *)*puVar43)(pSVar38,*(undefined4 *)(lVar30 + 0x10),puVar43);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar20 < 0) {
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar38 = (pPVar32->fields).smallGameNumDic;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar19 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (pSVar38 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar43 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0) +
                 0x90);
      uVar29 = 2;
      iVar20 = 1;
    }
    else {
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar7->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar32 = (pPVar11->fields).model;
      if (pPVar32 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar38 = (pPVar32->fields).smallGameNumDic;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar19 = *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x10);
      if (pSVar38 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar20 = FUN_18000aba0(pSVar38,uVar19);
      iVar20 = iVar20 + 1;
      puVar43 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                   0xc0) + 0x90);
      uVar29 = 1;
    }
    (*(code *)*puVar43)(pSVar38,uVar19,iVar20,uVar29,puVar43);
  }
  __this_02 = (WorkResultInfo_o *)FUN_18011e230(WorkResultInfo_TypeInfo);
  WorkResultInfo___ctor(__this_02,(MethodInfo *)0x0);
  if (__this_02 == (WorkResultInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_02->fields).basewages = (float)param_1[0x12];
  (__this_02->fields).extrawages = (float)param_1[0x13];
  (__this_02->fields).jiangji = (float)param_1[0x14];
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_02->fields).needDesosit = *(int32_t *)(*(longlong *)(param_1 + 0x10) + 0x40);
  (__this_02->fields).results =
       *(System_Collections_Generic_List_ResultAttribute__o **)(param_1 + 0x16);
  (__this_02->fields).action = pUVar36;
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_02->fields).overstate = *(int32_t *)(*(longlong *)(param_1 + 0xe) + 0x14);
  (__this_02->fields).config = *(WorkStartConfig_o **)(param_1 + 0x10);
  (__this_02->fields).emotionType = param_1[0x18];
  (__this_02->fields).buffid = iVar18;
  (__this_02->fields).isauto = false;
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar7->fields).m_UIManager;
  pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar34 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar30 = FUN_18011e180(__this_02,(((pSVar34->obj).klass)->_1).element_class);
  if (lVar30 == 0) {
    uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar29,0);
  }
  if ((int)pSVar34->max_length == 0) {
    uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar29,0);
  }
  pSVar34->m_Items[0] = (Il2CppObject *)__this_02;
  if (pFVar14 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar14,0x36,false,pSVar34,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


