// ==== DialogHelp.<ProcessRandomNpcConfig>d__4$$MoveNext @ 18000e9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp_<ProcessRandomNpcConfig>d__4__MoveNext
               (DialogHelp__ProcessRandomNpcConfig_d__4_o *__this,MethodInfo *method)

{
  FUN_1803d43a0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DialogHelp.<ShowNpcDialog>d__6$$MoveNext @ 18000e9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp_<ShowNpcDialog>d__6__MoveNext
               (DialogHelp__ShowNpcDialog_d__6_o *__this,MethodInfo *method)

{
  FUN_1803d4800(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DialogHelp.<answerPhone>d__5$$MoveNext @ 18000e9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp_<answerPhone>d__5__MoveNext
               (DialogHelp__answerPhone_d__5_o *__this,MethodInfo *method)

{
  FUN_1803d4e40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DialogHelp$$CheckDialogTriggerCondition @ 1803d2560

/* WARNING: Removing unreachable block (ram,0x0001803d38da) */
/* WARNING: Removing unreachable block (ram,0x0001803d38b3) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogHelp__CheckDialogTriggerCondition
               (System_Collections_Generic_List_BirthConInfo__o *births,MethodInfo *method)

{
  int iVar1;
  BirthConInfo_o *pBVar2;
  System_String_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_knapsackManager_o *pFVar5;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  System_Collections_Generic_List_ToolSaveData__o *pSVar10;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar11;
  PlayerConf_o *pPVar12;
  FrameWork_TaskManager_o *pFVar13;
  System_Collections_Generic_List_string__o *pSVar14;
  undefined1 *puVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int32_t iVar20;
  longlong lVar21;
  undefined8 uVar22;
  longlong lVar23;
  longlong lVar24;
  NPCFriendShip_o *pNVar25;
  undefined8 uVar26;
  System_Collections_Generic_List_int__o *pSVar27;
  bool bVar28;
  int iVar29;
  uint uVar30;
  float fVar31;
  uint local_res18 [2];
  uint local_res20;
  undefined1 local_148 [32];
  int local_128;
  undefined1 *local_120;
  uint local_118;
  int local_114;
  float local_110;
  undefined1 *local_108;
  undefined8 local_100;
  longlong lStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  int32_t iStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 uStack_c8;
  int32_t iStack_c4;
  undefined8 local_c0;
  int32_t *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int32_t iStack_a4;
  longlong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int32_t iStack_8c;
  longlong local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  longlong local_70;
  
  if (DAT_1826c2f8f == '\0') {
    local_100 = (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0;
    lStack_f8 = 0;
    local_f0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199a4 + DAT_1826bf490),&local_100);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f8f = '\x01';
  }
  local_120 = local_148;
  local_108 = local_120;
  if (births == (System_Collections_Generic_List_BirthConInfo__o *)0x0) {
LAB_1803d3881:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_b8 = &(births->fields)._size;
  if (*local_b8 < 1) {
    return true;
  }
  iVar29 = -1;
  bVar28 = true;
  uVar30 = 0;
  local_128 = -1;
LAB_1803d263a:
  if (*local_b8 <= (int)uVar30) {
    return bVar28;
  }
  local_res20 = uVar30;
  local_118 = uVar30;
  if ((uint)*local_b8 <= uVar30) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pBVar2 = ((births->fields)._items)->m_Items[(int)uVar30];
  if (pBVar2 == (BirthConInfo_o *)0x0) goto LAB_1803d3881;
  iVar17 = (pBVar2->fields).condition;
  if (iVar17 == 0xc) {
    return false;
  }
  if (iVar17 == 0xb) {
    pSVar3 = (pBVar2->fields).arg;
    lVar21 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar21 == 0) goto LAB_1803d3881;
    if (*(int *)(lVar21 + 0x18) == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    *(undefined2 *)(lVar21 + 0x20) = 0x23;
    if ((pSVar3 == (System_String_o *)0x0) ||
       (lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0), lVar21 == 0))
    goto LAB_1803d3881;
    if (*(int *)(lVar21 + 0x18) == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    uVar26 = *(undefined8 *)(lVar21 + 0x20);
    uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar20 = System_Number__ParseInt32(uVar26,7,uVar22);
    if (*(uint *)(lVar21 + 0x18) < 2) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    uVar26 = *(undefined8 *)(lVar21 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar17 = System_Number__ParseInt32(uVar26,7);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0)) ||
       (pNVar25 = PlayerDataSystem__GetNPCShipInfo(pPVar8,iVar20,(MethodInfo *)0x0),
       pNVar25 == (NPCFriendShip_o *)0x0)) goto LAB_1803d3881;
    if ((int)(uint)(pNVar25->fields).progress < iVar17) {
      return false;
    }
  }
  else {
    if (iVar17 == 0xd) {
      pSVar3 = (pBVar2->fields).arg;
      uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      iVar17 = System_Number__ParseInt32(pSVar3,7,uVar26);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 != (PlayerDataSystem_o *)0x0 &&
             (pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0)))) {
        local_res20 = uVar30;
        if ((pPVar9->fields).CourseMaxProgress < iVar17) {
          return false;
        }
        goto LAB_1803d386f;
      }
      goto LAB_1803d3881;
    }
    if (iVar17 == 10) {
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 != 0) {
        if (*(int *)(lVar21 + 0x18) == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        *(undefined2 *)(lVar21 + 0x20) = 0x23;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0), lVar21 != 0)) {
          if (*(int *)(lVar21 + 0x18) == 0) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          uVar26 = *(undefined8 *)(lVar21 + 0x20);
          uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar20 = System_Number__ParseInt32(uVar26,7,uVar22);
          if (*(uint *)(lVar21 + 0x18) < 2) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          uVar26 = *(undefined8 *)(lVar21 + 0x28);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar17 = System_Number__ParseInt32(uVar26,7);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                    pPVar8 != (PlayerDataSystem_o *)0x0)) {
            iVar20 = PlayerDataSystem__GetSmallGameProficiency(pPVar8,iVar20,(MethodInfo *)0x0);
            if (iVar20 < iVar17) {
              return false;
            }
            goto LAB_1803d386f;
          }
        }
      }
      goto LAB_1803d3881;
    }
    if (iVar17 == 9) {
      local_res18[0] = 0;
      pSVar3 = (pBVar2->fields).arg;
      uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar16 = System_Number__TryParseInt32(pSVar3,7,uVar26,local_res18,0);
      if (cVar16 != '\0') {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0))
           && ((pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 != (PlayerDataSystem_o *)0x0
               && ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0 &&
                   (pSVar27 = (pPVar9->fields).DisnectFriendList,
                   pSVar27 != (System_Collections_Generic_List_int__o *)0x0)))))) {
          uVar18 = local_res18[0];
LAB_1803d35ac:
          cVar16 = FUN_180002540(pSVar27,uVar18);
          local_res20 = uVar30;
          if (cVar16 != '\0') {
            return true;
          }
          goto LAB_1803d386f;
        }
        goto LAB_1803d3881;
      }
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR_____________26dc730,(MethodInfo *)0x0);
      uVar30 = uVar30 + 1;
      goto LAB_1803d263a;
    }
    if (iVar17 == 8) {
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 != 0) {
        if (*(int *)(lVar21 + 0x18) == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        *(undefined2 *)(lVar21 + 0x20) = 0x23;
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0), lVar21 != 0)) {
          if (*(int *)(lVar21 + 0x18) != 2) {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(STR________________________26dae30,(MethodInfo *)0x0);
          }
          if (*(int *)(lVar21 + 0x18) == 0) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          uVar26 = *(undefined8 *)(lVar21 + 0x20);
          uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar20 = System_Number__ParseInt32(uVar26,7,uVar22);
          if (*(uint *)(lVar21 + 0x18) < 2) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          uVar26 = *(undefined8 *)(lVar21 + 0x28);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar17 = System_Number__ParseInt32(uVar26,7);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                    pPVar8 != (PlayerDataSystem_o *)0x0)) {
            pNVar25 = PlayerDataSystem__GetNPCShipInfo(pPVar8,iVar20,(MethodInfo *)0x0);
            iVar19 = 0;
            if (pNVar25 != (NPCFriendShip_o *)0x0) {
              iVar19 = (pNVar25->fields).friendship;
            }
            if (iVar19 < iVar17) {
              return false;
            }
            if (bVar28 == false) {
              return false;
            }
            goto LAB_1803d386f;
          }
        }
      }
      goto LAB_1803d3881;
    }
    if (iVar17 == 0) {
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 == 0) goto LAB_1803d3881;
      if (*(int *)(lVar21 + 0x18) == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      *(undefined2 *)(lVar21 + 0x20) = 0x7c;
      if (pSVar3 == (System_String_o *)0x0) goto LAB_1803d3881;
      lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0);
      uVar18 = 0;
      if (lVar21 == 0) goto LAB_1803d3881;
      for (; (int)uVar18 < (int)*(uint *)(lVar21 + 0x18); uVar18 = uVar18 + 1) {
        if (*(uint *)(lVar21 + 0x18) <= uVar18) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar13 = (pFVar4->fields).m_TaskManager, pFVar13 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1803d3881;
        pSVar14 = (pFVar13->fields).completetasklist;
        if (pSVar14 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1803d3881;
        cVar16 = System_Collections_Generic_List<Node>__Contains
                           (pSVar14,*(undefined8 *)(lVar21 + 0x20 + (longlong)(int)uVar18 * 8),
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar16 != '\0') goto LAB_1803d2f00;
        bVar28 = false;
      }
    }
    else if (iVar17 == 7) {
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 == 0) goto LAB_1803d3881;
      if (*(int *)(lVar21 + 0x18) == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      *(undefined2 *)(lVar21 + 0x20) = 0x7c;
      if (pSVar3 == (System_String_o *)0x0) goto LAB_1803d3881;
      lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0);
      uVar18 = 0;
      if (lVar21 == 0) goto LAB_1803d3881;
      for (; (int)uVar18 < (int)*(uint *)(lVar21 + 0x18); uVar18 = uVar18 + 1) {
        if (*(uint *)(lVar21 + 0x18) <= uVar18) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar13 = (pFVar4->fields).m_TaskManager, pFVar13 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1803d3881;
        pSVar14 = (pFVar13->fields).signaltasklist;
        if (pSVar14 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1803d3881;
        cVar16 = System_Collections_Generic_List<Node>__Contains
                           (pSVar14,*(undefined8 *)(lVar21 + 0x20 + (longlong)(int)uVar18 * 8),
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar16 != '\0') goto LAB_1803d2f00;
        bVar28 = false;
      }
    }
    else if (iVar17 == 1) {
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 == 0) goto LAB_1803d3881;
      if (*(int *)(lVar21 + 0x18) == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      *(undefined2 *)(lVar21 + 0x20) = 0x7c;
      if (pSVar3 == (System_String_o *)0x0) goto LAB_1803d3881;
      lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0);
      uVar18 = 0;
      if (lVar21 == 0) goto LAB_1803d3881;
      for (; (int)uVar18 < (int)*(uint *)(lVar21 + 0x18); uVar18 = uVar18 + 1) {
        if (*(uint *)(lVar21 + 0x18) <= uVar18) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar13 = (pFVar4->fields).m_TaskManager, pFVar13 == (FrameWork_TaskManager_o *)0x0))
        goto LAB_1803d3881;
        pSVar14 = (pFVar13->fields).holdtasklist;
        if (pSVar14 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1803d3881;
        cVar16 = System_Collections_Generic_List<Node>__Contains
                           (pSVar14,*(undefined8 *)(lVar21 + 0x20 + (longlong)(int)uVar18 * 8),
                            Method_System_Collections_Generic_List<string>_Contains__);
        if (cVar16 != '\0') goto LAB_1803d2f00;
        bVar28 = false;
      }
    }
    else if (iVar17 == 3) {
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 == 0) goto LAB_1803d3881;
      if (*(int *)(lVar21 + 0x18) == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      *(undefined2 *)(lVar21 + 0x20) = 0x7c;
      if (pSVar3 == (System_String_o *)0x0) goto LAB_1803d3881;
      lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0);
      uVar18 = 0;
      if (lVar21 == 0) goto LAB_1803d3881;
      while ((int)uVar18 < (int)*(uint *)(lVar21 + 0x18)) {
        if (*(uint *)(lVar21 + 0x18) <= uVar18) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        lVar24 = *(longlong *)(lVar21 + 0x20 + (longlong)(int)uVar18 * 8);
        lVar23 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar23 == 0) goto LAB_1803d3881;
        if (*(int *)(lVar23 + 0x18) == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        *(undefined2 *)(lVar23 + 0x20) = 0x2c;
        if ((lVar24 == 0) ||
           (lVar24 = System_String__SplitInternal(lVar24,lVar23,0x7fffffff,0,0), lVar24 == 0))
        goto LAB_1803d3881;
        if (*(int *)(lVar24 + 0x18) == 1) {
          uVar26 = *(undefined8 *)(lVar24 + 0x20);
          uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar17 = System_Number__ParseInt32(uVar26,7,uVar22);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar12 = (pFVar7->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
          goto LAB_1803d3881;
          uVar30 = local_res20;
          local_128 = iVar29;
          if (iVar17 <= (pPVar12->fields).hour) goto LAB_1803d2f00;
          bVar28 = false;
          uVar18 = uVar18 + 1;
        }
        else {
          if (*(int *)(lVar24 + 0x18) == 2) {
            uVar26 = *(undefined8 *)(lVar24 + 0x20);
            uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar17 = System_Number__ParseInt32(uVar26,7,uVar22);
            if (*(uint *)(lVar24 + 0x18) < 2) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            uVar26 = *(undefined8 *)(lVar24 + 0x28);
            uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar19 = System_Number__ParseInt32(uVar26,7,uVar22);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar7 = (pFVar4->fields).m_PlayerManager,
                pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar12 = (pFVar7->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
            goto LAB_1803d3881;
            iVar1 = (pPVar12->fields).hour;
            if ((iVar17 <= iVar1) && (iVar1 <= iVar19)) goto LAB_1803d2ee6;
            bVar28 = false;
          }
          uVar18 = uVar18 + 1;
          uVar30 = local_res20;
        }
      }
    }
    else {
      if (iVar17 != 2) {
        if (iVar17 == 5) {
          bVar28 = false;
          pSVar3 = (pBVar2->fields).arg;
          uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar18 = System_Number__ParseInt32(pSVar3,7,uVar26);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar4->fields).m_PlayerManager,
               pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 != (PlayerDataSystem_o *)0x0))
             && ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0 &&
                 (pSVar27 = (pPVar9->fields).PhonecontactsList,
                 pSVar27 != (System_Collections_Generic_List_int__o *)0x0)))) {
            goto LAB_1803d35ac;
          }
          goto LAB_1803d3881;
        }
        if (iVar17 == 6) {
          bVar28 = false;
          pSVar3 = (pBVar2->fields).arg;
          uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar17 = System_Number__ParseInt32(pSVar3,7,uVar26);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar12 = (pFVar7->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
          goto LAB_1803d3881;
          local_res20 = uVar30;
          if ((float)iVar17 <= (pPVar12->fields)._money) {
            return true;
          }
        }
        else if (iVar17 == 4) {
          bVar28 = false;
          local_res18[0] = local_res18[0] & 0xffffff00;
          pSVar3 = (pBVar2->fields).arg;
          lVar21 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar21 != 0) {
            if (*(int *)(lVar21 + 0x18) == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            *(undefined2 *)(lVar21 + 0x20) = 0x23;
            if ((pSVar3 != (System_String_o *)0x0) &&
               (lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0), lVar21 != 0)) {
              if (*(int *)(lVar21 + 0x18) != 2) {
                return false;
              }
              uVar26 = *(undefined8 *)(lVar21 + 0x20);
              uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar17 = System_Number__ParseInt32(uVar26,7,uVar22);
              local_114 = iVar17;
              if (*(uint *)(lVar21 + 0x18) < 2) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              uVar26 = *(undefined8 *)(lVar21 + 0x28);
              uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              fVar31 = (float)System_Number__ParseSingle(uVar26,0xe7,uVar22);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              local_110 = fVar31;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_KnapsackManager,
                  pFVar5 != (FrameWork_knapsackManager_o *)0x0)) &&
                 (pSVar6 = (pFVar5->fields).holdItemGarbageList,
                 pSVar6 != (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)) {
                uStack_e0 = 0;
                iStack_dc = (pSVar6->fields)._version;
                local_d8 = 0;
                local_e8._0_4_ = SUB84(pSVar6,0);
                local_e8._4_4_ = (undefined4)((ulonglong)pSVar6 >> 0x20);
                local_b0 = (undefined4)local_e8;
                uStack_ac = local_e8._4_4_;
                uStack_a8 = 0;
                local_a0 = 0;
                local_e8 = pSVar6;
                iStack_a4 = iStack_dc;
                do {
                  cVar16 = FUN_180c27ae0(&local_b0,
                                         Method_System_Collections_Generic_List_Enumerator<knapsackManager_GarbageInfo>_MoveNext__
                                        );
                  puVar15 = local_120;
                  if (cVar16 == '\0') {
                    *(undefined4 *)(local_120 + (longlong)iVar29 * 4 + 4) = 0x5f3;
                    goto LAB_1803d28d4;
                  }
                  if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if (*(longlong *)(local_a0 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                } while ((*(int *)(*(longlong *)(local_a0 + 0x18) + 0x10) != iVar17) ||
                        (*(float *)(local_a0 + 0x14) < fVar31));
                bVar28 = true;
                local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
                *(undefined4 *)(local_120 + (longlong)iVar29 * 4 + 4) = 0x5f3;
LAB_1803d28d4:
                local_128 = iVar29 + 1;
                if (((local_128 != -1) && (*(int *)(local_120 + (longlong)local_128 * 4) == 0x5f3))
                   && (-1 < local_128)) {
                  local_128 = iVar29;
                }
                iVar29 = local_128;
                lVar21 = (longlong)local_128;
                local_128 = iVar29;
                if (bVar28 == false) {
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar7 = (pFVar4->fields).m_PlayerManager,
                       pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                      (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                      pPVar8 == (PlayerDataSystem_o *)0x0)) ||
                     ((pPVar9 = (pPVar8->fields).model, pPVar9 == (PlayerDataModel_o *)0x0 ||
                      (pSVar10 = (pPVar9->fields).holdToolList,
                      pSVar10 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))))
                  goto LAB_1803d3881;
                  uStack_c8 = 0;
                  iStack_c4 = (pSVar10->fields)._version;
                  local_c0 = 0;
                  local_d0._0_4_ = SUB84(pSVar10,0);
                  local_d0._4_4_ = (undefined4)((ulonglong)pSVar10 >> 0x20);
                  local_98 = (undefined4)local_d0;
                  uStack_94 = local_d0._4_4_;
                  uStack_90 = 0;
                  local_88 = 0;
                  local_d0 = pSVar10;
                  iStack_8c = iStack_c4;
                  do {
                    cVar16 = FUN_180c27ae0(&local_98,
                                           Method_System_Collections_Generic_List_Enumerator<ToolSaveData>_MoveNext__
                                          );
                    if (cVar16 == '\0') {
                      *(undefined4 *)(puVar15 + lVar21 * 4 + 4) = 0x645;
                      goto LAB_1803d2a2b;
                    }
                    if (local_88 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                  } while (*(int *)(local_88 + 0x10) != iVar17);
                  bVar28 = true;
                  local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
                  *(undefined4 *)(puVar15 + lVar21 * 4 + 4) = 0x645;
LAB_1803d2a2b:
                  local_128 = iVar29 + 1;
                  if (((local_128 != -1) && (*(int *)(puVar15 + (longlong)local_128 * 4) == 0x645))
                     && (-1 < local_128)) {
                    local_128 = iVar29;
                  }
                }
                iVar19 = local_128;
                lVar21 = (longlong)local_128;
                iVar29 = local_128;
                if (bVar28 != false) goto LAB_1803d386f;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar5 = (pFVar4->fields).m_KnapsackManager,
                    pFVar5 != (FrameWork_knapsackManager_o *)0x0)) &&
                   (pSVar11 = (pFVar5->fields).holdItemList,
                   pSVar11 !=
                   (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)) {
                  uStack_74 = (pSVar11->fields)._version;
                  lStack_f8 = (ulonglong)uStack_74 << 0x20;
                  local_f0 = 0;
                  local_100._0_4_ = SUB84(pSVar11,0);
                  local_100._4_4_ = (undefined4)((ulonglong)pSVar11 >> 0x20);
                  local_80 = (undefined4)local_100;
                  uStack_7c = local_100._4_4_;
                  uStack_78 = 0;
                  local_70 = 0;
                  local_100 = pSVar11;
                  do {
                    cVar16 = FUN_180c27ae0(&local_80,
                                           Method_System_Collections_Generic_List_Enumerator<knapsackManager_StallItemInfo>_MoveNext__
                                          );
                    if (cVar16 == '\0') {
                      *(undefined4 *)(puVar15 + lVar21 * 4 + 4) = 0x6a1;
                      goto LAB_1803d2b69;
                    }
                    if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if (*(longlong *)(local_70 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                  } while ((*(int *)(*(longlong *)(local_70 + 0x18) + 0x10) != iVar17) ||
                          (*(float *)(local_70 + 0x14) < fVar31));
                  bVar28 = true;
                  local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
                  *(undefined4 *)(puVar15 + lVar21 * 4 + 4) = 0x6a1;
LAB_1803d2b69:
                  iVar29 = iVar19 + 1;
                  uVar30 = local_res20;
                  local_128 = iVar29;
                  if (((iVar29 != -1) && (*(int *)(puVar15 + (longlong)iVar29 * 4) == 0x6a1)) &&
                     (-1 < iVar29)) {
                    iVar29 = iVar19;
                    local_128 = iVar19;
                  }
                  goto LAB_1803d2b90;
                }
              }
            }
          }
          goto LAB_1803d3881;
        }
        goto LAB_1803d386f;
      }
      pSVar3 = (pBVar2->fields).arg;
      lVar21 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar21 == 0) goto LAB_1803d3881;
      if (*(int *)(lVar21 + 0x18) == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      *(undefined2 *)(lVar21 + 0x20) = 0x7c;
      if (pSVar3 == (System_String_o *)0x0) goto LAB_1803d3881;
      lVar21 = System_String__SplitInternal(pSVar3,lVar21,0x7fffffff,0,0);
      uVar18 = 0;
      if (lVar21 == 0) goto LAB_1803d3881;
      while ((int)uVar18 < (int)*(uint *)(lVar21 + 0x18)) {
        if (*(uint *)(lVar21 + 0x18) <= uVar18) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        lVar24 = *(longlong *)(lVar21 + 0x20 + (longlong)(int)uVar18 * 8);
        lVar23 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar23 == 0) goto LAB_1803d3881;
        if (*(int *)(lVar23 + 0x18) == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        *(undefined2 *)(lVar23 + 0x20) = 0x2c;
        if ((lVar24 == 0) ||
           (lVar24 = System_String__SplitInternal(lVar24,lVar23,0x7fffffff,0,0), lVar24 == 0))
        goto LAB_1803d3881;
        if (*(int *)(lVar24 + 0x18) == 1) {
          uVar26 = *(undefined8 *)(lVar24 + 0x20);
          uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar17 = System_Number__ParseInt32(uVar26,7,uVar22);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar7 = (pFVar4->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar12 = (pFVar7->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
          goto LAB_1803d3881;
          iVar20 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
          uVar30 = local_res20;
          local_128 = iVar29;
          if (iVar17 <= iVar20) goto LAB_1803d2f00;
          bVar28 = false;
          uVar18 = uVar18 + 1;
        }
        else {
          if (*(int *)(lVar24 + 0x18) == 2) {
            uVar26 = *(undefined8 *)(lVar24 + 0x20);
            uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar17 = System_Number__ParseInt32(uVar26,7,uVar22);
            if (*(uint *)(lVar24 + 0x18) < 2) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            uVar26 = *(undefined8 *)(lVar24 + 0x28);
            uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar19 = System_Number__ParseInt32(uVar26,7,uVar22);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar7 = (pFVar4->fields).m_PlayerManager,
                pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar12 = (pFVar7->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
            goto LAB_1803d3881;
            iVar20 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
            if (iVar17 <= iVar20) {
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar7 = (pFVar4->fields).m_PlayerManager,
                  pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar12 = (pFVar7->fields).PlayerConf, pPVar12 == (PlayerConf_o *)0x0))
              goto LAB_1803d3881;
              iVar20 = PlayerConf__get_Days(pPVar12,(MethodInfo *)0x0);
              if (iVar20 <= iVar19) goto LAB_1803d2ee6;
            }
            bVar28 = false;
          }
          uVar18 = uVar18 + 1;
          uVar30 = local_res20;
        }
      }
    }
LAB_1803d2b90:
    local_res20 = uVar30;
    if (bVar28 == false) {
      return false;
    }
  }
LAB_1803d386f:
  uVar30 = local_res20 + 1;
  goto LAB_1803d263a;
LAB_1803d2f00:
  bVar28 = true;
  uVar30 = uVar30 + 1;
  goto LAB_1803d263a;
LAB_1803d2ee6:
  bVar28 = true;
  uVar30 = local_res20 + 1;
  goto LAB_1803d263a;
}


// ==== DialogHelp$$ReleaseNPCConfigHandle @ 1803d3a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp__ReleaseNPCConfigHandle(MethodInfo *method)

{
  int32_t *piVar1;
  longlong *plVar2;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  DialogHelp_c *pDVar9;
  uint uVar10;
  longlong lVar11;
  longlong local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c2f30 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199bc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f30 = '\x01';
  }
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(DialogHelp_TypeInfo);
  }
  pSVar3 = DialogHelp_TypeInfo->static_fields->npcConfigList;
  if (pSVar3 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
LAB_1803d3cd0:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar3->fields)._size) {
    uVar10 = 0;
    lVar11 = 0x20;
    pDVar9 = DialogHelp_TypeInfo;
    while( true ) {
      if ((((pDVar9->_2).bitflags2 & 2) != 0) && ((pDVar9->_2).cctor_finished == 0)) {
        FUN_180125050(pDVar9);
        pDVar9 = DialogHelp_TypeInfo;
      }
      pSVar3 = pDVar9->static_fields->npcConfigList;
      if (pSVar3 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0)
      goto LAB_1803d3cd0;
      if ((pSVar3->fields)._size <= (int)uVar10) break;
      if ((((pDVar9->_2).bitflags2 & 2) != 0) && ((pDVar9->_2).cctor_finished == 0)) {
        FUN_180125050(pDVar9);
        pDVar9 = DialogHelp_TypeInfo;
      }
      lVar5 = 
      Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_IsValid__;
      pSVar3 = pDVar9->static_fields->npcConfigList;
      if (pSVar3 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0)
      goto LAB_1803d3cd0;
      if ((uint)(pSVar3->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      plVar2 = (longlong *)
               ((longlong)
                &(((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                    *)(((pSVar3->fields)._items)->m_Items + -2))->obj).klass + lVar11);
      lVar6 = *plVar2;
      uStack_30 = plVar2[1];
      local_38 = lVar6;
      if (lVar6 != 0) {
        lVar4 = *(longlong *)
                 (
                 Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_IsValid__
                 + 0x18);
        if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar4);
        }
        lVar5 = *(longlong *)(lVar5 + 0x18);
        if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar5);
        }
        iVar8 = (**(code **)**(undefined8 **)(lVar5 + 0xc0))(lVar6,**(undefined8 **)(lVar4 + 0xc0));
        uVar7 = uStack_30;
        if (iVar8 == (int)uStack_30) {
          if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uStack_30 = uVar7 & 0xffffffff;
          local_38 = lVar6;
          UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_38,0);
        }
        pDVar9 = DialogHelp_TypeInfo;
      }
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x10;
    }
    if ((((pDVar9->_2).bitflags2 & 2) != 0) && ((pDVar9->_2).cctor_finished == 0)) {
      FUN_180125050(pDVar9);
      pDVar9 = DialogHelp_TypeInfo;
    }
    pSVar3 = pDVar9->static_fields->npcConfigList;
    if (pSVar3 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0)
    goto LAB_1803d3cd0;
    iVar8 = (pSVar3->fields)._size;
    if (0 < iVar8) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar8,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== DialogHelp$$GetDialogConf @ 1803d3ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DialogConf_o * DialogHelp__GetDialogConf(NPCConf_o *npcConf,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar3;
  longlong lVar4;
  System_Collections_Generic_List_BirthConInfo__o *births;
  undefined8 uVar5;
  NPCDialogInfo_o *pNVar6;
  bool bVar7;
  char cVar8;
  System_Collections_Generic_Dictionary_int__double__o *setting;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  int local_res18 [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c2f25 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199ac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f25 = '\x01';
  }
  local_res18[0] = 0;
  setting = (System_Collections_Generic_Dictionary_int__double__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_double>_TypeInfo);
  if (setting != (System_Collections_Generic_Dictionary_int__double__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_double>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar2)(setting,0,0,puVar2);
    uVar11 = 0;
    if (npcConf != (NPCConf_o *)0x0) {
      lVar10 = 0x20;
      while (pSVar3 = (npcConf->fields).pCDialogInfos,
            pSVar3 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar11) {
          if ((setting->fields).count - (setting->fields).freeCount < 1) {
            return (DialogConf_o *)0x0;
          }
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar11 = Tools__getRandNum(setting,(MethodInfo *)0x0);
          pSVar3 = (npcConf->fields).pCDialogInfos;
          if (pSVar3 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar11) {
LAB_1803d3f43:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pNVar6 = ((pSVar3->fields)._items)->m_Items[(int)uVar11];
            if (pNVar6 != (NPCDialogInfo_o *)0x0) {
              return (pNVar6->fields).dialog;
            }
          }
          break;
        }
        if (uVar1 <= uVar11) goto LAB_1803d3f43;
        lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar4 == 0) break;
        if (*(int *)(lVar4 + 0x18) == 0) {
LAB_1803d3ec6:
          return *(DialogConf_o **)(lVar4 + 0x10);
        }
        if (*(int *)(lVar4 + 0x18) == 1) {
          births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar4 + 0x20);
          if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          bVar7 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
          if (bVar7) goto LAB_1803d3ec6;
          lVar4 = *(longlong *)(lVar4 + 0x20);
          if (lVar4 == 0) break;
          if (0 < *(int *)(lVar4 + 0x18)) {
            lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x20);
            if (lVar4 == 0) break;
            if (*(int *)(lVar4 + 0x10) == 0xc) {
              uVar5 = *(undefined8 *)(lVar4 + 0x18);
              uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              cVar8 = System_Number__TryParseInt32(uVar5,7,uVar9,local_res18,0);
              if (cVar8 != '\0') {
                puVar2 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_double>_Add__ +
                              0x18) + 0xc0) + 0x90);
                (*(code *)*puVar2)(setting,uVar11,(double)local_res18[0],2,puVar2);
              }
            }
          }
        }
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogHelp$$ProcessRandomNpcConfig @ 1803d3f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp__ProcessRandomNpcConfig
               (System_String_o *npcconfigName,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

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
  System_String_o *local_20;
  UnityEngine_Events_UnityAction_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c2f64 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199b4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f64 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = npcconfigName;
  local_18 = action;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803d402a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803d402a:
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
  FUN_180c1e220(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogHelp_<ProcessRandomNpcConfig>d__4>__
               );
  return;
}


// ==== DialogHelp$$answerPhone @ 1803d4090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp__answerPhone(System_String_o *npcwechat,int32_t uimodel,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  System_String_o *local_30;
  int32_t local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826c2f7e == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199d4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7e = '\x01';
  }
  local_54 = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_30 = npcwechat;
  local_28 = uimodel;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803d416c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803d416c:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1e400(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogHelp_<answerPhone>d__5>__
               );
  return;
}


// ==== DialogHelp$$ShowNpcDialog @ 1803d41d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp__ShowNpcDialog(System_String_o *npcwechat,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  System_String_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2f10 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199c4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f10 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_30 = npcwechat;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803d4297;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803d4297:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1e310(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DialogHelp_<ShowNpcDialog>d__6>__
               );
  return;
}


// ==== DialogHelp$$.cctor @ 1803d4300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogHelp___cctor(MethodInfo *method)

{
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f2a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f2a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)
           FUN_18011e230(System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>__ctor__);
  DialogHelp_TypeInfo->static_fields->npcConfigList = pSVar1;
  return;
}


