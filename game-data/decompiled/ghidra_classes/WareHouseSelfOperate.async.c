// ==== WareHouseSelfOperate.<ShowPanel>d__14$$MoveNext -> FUN_181cb8020 @ 181cb8020

void FUN_181cb8020(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  WareHouseSelfOperate_o *__this;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  System_String_array *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_MessageManager_o *__this_00;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  DG_Tweening_Tween_o *pDVar11;
  LanguageTools_o *__this_01;
  System_String_o *pSVar12;
  TimeAsyncUtil_o *pTVar13;
  code *pcVar14;
  longlong lVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  undefined8 uVar18;
  int iVar19;
  ET_ETTask_bool__o *pEVar20;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_res10 = param_2;
  if (DAT_1826d5622 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50454 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5622 = '\x01';
  }
  __this = *(WareHouseSelfOperate_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
      pEVar20 = (ET_ETTask_bool__o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar20);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar20 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
      if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
        pEVar20 = (ET_ETTask_bool__o *)0x0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar20->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar20->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar20);
        }
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      goto LAB_181cb8767;
    }
    if (__this == (WareHouseSelfOperate_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    WareHouseSelfOperate__OnWillShowPanel(__this,(MethodInfo *)0x0);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar7->fields).m_PlayerManager;
    if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar3 = (pFVar2->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar19 = (pPVar3->fields).Seconds;
    local_res10._0_4_ = iVar19 / 0xe10;
    uVar8 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar18 = STR__0_D2__2732790;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar8);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = local_68;
    uStack_40 = uStack_60;
    uVar8 = System_String__FormatHelper(0,uVar18,&local_58,0);
    local_res10._0_4_ = (iVar19 % 0xe10) / 0x3c;
    uVar9 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar18 = STR__0_D2__2732790;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar9);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = local_68;
    uStack_40 = uStack_60;
    uVar18 = System_String__FormatHelper(0,uVar18,&local_58,0);
    uVar8 = System_String__Concat(uVar8,STR___26dba48,uVar18,0);
    iVar19 = param_1[0xc] * 0x3c + iVar19;
    local_res10._0_4_ = iVar19 / 0xe10;
    uVar9 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar18 = STR__0_D2__2732790;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar9);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = local_68;
    uStack_40 = uStack_60;
    uVar9 = System_String__FormatHelper(0,uVar18,&local_58);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,(iVar19 % 0xe10) / 0x3c);
    uVar10 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar18 = STR__0_D2__2732790;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar10);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = local_68;
    uStack_40 = uStack_60;
    uVar18 = System_String__FormatHelper(0,uVar18,&local_58);
    uVar18 = System_String__Concat(uVar9,STR___26dba48,uVar18,0);
    pUVar4 = (__this->fields).totimeText;
    uVar18 = System_String__Concat(uVar8,STR___2729f70,uVar18,0);
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar18);
    (__this->fields).contentIndex = -1;
    (__this->fields).warehousePanel = *(WarehousePanel_o **)(param_1 + 0xe);
    if ((__this->fields).FillImage == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount();
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(__this);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar15,1);
    pUVar5 = (__this->fields).ScaleImage;
    if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    uVar18 = (*DAT_1826cdc30)(pUVar5);
    pDVar11 = (DG_Tweening_Tween_o *)DG_Tweening_ShortcutExtensions__DOScale(uVar18);
    if (pDVar11 != (DG_Tweening_Tween_o *)0x0) {
      if ((pDVar11->fields)._active_k__BackingField == false) {
        if (pDVar11 == (DG_Tweening_Tween_o *)0x0) goto LAB_181cb853d;
      }
      else {
        (pDVar11->fields).easeType = 1;
        (pDVar11->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
      }
      if ((pDVar11->fields)._active_k__BackingField != false) {
        if ((pDVar11->fields).creationLocked == false) {
          (pDVar11->fields).loops = -1;
          (pDVar11->fields).loopType = 1;
          if ((pDVar11->fields).super.tweenType == 0) {
            (pDVar11->fields).fullDuration = INFINITY;
          }
        }
        if (((pDVar11->fields)._active_k__BackingField != false) &&
           ((pDVar11->fields).creationLocked == false)) {
          (pDVar11->fields).autoKill = true;
        }
      }
    }
LAB_181cb853d:
    (__this->fields).ScaleTween = pDVar11;
    pUVar4 = (__this->fields).titleTips;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_____2718020 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_____2718020,(((pSVar16->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar16->m_Items[0] = STR_____2718020;
    if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar12 = LanguageTools__GetLanguage(__this_01,pSVar16,(MethodInfo *)0x0);
    uVar18 = System_String__Concat(pSVar12,STR_____26ef798,0);
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar18);
    if ((__this->fields).contentStr == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).FillImage);
    if (lVar15 != 0) {
      if (*(char *)(lVar15 + 0xe8) == '\0') {
        if (lVar15 == 0) goto LAB_181cb8672;
      }
      else {
        *(undefined4 *)(lVar15 + 0xb4) = 1;
        *(undefined8 *)(lVar15 + 0xb8) = 0;
      }
      if ((*(char *)(lVar15 + 0xe8) != '\0') && (*(char *)(lVar15 + 0x100) == '\0')) {
        *(undefined1 *)(lVar15 + 0x9c) = 1;
      }
    }
LAB_181cb8672:
    (__this->fields).showContent = (__this->fields).contentStr;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar20 = TimeAsyncUtil__WaitAsyncFrame(pTVar13,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar20;
    if ((pEVar20->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar20;
      FUN_180c18160(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WareHouseSelfOperate_<ShowPanel>d__14>__
                   );
      return;
    }
  }
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar20);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar13 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this == (WareHouseSelfOperate_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar6 = (__this->fields).showContent;
  if (pSVar6 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pTVar13 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar20 = TimeAsyncUtil__WaitAsync
                      (pTVar13,(float)(int)pSVar6->max_length + DAT_182365d78,
                       (CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar20;
  if ((pEVar20->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar20;
    FUN_180c18160(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WareHouseSelfOperate_<ShowPanel>d__14>__
                 );
    return;
  }
LAB_181cb8767:
  if (pEVar20 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar20);
  if (__this == (WareHouseSelfOperate_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(__this);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826ccce0 = pcVar14;
  }
  (*DAT_1826ccce0)(lVar15);
  if (*(FrameWork_TimerCallback_o **)(param_1 + 0x10) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke
              (*(FrameWork_TimerCallback_o **)(param_1 + 0x10),(MethodInfo *)0x0);
  }
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar7->fields).m_MessageManager;
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,param_1[0xc]);
  pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar16->m_Items[0] = pIVar17;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pSVar16,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


