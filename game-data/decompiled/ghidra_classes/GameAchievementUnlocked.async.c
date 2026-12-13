// ==== GameAchievementUnlocked.<ShowPanel>d__3$$MoveNext -> FUN_180787c80 @ 180787c80

void FUN_180787c80(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  longlong *plVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  FrameWork_DataManager_o *__this_01;
  ResTools_o *__this_02;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_03;
  intptr_t *piVar5;
  int iVar6;
  GameAchievement_o *pGVar7;
  System_Action_Sprite__o *action;
  UnityEngine_UI_Text_o *pUVar8;
  LanguageTools_o *__this_04;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  UnityEngine_Transform_o *pUVar11;
  code *pcVar12;
  UnityEngine_GameObject_o *pUVar13;
  TimeAsyncUtil_o *__this_05;
  undefined8 uVar14;
  int iVar15;
  ET_ETTask_bool__o *pEVar16;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c44fd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44fd = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
      pEVar16 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    lVar9 = *(longlong *)(param_1 + 0xc);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    plVar2 = *(longlong **)(lVar9 + 0x20);
    if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar2 + 0x40) != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar2);
    }
    lVar9 = plVar2[2];
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar4->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).GetPlayerDataSystem;
    if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__UnLockGameAchievement(__this_00,(int32_t)lVar9,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar4->fields).m_DataManager;
    if (__this_01 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pGVar7 = FrameWork_DataManager__GetAchievementInfo(__this_01,(int32_t)lVar9,(MethodInfo *)0x0);
    if (pGVar7 == (GameAchievement_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar15 = (pGVar7->fields).RewardType;
    if (iVar15 == 1) {
      pSVar10 = STR_cjtj_tb01_2708998;
    }
    else if (iVar15 == 2) {
      pSVar10 = STR_cjtj_tb02_27089c8;
    }
    else if (iVar15 == 3) {
      pSVar10 = STR_cjtj_tb03_2708be8;
    }
    else {
      pSVar10 = string_TypeInfo->static_fields->Empty;
      if (iVar15 == 4) {
        pSVar10 = STR_cjtj_tb04_2726300;
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_02 = (pFVar4->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar5 = Method_GameAchievementUnlocked_<ShowPanel>b__3_0__;
    (action->fields).super.super.method_ptr = *Method_GameAchievementUnlocked_<ShowPanel>b__3_0__;
    (action->fields).super.super.method = (intptr_t)piVar5;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_02 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ResTools__LoadSprite(__this_02,pSVar10,action,(MethodInfo *)0x0);
    if (__this[1].klass == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = GameAchievementUnlockedViewCom__get_UName_Text
                       ((GameAchievementUnlockedViewCom_o *)__this[1].klass,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_04 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar10 = (pGVar7->fields).title;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pars->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar10;
    if (__this_04 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = LanguageTools__GetLanguage(__this_04,pars,(MethodInfo *)0x0);
    System_String__Concat(STR___270aa70,pSVar10,STR___270a6b0,0);
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8);
    if (__this[1].klass == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar11 = GameAchievementUnlockedViewCom__get_UStarParent_Transform
                        ((GameAchievementUnlockedViewCom_o *)__this[1].klass,(MethodInfo *)0x0);
    iVar15 = 0;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ca918 = pcVar12;
      }
      iVar6 = (*DAT_1826ca918)(pUVar11);
      if (iVar6 <= iVar15) break;
      if (iVar15 < (pGVar7->fields).StarLevel) {
        lVar9 = UnityEngine_Transform__GetChild(pUVar11);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0);
        Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
        iVar15 = iVar15 + 1;
      }
      else {
        lVar9 = UnityEngine_Transform__GetChild(pUVar11);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar13 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9);
        Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
        iVar15 = iVar15 + 1;
      }
    }
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_05 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_05 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar16 = TimeAsyncUtil__WaitAsync
                        (__this_05,DAT_182366168,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar16;
    if ((pEVar16->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar16;
      FUN_181242b40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameAchievementUnlocked_<ShowPanel>d__3>__
                   );
      return;
    }
  }
  if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar16);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_03 = (pFVar4->fields).m_UIManager;
  if (__this_03 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseCatchTopUI(__this_03,0xc4,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


