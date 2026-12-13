// ==== TravelPanel.<ClickOverHidePanel>d__29$$MoveNext -> FUN_180427290 @ 180427290

void FUN_180427290(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  int32_t jumpday;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerConf_o *pPVar7;
  FrameWork_UIManager_o *__this;
  FriendInfo_o *pFVar8;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_PlayerManager_o *pFVar10;
  NightEventSystem_o *pNVar11;
  intptr_t *piVar12;
  char cVar13;
  TransitionPanel_o *pTVar14;
  longlong *plVar15;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  longlong lVar19;
  Il2CppObject *pIVar20;
  undefined8 uVar21;
  UnityEngine_Events_UnityAction_o *overaction;
  undefined8 uVar22;
  ET_ETTask_bool__o *pEVar23;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_res10 = param_2;
  if (DAT_1826c30e6 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f4bc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e6 = '\x01';
  }
  lVar17 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar23 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
      pEVar23 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar17 + 0x48) = 0;
    if (*(longlong *)(lVar17 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = *(longlong *)(*(longlong *)(lVar17 + 0x88) + 0x20);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = *(int *)(lVar19 + 0x10);
    param_1[0xc] = iVar2;
    if (*(longlong *)(lVar17 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = *(longlong *)(*(longlong *)(lVar17 + 0x88) + 0x20);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = *(int *)(lVar19 + 0x24);
    param_1[0xd] = *(int *)(lVar19 + 0x2c);
    if (*(longlong *)(lVar17 + 0x88) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = *(longlong *)(*(longlong *)(lVar17 + 0x88) + 0x20);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = *(int32_t *)(lVar19 + 0x20);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar5 = (pFVar10->fields).GetPlayerDataSystem;
    if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar6 = (pPVar5->fields).model;
    if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar6->fields).LvXingPlaceID = iVar2;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar5 = (pFVar10->fields).GetPlayerDataSystem;
    if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar6 = (pPVar5->fields).model;
    if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar6->fields).LvXingFriendID = -1;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar10->fields).PlayerConf;
    if (pPVar7 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar7->fields)._money < (float)iVar3) {
      __this = (pFVar9->fields).m_UIManager;
      if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar14 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR________2706ae8,(((pSVar16->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar16->m_Items[0] = STR________2706ae8;
      if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar18 = LanguageTools__GetLanguage(__this_02,pSVar16,(MethodInfo *)0x0);
      if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar18 != (System_String_o *)0x0) &&
         (lVar17 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar15 + 0x40)), lVar17 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)plVar15[3] == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar15[4] = (longlong)pSVar18;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
      lVar17 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar17 != 0) &&
         (lVar19 = FUN_18011e180(lVar17,*(undefined8 *)(*plVar15 + 0x40)), lVar19 == 0)) {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if (*(uint *)(plVar15 + 3) < 2) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      plVar15[5] = lVar17;
      if (pTVar14 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pTVar14->klass->vtable)._10_ShowPanel.methodPtr)
                (pTVar14,plVar15,(pTVar14->klass->vtable)._10_ShowPanel.method);
      goto LAB_180427a36;
    }
    if (*(char *)(lVar17 + 0xba) != '\0') {
      pPVar5 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar6 = (pPVar5->fields).model;
      if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar8 = (pPVar6->fields).curFriend;
      if (pFVar8 == (FriendInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerDataSystem__SetNPCPersionShip(pPVar5,(pFVar8->fields).npcid,iVar4,(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar9->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar6 = (pPVar5->fields).model;
      if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pPVar6->fields).isTravelFriend = true;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar9->fields).m_PlayerManager;
      if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pFVar10->fields).GetPlayerDataSystem;
      if (pPVar5 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar6 = (pPVar5->fields).model;
      if (pPVar6 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pPVar6->fields).LvXingFriendID = (pFVar8->fields).npcid;
    }
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar9->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
    pIVar20 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar20 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(pIVar20,(((pSVar16->obj).klass)->_1).element_class), lVar17 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar16->m_Items[0] = pIVar20;
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar3);
    uVar21 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar22 = STR___0__2732c30;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    FUN_181694ea0(&local_68,uVar21);
    local_48 = local_68;
    uStack_40 = uStack_60;
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    pIVar20 = (Il2CppObject *)System_String__FormatHelper(0,uVar22,&local_48);
    if ((pIVar20 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(pIVar20,(((pSVar16->obj).klass)->_1).element_class), lVar17 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((uint)pSVar16->max_length < 2) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar16->m_Items[1] = pIVar20;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar16,(MethodInfo *)0x0);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__SetDisAble(pFVar10,false,(MethodInfo *)0x0);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar9->fields).m_AudioManager;
    if (__this_01 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this_01,false,(MethodInfo *)0x0);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar11 = (pFVar10->fields).nightSystem;
    if (pNVar11 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar23 = NightEventSystem__isCheckChallengeOver(pNVar11,param_1[0xd],(MethodInfo *)0x0);
    if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar23;
    if ((pEVar23->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar23;
      FUN_180c177d0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TravelPanel_<ClickOverHidePanel>d__29>__
                   );
      return;
    }
  }
  if (pEVar23 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar13 = FUN_1800028d0(pEVar23);
  if (cVar13 == '\0') {
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar11 = (pFVar10->fields).nightSystem;
    iVar4 = param_1[0xc];
    jumpday = param_1[0xd];
    if ((((TravelPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TravelPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    overaction = TravelPanel_<>c_TypeInfo->static_fields->__9__29_0;
    if (overaction == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((TravelPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TravelPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar20 = (Il2CppObject *)TravelPanel_<>c_TypeInfo->static_fields->__9;
      overaction = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar12 = Method_TravelPanel_<>c_<ClickOverHidePanel>b__29_0__;
      (overaction->fields).super.super.method_ptr =
           *Method_TravelPanel_<>c_<ClickOverHidePanel>b__29_0__;
      (overaction->fields).super.super.method = (intptr_t)piVar12;
      (overaction->fields).super.super.m_target = pIVar20;
      TravelPanel_<>c_TypeInfo->static_fields->__9__29_0 = overaction;
    }
    if (pNVar11 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessNightFunction
              (pNVar11,iVar4,jumpday,false,overaction,(UnityEngine_Events_UnityAction_o *)0x0,
               (MethodInfo *)0x0);
  }
LAB_180427a36:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== TravelPanel.<InitContent>d__24$$MoveNext -> FUN_180427c40 @ 180427c40

void FUN_180427c40(int *param_1,ET_ETTask_bool__o *param_2)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  int32_t iVar4;
  TravelPanel_o *__this;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  UnityEngine_UI_Text_o *pUVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerConf_o *pPVar10;
  FrameWork_DataManager_o *pFVar11;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar12;
  UnityEngine_Transform_o *pUVar13;
  TravelAgencyConfig_o *pTVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong *plVar20;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar21;
  System_String_o *pSVar22;
  TimeAsyncUtil_o *__this_01;
  code *pcVar23;
  longlong lVar24;
  undefined8 uVar25;
  int iVar26;
  int iVar27;
  ET_ETTask_bool__o *pEVar28;
  uint uVar29;
  ET_ETTask_bool__o *local_res10;
  int32_t local_res18;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c30f1 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbcc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f1 = '\x01';
  }
  __this = *(TravelPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
      pEVar28 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (TravelPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).isClick = false;
    (__this->fields).nowCfg = (TravelCom_o *)0x0;
    pUVar5 = (__this->fields).m_button;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
    pUVar5 = (__this->fields).m_button;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_TravelPanel_<InitContent>b__24_0__;
    *(undefined8 *)(lVar24 + 0x10) = *Method_TravelPanel_<InitContent>b__24_0__;
    *(undefined8 **)(lVar24 + 0x28) = puVar15;
    *(TravelPanel_o **)(lVar24 + 0x20) = __this;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar24,0);
    pUVar5 = (__this->fields).ExitBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
    pUVar5 = (__this->fields).ExitBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_TravelPanel_Over__;
    *(undefined8 *)(lVar24 + 0x10) = *Method_TravelPanel_Over__;
    *(undefined8 **)(lVar24 + 0x28) = puVar15;
    *(TravelPanel_o **)(lVar24 + 0x20) = __this;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar24,0);
    pUVar5 = (__this->fields).travelBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
    pUVar5 = (__this->fields).travelBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_TravelPanel_ClickToTravel__;
    *(undefined8 *)(lVar24 + 0x10) = *Method_TravelPanel_ClickToTravel__;
    *(undefined8 **)(lVar24 + 0x28) = puVar15;
    *(TravelPanel_o **)(lVar24 + 0x20) = __this;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar24,0);
    pUVar5 = (__this->fields).fellowBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
    pUVar5 = (__this->fields).fellowBtn;
    if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pUVar5->fields).m_OnClick;
    lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_TravelPanel_FriendClickToTravel__;
    *(undefined8 *)(lVar24 + 0x10) = *Method_TravelPanel_FriendClickToTravel__;
    *(undefined8 **)(lVar24 + 0x28) = puVar15;
    *(TravelPanel_o **)(lVar24 + 0x20) = __this;
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar24,0);
    uVar25 = STR_F0_27327c8;
    pUVar7 = (__this->fields).moneyText;
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar8->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar9->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar1 = (pPVar10->fields)._money;
    uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar25 = System_Number__FormatSingle(fVar1,uVar25,uVar17,0);
    if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,uVar25);
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar11 = (pFVar8->fields).m_DataManager;
    if (pFVar11 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = (pFVar11->fields).travelAgencyCfgs;
    if (pSVar12 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar27 = (pSVar12->fields)._size;
    pUVar13 = (__this->fields).btnContent;
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar23 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826ca918 = pcVar23;
    }
    iVar16 = (*DAT_1826ca918)(pUVar13);
    if (iVar16 < iVar27) {
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar8->fields).m_DataManager;
      if (pFVar11 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pFVar11->fields).travelAgencyCfgs;
      if (pSVar12 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar27 = (pSVar12->fields)._size;
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826ca918 = pcVar23;
      }
      iVar16 = (*DAT_1826ca918)(pUVar13);
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_Transform__GetChild(pUVar13,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      uVar25 = (*DAT_1826cda70)(lVar24);
      for (iVar26 = 0; iVar26 < iVar27 - iVar16; iVar26 = iVar26 + 1) {
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Instantiate<object>(uVar25);
      }
    }
    iVar27 = 0;
    while( true ) {
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826ca918 = pcVar23;
      }
      iVar16 = (*DAT_1826ca918)(pUVar13);
      if (iVar16 <= iVar27) break;
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(pUVar13,iVar27);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      lVar24 = (*DAT_1826cda70)(lVar24);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__AddComponent<object>(lVar24);
      iVar27 = iVar27 + 1;
    }
    uVar29 = 0;
    while( true ) {
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar8->fields).m_DataManager;
      if (pFVar11 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pFVar11->fields).travelAgencyCfgs;
      if (pSVar12 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar3 = (pSVar12->fields)._size;
      if ((int)uVar3 <= (int)uVar29) break;
      if (uVar3 <= uVar29) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pTVar14 = ((pSVar12->fields)._items)->m_Items[(int)uVar29];
      if (pTVar14 == (TravelAgencyConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar4 = (pTVar14->fields).placeID;
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(pUVar13,uVar29);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      lVar24 = (*DAT_1826cda70)(lVar24);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_GameObject__AddComponent<object>
                         (lVar24,Method_UnityEngine_GameObject_AddComponent<TravelCom>__);
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar8->fields).m_DataManager;
      if (pFVar11 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pFVar11->fields).travelAgencyCfgs;
      if (pSVar12 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar12->fields)._size <= uVar29) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pTVar14 = ((pSVar12->fields)._items)->m_Items[(int)uVar29];
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c30fa == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d298 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d29c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c30fa = '\x01';
      }
      *(TravelAgencyConfig_o **)(lVar24 + 0x20) = pTVar14;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cda70 = pcVar23;
      }
      lVar18 = (*DAT_1826cda70)(lVar24);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar18,Method_UnityEngine_GameObject_GetComponent<SmallGamePointerEvent>__
                         );
      *(longlong *)(lVar24 + 0x28) = lVar18;
      *(int32_t *)(lVar24 + 0x18) = iVar4;
      *(TravelPanel_o **)(lVar24 + 0x30) = __this;
      lVar19 = FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
      puVar15 = Method_TravelCom_OnClick__;
      *(undefined8 *)(lVar19 + 0x10) = *Method_TravelCom_OnClick__;
      *(undefined8 **)(lVar19 + 0x28) = puVar15;
      *(longlong *)(lVar19 + 0x20) = lVar24;
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(longlong *)(lVar18 + 0x30) = lVar19;
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar8->fields).m_DataManager;
      if (pFVar11 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = (pFVar11->fields).travelAgencyCfgs;
      if (pSVar12 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar12->fields)._size <= uVar29) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pTVar14 = ((pSVar12->fields)._items)->m_Items[(int)uVar29];
      if (pTVar14 == (TravelAgencyConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = (pTVar14->fields).name;
      iVar27 = (pTVar14->fields).days;
      local_res18 = (pTVar14->fields).price;
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(pUVar13,uVar29);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar23 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar23 == (code *)0x0) {
          uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar25,0);
        }
        DAT_1826cac48 = pcVar23;
      }
      lVar24 = (*DAT_1826cac48)(lVar24,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar20 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar24 = FUN_18011e180(pSVar22,(((pars->obj).klass)->_1).element_class), lVar24 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pars->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar22;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar27 + -1);
      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar21,(((pars->obj).klass)->_1).element_class), lVar24 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((uint)pars->max_length < 2) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pars->m_Items[1] = pIVar21;
      if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar20 + 0x5e0))(plVar20,pSVar22,*(undefined8 *)(*plVar20 + 0x5e8));
      pUVar13 = (__this->fields).btnContent;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_Transform__GetChild(pUVar13,uVar29,0);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar24 = UnityEngine_Transform__GetChild(lVar24,1);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar20 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,local_res18);
      uVar25 = FUN_18011de60(int_TypeInfo,&local_res10);
      System_String__Format(STR___0__2705350,uVar25,0);
      if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar20 + 0x5e0))(plVar20);
      uVar29 = uVar29 + 1;
    }
    if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pTVar14 = ((pSVar12->fields)._items)->m_Items[0];
    if (pTVar14 == (TravelAgencyConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    TravelPanel__Click(__this,(pTVar14->fields).placeID,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar28 = TimeAsyncUtil__WaitAsyncFrame
                        (__this_01,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar28;
    if ((pEVar28->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar28;
      FUN_180c179b0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TravelPanel_<InitContent>d__24>__
                   );
      return;
    }
  }
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar28);
  if (__this == (TravelPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cda70 = pcVar23;
  }
  lVar24 = (*DAT_1826cda70)(__this);
  if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826ccce0 = pcVar23;
  }
  (*DAT_1826ccce0)(lVar24,1);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== TravelPanel.<SetMute>d__22$$MoveNext -> FUN_180428b30 @ 180428b30

void FUN_180428b30(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  TimeAsyncUtil_o *__this;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  ET_ETTask_bool__o *pEVar7;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3094 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x503fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3094 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar7 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
      pEVar7 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar7->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar7);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(lVar2 + 0xa8);
    iVar3 = param_1[0xc];
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d4270 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_mute(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioSource::set_mute(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4270 = pcVar5;
    }
    (*DAT_1826d4270)(lVar4,(char)iVar3);
    if (*(longlong *)(lVar2 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (*(longlong *)(lVar2 + 0xa0),
                       Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((char)param_1[0xc] == '\0') {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(lVar4,1);
      UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
      if (*(char *)(lVar2 + 0xb8) != '\0') {
        *(undefined1 *)(lVar2 + 0xb8) = 0;
        if (*(longlong *)(lVar2 + 0xa8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_AudioSource__Play(*(longlong *)(lVar2 + 0xa8),0);
      }
    }
    else {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(lVar4,0);
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar7 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar7;
    if ((pEVar7->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar7;
      FUN_180c17b90(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TravelPanel_<SetMute>d__22>__
                   );
      return;
    }
  }
  if (pEVar7 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar7);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0xa0) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = UnityEngine_UI_Selectable__get_image(*(longlong *)(lVar2 + 0xa0),0);
  lVar2 = *(longlong *)(lVar2 + 0xb0);
  if ((char)param_1[0xc] == '\0') {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar2 + 0x18) < 2) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    uVar6 = *(undefined8 *)(lVar2 + 0x28);
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    uVar6 = *(undefined8 *)(lVar2 + 0x20);
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0,uVar6);
  }
  UnityEngine_UI_Image__set_sprite(lVar4,uVar6,0);
  UnityEngine_PlayerPrefs__SetInt(STR_TravalMute_2732610,((char)param_1[0xc] != '\0') + '\x01',0);
  if (DAT_1826cefc8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::Save()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.PlayerPrefs::Save()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cefc8 = pcVar5;
  }
  (*DAT_1826cefc8)();
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


