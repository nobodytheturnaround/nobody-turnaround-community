// ==== GoBangUIPanel.<>c__DisplayClass39_0.<<OnInit>b__4>d$$MoveNext -> FUN_1805f1610 @ 1805f1610

void FUN_1805f1610(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  CCancellationToken_o *__this;
  GoBangUIPanel_o *__this_00;
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  
  if (DAT_1826c3b91 == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5082c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b91 = '\x01';
  }
  if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar3 = (longlong *)(*(longlong *)(param_1 + 10) + 0x20);
  lVar2 = *plVar3;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(char *)(lVar2 + 0x148) == '\0') && (*(char *)(lVar2 + 400) == '\0')) {
    lVar2 = *(longlong *)(lVar2 + 0x128);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_3c = *(uint *)(lVar2 + 0x1c);
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60._0_4_ = (undefined4)lVar2;
    local_60._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
    local_48 = (undefined4)local_60;
    uStack_44 = local_60._4_4_;
    uStack_40 = 0;
    local_38 = 0;
    local_60 = lVar2;
    while (cVar1 = FUN_180c27ae0(&local_48), cVar1 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(local_38,0);
    }
    uVar4 = 0x6c;
    if (*plVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(*plVar3 + 0x128) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180002ab0();
    if (*plVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(*plVar3 + 0xd8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar2,0,0,param_4,uVar4);
    if (*plVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = *(CCancellationToken_o **)(*plVar3 + 0x150);
    if ((__this != (CCancellationToken_o *)0x0) &&
       ((__this->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
      CCancellationToken__Invoke(__this,(MethodInfo *)0x0);
    }
    if ((GoBangUIPanel_o *)*plVar3 == (GoBangUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    GoBangUIPanel__ModifyTime((GoBangUIPanel_o *)*plVar3,(MethodInfo *)0x0);
    __this_00 = (GoBangUIPanel_o *)*plVar3;
    if (__this_00 == (GoBangUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this_00->fields)._isHide == false) {
      GoBangUIPanel__StartGame(__this_00,(MethodInfo *)0x0);
    }
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== GoBangUIPanel.<ShowResult>d__47$$MoveNext -> FUN_1805f1a40 @ 1805f1a40

void FUN_1805f1a40(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  GoBangUIPanel_o *__this;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  EmotionSystem_o *pEVar6;
  FrameWork_UIManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar7;
  intptr_t *piVar8;
  char cVar9;
  int32_t iVar10;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  TransitionPanel_o *pTVar14;
  longlong *plVar15;
  longlong lVar16;
  System_Action_o *pCallback;
  int64_t iVar17;
  CCancellationToken_o *__this_03;
  TimeAsyncUtil_o *__this_04;
  UnityEngine_Sprite_o *pUVar18;
  ET_ETTask_bool__o *pEVar19;
  bool bVar20;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3b7f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50534 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b7f = '\x01';
  }
  __this = *(GoBangUIPanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar19 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
      pEVar19 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (GoBangUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields)._gameOver == false) goto LAB_1805f2085;
    if ((__this->fields).meType == 2) {
      pUVar18 = (__this->fields).whiteSp;
    }
    else {
      pUVar18 = (__this->fields).blackSp;
    }
    if ((__this->fields).resultSelfSp == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0,pUVar18);
    }
    UnityEngine_UI_Image__set_sprite();
    pUVar2 = (__this->fields).pingTitle;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar2,(char)param_1[0xc]);
    pUVar2 = (__this->fields).winTitle;
    if ((__this->fields)._currentPlayer == (__this->fields).meType) {
      bVar20 = (char)param_1[0xc] == '\0';
    }
    else {
      bVar20 = false;
    }
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar2,bVar20);
    pUVar2 = (__this->fields).failTitle;
    if ((__this->fields)._currentPlayer == (__this->fields).meType) {
      bVar20 = false;
    }
    else {
      bVar20 = (char)param_1[0xc] == '\0';
    }
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar2,bVar20);
    if (((__this->fields)._currentPlayer == (__this->fields).meType) && ((char)param_1[0xc] == '\0')
       ) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_AudioManager;
      if (pFVar4 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlaySound(pFVar4,STR_GobangWin_26f8a98,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar3->fields).m_PlayerManager;
      if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar6 = (pFVar5->fields).emotionSystem;
      if (pEVar6 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar10 = EmotionSystem__GetFunWorkEmotion(pEVar6,8,10.0,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar3->fields).m_PlayerManager;
      if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar6 = (pFVar5->fields).emotionSystem;
      if (pEVar6 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      EmotionSystem__ChangeEmotion(pEVar6,(float)iVar10,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pars->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pars->m_Items[0] = STR____2705998;
      if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar12 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar10);
      uVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
      lVar11 = System_String__Concat(pSVar12,STR___2710a28,uVar13);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar3->fields).m_UIManager;
      if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar14 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((lVar11 != 0) &&
         (lVar16 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)plVar15[3] == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      plVar15[4] = lVar11;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
      lVar11 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar11 != 0) &&
         (lVar16 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if (*(uint *)(plVar15 + 3) < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      plVar15[5] = lVar11;
      if (pTVar14 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pTVar14->klass->vtable)._10_ShowPanel.methodPtr)
                (pTVar14,plVar15,(pTVar14->klass->vtable)._10_ShowPanel.method);
    }
    else {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_AudioManager;
      if (pFVar4 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlaySound(pFVar4,STR_Repair_ErrorPoint_2702f58,(MethodInfo *)0x0);
    }
    (__this->fields)._isWaitShowResult = true;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar3->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar8 = Method_GoBangUIPanel_<ShowResult>b__47_0__;
    (pCallback->fields).super.super.method_ptr = *Method_GoBangUIPanel_<ShowResult>b__47_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar8;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar17 = FrameWork_CoroutineManager__CallDelay
                       (__this_01,DAT_182365e44,pCallback,(MethodInfo *)0x0);
    (__this->fields)._timer1 = iVar17;
    pUVar7 = (__this->fields).restartBtn;
    if ((__this->fields)._isBar == false) {
      if (pUVar7 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar11,1,0);
    }
    else if ((__this->fields)._netBarTime < (__this->fields).PerTime) {
      if (pUVar7 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar11,0,0);
      pUVar2 = (__this->fields).noMoney;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
    }
    else {
      if (pUVar7 == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar11,1,0);
    }
    __this_03 = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
    CCancellationToken___ctor(__this_03,(MethodInfo *)0x0);
    (__this->fields).ctx = __this_03;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_04 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_04 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = TimeAsyncUtil__WaitAsync
                        (__this_04,DAT_182366168,(__this->fields).ctx,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar19;
      FUN_1812432e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GoBangUIPanel_<ShowResult>d__47>__
                   );
      return;
    }
  }
  if (pEVar19 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar9 = FUN_1800028d0(pEVar19);
  if (cVar9 != '\0') {
    if (__this == (GoBangUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    GoBangUIPanel__ModifyTime(__this,(MethodInfo *)0x0);
  }
LAB_1805f2085:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


