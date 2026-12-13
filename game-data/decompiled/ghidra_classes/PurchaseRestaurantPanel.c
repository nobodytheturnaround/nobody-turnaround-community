// ==== PurchaseRestaurantPanel.<DelayShow>d__38$$MoveNext @ 18023cd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<DelayShow>d__38__MoveNext
               (PurchaseRestaurantPanel__DelayShow_d__38_o *__this,MethodInfo *method)

{
  byte bVar1;
  PurchaseRestaurantPanel_o *__this_00;
  ScrollView_LoopScrollView_o *pSVar2;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar3;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  char cVar7;
  System_Action_GameObject__int__o *pSVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar12;
  MethodInfo *method_00;
  MethodInfo *__this_01;
  MethodInfo *pMStackX_10;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  pSVar12 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826d566f == '\0') {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5f4 + DAT_1826bf490),&uStack_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d566f = '\x01';
  }
  __this_00 = *(PurchaseRestaurantPanel_o **)&__this[1].fields;
  if (*(int *)&(pSVar12->fields).m_stateMachine == 0) {
    __this_01 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (__this_01 == (MethodInfo *)0x0) {
      __this_01 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar12->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((System_Threading_SynchronizationContext_c *)__this_01->methodPointer)->_2).
           typeHierarchyDepth < bVar1) ||
         ((((System_Threading_SynchronizationContext_c *)__this_01->methodPointer)->_2).
          typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_01);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar12->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    lVar9 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar9 + 0x10) = 0x3d4ccccd;
    __this_01 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar9);
    pMStackX_10 = __this_01;
    if (__this_01 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((char)((System_Threading_SynchronizationContext_Fields *)&__this_01->name)->_props == '\0')
    {
      *(undefined4 *)&(pSVar12->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)__this_01;
      FUN_1810cd6c0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar12,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_PurchaseRestaurantPanel_<DelayShow>d__38>__
                   );
      return;
    }
  }
  if (__this_01 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method_00 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert
            ((char)((System_Threading_SynchronizationContext_Fields *)&__this_01->name)->_props);
  if (__this_01->klass != (Il2CppClass *)0x0) {
    pIVar10 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)__this_01,method_00);
    uVar11 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar10,0);
    FUN_1800021e0(uVar11);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar11,0);
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(__this_00,0,0);
  if (cVar7 == '\0') {
    if (__this_00 == (PurchaseRestaurantPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (__this_00->fields).loopScrollView;
    pSVar8 = (System_Action_GameObject__int__o *)
             FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    piVar6 = Method_PurchaseRestaurantPanel_UpdateChildSprite__;
    (pSVar8->fields).super.super.method_ptr = *Method_PurchaseRestaurantPanel_UpdateChildSprite__;
    (pSVar8->fields).super.super.method = (intptr_t)piVar6;
    (pSVar8->fields).super.super.m_target = (Il2CppObject *)__this_00;
    if (pSVar2 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pSVar2->fields).m_SpeicalCellAction = pSVar8;
    pSVar2 = (__this_00->fields).loopScrollView;
    lVar9 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar5 = Method_PurchaseRestaurantPanel_UpdateChildGameObject__;
    *(undefined8 *)(lVar9 + 0x10) = *Method_PurchaseRestaurantPanel_UpdateChildGameObject__;
    *(undefined8 **)(lVar9 + 0x28) = puVar5;
    *(PurchaseRestaurantPanel_o **)(lVar9 + 0x20) = __this_00;
    if (pSVar2 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pSVar2->klass->vtable)._7_Init.methodPtr)
              (pSVar2,lVar9,(pSVar2->klass->vtable)._7_Init.method);
    pSVar2 = (__this_00->fields).loopScrollView;
    if ((__this_00->fields)._purchaseUIItemList ==
        (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar2 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pSVar2->klass->vtable)._12_ShowList.methodPtr)();
    pSVar3 = (__this_00->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pPVar4 = ((pSVar3->fields)._items)->m_Items[0];
    if (pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar4->fields).isSelected = true;
    pSVar2 = (__this_00->fields).loopScrollView;
    if (pSVar2 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ScrollView_LoopScrollView__UpdateCell(pSVar2,0,(MethodInfo *)0x0);
    PurchaseRestaurantPanel__ToggleValue(__this_00,0,(MethodInfo *)0x0);
  }
  *(undefined4 *)&(pSVar12->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== PurchaseRestaurantPanel.<UpdateChildSprite>d__40$$MoveNext @ 18023cd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<UpdateChildSprite>d__40__MoveNext
               (PurchaseRestaurantPanel__UpdateChildSprite_d__40_o *__this,MethodInfo *method)

{
  FUN_181ceb840(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PurchaseRestaurantPanel$$<ShowPanel>b__37_0 @ 181ce2340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PurchaseRestaurantPanel__<ShowPanel>b__37_0
               (PurchaseRestaurantPanel_o *__this,ItemVegetablesConfig_o *v,MethodInfo *method)

{
  if (v == (ItemVegetablesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (v->fields).type == (__this->fields).openType;
}


// ==== PurchaseRestaurantPanel.PurchaseUIItem$$get_TotalPrice @ 181ce3a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseRestaurantPanel_PurchaseUIItem__get_TotalPrice
                  (PurchaseRestaurantPanel_PurchaseUIItem_o *__this,MethodInfo *method)

{
  PurchaseGoodItem_o *pPVar1;
  ItemVegetablesConfig_o *pIVar2;
  
  pPVar1 = (__this->fields).iteminfo;
  if (pPVar1 != (PurchaseGoodItem_o *)0x0) {
    return (pPVar1->fields)._tradePrice * (__this->fields).purchaseCount;
  }
  pIVar2 = (__this->fields).VegetableInfo;
  if (pIVar2 == (ItemVegetablesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pIVar2->fields).price * (__this->fields).purchaseCount;
}


// ==== PurchaseRestaurantPanel$$get_TotalTradePrice @ 181ce3a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PurchaseRestaurantPanel__get_TotalTradePrice
                (PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._totaltrandePrice;
}


// ==== PurchaseRestaurantPanel$$set_TotalTradePrice @ 181ce3a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__set_TotalTradePrice
               (PurchaseRestaurantPanel_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d56ad == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ad = '\x01';
  }
  (__this->fields)._totaltrandePrice = value;
  uVar3 = STR_f2_26eb088;
  pUVar1 = (__this->fields).totaltrandePriceText;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatSingle(value,uVar3,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181ce3b1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== PurchaseRestaurantPanel$$HomeBuy @ 181ce3b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__HomeBuy(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *pHVar5;
  PlayerConf_o *pPVar6;
  HomeModel_o *pHVar7;
  CookInfo_o *pCVar8;
  longlong lVar9;
  PurchaseRestaurantPanel_PurchaseUIItem_array *pPVar10;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar11;
  ScrollView_LoopScrollView_o *pSVar12;
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  System_Object_array *pSVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  longlong lVar19;
  System_String_o *pSVar20;
  TransitionPanel_o *pTVar21;
  longlong *plVar22;
  Il2CppObject *pIVar23;
  longlong lVar24;
  undefined8 uVar25;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar26;
  uint uVar27;
  uint uVar28;
  FrameWork_UIManager_o *pFVar29;
  float local_res18 [2];
  undefined4 *local_res20;
  undefined4 local_88 [6];
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *local_70;
  undefined4 uStack_68;
  uint uStack_64;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826d56d7 == '\0') {
    local_58 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0;
    lStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad98 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d7 = '\x01';
  }
  local_res20 = local_88;
  if ((__this->fields).purChaseType == 1) {
LAB_181ce4289:
    PurchaseRestaurantPanel__RefreshKuCun(__this,(MethodInfo *)0x0);
    PurchaseRestaurantPanel__UpdateTotalPrice(__this,(MethodInfo *)0x0);
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pHVar5 = (pFVar4->fields).GetHomeSystem, pHVar5 == (HomeSystem_o *)0x0)) goto LAB_181ce44f9;
    bVar13 = HomeSystem__isHaveHouse(pHVar5,(NightLabel_o *)0x0,(MethodInfo *)0x0);
    if (!bVar13) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce44f9;
      pFVar29 = (pFVar3->fields).m_UIManager;
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce44f9;
      if ((STR_____________________27178b0 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(STR_____________________27178b0,
                                 (((pSVar18->obj).klass)->_1).element_class), lVar19 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar18->m_Items[0] = STR_____________________27178b0;
      if ((pLVar17 == (LanguageTools_o *)0x0) ||
         (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
         pSVar16 == (System_Object_array *)0x0)) goto LAB_181ce44f9;
      if ((pSVar20 != (System_String_o *)0x0) &&
         (lVar19 = FUN_18011e180(pSVar20,(((pSVar16->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar16->m_Items[0] = (Il2CppObject *)pSVar20;
      if (pFVar29 == (FrameWork_UIManager_o *)0x0) goto LAB_181ce44f9;
      FrameWork_UIManager__ShowPanel(pFVar29,0xc,true,pSVar16,(MethodInfo *)0x0);
    }
    fVar2 = (__this->fields)._totaltrandePrice;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar4->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_181ce44f9;
    pfVar1 = &(pPVar6->fields)._money;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      pFVar29 = (pFVar3->fields).m_UIManager;
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce44f9;
      if ((STR______26ef3c8 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(STR______26ef3c8,(((pSVar18->obj).klass)->_1).element_class),
         lVar19 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar18->m_Items[0] = STR______26ef3c8;
      if ((pLVar17 == (LanguageTools_o *)0x0) ||
         (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
         pSVar16 == (System_Object_array *)0x0)) goto LAB_181ce44f9;
      if ((pSVar20 != (System_String_o *)0x0) &&
         (lVar19 = FUN_18011e180(pSVar20,(((pSVar16->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
    }
    else {
      pHVar5 = (pFVar4->fields).GetHomeSystem;
      if (((pHVar5 == (HomeSystem_o *)0x0) ||
          (pHVar7 = (pHVar5->fields).model, pHVar7 == (HomeModel_o *)0x0)) ||
         (pCVar8 = (pHVar7->fields).cookInfo, pCVar8 == (CookInfo_o *)0x0)) goto LAB_181ce44f9;
      iVar14 = CookInfo__GetCookItemCount(pCVar8,(MethodInfo *)0x0);
      iVar15 = CookInfo__get_MaxCookItemCount((MethodInfo *)0x0);
      uVar27 = 0;
      pSVar26 = (__this->fields)._purchaseUIItemList;
      if (pSVar26 ==
          (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
      goto LAB_181ce44f9;
      uVar28 = (pSVar26->fields)._size;
      lVar19 = 0x20;
      while ((int)uVar27 < (int)uVar28) {
        if (uVar28 <= uVar27) goto LAB_181ce44ff;
        lVar24 = *(longlong *)((longlong)((pSVar26->fields)._items)->m_Items + lVar19 + -0x20);
        if (lVar24 == 0) goto LAB_181ce44f9;
        if (*(int *)(lVar24 + 0x18) < 1) {
          uVar27 = uVar27 + 1;
          lVar19 = lVar19 + 8;
        }
        else {
          if (*(longlong *)(lVar24 + 0x28) == 0) goto LAB_181ce44f9;
          iVar14 = iVar14 + *(int *)(lVar24 + 0x18) * *(int *)(*(longlong *)(lVar24 + 0x28) + 0x30);
          uVar27 = uVar27 + 1;
          lVar19 = lVar19 + 8;
        }
      }
      if (iVar14 <= iVar15) {
        uVar27 = 0;
        lVar19 = 0x20;
        while ((int)uVar27 < (pSVar26->fields)._size) {
          if (pSVar26 ==
              (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
          goto LAB_181ce44f9;
          if ((uint)(pSVar26->fields)._size <= uVar27) {
LAB_181ce44ff:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar24 = *(longlong *)((longlong)((pSVar26->fields)._items)->m_Items + lVar19 + -0x20);
          if (lVar24 == 0) goto LAB_181ce44f9;
          if (*(int *)(lVar24 + 0x18) < 1) goto LAB_181ce3ee3;
          lVar9 = *(longlong *)(lVar24 + 0x28);
          if ((((lVar9 == 0) ||
               (pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
               pFVar3 == (FrameWork_GameManager_o *)0x0)) ||
              ((pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
               ((pHVar5 = (pFVar4->fields).GetHomeSystem, pHVar5 == (HomeSystem_o *)0x0 ||
                (pHVar7 = (pHVar5->fields).model, pHVar7 == (HomeModel_o *)0x0)))))) ||
             (pCVar8 = (pHVar7->fields).cookInfo, pCVar8 == (CookInfo_o *)0x0)) goto LAB_181ce44f9;
          CookInfo__AddCookItem
                    (pCVar8,*(int32_t *)(lVar9 + 0x10),
                     *(int *)(lVar24 + 0x18) * *(int *)(lVar9 + 0x30),(MethodInfo *)0x0);
LAB_181ce3ee3:
          uVar27 = uVar27 + 1;
          lVar19 = lVar19 + 8;
          pSVar26 = (__this->fields)._purchaseUIItemList;
          if (pSVar26 ==
              (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
          goto LAB_181ce44f9;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar6 = (pFVar4->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
          PlayerConf__set_money
                    (pPVar6,(pPVar6->fields)._money - (__this->fields)._totaltrandePrice,
                     (MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar29 = (pFVar3->fields).m_UIManager, pFVar29 != (FrameWork_UIManager_o *)0x0)) {
            pTVar21 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar29,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar16 != (System_Object_array *)0x0) {
              if ((STR______0___27266c8 != (Il2CppObject *)0x0) &&
                 (lVar19 = FUN_18011e180(STR______0___27266c8,
                                         (((pSVar16->obj).klass)->_1).element_class), lVar19 == 0))
              {
                uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              if ((int)pSVar16->max_length == 0) {
                uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              pSVar16->m_Items[0] = STR______0___27266c8;
              local_res18[0] = (__this->fields)._totaltrandePrice;
              pIVar23 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
              if ((pIVar23 != (Il2CppObject *)0x0) &&
                 (lVar19 = FUN_18011e180(pIVar23,(((pSVar16->obj).klass)->_1).element_class),
                 lVar19 == 0)) {
                uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              if ((uint)pSVar16->max_length < 2) {
                uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              pSVar16->m_Items[1] = pIVar23;
              if ((pLVar17 != (LanguageTools_o *)0x0) &&
                 (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar16,(MethodInfo *)0x0),
                 plVar22 != (longlong *)0x0)) {
                if ((pSVar20 != (System_String_o *)0x0) &&
                   (lVar19 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar22 + 0x40)), lVar19 == 0))
                {
                  uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                if ((int)plVar22[3] == 0) {
                  uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                plVar22[4] = (longlong)pSVar20;
                local_res18[0] = 2.8026e-45;
                lVar19 = FUN_18011de60(int_TypeInfo,local_res18);
                if ((lVar19 != 0) &&
                   (lVar24 = FUN_18011e180(lVar19,*(undefined8 *)(*plVar22 + 0x40)), lVar24 == 0)) {
                  uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                if (*(uint *)(plVar22 + 3) < 2) {
                  uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                plVar22[5] = lVar19;
                if (pTVar21 != (TransitionPanel_o *)0x0) {
                  (*(pTVar21->klass->vtable)._10_ShowPanel.methodPtr)(pTVar21);
                  pSVar26 = (__this->fields)._purchaseUIItemList;
                  if (pSVar26 !=
                      (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)
                      0x0) {
                    uStack_68 = 0;
                    uVar27 = (pSVar26->fields)._version;
                    lStack_50 = (ulonglong)uVar27 << 0x20;
                    uVar28 = 0;
                    local_70 = pSVar26;
                    uStack_64 = uVar27;
                    local_58 = pSVar26;
                    while( true ) {
                      if (pSVar26 ==
                          (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                           *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if ((uVar27 != (pSVar26->fields)._version) ||
                         ((uint)(pSVar26->fields)._size <= uVar28)) break;
                      pPVar10 = (pSVar26->fields)._items;
                      if (pPVar10 == (PurchaseRestaurantPanel_PurchaseUIItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if ((uint)pPVar10->max_length <= uVar28) {
                        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar25,0);
                      }
                      pPVar11 = pPVar10->m_Items[(int)uVar28];
                      uVar28 = uVar28 + 1;
                      if (pPVar11 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      (pPVar11->fields).purchaseCount = 0;
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pFVar4 = (pFVar3->fields).m_PlayerManager;
                      if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pHVar5 = (pFVar4->fields).GetHomeSystem;
                      if (pHVar5 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pHVar7 = (pHVar5->fields).model;
                      if (pHVar7 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      pCVar8 = (pHVar7->fields).cookInfo;
                      if (pCVar8 == (CookInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      iVar14 = CookInfo__GetCookItemCountById
                                         (pCVar8,(pPVar11->fields).itemid,(MethodInfo *)0x0);
                      (pPVar11->fields).HoldCount = iVar14;
                      pSVar12 = (__this->fields).loopScrollView;
                      if ((__this->fields)._purchaseUIItemList ==
                          (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                           *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if (pSVar12 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      (*(pSVar12->klass->vtable)._12_ShowList.methodPtr)();
                    }
                    if ((*(byte *)(*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List_Enumerator<PurchaseRestaurantPanel_PurchaseUIItem>_MoveNext__
                                    + 0x18) + 0x12e) & 1) == 0) {
                      FUN_180114120();
                    }
                    if (uVar27 != (pSVar26->fields)._version) {
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowInvalidOperationException(0x20);
                    }
                    *local_res20 = 0x2aa;
                    goto LAB_181ce4289;
                  }
                }
              }
            }
          }
        }
        goto LAB_181ce44f9;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce44f9;
      pFVar29 = (pFVar3->fields).m_UIManager;
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce44f9;
      if ((STR_______________272e290 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(STR_______________272e290,
                                 (((pSVar18->obj).klass)->_1).element_class), lVar19 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar18->m_Items[0] = STR_______________272e290;
      if ((pLVar17 == (LanguageTools_o *)0x0) ||
         (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
         pSVar16 == (System_Object_array *)0x0)) goto LAB_181ce44f9;
      if ((pSVar20 != (System_String_o *)0x0) &&
         (lVar19 = FUN_18011e180(pSVar20,(((pSVar16->obj).klass)->_1).element_class), lVar19 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
    }
    pSVar16->m_Items[0] = (Il2CppObject *)pSVar20;
    if (pFVar29 == (FrameWork_UIManager_o *)0x0) {
LAB_181ce44f9:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar29,0xc,true,pSVar16,(MethodInfo *)0x0);
  }
  return;
}


// ==== PurchaseRestaurantPanel$$OnInit @ 181ce4660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__OnInit(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  intptr_t *piVar6;
  undefined8 *puVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  longlong lVar9;
  
  if (DAT_1826d56de == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ada8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56de = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((PurchaseRestaurantPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PurchaseRestaurantPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (PurchaseRestaurantPanel_<>c_TypeInfo->static_fields->__9__33_0 ==
          (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((PurchaseRestaurantPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PurchaseRestaurantPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)PurchaseRestaurantPanel_<>c_TypeInfo->static_fields->__9;
        pUVar8 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar6 = Method_PurchaseRestaurantPanel_<>c_<OnInit>b__33_0__;
        (pUVar8->fields).super.super.method_ptr =
             *Method_PurchaseRestaurantPanel_<>c_<OnInit>b__33_0__;
        (pUVar8->fields).super.super.method = (intptr_t)piVar6;
        (pUVar8->fields).super.super.m_target = pIVar3;
        PurchaseRestaurantPanel_<>c_TypeInfo->static_fields->__9__33_0 = pUVar8;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2);
        PurchaseRestaurantPanel__set_TotalTradePrice(__this,0.0,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).purchaseButton;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).purchaseButton;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar7 = Method_PurchaseRestaurantPanel_<OnInit>b__33_1__;
            *(undefined8 *)(lVar9 + 0x10) = *Method_PurchaseRestaurantPanel_<OnInit>b__33_1__;
            *(undefined8 **)(lVar9 + 0x28) = puVar7;
            *(PurchaseRestaurantPanel_o **)(lVar9 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar5 = (pFVar4->fields).m_PlayerManager,
                 pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
                (__this->fields)._purchaseSystem = (pFVar5->fields).GetPurchaseSystem;
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$RefreshKuCun @ 181ce4870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__RefreshKuCun(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  RestaurantSystem_o *pRVar5;
  PlayerDataSystem_o *__this_00;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_string__int__o *pSVar7;
  PlayerConf_o *pPVar8;
  HomeSystem_o *pHVar9;
  HomeModel_o *pHVar10;
  CookInfo_o *__this_01;
  bool bVar11;
  int iVar12;
  int32_t iVar13;
  int32_t iVar14;
  undefined8 uVar15;
  code *pcVar16;
  longlong lVar17;
  UnityEngine_GameObject_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_UI_Text_o *pUVar20;
  undefined8 uVar21;
  longlong *plVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int32_t local_res8 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d56c4 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adbc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c4 = '\x01';
  }
  if ((__this->fields).purChaseType == 1) {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).buyforHome == false) {
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pRVar5 = (pFVar4->fields).restaurantSystem, pRVar5 == (RestaurantSystem_o *)0x0))
    goto LAB_181ce5023;
    pUVar20 = (__this->fields).myGoldText;
    iVar13 = (pRVar5->fields)._money;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar15 = System_Number__FormatInt32(iVar13,0,uVar15,0);
    if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce5023;
    (*(pUVar20->klass->vtable)._75_set_text.methodPtr)(pUVar20,uVar15);
    pUVar20 = (__this->fields).myGoldText;
    if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce5023;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar16;
    }
    lVar17 = (*DAT_1826cdc30)(pUVar20);
    if (lVar17 == 0) goto LAB_181ce5023;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar16 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cabe8 = pcVar16;
    }
    lVar17 = (*DAT_1826cabe8)(lVar17);
    if (((lVar17 == 0) ||
        (lVar17 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar17,Method_UnityEngine_Component_GetComponent<Image>__), lVar17 == 0
        )) || ((UnityEngine_UI_Image__set_sprite(lVar17,(__this->fields).cantingMoneySprite),
               (__this->fields).kucunTransform == (UnityEngine_Transform_o *)0x0 ||
               (lVar17 = UnityEngine_Transform__Find(), lVar17 == 0)))) goto LAB_181ce5023;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar17);
    Extension__SetVisable(pUVar18,false,(MethodInfo *)0x0);
    pUVar19 = (__this->fields).kucunTransform;
    if ((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
       (lVar17 = UnityEngine_Transform__Find(pUVar19,STR_BingGuiPic_2716698), lVar17 == 0))
    goto LAB_181ce5023;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar17);
    Extension__SetVisable(pUVar18,true,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0))
    goto LAB_181ce5023;
    bVar11 = PlayerDataSystem__isHoldId(__this_00,0x15,(MethodInfo *)0x0);
    if (!bVar11) {
      pUVar19 = (__this->fields).kucunTransform;
      if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
        pUVar19 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar19,STR_Text_2712788,0)
        ;
        pUVar20 = Extension__Text(pUVar19,(MethodInfo *)0x0);
        if (pUVar20 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                    (pUVar20,STR_0_0_2721998,(pUVar20->klass->vtable)._75_set_text.method);
          pUVar19 = (__this->fields).kucunTransform;
          if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
            pUVar19 = (UnityEngine_Transform_o *)
                      UnityEngine_Transform__Find(pUVar19,STR_Text_2712788,0);
            pUVar20 = Extension__Text(pUVar19,(MethodInfo *)0x0);
            if (pUVar20 != (UnityEngine_UI_Text_o *)0x0) {
              local_78 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
              uStack_70 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
              (*(pUVar20->klass->vtable)._23_set_color.methodPtr)
                        (pUVar20,&local_78,(pUVar20->klass->vtable)._23_set_color.method);
              pUVar20 = (__this->fields).myGoldText;
              if (pUVar20 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                          (pUVar20,STR_0_26d6b90,(pUVar20->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
      goto LAB_181ce5023;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar6 = (pFVar3->fields).m_DataManager, pFVar6 == (FrameWork_DataManager_o *)0x0)) ||
       ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
        (pRVar5 = (pFVar4->fields).restaurantSystem, pRVar5 == (RestaurantSystem_o *)0x0))))
    goto LAB_181ce5023;
    iVar2 = (pRVar5->fields).curIceBoxBuildNum;
    pSVar7 = (pFVar6->fields).restaurantConfig;
    if (pSVar7 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_181ce5023;
    iVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar7,STR_CoolerCapacity_26ddc20,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    iVar12 = iVar12 * iVar2;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pRVar5 = (pFVar4->fields).restaurantSystem, pRVar5 == (RestaurantSystem_o *)0x0))
    goto LAB_181ce5023;
    iVar13 = RestaurantSystem__GetWarehouseVegtablesNum(pRVar5,(MethodInfo *)0x0);
    pUVar19 = (__this->fields).kucunTransform;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce5023;
    pUVar19 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar19,STR_Text_2712788,0);
    pUVar20 = Extension__Text(pUVar19,(MethodInfo *)0x0);
    local_res8[0] = iVar13;
    uVar15 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar15 = System_String__Format(STR__0___27362f8,uVar15,0);
    local_res8[0] = iVar12;
    uVar21 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar21 = System_String__Format(STR__0__26dbc50,uVar21,0);
    uVar15 = System_String__Concat(uVar15,uVar21,0);
    if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce5023;
    (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
              (pUVar20,uVar15,(pUVar20->klass->vtable)._75_set_text.method);
    pUVar19 = (__this->fields).kucunTransform;
    if (iVar13 < iVar12) goto LAB_181ce4fc0;
  }
  else {
    pUVar20 = (__this->fields).myGoldText;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar8 = (pFVar4->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) goto LAB_181ce5023;
    fVar1 = (pPVar8->fields)._money;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar15 = System_Number__FormatSingle(fVar1,0,uVar15,0);
    if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce5023;
    (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
              (pUVar20,uVar15,(pUVar20->klass->vtable)._75_set_text.method);
    iVar13 = CookInfo__get_MaxCookItemCount((MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pHVar9 = (pFVar4->fields).GetHomeSystem, pHVar9 == (HomeSystem_o *)0x0 ||
        ((pHVar10 = (pHVar9->fields).model, pHVar10 == (HomeModel_o *)0x0 ||
         (__this_01 = (pHVar10->fields).cookInfo, __this_01 == (CookInfo_o *)0x0))))))
    goto LAB_181ce5023;
    iVar14 = CookInfo__GetCookItemCount(__this_01,(MethodInfo *)0x0);
    pUVar19 = (__this->fields).kucunTransform;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce5023;
    lVar17 = UnityEngine_Transform__Find(pUVar19,STR_Text_2712788,0);
    if (DAT_1826c4cea == '\0') {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_78)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar17 == 0) goto LAB_181ce5023;
    plVar22 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
    local_res8[0] = iVar14;
    uVar21 = FUN_18011de60(int_TypeInfo,local_res8);
    local_res8[0] = iVar13;
    uVar23 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar15 = STR__0___1__26f5b98;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694f60(&local_78,uVar21,uVar23);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar15 = System_String__FormatHelper(0,uVar15,&local_58,0);
    if (plVar22 == (longlong *)0x0) goto LAB_181ce5023;
    (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar15,*(undefined8 *)(*plVar22 + 0x5e8));
    pUVar19 = (__this->fields).kucunTransform;
    if (iVar14 < iVar13) {
LAB_181ce4fc0:
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce5023;
      pUVar19 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar19,STR_Text_2712788,0);
      pUVar20 = Extension__Text(pUVar19,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce5023;
      uVar24 = _DAT_182367410;
      uVar25 = _UNK_182367414;
      uVar26 = _UNK_182367418;
      uVar27 = _UNK_18236741c;
      goto LAB_181ce4fea;
    }
  }
  if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
    pUVar19 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar19,STR_Text_2712788,0);
    pUVar20 = Extension__Text(pUVar19,(MethodInfo *)0x0);
    uVar24 = _DAT_182366fc0;
    uVar25 = _UNK_182366fc4;
    uVar26 = _UNK_182366fc8;
    uVar27 = _UNK_182366fcc;
    if (pUVar20 != (UnityEngine_UI_Text_o *)0x0) {
LAB_181ce4fea:
      local_78 = CONCAT44(uVar25,uVar24);
      uStack_70 = CONCAT44(uVar27,uVar26);
      (*(pUVar20->klass->vtable)._23_set_color.methodPtr)
                (pUVar20,&local_78,(pUVar20->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_181ce5023:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$OnWillShowPanel @ 181ce5070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__OnWillShowPanel(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ab = '\x01';
  }
  pUVar1 = (__this->fields).ItemTitleText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,string_TypeInfo->static_fields->Empty,
               (pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).tradePriceChangeText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,string_TypeInfo->static_fields->Empty,
                 (pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).goodStockText;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,string_TypeInfo->static_fields->Empty,
                   (pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).profitText;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181ce518d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,string_TypeInfo->static_fields->Empty,
                     (pUVar1->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$ShowPanel @ 181ce51a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__ShowPanel
               (PurchaseRestaurantPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o **ppSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar8;
  FrameWork_PlayerManager_o *pFVar9;
  HomeSystem_o *pHVar10;
  HomeModel_o *pHVar11;
  CookInfo_o *__this_01;
  RestaurantSystem_o *__this_02;
  UnityEngine_GameObject_o *pUVar12;
  XCharts_LineChart_o *pXVar13;
  undefined8 *puVar14;
  char cVar15;
  int iVar16;
  int32_t iVar17;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  longlong lVar20;
  longlong *plVar21;
  LanguageTools_o *pLVar22;
  System_String_o *pSVar23;
  code *pcVar24;
  longlong lVar25;
  undefined8 uVar26;
  Il2CppObject *pIVar27;
  undefined1 local_res10 [8];
  undefined8 local_a0;
  longlong lStack_98;
  longlong local_90;
  undefined8 uStack_88;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  PurchaseRestaurantPanel_o *local_50;
  undefined8 local_48;
  
  if (DAT_1826d56eb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56eb = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_MessageManager;
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 1;
    pIVar19 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pSVar18 != (System_Object_array *)0x0) {
      if ((pIVar19 != (Il2CppObject *)0x0) &&
         (lVar20 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class), lVar20 == 0))
      {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar18->m_Items[0] = pIVar19;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pSVar18,(MethodInfo *)0x0);
        (__this->fields).openType = 0;
        if (objs != (System_Object_array *)0x0) {
          if ((int)objs->max_length == 0) {
            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar26,0);
          }
          pIVar19 = objs->m_Items[0];
          lVar20 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar20 != 0) {
            if (*(int *)(lVar20 + 0x18) == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            *(undefined2 *)(lVar20 + 0x20) = 0x23;
            if (pIVar19 != (Il2CppObject *)0x0) {
              pIVar27 = (Il2CppObject *)0x0;
              if (pIVar19->klass == (Il2CppClass *)string_TypeInfo) {
                pIVar27 = pIVar19;
              }
              if ((pIVar27 != (Il2CppObject *)0x0) &&
                 (lVar20 = System_String__SplitInternal(pIVar27,lVar20,0x7fffffff,0,0), lVar20 != 0)
                 ) {
                if (*(int *)(lVar20 + 0x18) == 2) {
                  uVar26 = *(undefined8 *)(lVar20 + 0x20);
                  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  iVar16 = System_Number__ParseInt32(uVar26);
                  (__this->fields).buyforHome = true;
                }
                else {
                  if ((int)objs->max_length == 0) {
                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar26,0);
                  }
                  pIVar19 = objs->m_Items[0];
                  pIVar27 = (Il2CppObject *)0x0;
                  if ((pIVar19 != (Il2CppObject *)0x0) &&
                     (pIVar19->klass == (Il2CppClass *)string_TypeInfo)) {
                    pIVar27 = pIVar19;
                  }
                  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  iVar16 = System_Number__ParseInt32(pIVar27);
                }
                (__this->fields).openType = iVar16;
                (__this->fields).purChaseType = (4 < iVar16) + 1;
                if ((__this->fields).buyforHome != false) {
                  pUVar4 = (__this->fields).purchaseButton;
                  if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181ce5b5b;
                  plVar21 = (longlong *)
                            UnityEngine_Component__GetComponentInChildren<object>
                                      (pUVar4,
                                       Method_UnityEngine_Component_GetComponentInChildren<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce5b5b;
                  if ((STR____270b100 != (Il2CppObject *)0x0) &&
                     (lVar20 = FUN_18011e180(STR____270b100,
                                             (((pSVar18->obj).klass)->_1).element_class),
                     lVar20 == 0)) {
                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar26,0);
                  }
                  if ((int)pSVar18->max_length == 0) {
                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar26,0);
                  }
                  pSVar18->m_Items[0] = STR____270b100;
                  if ((pLVar22 == (LanguageTools_o *)0x0) ||
                     (pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar18,(MethodInfo *)0x0),
                     plVar21 == (longlong *)0x0)) goto LAB_181ce5b5b;
                  (**(code **)(*plVar21 + 0x5e0))(plVar21,pSVar23);
                  pUVar5 = (__this->fields).totaltrandePriceText;
                  if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce5b5b;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar24 == (code *)0x0) {
                      uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar26,0);
                    }
                    DAT_1826cdc30 = pcVar24;
                  }
                  lVar20 = (*DAT_1826cdc30)(pUVar5);
                  if (lVar20 == 0) goto LAB_181ce5b5b;
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar24 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar24 == (code *)0x0) {
                      uVar26 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar26,0);
                    }
                    DAT_1826cabe8 = pcVar24;
                  }
                  lVar20 = (*DAT_1826cabe8)(lVar20);
                  if (lVar20 == 0) goto LAB_181ce5b5b;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar24 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar24 == (code *)0x0) {
                      uVar26 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar26,0);
                    }
                    DAT_1826cac48 = pcVar24;
                  }
                  lVar20 = (*DAT_1826cac48)(lVar20,0);
                  if (lVar20 == 0) goto LAB_181ce5b5b;
                  plVar21 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
                  pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce5b5b;
                  if ((STR_____27298d8 != (Il2CppObject *)0x0) &&
                     (lVar20 = FUN_18011e180(STR_____27298d8,
                                             (((pSVar18->obj).klass)->_1).element_class),
                     lVar20 == 0)) {
                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar26,0);
                  }
                  if ((int)pSVar18->max_length == 0) {
                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar26,0);
                  }
                  pSVar18->m_Items[0] = STR_____27298d8;
                  if ((pLVar22 == (LanguageTools_o *)0x0) ||
                     (pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar18,(MethodInfo *)0x0),
                     plVar21 == (longlong *)0x0)) goto LAB_181ce5b5b;
                  (**(code **)(*plVar21 + 0x5e0))(plVar21,pSVar23,*(undefined8 *)(*plVar21 + 0x5e8))
                  ;
                }
                ppSVar2 = &(__this->fields)._purchaseUIItemList;
                pSVar6 = *ppSVar2;
                if (pSVar6 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                               *)0x0) {
                  iVar16 = (pSVar6->fields)._size;
                  if (0 < iVar16) {
                    System_Array__Clear((pSVar6->fields)._items,0,iVar16,0);
                    (pSVar6->fields)._size = 0;
                  }
                  piVar1 = &(pSVar6->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar16 = (__this->fields).purChaseType;
                  if ((iVar16 != 1) && (iVar16 == 2)) {
                    pUVar5 = (__this->fields).panelTitle;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce5b5b;
                    if ((STR______2718398 != (Il2CppObject *)0x0) &&
                       (lVar20 = FUN_18011e180(STR______2718398,
                                               (((pSVar18->obj).klass)->_1).element_class),
                       lVar20 == 0)) {
                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar26,0);
                    }
                    if ((int)pSVar18->max_length == 0) {
                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar26,0);
                    }
                    pSVar18->m_Items[0] = STR______2718398;
                    if ((pLVar22 == (LanguageTools_o *)0x0) ||
                       (pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar18,(MethodInfo *)0x0),
                       pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181ce5b5b;
                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar23);
                    if ((__this->fields).buyforHome != false) {
                      pUVar5 = (__this->fields).panelTitle;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181ce5b5b;
                      if ((STR____2730680 != (Il2CppObject *)0x0) &&
                         (lVar20 = FUN_18011e180(STR____2730680,
                                                 (((pSVar18->obj).klass)->_1).element_class),
                         lVar20 == 0)) {
                        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar26,0);
                      }
                      if ((int)pSVar18->max_length == 0) {
                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar26,0);
                      }
                      pSVar18->m_Items[0] = STR____2730680;
                      if ((pLVar22 == (LanguageTools_o *)0x0) ||
                         (pSVar23 = LanguageTools__GetLanguage(pLVar22,pSVar18,(MethodInfo *)0x0),
                         pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181ce5b5b;
                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                (pUVar5,pSVar23,(pUVar5->klass->vtable)._75_set_text.method);
                    }
                    (__this->fields).iconprefix = STR_Veg__26d6728;
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar7 = (pFVar3->fields).m_DataManager,
                       pFVar7 == (FrameWork_DataManager_o *)0x0)) goto LAB_181ce5b5b;
                    pSVar8 = (pFVar7->fields).ItemVegetablesConfigList;
                    lVar20 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
                    puVar14 = Method_PurchaseRestaurantPanel_<ShowPanel>b__37_0__;
                    *(undefined8 *)(lVar20 + 0x10) =
                         *Method_PurchaseRestaurantPanel_<ShowPanel>b__37_0__;
                    *(undefined8 **)(lVar20 + 0x28) = puVar14;
                    *(PurchaseRestaurantPanel_o **)(lVar20 + 0x20) = __this;
                    if ((pSVar8 == (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0)
                       || (lVar20 = System_Collections_Generic_List<ulong>__FindAll(pSVar8,lVar20),
                          lVar20 == 0)) goto LAB_181ce5b5b;
                    lStack_98 = (ulonglong)*(uint *)(lVar20 + 0x1c) << 0x20;
                    local_90 = 0;
                    local_a0 = (longlong *)lVar20;
                    while (cVar15 = FUN_180c27ae0(&local_a0), cVar15 != '\0') {
                      lVar25 = FUN_18011e230(PurchaseRestaurantPanel_PurchaseUIItem_TypeInfo);
                      lVar20 = local_90;
                      if (local_90 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      *(undefined4 *)(lVar25 + 0x10) = *(undefined4 *)(local_90 + 0x10);
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((__this->fields).buyforHome == false) {
                        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        pFVar9 = (pFVar3->fields).m_PlayerManager;
                        if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        __this_02 = (pFVar9->fields).restaurantSystem;
                        if (__this_02 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        iVar17 = RestaurantSystem__GetWarehouseVegtablesById
                                           (__this_02,*(int32_t *)(local_90 + 0x10),
                                            (MethodInfo *)0x0);
                      }
                      else {
                        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        pFVar9 = (pFVar3->fields).m_PlayerManager;
                        if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        pHVar10 = (pFVar9->fields).GetHomeSystem;
                        if (pHVar10 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        pHVar11 = (pHVar10->fields).model;
                        if (pHVar11 == (HomeModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        __this_01 = (pHVar11->fields).cookInfo;
                        if (__this_01 == (CookInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        iVar17 = CookInfo__GetCookItemCountById
                                           (__this_01,*(int32_t *)(local_90 + 0x10),
                                            (MethodInfo *)0x0);
                      }
                      *(int32_t *)(lVar25 + 0x14) = iVar17;
                      *(longlong *)(lVar25 + 0x28) = lVar20;
                      *(undefined4 *)(lVar25 + 0x18) = 0;
                      *(undefined1 *)(lVar25 + 0x1c) = 0;
                      if (*ppSVar2 ==
                          (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                           *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      System_Collections_Generic_List<lossItemInfo>__Add(*ppSVar2,lVar25);
                    }
                    pUVar12 = (__this->fields).DetailObj;
                    if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_181ce5b5b;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar24 == (code *)0x0) {
                        uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar26,0);
                      }
                      DAT_1826ccce0 = pcVar24;
                    }
                    (*DAT_1826ccce0)(pUVar12);
                  }
                  PurchaseRestaurantPanel__RefreshKuCun(__this,(MethodInfo *)0x0);
                  pXVar13 = (__this->fields).lineChart;
                  if (pXVar13 != (XCharts_LineChart_o *)0x0) {
                    (*(pXVar13->klass->vtable)._99_ClearData.methodPtr)
                              (pXVar13,(pXVar13->klass->vtable)._99_ClearData.method);
                    if (*ppSVar2 !=
                        (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *
                        )0x0) {
                      if (0 < ((*ppSVar2)->fields)._size) {
                        if (DAT_1826d56ec == '\0') {
                          local_a0 = (longlong *)0x0;
                          lStack_98 = 0;
                          local_90 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad88 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad8c +
                                         DAT_1826bf490),&local_a0);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826d56ec = '\x01';
                        }
                        local_74 = 0;
                        local_48 = 0;
                        local_50 = __this;
                        lVar20 = System_Threading_Thread__get_CurrentThread(0);
                        if (lVar20 == 0) goto LAB_181ce5b5b;
                        if (((*(longlong *)(lVar20 + 0x40) != 0) &&
                            (plVar21 = *(longlong **)(*(longlong *)(lVar20 + 0x40) + 0x18),
                            plVar21 != (longlong *)0x0)) ||
                           (plVar21 = (longlong *)
                                      System_Threading_SynchronizationContext__GetThreadLocalContext
                                                (0), plVar21 != (longlong *)0x0)) {
                          (**(code **)(*plVar21 + 400))(plVar21,*(undefined8 *)(*plVar21 + 0x198));
                        }
                        lStack_98 = 0;
                        local_90 = 0;
                        uStack_88 = 0;
                        local_a0._0_4_ = SUB84(plVar21,0);
                        local_a0._4_4_ = (undefined4)((ulonglong)plVar21 >> 0x20);
                        local_70 = (undefined4)local_a0;
                        uStack_6c = local_a0._4_4_;
                        uStack_68 = 0;
                        uStack_64 = 0;
                        local_60 = 0;
                        uStack_5c = 0;
                        uStack_58 = 0;
                        uStack_54 = 0;
                        local_78 = 0xffffffff;
                        local_a0 = plVar21;
                        FUN_181c9d8d0(&local_a0,&local_78,
                                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PurchaseRestaurantPanel_<DelayShow>d__38>__
                                     );
                        PurchaseRestaurantPanel__InitTips(__this,(MethodInfo *)0x0);
                      }
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181ce5b5b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$DelayShow @ 181ce5cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__DelayShow(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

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
  PurchaseRestaurantPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d56ec == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad8c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ec = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181ce5d8b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181ce5d8b:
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
  FUN_181c9d8d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PurchaseRestaurantPanel_<DelayShow>d__38>__
               );
  return;
}


// ==== PurchaseRestaurantPanel$$HidePanel @ 181ce5df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__HidePanel(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  char cVar4;
  int iVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined1 local_res8 [8];
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_68;
  int iStack_60;
  undefined4 uStack_5c;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSStack_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1826d56ef == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad90 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ef = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).addSpriteDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
    local_88 = 0;
    uStack_80 = 0;
    uStack_70 = 2;
    uStack_90 = (ulonglong)(uint)(pSVar1->fields).version;
    local_78 = 0;
    uStack_48 = uStack_90;
    local_40 = 0;
    pSStack_38 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                 0x0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 2;
    uStack_24 = 0;
    local_98 = pSVar1;
    local_50 = pSVar1;
    while( true ) {
      cVar4 = FUN_180c86f50(&local_50,
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                           );
      pSVar1 = pSStack_38;
      lVar7 = 
      Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__;
      if (cVar4 == '\0') break;
      if (pSStack_38 !=
          (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
        lVar2 = *(longlong *)
                 (
                 Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
                 + 0x18);
        if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar2);
        }
        lVar7 = *(longlong *)(lVar7 + 0x18);
        if ((*(byte *)(lVar7 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar7);
        }
        iVar5 = (**(code **)**(undefined8 **)(lVar7 + 0xc0))(pSVar1,**(undefined8 **)(lVar2 + 0xc0))
        ;
        if (iVar5 == local_30) {
          uStack_5c = 0;
          local_68 = pSVar1;
          iStack_60 = local_30;
          if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_98 = local_68;
          uStack_90 = CONCAT44(uStack_5c,iStack_60);
          UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_98,0);
        }
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(__this_00,0xc5,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar3->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res8[0] = 0;
        pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
        if (pParam != (System_Object_array *)0x0) {
          if (pIVar6 != (Il2CppObject *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)pParam->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pParam->m_Items[0] = pIVar6;
          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_01,0x138b,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$UpdateChildSprite @ 181ce60d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__UpdateChildSprite
               (PurchaseRestaurantPanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  UnityEngine_GameObject_o *pUStack_40;
  ulonglong local_38;
  PurchaseRestaurantPanel_o *pPStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d56d9 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adf4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d9 = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_38 = (ulonglong)(uint)index;
  pUStack_40 = go;
  pPStack_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181ce61c6;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181ce61c6:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181c9d9c0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PurchaseRestaurantPanel_<UpdateChildSprite>d__40>__
               );
  return;
}


// ==== PurchaseRestaurantPanel$$UpdateTotalPrice @ 181ce6230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__UpdateTotalPrice(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  RestaurantSystem_o *pRVar6;
  HomeSystem_o *pHVar7;
  HomeModel_o *pHVar8;
  CookInfo_o *__this_00;
  UnityEngine_Transform_o *pUVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  char cVar12;
  int iVar13;
  int32_t iVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 uVar17;
  System_String_o *pSVar18;
  System_String_o *pSVar19;
  System_String_o *pSVar20;
  int iVar21;
  int iVar22;
  int32_t iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  PurchaseRestaurantPanel_o *local_res8;
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 uStack_70;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *local_60;
  longlong lStack_58;
  longlong local_50;
  undefined8 uStack_48;
  
  local_res8 = __this;
  if (DAT_1826d5687 == '\0') {
    local_88 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5687 = '\x01';
  }
  iVar21 = 0;
  iVar22 = 0;
  pSVar1 = (__this->fields)._purchaseUIItemList;
  if (pSVar1 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0) {
    uVar10 = (ulonglong)(uint)(pSVar1->fields)._version;
    uStack_80 = uVar10 << 0x20;
    local_78 = 0;
    lStack_58 = uVar10 << 0x20;
    local_50 = 0;
    local_88 = pSVar1;
    local_60 = pSVar1;
    while (cVar12 = FUN_180c27ae0(&local_60,
                                  Method_System_Collections_Generic_List_Enumerator<PurchaseRestaurantPanel_PurchaseUIItem>_MoveNext__
                                 ), cVar12 != '\0') {
      if (local_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(local_50 + 0x20) == 0) {
        if (*(longlong *)(local_50 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar13 = *(int *)(*(longlong *)(local_50 + 0x28) + 0x34);
      }
      else {
        iVar13 = *(int *)(*(longlong *)(local_50 + 0x20) + 0x3c);
      }
      iVar21 = iVar21 + *(int *)(local_50 + 0x18) * iVar13;
      if (*(longlong *)(local_50 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar22 = iVar22 + *(int *)(local_50 + 0x18) * *(int *)(*(longlong *)(local_50 + 0x28) + 0x30);
    }
    PurchaseRestaurantPanel__set_TotalTradePrice
              (__this,(float)iVar21 / DAT_1823666f8,(MethodInfo *)0x0);
    if ((__this->fields).purChaseType != 2) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
      pSVar4 = (pFVar3->fields).restaurantConfig;
      pFVar5 = (pFVar2->fields).m_PlayerManager;
      if ((pFVar5 != (FrameWork_PlayerManager_o *)0x0) &&
         ((pRVar6 = (pFVar5->fields).restaurantSystem, pRVar6 != (RestaurantSystem_o *)0x0 &&
          (iVar21 = (pRVar6->fields).curIceBoxBuildNum,
          pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)))) {
        iVar13 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar4,STR_CoolerCapacity_26ddc20,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        iVar23 = iVar13 * iVar21;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0
            && (pRVar6 = (pFVar5->fields).restaurantSystem, pRVar6 != (RestaurantSystem_o *)0x0))))
        {
          iVar14 = RestaurantSystem__GetWarehouseVegtablesNum(pRVar6,(MethodInfo *)0x0);
          if ((__this->fields).buyforHome != false) {
            iVar23 = CookInfo__get_MaxCookItemCount((MethodInfo *)0x0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar5 = (pFVar2->fields).m_PlayerManager,
                 pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                (pHVar7 = (pFVar5->fields).GetHomeSystem, pHVar7 == (HomeSystem_o *)0x0)) ||
               ((pHVar8 = (pHVar7->fields).model, pHVar8 == (HomeModel_o *)0x0 ||
                (__this_00 = (pHVar8->fields).cookInfo, __this_00 == (CookInfo_o *)0x0))))
            goto LAB_181ce689c;
            iVar14 = CookInfo__GetCookItemCount(__this_00,(MethodInfo *)0x0);
          }
          pUVar9 = (__this->fields).kucunTransform;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            lVar15 = UnityEngine_Transform__Find(pUVar9,STR_Text_2712788,0);
            if (DAT_1826c4cea == '\0') {
              local_60 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                          *)0x0;
              lStack_58 = 0;
              local_50 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                            &local_60);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4cea = '\x01';
            }
            if (lVar15 != 0) {
              plVar16 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
              local_res8._0_4_ = iVar14 + iVar22;
              uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
              uVar11 = STR__0___27362f8;
              local_60 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                          *)0x0;
              lStack_58 = 0;
              local_50 = 0;
              uStack_48 = 0;
              FUN_181694ea0(&local_60,uVar17);
              local_88 = local_60;
              uStack_80 = lStack_58;
              local_78 = local_50;
              uStack_70 = uStack_48;
              pSVar18 = (System_String_o *)System_String__FormatHelper(0,uVar11,&local_88,0);
              local_res8 = (PurchaseRestaurantPanel_o *)CONCAT44(local_res8._4_4_,iVar23);
              uVar17 = FUN_18011de60(int_TypeInfo,&local_res8);
              uVar11 = STR__0__26dbc50;
              local_60 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                          *)0x0;
              lStack_58 = 0;
              local_50 = 0;
              uStack_48 = 0;
              FUN_181694ea0(&local_60,uVar17);
              local_88 = local_60;
              uStack_80 = lStack_58;
              local_78 = local_50;
              uStack_70 = uStack_48;
              pSVar19 = (System_String_o *)System_String__FormatHelper(0,uVar11,&local_88,0);
              if (DAT_1826c7a10 == '\0') {
                local_60 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                            *)0x0;
                lStack_58 = 0;
                local_50 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                              &local_60);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7a10 = '\x01';
              }
              if ((pSVar18 == (System_String_o *)0x0) ||
                 (iVar21 = (pSVar18->fields).m_stringLength, iVar21 == 0)) {
                if ((pSVar19 == (System_String_o *)0x0) || ((pSVar19->fields).m_stringLength == 0))
                {
                  pSVar19 = string_TypeInfo->static_fields->Empty;
                }
              }
              else if ((pSVar19 == (System_String_o *)0x0) ||
                      (iVar13 = (pSVar19->fields).m_stringLength, iVar13 == 0)) {
                pSVar19 = pSVar18;
              }
              else {
                pSVar20 = (System_String_o *)FUN_180125890(iVar13 + iVar21);
                System_String__FillStringChecked(pSVar20,0,pSVar18,0);
                System_String__FillStringChecked(pSVar20,iVar21,pSVar19,0);
                pSVar19 = pSVar20;
              }
              if (plVar16 != (longlong *)0x0) {
                (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar19,*(undefined8 *)(*plVar16 + 0x5e8));
                pUVar9 = (__this->fields).kucunTransform;
                if (iVar23 < iVar14 + iVar22) {
                  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                    lVar15 = UnityEngine_Transform__Find(pUVar9,STR_Text_2712788,0);
                    if (DAT_1826c4cea == '\0') {
                      local_60 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                  *)0x0;
                      lStack_58 = 0;
                      local_50 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                     DAT_1826bf490),&local_60);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cea = '\x01';
                    }
                    if ((lVar15 != 0) &&
                       (plVar16 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar15,
                                             Method_UnityEngine_Component_GetComponent<Text>__),
                       plVar16 != (longlong *)0x0)) {
                      uVar24 = _DAT_1823670b0;
                      uVar25 = _UNK_1823670b4;
                      uVar26 = _UNK_1823670b8;
                      uVar27 = _UNK_1823670bc;
                      goto LAB_181ce6868;
                    }
                  }
                }
                else if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                  lVar15 = UnityEngine_Transform__Find(pUVar9,STR_Text_2712788,0);
                  if (DAT_1826c4cea == '\0') {
                    local_60 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                *)0x0;
                    lStack_58 = 0;
                    local_50 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490),&local_60);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if ((lVar15 != 0) &&
                     (plVar16 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__)
                     , plVar16 != (longlong *)0x0)) {
                    uVar24 = _DAT_182367420;
                    uVar25 = _UNK_182367424;
                    uVar26 = _UNK_182367428;
                    uVar27 = _UNK_18236742c;
LAB_181ce6868:
                    local_88 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                *)CONCAT44(uVar25,uVar24);
                    uStack_80 = CONCAT44(uVar27,uVar26);
                    (**(code **)(*plVar16 + 0x2a0))
                              (plVar16,&local_88,*(undefined8 *)(*plVar16 + 0x2a8));
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181ce689c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$AllDisAble @ 181ce68c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__AllDisAble(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar1;
  PurchaseRestaurantPanel_PurchaseUIItem_array *pPVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *_target;
  UnityEngine_Transform_o *pUVar7;
  undefined8 uVar8;
  int iVar9;
  uint uStack_40;
  
  if (DAT_1826d567a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ad84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d567a = '\x01';
  }
  iVar9 = 0;
  do {
    pUVar7 = (__this->fields).contentParent;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) {
LAB_181ce6c21:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar4 = (*DAT_1826ca918)(pUVar7);
    if (iVar4 <= iVar9) {
      pSVar1 = (__this->fields)._purchaseUIItemList;
      if (pSVar1 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0
         ) {
        iVar9 = (pSVar1->fields)._version;
        uStack_40 = 0;
        while( true ) {
          if (pSVar1 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *
                        )0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((iVar9 != (pSVar1->fields)._version) || ((uint)(pSVar1->fields)._size <= uStack_40)) {
            if ((*(byte *)(*(longlong *)
                            (
                            Method_System_Collections_Generic_List_Enumerator<PurchaseRestaurantPanel_PurchaseUIItem>_MoveNext__
                            + 0x18) + 0x12e) & 1) == 0) {
              FUN_180114120();
            }
            if (iVar9 != (pSVar1->fields)._version) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowInvalidOperationException(0x20);
            }
            return;
          }
          pPVar2 = (pSVar1->fields)._items;
          if (pPVar2 == (PurchaseRestaurantPanel_PurchaseUIItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar6 = (longlong)(int)uStack_40;
          if ((uint)pPVar2->max_length <= uStack_40) break;
          uStack_40 = uStack_40 + 1;
          if (pPVar2->m_Items[lVar6] == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (pPVar2->m_Items[lVar6]->fields).isSelected = false;
        }
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      goto LAB_181ce6c21;
    }
    pUVar7 = (__this->fields).contentParent;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce6c21;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(pUVar7);
    if (lVar6 == 0) goto LAB_181ce6c21;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    _target = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar6);
    if (_target == (UnityEngine_GameObject_o *)0x0) goto LAB_181ce6c21;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cc9b8 = pcVar5;
    }
    cVar3 = (*DAT_1826cc9b8)(_target);
    if (cVar3 != '\0') {
      pUVar7 = UIFindHelper__FindDeepChild(_target,STR_Bg__1__272f308,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce6c21;
      lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7);
      if (lVar6 == 0) goto LAB_181ce6c21;
      cVar3 = UnityEngine_GameObject__get_activeSelf(lVar6);
      if (cVar3 != '\0') {
        pUVar7 = UIFindHelper__FindDeepChild(_target,STR_Bg__1__272f308,(MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce6c21;
        lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7);
        if (lVar6 == 0) goto LAB_181ce6c21;
        UnityEngine_GameObject__SetActive(lVar6);
      }
    }
    iVar9 = iVar9 + 1;
  } while( true );
}


// ==== PurchaseRestaurantPanel$$ToggleValue @ 181ce6c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__ToggleValue
               (PurchaseRestaurantPanel_o *__this,int32_t index,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar2;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar3;
  FrameWork_PlayerManager_o *pFVar4;
  RestaurantSystem_o *__this_01;
  ItemVegetablesConfig_o *pIVar5;
  System_String_o *pSVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  UnityEngine_UI_Text_o *pUVar12;
  UnityEngine_UI_Text_c *pUVar13;
  int32_t local_res20 [2];
  
  if (DAT_1826d5679 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3add0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3add4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5679 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields)._purchaseUIItemList;
    if (pSVar2 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    {
      if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar3 = ((pSVar2->fields)._items)->m_Items[index];
      if ((__this->fields).purChaseType == 1) {
        return;
      }
      pUVar12 = (__this->fields).VegeIntroduceText;
      if ((__this->fields).buyforHome == false) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) || (__this_01 = (pFVar4->fields).restaurantSystem,
                  __this_01 == (RestaurantSystem_o *)0x0)) ||
           (pSVar6 = RestaurantSystem__GetBugVegDesc(__this_01,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181ce7180;
        (*(pUVar12->klass->vtable)._75_set_text.methodPtr)(pUVar12,pSVar6);
        pUVar12 = (__this->fields).ItemTitleText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar8 == (System_Object_array *)0x0) goto LAB_181ce7180;
        if ((STR______2723c00 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR______2723c00,(((pSVar8->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = STR______2723c00;
        if ((pLVar7 == (LanguageTools_o *)0x0) ||
           (pSVar6 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181ce7180;
        pUVar13 = pUVar12->klass;
      }
      else {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (((pPVar3 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
            (pIVar5 = (pPVar3->fields).VegetableInfo, pIVar5 == (ItemVegetablesConfig_o *)0x0)) ||
           (pSVar6 = (pIVar5->fields).itemInfo, pSVar8 == (System_Object_array *)0x0))
        goto LAB_181ce7180;
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar9 = FUN_18011e180(pSVar6,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = (Il2CppObject *)pSVar6;
        if ((pLVar7 == (LanguageTools_o *)0x0) ||
           (pSVar6 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181ce7180;
        (*(pUVar12->klass->vtable)._75_set_text.methodPtr)(pUVar12,pSVar6);
        pUVar12 = (__this->fields).ItemTitleText;
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar5 = (pPVar3->fields).VegetableInfo;
        if ((pIVar5 == (ItemVegetablesConfig_o *)0x0) ||
           (pSVar6 = (pIVar5->fields).itemName, pSVar8 == (System_Object_array *)0x0))
        goto LAB_181ce7180;
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar9 = FUN_18011e180(pSVar6,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = (Il2CppObject *)pSVar6;
        if ((pLVar7 == (LanguageTools_o *)0x0) ||
           (pSVar6 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181ce7180;
        pUVar13 = pUVar12->klass;
      }
      (*(pUVar13->vtable)._75_set_text.methodPtr)(pUVar12,pSVar6);
      pUVar12 = (__this->fields).vegNumDesc;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((STR_____0______1_______2721430 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR_____0______1_______2721430,
                                  (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = STR_____0______1_______2721430;
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (((pPVar3 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) &&
            (pIVar5 = (pPVar3->fields).VegetableInfo, pIVar5 != (ItemVegetablesConfig_o *)0x0)) &&
           (pSVar6 = (pIVar5->fields).itemName, pars != (System_Object_array *)0x0)) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (lVar9 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pars->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar6;
          if (__this_02 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar9 = FUN_18011e180(pSVar6,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)
               ) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar8->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar8->m_Items[1] = (Il2CppObject *)pSVar6;
            pIVar5 = (pPVar3->fields).VegetableInfo;
            if (pIVar5 != (ItemVegetablesConfig_o *)0x0) {
              local_res20[0] = (pIVar5->fields).contionsNum;
              pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
              if ((pIVar10 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((uint)pSVar8->max_length < 3) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar8->m_Items[2] = pIVar10;
              if ((pLVar7 != (LanguageTools_o *)0x0) &&
                 (pSVar6 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                 pUVar12 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar12->klass->vtable)._75_set_text.methodPtr)
                          (pUVar12,pSVar6,(pUVar12->klass->vtable)._75_set_text.method);
                (*(pUVar12->klass->vtable)._75_set_text.methodPtr)
                          (pUVar12,pSVar6,(pUVar12->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_181ce7180:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$SetChartInfo @ 181ce7270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__SetChartInfo
               (PurchaseRestaurantPanel_o *__this,PurchaseGoodItem_o *_item,MethodInfo *method)

{
  uint uVar1;
  XCharts_LineChart_o *pXVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar4 = 0;
  if (DAT_1826d56a4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3adc4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a4 = '\x01';
  }
  pXVar2 = (__this->fields).lineChart;
  if (((pXVar2 != (XCharts_LineChart_o *)0x0) &&
      ((*(pXVar2->klass->vtable)._99_ClearData.methodPtr)
                 (pXVar2,(pXVar2->klass->vtable)._99_ClearData.method),
      _item != (PurchaseGoodItem_o *)0x0)) &&
     (pSVar3 = (_item->fields).RecordTradeList,
     pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
    if ((pSVar3->fields)._size == 0) {
      return;
    }
    pSVar3 = (_item->fields).RecordRetailList;
    if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
        return;
      }
      uVar5 = 0;
      lVar6 = 0x20;
      lVar7 = 0x20;
      while (pSVar3 = (_item->fields).RecordTradeList,
            pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
        uVar1 = (pSVar3->fields)._size;
        if ((int)uVar1 <= (int)uVar5) goto LAB_181ce73b4;
        pXVar2 = (__this->fields).lineChart;
        if (uVar1 <= uVar5) goto LAB_181ce7430;
        if (pXVar2 == (XCharts_LineChart_o *)0x0) break;
        (*(pXVar2->klass->vtable)._106_AddData.methodPtr)
                  (pXVar2,1,(double)*(int *)((longlong)((pSVar3->fields)._items)->m_Items +
                                            lVar7 + -0x20),0,
                   (pXVar2->klass->vtable)._106_AddData.method);
        uVar5 = uVar5 + 1;
        lVar7 = lVar7 + 4;
      }
    }
  }
LAB_181ce7438:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181ce73b4:
  pSVar3 = (_item->fields).RecordRetailList;
  if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181ce7438;
  uVar5 = (pSVar3->fields)._size;
  pXVar2 = (__this->fields).lineChart;
  if ((int)uVar5 <= (int)uVar4) {
    if (pXVar2 != (XCharts_LineChart_o *)0x0) {
      XCharts_BaseChart__RefreshChart(pXVar2,0,uVar4);
      return;
    }
    goto LAB_181ce7438;
  }
  if (uVar5 <= uVar4) {
LAB_181ce7430:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (pXVar2 == (XCharts_LineChart_o *)0x0) goto LAB_181ce7438;
  (*(pXVar2->klass->vtable)._106_AddData.methodPtr)
            (pXVar2,0,(double)*(int *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20)
             ,0,(pXVar2->klass->vtable)._106_AddData.method);
  uVar4 = uVar4 + 1;
  lVar6 = lVar6 + 4;
  goto LAB_181ce73b4;
}


// ==== PurchaseRestaurantPanel$$UpdateChildGameObject @ 181ce7440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__UpdateChildGameObject
               (PurchaseRestaurantPanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar3;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar4;
  PurchaseGoodItem_o *__this_00;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar5;
  ItemVegetablesConfig_o *pIVar6;
  bool bVar7;
  char cVar8;
  longlong lVar9;
  ItemGoodsConfig_o *pIVar10;
  undefined8 uVar11;
  longlong lVar12;
  code *pcVar13;
  longlong lVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_UI_Image_o *pUVar16;
  undefined8 *puVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  UnityEngine_UI_Text_o *pUVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  longlong *plVar24;
  longlong *plVar25;
  int iVar26;
  int32_t local_68 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826d56bd == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ade8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56bd = '\x01';
  }
  lVar9 = FUN_18011e230(PurchaseRestaurantPanel_<>c__DisplayClass45_0_TypeInfo);
  if (lVar9 == 0) goto LAB_181ce8652;
  *(PurchaseRestaurantPanel_o **)(lVar9 + 0x10) = __this;
  *(UnityEngine_GameObject_o **)(lVar9 + 0x20) = go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(__this);
  if (cVar8 != '\0') {
    return;
  }
  uVar11 = *(undefined8 *)(lVar9 + 0x20);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(uVar11);
  if (cVar8 != '\0') {
    return;
  }
  *(int32_t *)(lVar9 + 0x18) = index;
  pSVar20 = (__this->fields).iconprefix;
  pSVar3 = (__this->fields)._purchaseUIItemList;
  if ((__this->fields).purChaseType == 1) {
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= (uint)index) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[index];
    if ((pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
       (__this_00 = (pPVar4->fields).iteminfo, __this_00 == (PurchaseGoodItem_o *)0x0))
    goto LAB_181ce8652;
    pIVar10 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
  }
  else {
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= (uint)index) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[index];
    if (pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) goto LAB_181ce8652;
    pIVar10 = (ItemGoodsConfig_o *)(pPVar4->fields).VegetableInfo;
  }
  if (pIVar10 == (ItemGoodsConfig_o *)0x0) goto LAB_181ce8652;
  local_68[0] = (pIVar10->fields).itemID;
  uVar11 = FUN_18011de60(int_TypeInfo,local_68);
  lVar12 = System_String__Concat(pSVar20,uVar11);
  pSVar20 = STR_GoodsPic_26eadb0;
  lVar14 = *(longlong *)(lVar9 + 0x20);
  if (lVar14 == 0) goto LAB_181ce8652;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar13 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar13;
  }
  lVar14 = (*DAT_1826cbf40)(lVar14);
  if (lVar14 == 0) goto LAB_181ce8652;
  lVar14 = UnityEngine_Transform__Find(lVar14,pSVar20);
  if (DAT_1826c4cb8 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if (((lVar14 == 0) ||
      (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar14,Method_UnityEngine_Component_GetComponent<Image>__), lVar14 == 0))
     || (*(longlong *)(lVar14 + 200) == 0)) goto LAB_181ce8652;
  lVar14 = UnityEngine_Object__get_name(*(longlong *)(lVar14 + 200),0);
  if (lVar14 == lVar12) {
LAB_181ce784e:
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_GoodsPic_26eadb0,
                         (MethodInfo *)0x0);
    pUVar16 = Extension__Image(pUVar15,(MethodInfo *)0x0);
    uVar11 = _DAT_182367630;
    uVar23 = _UNK_182367638;
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181ce8652;
  }
  else {
    if (((lVar14 != 0) && (lVar12 != 0)) &&
       (iVar26 = *(int *)(lVar14 + 0x10), iVar26 == *(int *)(lVar12 + 0x10))) {
      plVar25 = (longlong *)(lVar14 + 0x14);
      plVar24 = (longlong *)(lVar12 + 0x14);
      if (0xb < iVar26) {
        do {
          if (((*plVar25 != *plVar24) ||
              (*(longlong *)((lVar14 - lVar12) + 8 + (longlong)plVar24) != plVar24[1])) ||
             (*(longlong *)((lVar14 - lVar12) + 0x10 + (longlong)plVar24) != plVar24[2])) {
            bVar7 = true;
            goto LAB_181ce777e;
          }
          plVar25 = plVar25 + 3;
          plVar24 = plVar24 + 3;
          iVar26 = iVar26 + -0xc;
        } while (0xb < iVar26);
      }
      if (0 < iVar26) {
        lVar14 = (longlong)plVar24 - (longlong)plVar25;
        do {
          if ((int)*plVar25 != *(int *)((longlong)plVar25 + lVar14)) break;
          plVar25 = (longlong *)((longlong)plVar25 + 4);
          iVar26 = iVar26 + -2;
        } while (0 < iVar26);
      }
      bVar7 = 0 < iVar26;
LAB_181ce777e:
      if (!bVar7) goto LAB_181ce784e;
    }
    pSVar5 = (__this->fields).addSpriteDic;
    if (pSVar5 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                  0x0) goto LAB_181ce8652;
    iVar26 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                             + 0x18) + 0xc0) + 0x88))(pSVar5,lVar12);
    if (-1 < iVar26) {
      pUVar15 = UIFindHelper__FindDeepChild
                          (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_GoodsPic_26eadb0,
                           (MethodInfo *)0x0);
      pUVar16 = Extension__Image(pUVar15,(MethodInfo *)0x0);
      if ((__this->fields).addSpriteDic ==
          (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0)
      goto LAB_181ce8652;
      puVar17 = (undefined8 *)FUN_180018f50(&local_58);
      local_58 = *puVar17;
      uStack_50 = puVar17[1];
      uVar11 = FUN_1817d3be0(&local_58,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181ce8652;
      UnityEngine_UI_Image__set_sprite(pUVar16,uVar11);
      goto LAB_181ce784e;
    }
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_GoodsPic_26eadb0,
                         (MethodInfo *)0x0);
    pUVar16 = Extension__Image(pUVar15,(MethodInfo *)0x0);
    if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181ce8652;
    uVar11 = _DAT_182366cd0;
    uVar23 = _UNK_182366cd8;
  }
  local_58 = uVar11;
  uStack_50 = uVar23;
  (*(pUVar16->klass->vtable)._23_set_color.methodPtr)(pUVar16,&local_58);
  pSVar3 = (__this->fields)._purchaseUIItemList;
  if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
  goto LAB_181ce8652;
  if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) {
LAB_181ce864a:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
  if (pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) goto LAB_181ce8652;
  if ((pPVar4->fields).isSelected == false) {
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_Bg__1__272f308,
                         (MethodInfo *)0x0);
    if ((pUVar15 == (UnityEngine_Transform_o *)0x0) ||
       (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar15,0)
       , lVar14 == 0)) goto LAB_181ce8652;
    uVar11 = 0;
  }
  else {
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_Bg__1__272f308,
                         (MethodInfo *)0x0);
    if ((pUVar15 == (UnityEngine_Transform_o *)0x0) ||
       (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar15,0)
       , lVar14 == 0)) goto LAB_181ce8652;
    uVar11 = 1;
  }
  UnityEngine_GameObject__SetActive(lVar14,uVar11);
  if ((__this->fields).purChaseType != 1) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar3 = (__this->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
    if (((pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
        (pIVar6 = (pPVar4->fields).VegetableInfo, pIVar6 == (ItemVegetablesConfig_o *)0x0)) ||
       (pSVar20 = (pIVar6->fields).firstName, pSVar19 == (System_Object_array *)0x0))
    goto LAB_181ce8652;
    if ((pSVar20 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar20,(((pSVar19->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
    if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_181ce8652;
    pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
    if ((__this->fields).buyforHome != false) {
      pSVar20 = STR__270fd88;
    }
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_Name_26d64b8,
                         (MethodInfo *)0x0);
    pUVar21 = Extension__Text(pUVar15,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar3 = (__this->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
    if (((pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
        (pIVar6 = (pPVar4->fields).VegetableInfo, pIVar6 == (ItemVegetablesConfig_o *)0x0)) ||
       (pSVar22 = (pIVar6->fields).itemName, pSVar19 == (System_Object_array *)0x0))
    goto LAB_181ce8652;
    if ((pSVar22 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar22,(((pSVar19->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pSVar22;
    if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_181ce8652;
    pSVar22 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
    uVar11 = System_String__Concat(pSVar20,pSVar22,0);
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce8652;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,uVar11);
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_UnitPrice_2731b80,
                         (MethodInfo *)0x0);
    pUVar21 = Extension__Text(pUVar15,(MethodInfo *)0x0);
    uVar11 = STR_f2_26eb088;
    pSVar3 = (__this->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
    if ((pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
       (pIVar6 = (pPVar4->fields).VegetableInfo, pIVar6 == (ItemVegetablesConfig_o *)0x0))
    goto LAB_181ce8652;
    iVar26 = (pIVar6->fields).price;
    uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar11 = System_Number__FormatSingle((float)iVar26 / DAT_1823666f8,uVar11,uVar23,0);
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce8652;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,uVar11);
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_Own_271d9e8,
                         (MethodInfo *)0x0);
    pUVar21 = Extension__Text(pUVar15,(MethodInfo *)0x0);
    pSVar3 = (__this->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
    if (pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) goto LAB_181ce8652;
    iVar1 = (pPVar4->fields).HoldCount;
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar11 = System_Number__FormatInt32(iVar1,0,uVar11,0);
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce8652;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,uVar11);
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_TotalPrice_2730f58,
                         (MethodInfo *)0x0);
    pUVar21 = Extension__Text(pUVar15,(MethodInfo *)0x0);
    pSVar3 = (__this->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
    if ((pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
       (((pPVar4->fields).iteminfo == (PurchaseGoodItem_o *)0x0 &&
        ((pPVar4->fields).VegetableInfo == (ItemVegetablesConfig_o *)0x0)))) goto LAB_181ce8652;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar11 = System_Number__FormatSingle();
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce8652;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,uVar11);
    pUVar15 = UIFindHelper__FindDeepChild
                        (*(UnityEngine_GameObject_o **)(lVar9 + 0x20),STR_zhuanHua_27355a8,
                         (MethodInfo *)0x0);
    pUVar21 = Extension__Text(pUVar15,(MethodInfo *)0x0);
    pSVar3 = (__this->fields)._purchaseUIItemList;
    if (pSVar3 == (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    goto LAB_181ce8652;
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
    pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
    if ((pPVar4 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) ||
       (pIVar6 = (pPVar4->fields).VegetableInfo, pIVar6 == (ItemVegetablesConfig_o *)0x0))
    goto LAB_181ce8652;
    iVar26 = (pIVar6->fields).contionsNum;
    iVar2 = (pPVar4->fields).purchaseCount;
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar11 = System_Number__FormatInt32(iVar26 * iVar2,0,uVar11,0);
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce8652;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)
              (pUVar21,uVar11,(pUVar21->klass->vtable)._75_set_text.method);
  }
  uVar11 = STR_Quantity_number_2725d40;
  lVar14 = *(longlong *)(lVar9 + 0x20);
  if (lVar14 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(lVar14);
    if (lVar14 != 0) {
      lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
      if (DAT_1826c4ceb == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4ceb = '\x01';
      }
      if (lVar14 != 0) {
        lVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar14,Method_UnityEngine_Component_GetComponent<InputField>__);
        pSVar3 = (__this->fields)._purchaseUIItemList;
        if (pSVar3 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)
                      0x0) {
          if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar9 + 0x18)) goto LAB_181ce864a;
          pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar9 + 0x18)];
          if (pPVar4 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
            iVar1 = (pPVar4->fields).purchaseCount;
            uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar11 = System_Number__FormatInt32(iVar1,0,uVar11,0);
            if (lVar14 != 0) {
              UnityEngine_UI_InputField__SetText(lVar14,uVar11,0,0);
              uVar11 = STR_Quantity_number_2725d40;
              lVar14 = *(longlong *)(lVar9 + 0x20);
              if (lVar14 != 0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar13;
                }
                lVar14 = (*DAT_1826cbf40)(lVar14);
                if (lVar14 != 0) {
                  lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                  if (DAT_1826c4ceb == '\0') {
                    local_58 = 0;
                    uStack_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c +
                                   DAT_1826bf490),&local_58);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4ceb = '\x01';
                  }
                  if (((lVar14 != 0) &&
                      (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar14,
                                           Method_UnityEngine_Component_GetComponent<InputField>__),
                      lVar14 != 0)) && (*(longlong *)(lVar14 + 0x138) != 0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners
                              (*(longlong *)(lVar14 + 0x138),0);
                    uVar11 = STR_Quantity_number_2725d40;
                    lVar14 = *(longlong *)(lVar9 + 0x20);
                    if (lVar14 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar13 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cbf40 = pcVar13;
                      }
                      lVar14 = (*DAT_1826cbf40)(lVar14);
                      if (lVar14 != 0) {
                        lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                        if (DAT_1826c4ceb == '\0') {
                          local_58 = 0;
                          uStack_50 = 0;
                          local_48 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c +
                                         DAT_1826bf490),&local_58);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4ceb = '\x01';
                        }
                        if ((lVar14 != 0) &&
                           (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                               (lVar14,
                                                Method_UnityEngine_Component_GetComponent<InputField>__
                                               ), lVar14 != 0)) {
                          lVar14 = *(longlong *)(lVar14 + 0x138);
                          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<string>_TypeInfo);
                          puVar17 = 
                          Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__0__
                          ;
                          *(undefined8 *)(lVar12 + 0x10) =
                               *
                               Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__0__
                          ;
                          *(undefined8 **)(lVar12 + 0x28) = puVar17;
                          *(longlong *)(lVar12 + 0x20) = lVar9;
                          if (lVar14 != 0) {
                            puVar17 = (undefined8 *)
                                      **(undefined8 **)
                                        (*(longlong *)
                                          (
                                          Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                          + 0x18) + 0xc0);
                            uVar11 = (*(code *)*puVar17)(lVar12,puVar17);
                            UnityEngine_Events_UnityEventBase__AddCall(lVar14,uVar11,0);
                            lVar14 = *(longlong *)(lVar9 + 0x20);
                            if (DAT_1826c4d14 == '\0') {
                              local_58 = 0;
                              uStack_50 = 0;
                              local_48 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23238 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2323c +
                                             DAT_1826bf490),&local_58);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c4d14 = '\x01';
                            }
                            if (((lVar14 != 0) &&
                                (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (lVar14,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  ), lVar14 != 0)) &&
                               (*(longlong *)(lVar14 + 0xf8) != 0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                        (*(longlong *)(lVar14 + 0xf8),0);
                              lVar14 = *(longlong *)(lVar9 + 0x20);
                              if (DAT_1826c4d14 == '\0') {
                                local_58 = 0;
                                uStack_50 = 0;
                                local_48 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23238 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2323c +
                                               DAT_1826bf490),&local_58);
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826c4d14 = '\x01';
                              }
                              if ((lVar14 != 0) &&
                                 (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                                     (lVar14,
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  ), lVar14 != 0)) {
                                lVar14 = *(longlong *)(lVar14 + 0xf8);
                                lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar17 = 
                                Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__1__
                                ;
                                *(undefined8 *)(lVar12 + 0x10) =
                                     *
                                     Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__1__
                                ;
                                *(undefined8 **)(lVar12 + 0x28) = puVar17;
                                *(longlong *)(lVar12 + 0x20) = lVar9;
                                if (lVar14 != 0) {
                                  UnityEngine_Events_UnityEvent__AddListener(lVar14,lVar12,0);
                                  uVar11 = STR_Quantity_button1_26d6c40;
                                  lVar14 = *(longlong *)(lVar9 + 0x20);
                                  if (lVar14 != 0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar13 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cbf40 = pcVar13;
                                    }
                                    lVar14 = (*DAT_1826cbf40)(lVar14);
                                    if (lVar14 != 0) {
                                      lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                                      if (DAT_1826c4cd5 == '\0') {
                                        local_58 = 0;
                                        uStack_50 = 0;
                                        local_48 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x23240 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x23244 + DAT_1826bf490),&local_58);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c4cd5 = '\x01';
                                      }
                                      if (((lVar14 != 0) &&
                                          (lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) &&
                                         (*(longlong *)(lVar14 + 0xf8) != 0)) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (*(longlong *)(lVar14 + 0xf8),0);
                                        uVar11 = STR_Quantity_button1_26d6c40;
                                        lVar14 = *(longlong *)(lVar9 + 0x20);
                                        if (lVar14 != 0) {
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar13 == (code *)0x0) {
                                              uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar11,0);
                                            }
                                            DAT_1826cbf40 = pcVar13;
                                          }
                                          lVar14 = (*DAT_1826cbf40)(lVar14);
                                          if (lVar14 != 0) {
                                            lVar14 = UnityEngine_Transform__Find(lVar14,uVar11,0);
                                            if (DAT_1826c4cd5 == '\0') {
                                              local_58 = 0;
                                              uStack_50 = 0;
                                              local_48 = 0;
                                              FUN_18011c660(*(undefined4 *)
                                                             ((longlong)
                                                              *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                              0x23240 + DAT_1826bf490),
                                                            *(undefined4 *)
                                                             ((longlong)
                                                              *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                              0x23244 + DAT_1826bf490),&local_58);
                                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                              DAT_1826c4cd5 = '\x01';
                                            }
                                            if ((lVar14 != 0) &&
                                               (lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) {
                                              lVar14 = *(longlong *)(lVar14 + 0xf8);
                                              lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar17 = 
                                              Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__2__
                                              ;
                                              *(undefined8 *)(lVar12 + 0x10) =
                                                   *
                                                  Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__2__
                                              ;
                                              *(undefined8 **)(lVar12 + 0x28) = puVar17;
                                              *(longlong *)(lVar12 + 0x20) = lVar9;
                                              if (lVar14 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar14,lVar12,0);
                                                uVar11 = STR_Quantity_button2_2734140;
                                                lVar14 = *(longlong *)(lVar9 + 0x20);
                                                if (lVar14 != 0) {
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cbf40)(lVar14);
                                                  if (lVar14 != 0) {
                                                    lVar14 = UnityEngine_Transform__Find
                                                                       (lVar14,uVar11,0);
                                                    if (DAT_1826c4cd5 == '\0') {
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      local_48 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23240 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23244 + DAT_1826bf490),
                                                                    &local_58);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cd5 = '\x01';
                                                    }
                                                    if (((lVar14 != 0) &&
                                                        (lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) &&
                                                  (*(longlong *)(lVar14 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar14 + 0xf8),0);
                                                  uVar11 = STR_Quantity_button2_2734140;
                                                  lVar14 = *(longlong *)(lVar9 + 0x20);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cbf40)(lVar14);
                                                  if (lVar14 != 0) {
                                                    lVar14 = UnityEngine_Transform__Find
                                                                       (lVar14,uVar11,0);
                                                    if (DAT_1826c4cd5 == '\0') {
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      local_48 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23240 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23244 + DAT_1826bf490),
                                                                    &local_58);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cd5 = '\x01';
                                                    }
                                                    if ((lVar14 != 0) &&
                                                       (lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar14 != 0)) {
                                                    lVar14 = *(longlong *)(lVar14 + 0xf8);
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar17 = 
                                                  Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *
                                                  Method_PurchaseRestaurantPanel_<>c__DisplayClass45_0_<UpdateChildGameObject>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar17;
                                                  *(longlong *)(lVar12 + 0x20) = lVar9;
                                                  if (lVar14 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar14,lVar12,0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181ce8652:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$InitTips @ 181ce8750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__InitTips(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *go;
  longlong lVar4;
  UnityEngine_GameObject_o *go_00;
  undefined8 uVar5;
  System_String_o *str;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5681 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ada0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ada4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5681 = '\x01';
  }
  pUVar1 = (__this->fields).kucunTransform;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    go = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar1);
    pUVar2 = (__this->fields).myGoldText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cabe8 = pcVar3;
        }
        lVar4 = (*DAT_1826cabe8)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          go_00 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
          if ((__this->fields).buyforHome == false) {
            PurchaseRestaurantPanel__<InitTips>g__initTip_46_0
                      (__this,go,STR______27320f0,(MethodInfo *)0x0);
            str = STR______2736d88;
          }
          else {
            PurchaseRestaurantPanel__<InitTips>g__initTip_46_0
                      (__this,go,STR____2718208,(MethodInfo *)0x0);
            str = STR______26d87f0;
          }
          PurchaseRestaurantPanel__<InitTips>g__initTip_46_0(__this,go_00,str,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$.ctor @ 181ce8970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel___ctor(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d566d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d566d = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)
           FUN_18011e230(
                        System_Collections_Generic_List<PurchaseRestaurantPanel_PurchaseUIItem>_TypeInfo
                        );
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,
             Method_System_Collections_Generic_List<PurchaseRestaurantPanel_PurchaseUIItem>__ctor__)
  ;
  (__this->fields)._purchaseUIItemList = pSVar2;
  pSVar3 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                        );
  if (pSVar3 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (
               Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
               + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar3,0,0,puVar1);
  (__this->fields).addSpriteDic = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PurchaseRestaurantPanel$$<OnInit>b__33_1 @ 181ce8a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__<OnInit>b__33_1(PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  RestaurantSystem_o *pRVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_string__int__o *pSVar7;
  longlong lVar8;
  FrameWork_RankLabelManager_o *pFVar9;
  TrafficSystem_o *pTVar10;
  ScrollView_LoopScrollView_o *pSVar11;
  bool bVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  float fVar16;
  int32_t iVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_UI_Text_o *pUVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  TransitionPanel_o *pTVar22;
  longlong *plVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  Il2CppObject *pIVar26;
  System_String_o *pSVar27;
  System_Object_array *pSVar28;
  uint uVar29;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar30;
  longlong lVar31;
  float fVar32;
  longlong lVar33;
  FrameWork_UIManager_o *pFVar34;
  PurchaseRestaurantPanel_o *local_res8;
  float local_res18 [2];
  undefined4 *local_res20;
  undefined4 local_a8 [6];
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *local_90;
  longlong lStack_88;
  undefined8 local_80;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *local_78;
  longlong lStack_70;
  longlong local_68;
  
  local_res8 = __this;
  if (DAT_1826d56b5 == '\0') {
    local_90 = (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0;
    lStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ade0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b5 = '\x01';
  }
  local_res20 = local_a8;
  if ((__this->fields).buyforHome != false) {
    PurchaseRestaurantPanel__HomeBuy(__this,(MethodInfo *)0x0);
    return;
  }
  bVar12 = false;
  if ((__this->fields).purChaseType == 1) {
LAB_181ce9c64:
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar34 = (pFVar3->fields).m_UIManager, pFVar34 != (FrameWork_UIManager_o *)0x0)) {
      pTVar22 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar34,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar23 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar25 != (System_Object_array *)0x0) {
        if ((STR_________26d7b58 != (Il2CppObject *)0x0) &&
           (lVar31 = FUN_18011e180(STR_________26d7b58,(((pSVar25->obj).klass)->_1).element_class),
           lVar31 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar25->m_Items[0] = STR_________26d7b58;
        if ((pLVar24 != (LanguageTools_o *)0x0) &&
           (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
           plVar23 != (longlong *)0x0)) {
          if ((pSVar27 != (System_String_o *)0x0) &&
             (lVar31 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar23 + 0x40)), lVar31 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)plVar23[3] == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar23[4] = (longlong)pSVar27;
          local_res8 = (PurchaseRestaurantPanel_o *)CONCAT44(local_res8._4_4_,2);
          lVar31 = FUN_18011de60(int_TypeInfo,&local_res8);
          if ((lVar31 != 0) &&
             (lVar33 = FUN_18011e180(lVar31,*(undefined8 *)(*plVar23 + 0x40)), lVar33 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar23 + 3) < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar23[5] = lVar31;
          if (pTVar22 != (TransitionPanel_o *)0x0) {
            (*(pTVar22->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar22,plVar23,(pTVar22->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
      bVar13 = PlayerDataSystem__isHoldId(__this_00,0x15,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar13) {
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pRVar5 = (pFVar4->fields).restaurantSystem, pRVar5 == (RestaurantSystem_o *)0x0))
        goto LAB_181ce9e10;
        if ((float)(pRVar5->fields)._money < (__this->fields)._totaltrandePrice) {
          pFVar34 = (pFVar3->fields).m_UIManager;
          pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar28 == (System_Object_array *)0x0) goto LAB_181ce9e10;
          if ((STR________26fb540 != (Il2CppObject *)0x0) &&
             (lVar31 = FUN_18011e180(STR________26fb540,(((pSVar28->obj).klass)->_1).element_class),
             lVar31 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar28->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar28->m_Items[0] = STR________26fb540;
          if ((pLVar24 == (LanguageTools_o *)0x0) ||
             (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar28,(MethodInfo *)0x0),
             pSVar25 == (System_Object_array *)0x0)) goto LAB_181ce9e10;
          if ((pSVar27 != (System_String_o *)0x0) &&
             (lVar31 = FUN_18011e180(pSVar27,(((pSVar25->obj).klass)->_1).element_class),
             lVar31 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar25->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
        }
        else {
          pFVar6 = (pFVar3->fields).m_DataManager;
          if (pFVar6 == (FrameWork_DataManager_o *)0x0) goto LAB_181ce9e10;
          pSVar7 = (pFVar6->fields).restaurantConfig;
          iVar1 = (pRVar5->fields).curIceBoxBuildNum;
          if (pSVar7 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)
          goto LAB_181ce9e10;
          iVar15 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar7,STR_CoolerCapacity_26ddc20,
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          fVar32 = (float)(iVar15 * iVar1);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pRVar5 = (pFVar4->fields).restaurantSystem, pRVar5 == (RestaurantSystem_o *)0x0
                    )) goto LAB_181ce9e10;
          fVar16 = (float)RestaurantSystem__GetWarehouseVegtablesNum(pRVar5,(MethodInfo *)0x0);
          pUVar18 = (__this->fields).kucunTransform;
          if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_181ce9e10;
          pUVar18 = (UnityEngine_Transform_o *)
                    UnityEngine_Transform__Find(pUVar18,STR_Text_2712788,0);
          pUVar19 = Extension__Text(pUVar18,(MethodInfo *)0x0);
          local_res18[0] = fVar16;
          uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar20 = System_String__Format(STR__0___27362f8,uVar20,0);
          local_res18[0] = fVar32;
          uVar21 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar21 = System_String__Format(STR__0__26dbc50,uVar21,0);
          uVar20 = System_String__Concat(uVar20,uVar21,0);
          if (pUVar19 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181ce9e10;
          (*(pUVar19->klass->vtable)._75_set_text.methodPtr)(pUVar19,uVar20);
          if ((int)fVar16 < (int)fVar32) {
            uVar29 = 0;
            pSVar30 = (__this->fields)._purchaseUIItemList;
            if (pSVar30 ==
                (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
            goto LAB_181ce9e10;
            uVar2 = (pSVar30->fields)._size;
            lVar33 = 0x20;
            lVar31 = 0x20;
            while ((int)uVar29 < (int)uVar2) {
              if (uVar2 <= uVar29) goto LAB_181ce9e16;
              lVar8 = *(longlong *)((longlong)((pSVar30->fields)._items)->m_Items + lVar31 + -0x20);
              if (lVar8 == 0) goto LAB_181ce9e10;
              if (*(int *)(lVar8 + 0x18) < 1) {
                uVar29 = uVar29 + 1;
                lVar31 = lVar31 + 8;
              }
              else {
                if (*(longlong *)(lVar8 + 0x28) == 0) goto LAB_181ce9e10;
                fVar16 = (float)((int)fVar16 +
                                *(int *)(lVar8 + 0x18) *
                                *(int *)(*(longlong *)(lVar8 + 0x28) + 0x30));
                uVar29 = uVar29 + 1;
                lVar31 = lVar31 + 8;
              }
            }
            if ((int)fVar16 <= (int)fVar32) {
              uVar29 = 0;
              while ((int)uVar29 < (pSVar30->fields)._size) {
                if (pSVar30 ==
                    (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0
                   ) goto LAB_181ce9e10;
                if ((uint)(pSVar30->fields)._size <= uVar29) {
LAB_181ce9e16:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar31 = *(longlong *)
                          ((longlong)((pSVar30->fields)._items)->m_Items + lVar33 + -0x20);
                if (lVar31 == 0) goto LAB_181ce9e10;
                if (0 < *(int *)(lVar31 + 0x18)) {
                  bVar12 = true;
                  lVar8 = *(longlong *)(lVar31 + 0x28);
                  if ((((lVar8 == 0) ||
                       (pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
                       pFVar3 == (FrameWork_GameManager_o *)0x0)) ||
                      (pFVar4 = (pFVar3->fields).m_PlayerManager,
                      pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pRVar5 = (pFVar4->fields).restaurantSystem,
                     pRVar5 == (RestaurantSystem_o *)0x0)) goto LAB_181ce9e10;
                  RestaurantSystem__AddWarehouseVegtables
                            (pRVar5,*(int32_t *)(lVar8 + 0x10),
                             *(int *)(lVar31 + 0x18) * *(int *)(lVar8 + 0x30),true,(MethodInfo *)0x0
                            );
                }
                uVar29 = uVar29 + 1;
                lVar33 = lVar33 + 8;
                pSVar30 = (__this->fields)._purchaseUIItemList;
                if (pSVar30 ==
                    (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0
                   ) goto LAB_181ce9e10;
              }
              if (!bVar12) goto LAB_181ce9c64;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pRVar5 = (pFVar4->fields).restaurantSystem, pRVar5 != (RestaurantSystem_o *)0x0))
              {
                RestaurantSystem__set_Money
                          (pRVar5,(pRVar5->fields)._money - (int)(__this->fields)._totaltrandePrice,
                           (MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar34 = (pFVar3->fields).m_UIManager, pFVar34 != (FrameWork_UIManager_o *)0x0)
                   ) {
                  pTVar22 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar34,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                  plVar23 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  if (pSVar25 != (System_Object_array *)0x0) {
                    if ((STR________0___26fbdd0 != (Il2CppObject *)0x0) &&
                       (lVar31 = FUN_18011e180(STR________0___26fbdd0,
                                               (((pSVar25->obj).klass)->_1).element_class),
                       lVar31 == 0)) {
                      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    if ((int)pSVar25->max_length == 0) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pSVar25->m_Items[0] = STR________0___26fbdd0;
                    local_res18[0] = (__this->fields)._totaltrandePrice;
                    pIVar26 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
                    if ((pIVar26 != (Il2CppObject *)0x0) &&
                       (lVar31 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class),
                       lVar31 == 0)) {
                      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    if ((uint)pSVar25->max_length < 2) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pSVar25->m_Items[1] = pIVar26;
                    if ((pLVar24 != (LanguageTools_o *)0x0) &&
                       (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
                       plVar23 != (longlong *)0x0)) {
                      if ((pSVar27 != (System_String_o *)0x0) &&
                         (lVar31 = FUN_18011e180(pSVar27,*(undefined8 *)(*plVar23 + 0x40)),
                         lVar31 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if ((int)plVar23[3] == 0) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      plVar23[4] = (longlong)pSVar27;
                      local_res18[0] = 2.8026e-45;
                      lVar31 = FUN_18011de60(int_TypeInfo,local_res18);
                      if ((lVar31 != 0) &&
                         (lVar33 = FUN_18011e180(lVar31,*(undefined8 *)(*plVar23 + 0x40)),
                         lVar33 == 0)) {
                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if (*(uint *)(plVar23 + 3) < 2) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      plVar23[5] = lVar31;
                      if (pTVar22 != (TransitionPanel_o *)0x0) {
                        (*(pTVar22->klass->vtable)._10_ShowPanel.methodPtr)
                                  (pTVar22,plVar23,(pTVar22->klass->vtable)._10_ShowPanel.method);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar4 = (pFVar3->fields).m_PlayerManager,
                           pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                          pFVar9 = (pFVar4->fields).GetRankLabelSystem;
                          fVar32 = (__this->fields)._totaltrandePrice;
                          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          uVar29 = DAT_1823676f0;
                          if (pFVar9 != (FrameWork_RankLabelManager_o *)0x0) {
                            FrameWork_RankLabelManager__SetTargetAddValue
                                      (pFVar9,0xd3,(float)((uint)fVar32 & DAT_1823676f0),
                                       (MethodInfo *)0x0);
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                               (pFVar4 = (pFVar3->fields).m_PlayerManager,
                               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                              pFVar9 = (pFVar4->fields).GetRankLabelSystem;
                              if (pFVar9 != (FrameWork_RankLabelManager_o *)0x0) {
                                FrameWork_RankLabelManager__SetTargetAddValue
                                          (pFVar9,0xd4,
                                           (float)((uint)(__this->fields)._totaltrandePrice & uVar29
                                                  ),(MethodInfo *)0x0);
                                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                                  pFVar9 = (pFVar4->fields).GetRankLabelSystem;
                                  if (pFVar9 != (FrameWork_RankLabelManager_o *)0x0) {
                                    FrameWork_RankLabelManager__SetTargetAddValue
                                              (pFVar9,0xd5,
                                               (float)((uint)(__this->fields)._totaltrandePrice &
                                                      uVar29),(MethodInfo *)0x0);
                                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                       (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                       pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                                      pFVar9 = (pFVar4->fields).GetRankLabelSystem;
                                      if (pFVar9 != (FrameWork_RankLabelManager_o *)0x0) {
                                        FrameWork_RankLabelManager__SetTargetAddValue
                                                  (pFVar9,0xd6,
                                                   (float)((uint)(__this->fields)._totaltrandePrice
                                                          & uVar29),(MethodInfo *)0x0);
                                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                           (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                           pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                                          pFVar9 = (pFVar4->fields).GetRankLabelSystem;
                                          if (pFVar9 != (FrameWork_RankLabelManager_o *)0x0) {
                                            FrameWork_RankLabelManager__SetTargetAddValue
                                                      (pFVar9,0xd7,
                                                       (float)((uint)(__this->fields).
                                                                     _totaltrandePrice & uVar29),
                                                       (MethodInfo *)0x0);
                                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if ((__this->fields).purChaseType == 2) {
                                              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                 (pFVar34 = (pFVar3->fields).m_UIManager,
                                                 pFVar34 == (FrameWork_UIManager_o *)0x0))
                                              goto LAB_181ce9e10;
                                              pTVar22 = 
                                                  FrameWork_UIManager__GetPanel<TransitionPanel>
                                                            (pFVar34,8,
                                                                                                                          
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                              plVar23 = (longlong *)
                                                        FUN_18010dcc0(object___TypeInfo,2);
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar25 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar25 == (System_Object_array *)0x0)
                                              goto LAB_181ce9e10;
                                              if ((STR_______272d0c8 != (Il2CppObject *)0x0) &&
                                                 (lVar31 = FUN_18011e180(STR_______272d0c8,
                                                                         (((pSVar25->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar31 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((int)pSVar25->max_length == 0) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              pSVar25->m_Items[0] = STR_______272d0c8;
                                              if ((pLVar24 == (LanguageTools_o *)0x0) ||
                                                 (pSVar27 = LanguageTools__GetLanguage
                                                                      (pLVar24,pSVar25,
                                                                       (MethodInfo *)0x0),
                                                 plVar23 == (longlong *)0x0)) goto LAB_181ce9e10;
                                              if ((pSVar27 != (System_String_o *)0x0) &&
                                                 (lVar31 = FUN_18011e180(pSVar27,*(undefined8 *)
                                                                                  (*plVar23 + 0x40))
                                                 , lVar31 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((int)plVar23[3] == 0) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              plVar23[4] = (longlong)pSVar27;
                                              local_res18[0] = 1.4013e-45;
                                              lVar31 = FUN_18011de60(int_TypeInfo,local_res18);
                                              if ((lVar31 != 0) &&
                                                 (lVar33 = FUN_18011e180(lVar31,*(undefined8 *)
                                                                                 (*plVar23 + 0x40)),
                                                 lVar33 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if (*(uint *)(plVar23 + 3) < 2) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              plVar23[5] = lVar31;
                                              if (pTVar22 == (TransitionPanel_o *)0x0)
                                              goto LAB_181ce9e10;
                                              (*(pTVar22->klass->vtable)._10_ShowPanel.methodPtr)
                                                        (pTVar22,plVar23,
                                                         (pTVar22->klass->vtable)._10_ShowPanel.
                                                         method);
                                            }
                                            else {
                                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                 (pTVar10 = (pFVar4->fields).GetTrafficSystem,
                                                 pTVar10 == (TrafficSystem_o *)0x0))
                                              goto LAB_181ce9e10;
                                              pFVar34 = (pFVar3->fields).m_UIManager;
                                              if ((pTVar10->fields).selectTraffic == 1) {
                                                if (pFVar34 == (FrameWork_UIManager_o *)0x0)
                                                goto LAB_181ce9e10;
                                                pTVar22 = 
                                                  FrameWork_UIManager__GetPanel<TransitionPanel>
                                                            (pFVar34,8,
                                                                                                                          
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                                plVar23 = (longlong *)
                                                          FUN_18010dcc0(object___TypeInfo,2);
                                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) !=
                                                     0) && ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar25 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                if (pSVar25 == (System_Object_array *)0x0)
                                                goto LAB_181ce9e10;
                                                if ((STR____________2720018 != (Il2CppObject *)0x0)
                                                   && (lVar31 = FUN_18011e180(STR____________2720018
                                                                              ,(((pSVar25->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                      lVar31 == 0)) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if ((int)pSVar25->max_length == 0) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                pSVar25->m_Items[0] = STR____________2720018;
                                                if ((pLVar24 == (LanguageTools_o *)0x0) ||
                                                   (pSVar27 = LanguageTools__GetLanguage
                                                                        (pLVar24,pSVar25,
                                                                         (MethodInfo *)0x0),
                                                   plVar23 == (longlong *)0x0)) goto LAB_181ce9e10;
                                                if ((pSVar27 != (System_String_o *)0x0) &&
                                                   (lVar31 = FUN_18011e180(pSVar27,*(undefined8 *)
                                                                                    (*plVar23 + 0x40
                                                                                    )), lVar31 == 0)
                                                   ) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if ((int)plVar23[3] == 0) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                plVar23[4] = (longlong)pSVar27;
                                                local_res18[0] = 1.4013e-45;
                                                lVar31 = FUN_18011de60(int_TypeInfo,local_res18);
                                                if ((lVar31 != 0) &&
                                                   (lVar33 = FUN_18011e180(lVar31,*(undefined8 *)
                                                                                   (*plVar23 + 0x40)
                                                                          ), lVar33 == 0)) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if (*(uint *)(plVar23 + 3) < 2) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                              }
                                              else {
                                                if (pFVar34 == (FrameWork_UIManager_o *)0x0)
                                                goto LAB_181ce9e10;
                                                pTVar22 = 
                                                  FrameWork_UIManager__GetPanel<TransitionPanel>
                                                            (pFVar34,8,
                                                                                                                          
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                                plVar23 = (longlong *)
                                                          FUN_18010dcc0(object___TypeInfo,2);
                                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) !=
                                                     0) && ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar25 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                if (pSVar25 == (System_Object_array *)0x0)
                                                goto LAB_181ce9e10;
                                                if ((STR____________2718148 != (Il2CppObject *)0x0)
                                                   && (lVar31 = FUN_18011e180(STR____________2718148
                                                                              ,(((pSVar25->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                      lVar31 == 0)) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if ((int)pSVar25->max_length == 0) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                pSVar25->m_Items[0] = STR____________2718148;
                                                if ((pLVar24 == (LanguageTools_o *)0x0) ||
                                                   (pSVar27 = LanguageTools__GetLanguage
                                                                        (pLVar24,pSVar25,
                                                                         (MethodInfo *)0x0),
                                                   plVar23 == (longlong *)0x0)) goto LAB_181ce9e10;
                                                if ((pSVar27 != (System_String_o *)0x0) &&
                                                   (lVar31 = FUN_18011e180(pSVar27,*(undefined8 *)
                                                                                    (*plVar23 + 0x40
                                                                                    )), lVar31 == 0)
                                                   ) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if ((int)plVar23[3] == 0) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                plVar23[4] = (longlong)pSVar27;
                                                local_res18[0] = 1.4013e-45;
                                                lVar31 = FUN_18011de60(int_TypeInfo,local_res18);
                                                if ((lVar31 != 0) &&
                                                   (lVar33 = FUN_18011e180(lVar31,*(undefined8 *)
                                                                                   (*plVar23 + 0x40)
                                                                          ), lVar33 == 0)) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if (*(uint *)(plVar23 + 3) < 2) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                              }
                                              plVar23[5] = lVar31;
                                              if (pTVar22 == (TransitionPanel_o *)0x0)
                                              goto LAB_181ce9e10;
                                              (*(pTVar22->klass->vtable)._10_ShowPanel.methodPtr)
                                                        (pTVar22,plVar23,
                                                         (pTVar22->klass->vtable)._10_ShowPanel.
                                                         method);
                                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                 (pTVar10 = (pFVar4->fields).GetTrafficSystem,
                                                 pTVar10 == (TrafficSystem_o *)0x0))
                                              goto LAB_181ce9e10;
                                              (pTVar10->fields).isshipment = true;
                                            }
                                            PurchaseRestaurantPanel__RefreshKuCun
                                                      (__this,(MethodInfo *)0x0);
                                            pUVar19 = (__this->fields).VegeIntroduceText;
                                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                                               ((pRVar5 = (pFVar4->fields).restaurantSystem,
                                                pRVar5 != (RestaurantSystem_o *)0x0 &&
                                                (pSVar27 = RestaurantSystem__GetBugVegDesc
                                                                     (pRVar5,(MethodInfo *)0x0),
                                                pUVar19 != (UnityEngine_UI_Text_o *)0x0)))) {
                                              (*(pUVar19->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar19,pSVar27);
                                              local_78 = (__this->fields)._purchaseUIItemList;
                                              if (local_78 !=
                                                  (
                                                  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                                  *)0x0) {
                                                lStack_88 = (ulonglong)
                                                            (uint)(local_78->fields)._version <<
                                                            0x20;
                                                local_80 = 0;
                                                lStack_70 = lStack_88;
                                                local_68 = 0;
                                                local_90 = local_78;
                                                while( true ) {
                                                  cVar14 = FUN_180c27ae0(&local_78);
                                                  lVar31 = local_68;
                                                  if (cVar14 == '\0') {
                                                    *local_res20 = 0x56f;
                                                    PurchaseRestaurantPanel__UpdateTotalPrice
                                                              (__this,(MethodInfo *)0x0);
                                                    return;
                                                  }
                                                  if (local_68 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  *(undefined4 *)(local_68 + 0x18) = 0;
                                                  pFVar3 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  pFVar4 = (pFVar3->fields).m_PlayerManager;
                                                  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0)
                                                  break;
                                                  pRVar5 = (pFVar4->fields).restaurantSystem;
                                                  if (pRVar5 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  iVar17 = 
                                                  RestaurantSystem__GetWarehouseVegtablesById
                                                            (pRVar5,*(int32_t *)(local_68 + 0x10),
                                                             (MethodInfo *)0x0);
                                                  *(int32_t *)(lVar31 + 0x14) = iVar17;
                                                  pSVar11 = (__this->fields).loopScrollView;
                                                  pSVar30 = (__this->fields)._purchaseUIItemList;
                                                  if (pSVar30 ==
                                                      (
                                                  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  if (pSVar11 == (ScrollView_LoopScrollView_o *)0x0)
                                                  {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0(0,(pSVar30->fields)._size);
                                                  }
                                                  (*(pSVar11->klass->vtable)._12_ShowList.methodPtr)
                                                            ();
                                                }
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bce0();
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_181ce9e10;
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce9e10;
            pFVar34 = (pFVar3->fields).m_UIManager;
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar28 == (System_Object_array *)0x0) goto LAB_181ce9e10;
            if ((STR_________________27278e8 != (Il2CppObject *)0x0) &&
               (lVar31 = FUN_18011e180(STR_________________27278e8,
                                       (((pSVar28->obj).klass)->_1).element_class), lVar31 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar28->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar28->m_Items[0] = STR_________________27278e8;
            if ((pLVar24 == (LanguageTools_o *)0x0) ||
               (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar28,(MethodInfo *)0x0),
               pSVar25 == (System_Object_array *)0x0)) goto LAB_181ce9e10;
            if ((pSVar27 != (System_String_o *)0x0) &&
               (lVar31 = FUN_18011e180(pSVar27,(((pSVar25->obj).klass)->_1).element_class),
               lVar31 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
          }
          else {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce9e10;
            pFVar34 = (pFVar3->fields).m_UIManager;
            pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar28 == (System_Object_array *)0x0) goto LAB_181ce9e10;
            if ((STR________2722138 != (Il2CppObject *)0x0) &&
               (lVar31 = FUN_18011e180(STR________2722138,(((pSVar28->obj).klass)->_1).element_class
                                      ), lVar31 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar28->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar28->m_Items[0] = STR________2722138;
            if ((pLVar24 == (LanguageTools_o *)0x0) ||
               (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar28,(MethodInfo *)0x0),
               pSVar25 == (System_Object_array *)0x0)) goto LAB_181ce9e10;
            if ((pSVar27 != (System_String_o *)0x0) &&
               (lVar31 = FUN_18011e180(pSVar27,(((pSVar25->obj).klass)->_1).element_class),
               lVar31 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pSVar25->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
          }
        }
      }
      else {
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181ce9e10;
        pFVar34 = (pFVar3->fields).m_UIManager;
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar28 == (System_Object_array *)0x0) goto LAB_181ce9e10;
        if ((STR___________26dac08 != (Il2CppObject *)0x0) &&
           (lVar31 = FUN_18011e180(STR___________26dac08,(((pSVar28->obj).klass)->_1).element_class)
           , lVar31 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar28->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar28->m_Items[0] = STR___________26dac08;
        if ((pLVar24 == (LanguageTools_o *)0x0) ||
           (pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar28,(MethodInfo *)0x0),
           pSVar25 == (System_Object_array *)0x0)) goto LAB_181ce9e10;
        if ((pSVar27 != (System_String_o *)0x0) &&
           (lVar31 = FUN_18011e180(pSVar27,(((pSVar25->obj).klass)->_1).element_class), lVar31 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
      }
      pSVar25->m_Items[0] = (Il2CppObject *)pSVar27;
      if (pFVar34 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar34,0xc,true,pSVar25,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181ce9e10:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$<InitTips>g__initTip|46_0 @ 181cea150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__<InitTips>g__initTip_46_0
               (PurchaseRestaurantPanel_o *__this,UnityEngine_GameObject_o *go,System_String_o *str,
               MethodInfo *method)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3add8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3addc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d5 = '\x01';
  }
  lVar3 = FUN_18011e230(PurchaseRestaurantPanel_<>c__DisplayClass46_0_TypeInfo);
  if (lVar3 != 0) {
    *(PurchaseRestaurantPanel_o **)(lVar3 + 0x20) = __this;
    *(UnityEngine_GameObject_o **)(lVar3 + 0x10) = go;
    *(System_String_o **)(lVar3 + 0x18) = str;
    if (go != (UnityEngine_GameObject_o *)0x0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (go,Method_UnityEngine_GameObject_GetComponent<ExitButtonCtrl>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Equality(lVar4,0,0);
      if (cVar2 != '\0') {
        if (*(longlong *)(lVar3 + 0x10) == 0) goto LAB_181cea2af;
        lVar4 = UnityEngine_GameObject__AddComponent<object>
                          (*(longlong *)(lVar3 + 0x10),
                           Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
      }
      lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar1 = Method_PurchaseRestaurantPanel_<>c__DisplayClass46_0_<InitTips>b__1__;
      *(undefined8 *)(lVar5 + 0x10) =
           *Method_PurchaseRestaurantPanel_<>c__DisplayClass46_0_<InitTips>b__1__;
      *(undefined8 **)(lVar5 + 0x28) = puVar1;
      *(longlong *)(lVar5 + 0x20) = lVar3;
      if (lVar4 != 0) {
        *(longlong *)(lVar4 + 0x20) = lVar5;
        lVar3 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar1 = Method_PurchaseRestaurantPanel_<InitTips>b__46_2__;
        *(undefined8 *)(lVar3 + 0x10) = *Method_PurchaseRestaurantPanel_<InitTips>b__46_2__;
        *(undefined8 **)(lVar3 + 0x28) = puVar1;
        *(PurchaseRestaurantPanel_o **)(lVar3 + 0x20) = __this;
        *(longlong *)(lVar4 + 0x28) = lVar3;
        return;
      }
    }
  }
LAB_181cea2af:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel$$<InitTips>b__46_2 @ 181cea2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel__<InitTips>b__46_2
               (PurchaseRestaurantPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).tips;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181cea300. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== PurchaseRestaurantPanel.<>c$$.cctor @ 181cea320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c___cctor(MethodInfo *method)

{
  PurchaseRestaurantPanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b3 = '\x01';
  }
  pPVar1 = (PurchaseRestaurantPanel___c_o *)FUN_18011e230(PurchaseRestaurantPanel_<>c_TypeInfo);
  PurchaseRestaurantPanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PurchaseRestaurantPanel.<>c$$<OnInit>b__33_0 @ 181cea3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__<OnInit>b__33_0
               (PurchaseRestaurantPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d567e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d567e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel.<>c__DisplayClass40_0$$<UpdateChildSprite>b__0 @ 181cea460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__DisplayClass40_0__<UpdateChildSprite>b__0
               (PurchaseRestaurantPanel___c__DisplayClass40_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d56f3 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f3 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  uVar6 = STR_GoodsPic_26eadb0;
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar6,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,o,0);
        pUVar1 = (__this->fields).go;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar3;
          }
          lVar4 = (*DAT_1826cbf40)(pUVar1);
          if (((lVar4 != 0) &&
              (lVar4 = UnityEngine_Transform__Find(lVar4,STR_GoodsPic_26eadb0,0), lVar4 != 0)) &&
             (plVar5 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
             plVar5 != (longlong *)0x0)) {
            local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
            uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
            (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel.<>c__DisplayClass45_0$$<UpdateChildGameObject>b__0 @ 181cea6e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__DisplayClass45_0__<UpdateChildGameObject>b__0
               (PurchaseRestaurantPanel___c__DisplayClass45_0_o *__this,System_String_o *value,
               MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  PurchaseRestaurantPanel_o *pPVar3;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar4;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar5;
  UnityEngine_GameObject_o *pUVar6;
  ScrollView_LoopScrollView_o *__this_00;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  int iVar12;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d567c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d567c = '\x01';
  }
  local_res8[0] = 0;
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar7 = System_Number__TryParseInt32(value,7,uVar9,local_res8,0);
  if (cVar7 == '\0') {
    iVar8 = local_res8[0];
  }
  else {
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar8 = System_Number__ParseInt32(value,7,uVar9);
  }
  iVar12 = 999;
  if ((iVar8 < 1000) && (iVar12 = iVar8, iVar8 < 0)) {
    iVar12 = 0;
  }
  pPVar3 = (__this->fields).__4__this;
  if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
    pSVar4 = (pPVar3->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    {
      if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181cea963:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
      if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
        (pPVar5->fields).purchaseCount = iVar12;
        uVar9 = STR_Quantity_number_2725d40;
        pUVar6 = (__this->fields).go;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar11 = (*DAT_1826cbf40)(pUVar6);
          if (lVar11 != 0) {
            lVar11 = UnityEngine_Transform__Find(lVar11,uVar9,0);
            if (DAT_1826c4ceb == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4ceb = '\x01';
            }
            if (lVar11 != 0) {
              lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar11,Method_UnityEngine_Component_GetComponent<InputField>__);
              pPVar3 = (__this->fields).__4__this;
              if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                uVar1 = (__this->fields).num;
                if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                               *)0x0) {
                  if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181cea963;
                  pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                  if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
                    iVar2 = (pPVar5->fields).purchaseCount;
                    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar9 = System_Number__FormatInt32(iVar2,0,uVar9,0);
                    if (lVar11 != 0) {
                      UnityEngine_UI_InputField__SetText(lVar11,uVar9,0,0);
                      pPVar3 = (__this->fields).__4__this;
                      if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                        PurchaseRestaurantPanel__UpdateTotalPrice(pPVar3,(MethodInfo *)0x0);
                        pPVar3 = (__this->fields).__4__this;
                        if ((pPVar3 != (PurchaseRestaurantPanel_o *)0x0) &&
                           (__this_00 = (pPVar3->fields).loopScrollView,
                           __this_00 != (ScrollView_LoopScrollView_o *)0x0)) {
                          ScrollView_LoopScrollView__UpdateCell
                                    (__this_00,(__this->fields).num,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel.<>c__DisplayClass45_0$$<UpdateChildGameObject>b__1 @ 181cea990

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__DisplayClass45_0__<UpdateChildGameObject>b__1
               (PurchaseRestaurantPanel___c__DisplayClass45_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  PurchaseRestaurantPanel_o *pPVar2;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar3;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar4;
  ScrollView_LoopScrollView_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5677 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5267c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5677 = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  if (pPVar2 != (PurchaseRestaurantPanel_o *)0x0) {
    pSVar3 = (pPVar2->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar3 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_181ceaaab:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pPVar4 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
        if ((pPVar4->fields).isSelected != false) {
          return;
        }
        PurchaseRestaurantPanel__AllDisAble(pPVar2,(MethodInfo *)0x0);
        pPVar2 = (__this->fields).__4__this;
        if (pPVar2 != (PurchaseRestaurantPanel_o *)0x0) {
          pSVar3 = (pPVar2->fields)._purchaseUIItemList;
          uVar1 = (__this->fields).num;
          if (pSVar3 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *
                        )0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_181ceaaab;
            pPVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if (pPVar4 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
              (pPVar4->fields).isSelected = true;
              pPVar2 = (__this->fields).__4__this;
              if ((pPVar2 != (PurchaseRestaurantPanel_o *)0x0) &&
                 (__this_00 = (pPVar2->fields).loopScrollView,
                 __this_00 != (ScrollView_LoopScrollView_o *)0x0)) {
                ScrollView_LoopScrollView__UpdateCell
                          (__this_00,(__this->fields).num,(MethodInfo *)0x0);
                pPVar2 = (__this->fields).__4__this;
                if (pPVar2 != (PurchaseRestaurantPanel_o *)0x0) {
                  PurchaseRestaurantPanel__ToggleValue
                            (pPVar2,(__this->fields).num,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel.<>c__DisplayClass45_0$$<UpdateChildGameObject>b__2 @ 181ceaac0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__DisplayClass45_0__<UpdateChildGameObject>b__2
               (PurchaseRestaurantPanel___c__DisplayClass45_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  PurchaseRestaurantPanel_o *pPVar3;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar4;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar5;
  UnityEngine_GameObject_o *pUVar6;
  ScrollView_LoopScrollView_o *__this_00;
  int32_t *piVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5694 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5694 = '\x01';
  }
  pPVar3 = (__this->fields).__4__this;
  if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
    pSVar4 = (pPVar3->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    {
      if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181ceadc4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
      if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
        piVar7 = &(pPVar5->fields).purchaseCount;
        *piVar7 = *piVar7 + -1;
        pPVar3 = (__this->fields).__4__this;
        if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
          pSVar4 = (pPVar3->fields)._purchaseUIItemList;
          uVar1 = (__this->fields).num;
          if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *
                        )0x0) {
            if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceadc4;
            pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
            if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
              if ((pPVar5->fields).purchaseCount < 0) {
                (pPVar5->fields).purchaseCount = 0;
              }
              uVar10 = STR_Quantity_number_2725d40;
              pUVar6 = (__this->fields).go;
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar9 = (*DAT_1826cbf40)(pUVar6);
                if (lVar9 != 0) {
                  lVar9 = UnityEngine_Transform__Find(lVar9,uVar10,0);
                  if (DAT_1826c4ceb == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4ceb = '\x01';
                  }
                  if (lVar9 != 0) {
                    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar9,Method_UnityEngine_Component_GetComponent<InputField>__
                                      );
                    pPVar3 = (__this->fields).__4__this;
                    if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                      pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                      uVar1 = (__this->fields).num;
                      if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                     *)0x0) {
                        if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceadc4;
                        pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                        if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
                          iVar2 = (pPVar5->fields).purchaseCount;
                          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar10 = System_Number__FormatInt32(iVar2,0,uVar10,0);
                          if (lVar9 != 0) {
                            UnityEngine_UI_InputField__SetText(lVar9,uVar10,0,0);
                            pPVar3 = (__this->fields).__4__this;
                            if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                              PurchaseRestaurantPanel__UpdateTotalPrice(pPVar3,(MethodInfo *)0x0);
                              pPVar3 = (__this->fields).__4__this;
                              if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                                pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                                uVar1 = (__this->fields).num;
                                if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                               *)0x0) {
                                  if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceadc4;
                                  pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                                  if (pPVar5 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0)
                                  goto LAB_181ceadcc;
                                  if ((pPVar5->fields).isSelected == false) {
                                    PurchaseRestaurantPanel__AllDisAble(pPVar3,(MethodInfo *)0x0);
                                    pPVar3 = (__this->fields).__4__this;
                                    if (pPVar3 == (PurchaseRestaurantPanel_o *)0x0)
                                    goto LAB_181ceadcc;
                                    pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                                    uVar1 = (__this->fields).num;
                                    if (pSVar4 == (
                                                  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                                  *)0x0) goto LAB_181ceadcc;
                                    if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceadc4;
                                    pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                                    if (pPVar5 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0)
                                    goto LAB_181ceadcc;
                                    (pPVar5->fields).isSelected = true;
                                    pPVar3 = (__this->fields).__4__this;
                                    if (pPVar3 == (PurchaseRestaurantPanel_o *)0x0)
                                    goto LAB_181ceadcc;
                                    PurchaseRestaurantPanel__ToggleValue
                                              (pPVar3,(__this->fields).num,(MethodInfo *)0x0);
                                  }
                                  pPVar3 = (__this->fields).__4__this;
                                  if ((pPVar3 != (PurchaseRestaurantPanel_o *)0x0) &&
                                     (__this_00 = (pPVar3->fields).loopScrollView,
                                     __this_00 != (ScrollView_LoopScrollView_o *)0x0)) {
                                    ScrollView_LoopScrollView__UpdateCell
                                              (__this_00,(__this->fields).num,(MethodInfo *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181ceadcc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel.<>c__DisplayClass45_0$$<UpdateChildGameObject>b__3 @ 181ceadf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__DisplayClass45_0__<UpdateChildGameObject>b__3
               (PurchaseRestaurantPanel___c__DisplayClass45_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  PurchaseRestaurantPanel_o *pPVar3;
  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *pSVar4;
  PurchaseRestaurantPanel_PurchaseUIItem_o *pPVar5;
  UnityEngine_GameObject_o *pUVar6;
  ScrollView_LoopScrollView_o *__this_00;
  int32_t *piVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5268c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c1 = '\x01';
  }
  pPVar3 = (__this->fields).__4__this;
  if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
    pSVar4 = (pPVar3->fields)._purchaseUIItemList;
    uVar1 = (__this->fields).num;
    if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *)0x0)
    {
      if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181ceb0fb:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
      if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
        piVar7 = &(pPVar5->fields).purchaseCount;
        *piVar7 = *piVar7 + 1;
        pPVar3 = (__this->fields).__4__this;
        if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
          pSVar4 = (pPVar3->fields)._purchaseUIItemList;
          uVar1 = (__this->fields).num;
          if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o *
                        )0x0) {
            if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceb0fb;
            pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
            if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
              if (999 < (pPVar5->fields).purchaseCount) {
                (pPVar5->fields).purchaseCount = 999;
              }
              uVar10 = STR_Quantity_number_2725d40;
              pUVar6 = (__this->fields).go;
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar9 = (*DAT_1826cbf40)(pUVar6);
                if (lVar9 != 0) {
                  lVar9 = UnityEngine_Transform__Find(lVar9,uVar10,0);
                  if (DAT_1826c4ceb == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23258 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2325c +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4ceb = '\x01';
                  }
                  if (lVar9 != 0) {
                    lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar9,Method_UnityEngine_Component_GetComponent<InputField>__
                                      );
                    pPVar3 = (__this->fields).__4__this;
                    if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                      pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                      uVar1 = (__this->fields).num;
                      if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                     *)0x0) {
                        if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceb0fb;
                        pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                        if (pPVar5 != (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0) {
                          iVar2 = (pPVar5->fields).purchaseCount;
                          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar10 = System_Number__FormatInt32(iVar2,0,uVar10,0);
                          if (lVar9 != 0) {
                            UnityEngine_UI_InputField__SetText(lVar9,uVar10,0,0);
                            pPVar3 = (__this->fields).__4__this;
                            if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                              PurchaseRestaurantPanel__UpdateTotalPrice(pPVar3,(MethodInfo *)0x0);
                              pPVar3 = (__this->fields).__4__this;
                              if (pPVar3 != (PurchaseRestaurantPanel_o *)0x0) {
                                pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                                uVar1 = (__this->fields).num;
                                if (pSVar4 != (System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                               *)0x0) {
                                  if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceb0fb;
                                  pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                                  if (pPVar5 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0)
                                  goto LAB_181ceb103;
                                  if ((pPVar5->fields).isSelected == false) {
                                    PurchaseRestaurantPanel__AllDisAble(pPVar3,(MethodInfo *)0x0);
                                    pPVar3 = (__this->fields).__4__this;
                                    if (pPVar3 == (PurchaseRestaurantPanel_o *)0x0)
                                    goto LAB_181ceb103;
                                    pSVar4 = (pPVar3->fields)._purchaseUIItemList;
                                    uVar1 = (__this->fields).num;
                                    if (pSVar4 == (
                                                  System_Collections_Generic_List_PurchaseRestaurantPanel_PurchaseUIItem__o
                                                  *)0x0) goto LAB_181ceb103;
                                    if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181ceb0fb;
                                    pPVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                                    if (pPVar5 == (PurchaseRestaurantPanel_PurchaseUIItem_o *)0x0)
                                    goto LAB_181ceb103;
                                    (pPVar5->fields).isSelected = true;
                                    pPVar3 = (__this->fields).__4__this;
                                    if (pPVar3 == (PurchaseRestaurantPanel_o *)0x0)
                                    goto LAB_181ceb103;
                                    PurchaseRestaurantPanel__ToggleValue
                                              (pPVar3,(__this->fields).num,(MethodInfo *)0x0);
                                  }
                                  pPVar3 = (__this->fields).__4__this;
                                  if ((pPVar3 != (PurchaseRestaurantPanel_o *)0x0) &&
                                     (__this_00 = (pPVar3->fields).loopScrollView,
                                     __this_00 != (ScrollView_LoopScrollView_o *)0x0)) {
                                    ScrollView_LoopScrollView__UpdateCell
                                              (__this_00,(__this->fields).num,(MethodInfo *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181ceb103:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseRestaurantPanel.<>c__DisplayClass46_0$$<InitTips>b__1 @ 181ceb120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseRestaurantPanel_<>c__DisplayClass46_0__<InitTips>b__1
               (PurchaseRestaurantPanel___c__DisplayClass46_0_o *__this,MethodInfo *method)

{
  PurchaseRestaurantPanel_o *pPVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d569c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d569c = '\x01';
  }
  pPVar1 = (__this->fields).__4__this;
  if ((pPVar1 != (PurchaseRestaurantPanel_o *)0x0) &&
     (pUVar2 = (pPVar1->fields).tips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar2);
    pUVar2 = (__this->fields).go;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar2);
      if (lVar5 != 0) {
        local_38 = 0;
        local_30 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar5,&local_38);
        if (lVar4 != 0) {
          local_28 = local_38;
          local_20 = CONCAT44(local_20._4_4_,local_30);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cb220 = pcVar3;
          }
          (*DAT_1826cb220)(lVar4,&local_28);
          pPVar1 = (__this->fields).__4__this;
          if ((pPVar1 != (PurchaseRestaurantPanel_o *)0x0) &&
             (pUVar2 = (pPVar1->fields).tips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar3;
            }
            (*DAT_1826ccce0)(pUVar2,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar6 = (__this->fields).str;
            if (pars != (System_Object_array *)0x0) {
              if (pSVar6 != (System_String_o *)0x0) {
                lVar4 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class);
                if (lVar4 == 0) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
              }
              if ((int)pars->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pars->m_Items[0] = (Il2CppObject *)pSVar6;
              if (__this_00 != (LanguageTools_o *)0x0) {
                pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                pPVar1 = (__this->fields).__4__this;
                if ((pPVar1 != (PurchaseRestaurantPanel_o *)0x0) &&
                   (pUVar2 = (pPVar1->fields).tips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cbf40 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cbf40)(pUVar2);
                  if (lVar4 != 0) {
                    lVar4 = UnityEngine_Transform__Find(lVar4,STR_Img_Text_2702dc8,0);
                    if (lVar4 != 0) {
                      plVar7 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                      if (plVar7 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181ceb41f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (**(code **)(*plVar7 + 0x5e0))
                                  (plVar7,pSVar6,*(undefined8 *)(*plVar7 + 0x5e8));
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


