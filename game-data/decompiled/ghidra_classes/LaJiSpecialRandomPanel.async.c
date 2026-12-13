// ==== LaJiSpecialRandomPanel.<ShowPanel>d__8$$MoveNext -> FUN_1808ebd80 @ 1808ebd80

/* WARNING: Type propagation algorithm not settling */

void FUN_1808ebd80(int *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  FrameWork_BasePanel_o *__this;
  System_Int32_array *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TaskManager_o *pFVar5;
  RiverRubbish_o *pRVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  FrameWork_DataManager_o *pFVar10;
  FrameWork_knapsackManager_o *pFVar11;
  FrameWork_MessageManager_o *__this_00;
  bool bVar12;
  intptr_t *piVar13;
  undefined8 *puVar14;
  char cVar15;
  bool bVar16;
  int iVar17;
  longlong *plVar18;
  longlong *plVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  longlong lVar22;
  System_String_o *pSVar23;
  UnityEngine_Events_UnityAction_o *pUVar24;
  TimeAsyncUtil_o *pTVar25;
  code *pcVar26;
  longlong lVar27;
  ItemGarbageConfig_o *pIVar28;
  longlong lVar29;
  Il2CppObject *pIVar30;
  undefined8 uVar31;
  FrameWork_PlayerManager_o *pFVar32;
  int iVar33;
  ET_ETTask_bool__o *pEVar34;
  float time;
  ET_ETTask_bool__o *local_res10;
  UnityEngine_Vector3_o local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c4d2a == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d2a = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar34 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar34 == (ET_ETTask_bool__o *)0x0) {
      pEVar34 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar34->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar34->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar34);
      }
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
    time = DAT_182365f50;
  }
  else {
    if (*param_1 == 1) {
      pEVar34 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
      if (pEVar34 == (ET_ETTask_bool__o *)0x0) {
        pEVar34 = (ET_ETTask_bool__o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar34->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar34->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar34);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_1808ec6a9;
    }
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    lVar22 = *(longlong *)&__this[1].fields.isShowing;
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = *(longlong *)(lVar22 + 0xf8);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar22,0);
    lVar22 = *(longlong *)&__this[1].fields.isShowing;
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = *(longlong *)(lVar22 + 0xf8);
    if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar24 = LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_0;
    if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
      pUVar24 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_0__;
      (pUVar24->fields).super.super.method_ptr =
           *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_0__;
      (pUVar24->fields).super.super.method = (intptr_t)piVar13;
      (pUVar24->fields).super.super.m_target = pIVar30;
      LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_0 = pUVar24;
    }
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar22,pUVar24,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(STR_ShowPanel_LajiSpecialRandomPanel_26fd410,0);
    lVar22 = *(longlong *)(param_1 + 0xc);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar22 + 0x18) == 0) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    plVar19 = *(longlong **)(lVar22 + 0x20);
    plVar18 = (longlong *)0x0;
    if ((plVar19 != (longlong *)0x0) && ((System_String_c *)*plVar19 == string_TypeInfo)) {
      plVar18 = plVar19;
    }
    uVar31 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar33 = System_Number__ParseInt32(plVar18,7,uVar31);
    param_1[0xe] = iVar33;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar32->fields).GetPlayerDataSystem;
    if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pPVar7->fields).model;
    if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pPVar8->fields).riverGarbagePairs;
    if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar9->fields)._size < 1) {
      for (iVar33 = 0; iVar33 < 6; iVar33 = iVar33 + 1) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar32 = (pFVar4->fields).m_PlayerManager;
        if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar7 = (pFVar32->fields).GetPlayerDataSystem;
        if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar8 = (pPVar7->fields).model;
        if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (pPVar8->fields).riverGarbagePairs;
        if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(pSVar9,0);
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar32->fields).GetPlayerDataSystem;
    if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pPVar7->fields).model;
    if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pPVar8->fields).riverGarbagePairs;
    iVar33 = param_1[0xe];
    if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar9->fields)._size <= iVar33 - 1U) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar3 = (pSVar9->fields)._items;
    if (pSVar3 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar3->max_length <= iVar33 - 1U) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    pSVar3->m_Items[(longlong)iVar33 + -1] = pSVar3->m_Items[(longlong)iVar33 + -1] + 1;
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar32->fields).GetPlayerDataSystem;
    if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pPVar7->fields).model;
    if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pPVar8->fields).riverGarbagePairs;
    if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar9->fields)._size <= param_1[0xe] - 1U) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    param_1[0xf] = ((pSVar9->fields)._items)->m_Items[(longlong)param_1[0xe] + -1];
    time = DAT_182365f50;
    lVar22 = DG_Tweening_DOTweenModuleUI__DOFade(__this[1].klass,DAT_182365f50);
    if (lVar22 == 0) {
LAB_1808edbbe:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)(lVar22 + 0xe8) == '\0') {
      if (lVar22 == 0) goto LAB_1808edbbe;
    }
    else {
      *(undefined4 *)(lVar22 + 0xb4) = 1;
      *(undefined8 *)(lVar22 + 0xb8) = 0;
    }
    uVar31 = *(undefined8 *)(lVar22 + 0x80);
    lVar27 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar14 = Method_LaJiSpecialRandomPanel_<ShowPanel>b__8_3__;
    *(undefined8 *)(lVar27 + 0x10) = *Method_LaJiSpecialRandomPanel_<ShowPanel>b__8_3__;
    *(undefined8 **)(lVar27 + 0x28) = puVar14;
    *(FrameWork_BasePanel_o **)(lVar27 + 0x20) = __this;
    plVar18 = (longlong *)System_Delegate__Combine(uVar31);
    plVar19 = (longlong *)0x0;
    if (plVar18 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar18 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar19 = plVar18;
      }
      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar22 + 0x80) = plVar19;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar25 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar25 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar34 = TimeAsyncUtil__WaitAsync(pTVar25,time,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar34 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar34;
    if ((pEVar34->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar34;
      FUN_1812452f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LaJiSpecialRandomPanel_<ShowPanel>d__8>__
                   );
      return;
    }
  }
  if (pEVar34 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar34);
  if (param_1[0xe] < 6) {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar26 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar26 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826cef00 = pcVar26;
    }
    iVar33 = (*DAT_1826cef00)(0,100);
    if (iVar33 < 0x3c) {
      if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR______________________________________26fd258 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR______________________________________26fd258,
                                 (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar31,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar31,0);
      }
      pSVar21->m_Items[0] = STR______________________________________26fd258;
      if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23,*(undefined8 *)(*plVar19 + 0x5e8));
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar32 = (pFVar4->fields).m_PlayerManager;
      if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xc,-5,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar32 = (pFVar4->fields).m_PlayerManager;
      if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xd,-5,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar32 = (pFVar4->fields).m_PlayerManager;
      if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,8,1,(MethodInfo *)0x0);
      lVar22 = *(longlong *)&__this[1].fields.isShowing;
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = *(longlong *)(lVar22 + 0xf8);
      if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_4 ==
          (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
        pUVar24 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_4__;
        (pUVar24->fields).super.super.method_ptr =
             *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_4__;
        (pUVar24->fields).super.super.method = (intptr_t)piVar13;
        (pUVar24->fields).super.super.m_target = pIVar30;
        LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_4 = pUVar24;
      }
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEvent__AddListener(lVar22);
    }
    else {
      if (iVar33 < 0x49) {
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__________________________26fc450 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR__________________________26fc450,
                                   (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar21->m_Items[0] = STR__________________________26fc450;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23,*(undefined8 *)(*plVar19 + 0x5e8));
        lVar22 = *(longlong *)&__this[1].fields.isShowing;
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = *(longlong *)(lVar22 + 0xf8);
        if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar24 = LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_5;
        if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
          pUVar24 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_5__;
          (pUVar24->fields).super.super.method_ptr =
               *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_5__;
          (pUVar24->fields).super.super.method = (intptr_t)piVar13;
          (pUVar24->fields).super.super.m_target = pIVar30;
          LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_5 = pUVar24;
        }
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(lVar22,pUVar24,0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar32 = (pFVar4->fields).m_PlayerManager;
        if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xc,-1,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar32 = (pFVar4->fields).m_PlayerManager;
        if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        if (0x52 < iVar33) {
          if (iVar33 < 0x62) {
            lVar22 = FUN_18011e230(LaJiSpecialRandomPanel_<>c__DisplayClass8_0_TypeInfo);
            if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR______________________________26fc5e8 != (Il2CppObject *)0x0) &&
               (lVar27 = FUN_18011e180(STR______________________________26fc5e8,
                                       (((pSVar21->obj).klass)->_1).element_class), lVar27 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar21->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar21->m_Items[0] = STR______________________________26fc5e8;
            if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
            if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar4->fields).m_DataManager;
            if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar28 = FrameWork_DataManager__GetItemGarbageConfig(pFVar10,0x3e9,(MethodInfo *)0x0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(ItemGarbageConfig_o **)(lVar22 + 0x10) = pIVar28;
            *(undefined4 *)(lVar22 + 0x18) = 3;
            *(undefined4 *)(lVar22 + 0x28) = 2;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar4->fields).m_DataManager;
            if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar28 = FrameWork_DataManager__GetItemGarbageConfig(pFVar10,0x3ea,(MethodInfo *)0x0);
            *(ItemGarbageConfig_o **)(lVar22 + 0x20) = pIVar28;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar4->fields).m_KnapsackManager;
            pIVar28 = *(ItemGarbageConfig_o **)(lVar22 + 0x10);
            if (pIVar28 == (ItemGarbageConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (pFVar11 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            bVar16 = FrameWork_knapsackManager__AddGarbage
                               (pFVar11,pIVar28,(float)*(int *)(lVar22 + 0x18),
                                (float)*(int *)(lVar22 + 0x18) * (pIVar28->fields).itemWight,
                                (MethodInfo *)0x0);
            lVar27 = *(longlong *)&__this[1].fields.isShowing;
            if (bVar16) {
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar27 = *(longlong *)(lVar27 + 0xf8);
              lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar14 = Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__7__;
              *(undefined8 *)(lVar29 + 0x10) =
                   *Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__7__;
              *(undefined8 **)(lVar29 + 0x28) = puVar14;
              *(longlong *)(lVar29 + 0x20) = lVar22;
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar27,lVar29,0);
            }
            else {
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar27 = *(longlong *)(lVar27 + 0xf8);
              lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar14 = Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__8__;
              *(undefined8 *)(lVar29 + 0x10) =
                   *Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__8__;
              *(undefined8 **)(lVar29 + 0x28) = puVar14;
              *(longlong *)(lVar29 + 0x20) = lVar22;
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar27,lVar29,0);
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar4->fields).m_KnapsackManager;
            pIVar28 = *(ItemGarbageConfig_o **)(lVar22 + 0x20);
            if (pIVar28 == (ItemGarbageConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (pFVar11 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            bVar16 = FrameWork_knapsackManager__AddGarbage
                               (pFVar11,pIVar28,(float)*(int *)(lVar22 + 0x28),
                                (float)*(int *)(lVar22 + 0x28) * (pIVar28->fields).itemWight,
                                (MethodInfo *)0x0);
            lVar27 = *(longlong *)&__this[1].fields.isShowing;
            if (bVar16) {
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar27 = *(longlong *)(lVar27 + 0xf8);
              lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar14 = Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__9__;
              *(undefined8 *)(lVar29 + 0x10) =
                   *Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__9__;
              *(undefined8 **)(lVar29 + 0x28) = puVar14;
              *(longlong *)(lVar29 + 0x20) = lVar22;
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar27,lVar29,0);
            }
            else {
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar27 = *(longlong *)(lVar27 + 0xf8);
              lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar14 = Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__10__;
              *(undefined8 *)(lVar29 + 0x10) =
                   *Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_0_<ShowPanel>b__10__;
              *(undefined8 **)(lVar29 + 0x28) = puVar14;
              *(longlong *)(lVar29 + 0x20) = lVar22;
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar27,lVar29,0);
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar32 = (pFVar4->fields).m_PlayerManager;
            if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xc,-1,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar32 = (pFVar4->fields).m_PlayerManager;
            if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,8,1,(MethodInfo *)0x0);
            lVar22 = *(longlong *)&__this[1].fields.isShowing;
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar22 = *(longlong *)(lVar22 + 0xf8);
            if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_11 ==
                (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
              pUVar24 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_11__;
              (pUVar24->fields).super.super.method_ptr =
                   *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_11__;
              (pUVar24->fields).super.super.method = (intptr_t)piVar13;
              (pUVar24->fields).super.super.m_target = pIVar30;
              LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_11 = pUVar24;
            }
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(lVar22);
          }
          else {
            lVar22 = FUN_18011e230(LaJiSpecialRandomPanel_<>c__DisplayClass8_1_TypeInfo);
            if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR____________________________________26fca18 != (Il2CppObject *)0x0) &&
               (lVar27 = FUN_18011e180(STR____________________________________26fca18,
                                       (((pSVar21->obj).klass)->_1).element_class), lVar27 == 0)) {
              uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            if ((int)pSVar21->max_length == 0) {
              uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar31,0);
            }
            pSVar21->m_Items[0] = STR____________________________________26fca18;
            if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
            if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar4->fields).m_DataManager;
            if (pFVar10 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar28 = FrameWork_DataManager__GetItemGarbageConfig(pFVar10,0x3ed,(MethodInfo *)0x0);
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(ItemGarbageConfig_o **)(lVar22 + 0x10) = pIVar28;
            *(undefined4 *)(lVar22 + 0x18) = 1;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar4->fields).m_KnapsackManager;
            if (pIVar28 == (ItemGarbageConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (pFVar11 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            bVar16 = FrameWork_knapsackManager__AddGarbage
                               (pFVar11,pIVar28,time,(pIVar28->fields).itemWight,(MethodInfo *)0x0);
            lVar27 = *(longlong *)&__this[1].fields.isShowing;
            if (bVar16) {
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar27 = *(longlong *)(lVar27 + 0xf8);
              lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar14 = Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_1_<ShowPanel>b__12__;
              *(undefined8 *)(lVar29 + 0x10) =
                   *Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_1_<ShowPanel>b__12__;
              *(undefined8 **)(lVar29 + 0x28) = puVar14;
              *(longlong *)(lVar29 + 0x20) = lVar22;
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar27,lVar29,0);
            }
            else {
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar27 = *(longlong *)(lVar27 + 0xf8);
              lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar14 = Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_1_<ShowPanel>b__13__;
              *(undefined8 *)(lVar29 + 0x10) =
                   *Method_LaJiSpecialRandomPanel_<>c__DisplayClass8_1_<ShowPanel>b__13__;
              *(undefined8 **)(lVar29 + 0x28) = puVar14;
              *(longlong *)(lVar29 + 0x20) = lVar22;
              if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Events_UnityEvent__AddListener(lVar27,lVar29,0);
            }
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar32 = (pFVar4->fields).m_PlayerManager;
            if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xc,-1,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar32 = (pFVar4->fields).m_PlayerManager;
            if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,8,1,(MethodInfo *)0x0);
            lVar22 = *(longlong *)&__this[1].fields.isShowing;
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar22 = *(longlong *)(lVar22 + 0xf8);
            if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_14 ==
                (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
              pUVar24 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_14__;
              (pUVar24->fields).super.super.method_ptr =
                   *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_14__;
              (pUVar24->fields).super.super.method = (intptr_t)piVar13;
              (pUVar24->fields).super.super.m_target = pIVar30;
              LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_14 = pUVar24;
            }
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Events_UnityEvent__AddListener(lVar22);
          }
          goto LAB_1808ed55d;
        }
        if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__________________________26fc450 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR__________________________26fc450,
                                   (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar21->m_Items[0] = STR__________________________26fc450;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23,*(undefined8 *)(*plVar19 + 0x5e8));
        lVar22 = *(longlong *)&__this[1].fields.isShowing;
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = *(longlong *)(lVar22 + 0xf8);
        if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar24 = LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_6;
        if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
          pUVar24 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_6__;
          (pUVar24->fields).super.super.method_ptr =
               *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_6__;
          (pUVar24->fields).super.super.method = (intptr_t)piVar13;
          (pUVar24->fields).super.super.m_target = pIVar30;
          LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_6 = pUVar24;
        }
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(lVar22,pUVar24,0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar32 = (pFVar4->fields).m_PlayerManager;
        if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xc,-1,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar32 = (pFVar4->fields).m_PlayerManager;
        if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,8,1,(MethodInfo *)0x0);
    }
LAB_1808ed55d:
    if (param_1[0xf] == 3) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_TaskManager;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,param_1[0xe]);
      uVar31 = FUN_18011de60(int_TypeInfo,&local_res10);
      pSVar23 = (System_String_o *)System_String__Concat(STR_____26fc650,uVar31,0);
      if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_TaskManager__AddCompleteTaskToList(pFVar5,pSVar23,1,false,(MethodInfo *)0x0);
    }
  }
  else {
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar19 = (longlong *)__this[1].fields.super.super.super.super.m_CachedPtr;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______________________________________26fcb50 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR______________________________________26fcb50,
                               (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    pSVar21->m_Items[0] = STR______________________________________26fcb50;
    if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23,*(undefined8 *)(*plVar19 + 0x5e8));
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_TaskManager;
    if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__AddCompleteTaskToList(pFVar5,STR______26d9a48,1,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,0xc,-1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar32,8,2,(MethodInfo *)0x0);
    lVar22 = *(longlong *)&__this[1].fields.isShowing;
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = *(longlong *)(lVar22 + 0xf8);
    if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar24 = LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_1;
    if (pUVar24 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
      pUVar24 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_1__;
      (pUVar24->fields).super.super.method_ptr =
           *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_1__;
      (pUVar24->fields).super.super.method = (intptr_t)piVar13;
      (pUVar24->fields).super.super.m_target = pIVar30;
      LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_1 = pUVar24;
    }
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Events_UnityEvent__AddListener(lVar22,pUVar24,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78.fields.x = 0.0;
    local_78.fields.y = DAT_1823666ec;
    local_78.fields.z = 0.0;
    local_68._4_4_ = DAT_1823663e4;
    local_68._0_4_ = DAT_182366380;
    local_68._8_4_ = DAT_182366a4c;
    FrameWork_PlayerManager__ChangePlayerPosAndRotate
              (pFVar32,(UnityEngine_Vector3_o *)local_68,&local_78,(MethodInfo *)0x0);
  }
  pRVar6 = RiverRubbish_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Inequality(pRVar6);
  if (cVar15 != '\0') {
    pRVar6 = RiverRubbish_TypeInfo->static_fields->SP;
    if (pRVar6 == (RiverRubbish_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RiverRubbish__RefrshShow(pRVar6,(MethodInfo *)0x0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar25 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar25 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar34 = TimeAsyncUtil__WaitAsync
                      (pTVar25,DAT_182365e58,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar34 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar34;
  if ((pEVar34->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar34;
    FUN_1812452f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_LaJiSpecialRandomPanel_<ShowPanel>d__8>__
                 );
    return;
  }
LAB_1808ec6a9:
  if (pEVar34 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar34);
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c78b7 == '\0') {
    FUN_18011c880(0x5c38);
    DAT_1826c78b7 = '\x01';
  }
  bVar12 = true;
  bVar16 = true;
  iVar33 = 0;
LAB_1808ec6f0:
  do {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar32 = (pFVar4->fields).m_PlayerManager;
    if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar7 = (pFVar32->fields).GetPlayerDataSystem;
    if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pPVar7->fields).model;
    if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pPVar8->fields).riverGarbagePairs;
    if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar9->fields)._size <= iVar33) {
      if (bVar16) {
        lVar22 = *(longlong *)&__this[1].fields.isShowing;
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = *(longlong *)(lVar22 + 0xf8);
        if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_2 ==
            (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LaJiSpecialRandomPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar30 = (Il2CppObject *)LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9;
          pUVar24 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar13 = Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_2__;
          (pUVar24->fields).super.super.method_ptr =
               *Method_LaJiSpecialRandomPanel_<>c_<ShowPanel>b__8_2__;
          (pUVar24->fields).super.super.method = (intptr_t)piVar13;
          (pUVar24->fields).super.super.m_target = pIVar30;
          LaJiSpecialRandomPanel_<>c_TypeInfo->static_fields->__9__8_2 = pUVar24;
        }
        if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Events_UnityEvent__AddListener(lVar22);
      }
      Extension__SetVisable(__this[1].monitor,true,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar32 = (pFVar4->fields).m_PlayerManager;
      if (pFVar32 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__SetDisAble(pFVar32,true,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar4->fields).m_MessageManager;
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,10);
      pIVar30 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar30 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(pIVar30,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0))
      {
        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar31,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar31,0);
      }
      pSVar21->m_Items[0] = pIVar30;
      if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pSVar21,(MethodInfo *)0x0);
      *param_1 = -2;
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_180c999f0();
      }
      return;
    }
    iVar17 = FUN_180003770(pSVar9,iVar33);
    if (iVar33 < 5) {
      bVar16 = bVar12;
      if (iVar17 < 3) {
        bVar16 = false;
        bVar12 = false;
      }
    }
    else if (iVar17 < 1) {
      bVar12 = false;
      bVar16 = false;
      iVar33 = iVar33 + 1;
      goto LAB_1808ec6f0;
    }
    iVar33 = iVar33 + 1;
  } while( true );
}


