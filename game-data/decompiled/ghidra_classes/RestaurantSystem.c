// ==== RestaurantSystem.<OnClose>d__65$$MoveNext @ 18023d5b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem_<OnClose>d__65__MoveNext
               (RestaurantSystem__OnClose_d__65_o *__this,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  RestaurantSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  FrameWork_MessageManager_o *pFVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  code *pcVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar15;
  MethodInfo *method_00;
  MethodInfo *__this_01;
  MethodInfo *pMStackX_10;
  RestaurantSystem_o *pRStackX_18;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSStack_c8;
  ulonglong uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSStack_88;
  ulonglong uStack_80;
  undefined8 uStack_78;
  RestaurantTableItem_o *pRStack_70;
  undefined8 uStack_68;
  
  pSVar15 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826d5b0d == '\0') {
    pSStack_c8 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffbc + DAT_1826bf490),&pSStack_c8)
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b0d = '\x01';
  }
  __this_00 = *(RestaurantSystem_o **)&__this[1].fields;
  pRStackX_18 = __this_00;
  if (*(int *)&(pSVar15->fields).m_stateMachine == 0) {
    __this_01 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (__this_01 == (MethodInfo *)0x0) {
      __this_01 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((System_Threading_SynchronizationContext_c *)__this_01->methodPointer)->_2).
           typeHierarchyDepth < bVar2) ||
         ((((System_Threading_SynchronizationContext_c *)__this_01->methodPointer)->_2).
          typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_01);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    if (DAT_1826cb7a0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cb7a0 = pcVar10;
    }
    (*DAT_1826cb7a0)(DAT_182365f50);
    if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this_00->fields)._orderIndex = 0;
    pSStack_88 = (__this_00->fields).tableDic;
    if (pSStack_88 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_a8 = 2;
    uStack_c0 = (ulonglong)(uint)(pSStack_88->fields).version;
    uStack_80 = uStack_c0;
    uStack_78 = 0;
    pRStack_70 = (RestaurantTableItem_o *)0x0;
    uStack_68 = 2;
    pSStack_c8 = pSStack_88;
    while (cVar7 = FUN_180c828a0(&pSStack_88), cVar7 != '\0') {
      if (pRStack_70 == (RestaurantTableItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      RestaurantTableItem__Reset(pRStack_70,(MethodInfo *)0x0);
    }
    (__this_00->fields).waitTableNum = 0;
    if ((__this_00->fields).cbSprites ==
        (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear();
    (__this_00->fields).curDingDanOrderId = -1;
    RestaurantSystem__StopAllTimer(__this_00,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,(__this_00->fields)._timeCount);
    pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&pMStackX_10);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    if (pFVar6 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbbd,pSVar11,(MethodInfo *)0x0);
    if (((__this_00->fields).haveOpenToday == false) ||
       ((__this_00->fields)._haveAddStamina != false)) goto LAB_181db9cb4;
    (__this_00->fields)._haveAddStamina = true;
    lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar13 + 0x10) = 0x3dcccccd;
    __this_01 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
    pMStackX_10 = __this_01;
    if (__this_01 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((char)((System_Threading_SynchronizationContext_Fields *)&__this_01->name)->_props == '\0')
    {
      *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)__this_01;
      FUN_1810ce200(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar15,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantSystem_<OnClose>d__65>__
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
    pIVar12 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)__this_01,method_00);
    uVar14 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar12,0);
    FUN_1800021e0(uVar14);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar14,0);
  }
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
  pPVar5 = (pFVar4->fields).PlayerConf;
  if (pPVar5 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (pPVar5->fields)._stamina;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cef00 = pcVar10;
  }
  iVar8 = (*DAT_1826cef00)(0x12);
  if (fVar1 < (float)iVar8) {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar9 = UnityEngine_Mathf__FloorToInt((float)iVar8 - fVar1,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_MessageManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,1);
    pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&pMStackX_10);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[0] = pIVar12;
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar12 = (Il2CppObject *)System_Number__FormatInt32(uVar9,0,uVar14);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)pSVar11->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar11->m_Items[1] = pIVar12;
    if (pFVar6 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar6,0xbb9,pSVar11,(MethodInfo *)0x0);
  }
LAB_181db9cb4:
  *(undefined4 *)&(pSVar15->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantSystem.<>c$$<OrderToFirst>b__86_0 @ 1803f3e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__<OrderToFirst>b__86_0
               (RestaurantSystem___c_o *__this,RestaurantOrderItem_o *e,MethodInfo *method)

{
  if (e == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields)._state == 0;
}


// ==== RestaurantSystem.<>c__DisplayClass57_3$$<InitData>b__3 @ 1804061b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass57_3__<InitData>b__3
               (RestaurantSystem___c__DisplayClass57_3_o *__this,RecruitEmployeInfo_o *e,
               MethodInfo *method)

{
  RestaurantWorker_o *pRVar1;
  
  if ((e == (RecruitEmployeInfo_o *)0x0) ||
     (pRVar1 = (__this->fields).item, pRVar1 == (RestaurantWorker_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).employeId == (pRVar1->fields).employeId;
}


// ==== RestaurantSystem$$get_Money @ 180407df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__get_Money(RestaurantSystem_o *__this,MethodInfo *method)

{
  return (__this->fields)._money;
}


// ==== RestaurantSystem$$set_Money @ 180407e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__set_Money(RestaurantSystem_o *__this,int32_t value,MethodInfo *method)

{
  RestaurantGameManager_o *pRVar1;
  RestaurantUIPanel_o *pRVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fb2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb2 = '\x01';
  }
  (__this->fields)._money = value;
  pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pRVar1,0,0);
  if (cVar3 != '\0') {
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RestaurantGameManager_o *)0x0) {
LAB_180407f2f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar2 = (pRVar1->fields)._ui;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
    if (cVar3 != '\0') {
      pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar1 == (RestaurantGameManager_o *)0x0) ||
         (pRVar2 = (pRVar1->fields)._ui, pRVar2 == (RestaurantUIPanel_o *)0x0)) goto LAB_180407f2f;
      RestaurantUIPanel__UpdateMoneyTxt(pRVar2,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RestaurantSystem$$.ctor @ 180407f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem___ctor(RestaurantSystem_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3033 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f66c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3033 = '\x01';
  }
  (__this->fields).isCreate = true;
  (__this->fields).isFirstInGuide = true;
  (__this->fields).isOpenGuide = true;
  (__this->fields).popularity = 1000;
  (__this->fields).curCookerBuildNum = 1;
  (__this->fields).maxCookerBuildNum = 3;
  (__this->fields).maxWaiterNum = 2;
  (__this->fields).curBackmanBuildNum = 1;
  (__this->fields).maxBackmanBuildNum = 2;
  (__this->fields).curIceBoxBuildNum = 1;
  (__this->fields).maxIceBoxBuildNum = 1;
  (__this->fields).maxQiecaiBuildNum = 2;
  (__this->fields).totalTableNum = 6;
  (__this->fields).totalTableNumSetp1 = 9;
  (__this->fields).totalTableNumSetp2 = 0xc;
  (__this->fields).guFeng = 0x1e;
  (__this->fields).curDingDanOrderId = -1;
  (__this->fields).isFirstOpenToday = true;
  pSVar2 = (System_Collections_Generic_Dictionary_string__Sprite__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_Sprite>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<string,_Sprite>__ctor__ + 0x18) + 0xc0)
  ;
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).cbSprites = pSVar2;
  return;
}


// ==== RestaurantSystem$$TimeUpdate @ 180408090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__TimeUpdate(RestaurantSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  
  piVar1 = &(__this->fields)._timeCount;
  *piVar1 = *piVar1 + 1;
  iVar2 = (__this->fields).second + 1;
  (__this->fields).second = iVar2;
  if (0x3b < iVar2) {
    piVar1 = &(__this->fields).hour;
    *piVar1 = *piVar1 + 1;
    (__this->fields).second = 0;
  }
  return;
}


// ==== RestaurantSystem$$InitTime @ 1804080c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__InitTime(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fae = '\x01';
  }
  (__this->fields)._timeCount = 0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    (__this->fields).hour = (pPVar3->fields).hour;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
      (__this->fields).second = ((pPVar3->fields).Seconds % 0xe10) / 0x3c;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$StartTime @ 1804081e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__StartTime(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fd8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_TimerManager;
    pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
    piVar2 = Method_RestaurantSystem_TimeUpdate__;
    (pCallback->fields).super.super.method_ptr = *Method_RestaurantSystem_TimeUpdate__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
      FrameWork_TimerManager__AddTimer
                (__this_00,STR_restaurantTime_26d6568,DAT_182365f50,pCallback,false,-1,true,
                 (MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$InitData @ 1804082e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__InitData(RestaurantSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t iVar3;
  int iVar4;
  undefined8 *puVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  FrameWork_SaveManager_o *pFVar9;
  FrameWork_PlayerBaseData_o *pFVar10;
  FrameWork_RestaurantData_o *pFVar11;
  System_Collections_Generic_List_RestaurantDayInfo__o *pSVar12;
  RestaurantDayInfo_array *pRVar13;
  RestaurantWareHouseItem_array *pRVar14;
  System_Collections_Generic_List_int__o *pSVar15;
  System_Int32_array *pSVar16;
  RestaurantCooker_o *pRVar17;
  RestaurantCooker_array *pRVar18;
  FrameWork_PlayerManager_o *pFVar19;
  RecruitEmployeesSystem_o *pRVar20;
  RestaurantWorker_o *pRVar21;
  RestaurantWorker_array *pRVar22;
  int32_t iVar23;
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar24;
  System_Collections_Generic_List_int__o *pSVar25;
  System_Collections_Generic_Dictionary_int__int__o *pSVar26;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar27;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar28;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar29;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar30;
  RestaurantDayInfo_o *pRVar31;
  System_Collections_Generic_List_RestaurantDayInfo__o *pSVar32;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar33;
  RestaurantTableItem_o *pRVar34;
  RestaurantWareHouseItem_o *pRVar35;
  longlong lVar36;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar37;
  longlong lVar38;
  undefined8 uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  longlong lVar43;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar42 = 0;
  if (DAT_1826c3047 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3047 = '\x01';
  }
  pSVar24 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)
            FUN_18011e230(System_Collections_Generic_List<RestaurantWareHouseItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar24,Method_System_Collections_Generic_List<RestaurantWareHouseItem>__ctor__);
  (__this->fields).restaurantWareHouse = pSVar24;
  pSVar25 = (System_Collections_Generic_List_int__o *)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar25);
  (__this->fields).curMenuList = pSVar25;
  pSVar26 = (System_Collections_Generic_Dictionary_int__int__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar26 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    puVar5 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar5)(pSVar26,0,0,puVar5);
    (__this->fields).iceBoxDic = pSVar26;
    pSVar27 = (System_Collections_Generic_List_RestaurantOrderItem__o *)
              FUN_18011e230(System_Collections_Generic_List<RestaurantOrderItem>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar27,Method_System_Collections_Generic_List<RestaurantOrderItem>__ctor__);
    (__this->fields).orderList = pSVar27;
    pSVar28 = (System_Collections_Generic_List_RestaurantCooker__o *)
              FUN_18011e230(System_Collections_Generic_List<RestaurantCooker>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar28,Method_System_Collections_Generic_List<RestaurantCooker>__ctor__);
    (__this->fields).cookerList = pSVar28;
    pSVar29 = (System_Collections_Generic_List_RestaurantWorker__o *)
              FUN_18011e230(System_Collections_Generic_List<RestaurantWorker>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar29,Method_System_Collections_Generic_List<RestaurantWorker>__ctor__);
    (__this->fields).waiterList = pSVar29;
    pSVar29 = (System_Collections_Generic_List_RestaurantWorker__o *)
              FUN_18011e230(System_Collections_Generic_List<RestaurantWorker>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar29,Method_System_Collections_Generic_List<RestaurantWorker>__ctor__);
    (__this->fields).backmanList = pSVar29;
    pSVar29 = (System_Collections_Generic_List_RestaurantWorker__o *)
              FUN_18011e230(System_Collections_Generic_List<RestaurantWorker>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar29,Method_System_Collections_Generic_List<RestaurantWorker>__ctor__);
    (__this->fields).qiecaiList = pSVar29;
    pSVar30 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_TypeInfo
                           );
    if (pSVar30 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
      (**(code **)**(undefined8 **)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>__ctor__
                      + 0x18) + 0xc0))(pSVar30,0,0);
      (__this->fields).tableDic = pSVar30;
      pRVar31 = (RestaurantDayInfo_o *)FUN_18011e230(RestaurantDayInfo_TypeInfo);
      (pRVar31->fields).orderNum = 0;
      (pRVar31->fields).sell = 0;
      (pRVar31->fields).buy = 0;
      (pRVar31->fields).totalSalary = 0;
      (pRVar31->fields).processCost = 0;
      (pRVar31->fields).bonus = 0;
      (__this->fields).todayInfo = pRVar31;
      pSVar32 = (System_Collections_Generic_List_RestaurantDayInfo__o *)
                FUN_18011e230(System_Collections_Generic_List<RestaurantDayInfo>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar32,Method_System_Collections_Generic_List<RestaurantDayInfo>__ctor__);
      (__this->fields).dayInfoList = pSVar32;
      pSVar33 = (System_Collections_Generic_List_RestaurantEvaluationItem__o *)
                FUN_18011e230(System_Collections_Generic_List<RestaurantEvaluationItem>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar33,Method_System_Collections_Generic_List<RestaurantEvaluationItem>__ctor__);
      (__this->fields).evaList = pSVar33;
      pSVar25 = (System_Collections_Generic_List_int__o *)
                FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar25);
      (__this->fields).unLockCookBookList = pSVar25;
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar7 = (pFVar6->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0)) &&
         (pSVar8 = (pFVar7->fields).restaurantConfig,
         pSVar8 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_InitialMoney_2737948);
        RestaurantSystem__set_Money(__this,iVar23,(MethodInfo *)0x0);
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_PopMin_26d64e8,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).popularity = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_Stove0_26d5da0,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).curCookerBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_Stove1_2737808,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).maxCookerBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_Sink0_26d60a8,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).curBackmanBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_Sink1_2737658,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).maxBackmanBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_Cooler0_26d6038,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).curIceBoxBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_Cooler1_26d6b28,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).maxIceBoxBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_ChopTable0_26d6840,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        (__this->fields).curQiecaiBuildNum = iVar23;
        iVar23 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar8,STR_ChopTable1_2737788);
        (__this->fields).maxQiecaiBuildNum = iVar23;
        (__this->fields).guFeng = 0x1e;
        iVar23 = 0;
        if (0 < (__this->fields).totalTableNum) {
          do {
            pSVar30 = (__this->fields).tableDic;
            pRVar34 = (RestaurantTableItem_o *)FUN_18011e230(RestaurantTableItem_TypeInfo);
            RestaurantTableItem___ctor(pRVar34,iVar23,false,(MethodInfo *)0x0);
            if (pSVar30 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)
            goto LAB_1804091e0;
            puVar5 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar5)(pSVar30,iVar23,pRVar34,2,puVar5);
            iVar23 = iVar23 + 1;
          } while (iVar23 < (__this->fields).totalTableNum);
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar9 = (pFVar6->fields).m_SaveManager, pFVar9 != (FrameWork_SaveManager_o *)0x0)) {
          pFVar10 = (pFVar9->fields).basedata;
          if ((pFVar10 == (FrameWork_PlayerBaseData_o *)0x0) ||
             (pFVar11 = (pFVar10->fields).restaurantData,
             pFVar11 == (FrameWork_RestaurantData_o *)0x0)) {
            return;
          }
          (__this->fields).popularity = (pFVar11->fields).popularity;
          (__this->fields).isCreate = (pFVar11->fields).isCreate;
          RestaurantSystem__set_Money(__this,(pFVar11->fields).money,(MethodInfo *)0x0);
          (__this->fields).isFirstInGuide = (pFVar11->fields).isFirstInGuide;
          (__this->fields).isOpenGuide = (pFVar11->fields).isOpenGuide;
          (__this->fields).guFeng = (pFVar11->fields).guFeng;
          pSVar32 = (pFVar11->fields).dayInfoList;
          if (pSVar32 != (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0) {
            if ((pSVar32->fields)._size < 1) {
LAB_180408873:
              pSVar24 = (pFVar11->fields).vegtableWareHouseData;
              if (pSVar24 != (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
                if ((pSVar24->fields)._size < 1) {
LAB_180408960:
                  pSVar25 = (pFVar11->fields).curMenuList;
                  if (pSVar25 != (System_Collections_Generic_List_int__o *)0x0) {
                    if ((pSVar25->fields)._size < 1) {
LAB_180408a20:
                      pSVar25 = (pFVar11->fields).unLockCookBookList;
                      if (pSVar25 != (System_Collections_Generic_List_int__o *)0x0) {
                        if ((pSVar25->fields)._size < 1) {
LAB_180408ae0:
                          (__this->fields).totalExp = (pFVar11->fields).totalExp;
                          (__this->fields).curCookerBuildNum = (pFVar11->fields).curCookerBuildNum;
                          (__this->fields).curBackmanBuildNum = (pFVar11->fields).curBackmanBuildNum
                          ;
                          (__this->fields).curQiecaiBuildNum = (pFVar11->fields).curQiecaiBuildNum;
                          (__this->fields).maxWaiterNum = (pFVar11->fields).maxWaiterNum;
                          (__this->fields).curIceBoxBuildNum = (pFVar11->fields).curIceBoxBuildNum;
                          pSVar28 = (pFVar11->fields).cookList;
                          if (pSVar28 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0)
                          {
                            if ((pSVar28->fields)._size < 1) {
LAB_180408ca0:
                              pSVar29 = (pFVar11->fields).backmanList;
                              if (pSVar29 !=
                                  (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
                                if ((pSVar29->fields)._size < 1) {
LAB_180408e30:
                                  pSVar29 = (pFVar11->fields).qiecaiList;
                                  if (pSVar29 !=
                                      (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
                                    if ((pSVar29->fields)._size < 1) {
LAB_180408fc0:
                                      lVar43 = 0x20;
                                      pSVar29 = (pFVar11->fields).waiterList;
                                      if (pSVar29 !=
                                          (System_Collections_Generic_List_RestaurantWorker__o *)0x0
                                         ) {
                                        if ((pSVar29->fields)._size < 1) {
LAB_180409147:
                                          iVar41 = (__this->fields).totalTableNum;
                                          if ((pFVar11->fields).totalTableNum <= iVar41) {
                                            return;
                                          }
                                          while( true ) {
                                            iVar4 = (pFVar11->fields).totalTableNum;
                                            if (iVar4 <= iVar41) {
                                              (__this->fields).totalTableNum = iVar4;
                                              return;
                                            }
                                            pSVar30 = (__this->fields).tableDic;
                                            pRVar34 = (RestaurantTableItem_o *)
                                                      FUN_18011e230(RestaurantTableItem_TypeInfo);
                                            RestaurantTableItem___ctor
                                                      (pRVar34,iVar41,false,(MethodInfo *)0x0);
                                            if (pSVar30 ==
                                                (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o
                                                 *)0x0) break;
                                            puVar5 = *(undefined8 **)
                                                      (*(longlong *)
                                                        (*(longlong *)
                                                          (
                                                  Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                            (*(code *)*puVar5)(pSVar30,iVar41,pRVar34,2,puVar5);
                                            iVar41 = iVar41 + 1;
                                          }
                                        }
                                        else {
                                          while (pSVar29 = (pFVar11->fields).waiterList,
                                                pSVar29 !=
                                                (System_Collections_Generic_List_RestaurantWorker__o
                                                 *)0x0) {
                                            if ((pSVar29->fields)._size <= (int)uVar42)
                                            goto LAB_180409147;
                                            lVar36 = FUN_18011e230(
                                                  RestaurantSystem_<>c__DisplayClass57_3_TypeInfo);
                                            pSVar29 = (pFVar11->fields).waiterList;
                                            if (pSVar29 ==
                                                (System_Collections_Generic_List_RestaurantWorker__o
                                                 *)0x0) break;
                                            if ((uint)(pSVar29->fields)._size <= uVar42) {
LAB_1804091d8:
                    /* WARNING: Subroutine does not return */
                                              System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                        (0);
                                            }
                                            if (lVar36 == 0) break;
                                            pRVar21 = *(RestaurantWorker_o **)
                                                       ((longlong)
                                                        ((pSVar29->fields)._items)->m_Items +
                                                       lVar43 + -0x20);
                                            *(RestaurantWorker_o **)(lVar36 + 0x10) = pRVar21;
                                            pSVar29 = (__this->fields).waiterList;
                                            if ((pSVar29 ==
                                                 (System_Collections_Generic_List_RestaurantWorker__o
                                                  *)0x0) ||
                                               (pRVar22 = (pSVar29->fields)._items,
                                               pRVar22 == (RestaurantWorker_array *)0x0)) break;
                                            iVar41 = (pSVar29->fields)._size;
                                            if (iVar41 == (int)pRVar22->max_length) {
                                              (*(code *)**(undefined8 **)
                                                          (*(longlong *)
                                                            (*(longlong *)
                                                              (
                                                  Method_System_Collections_Generic_List<RestaurantWorker>_Add__
                                                  + 0x18) + 0xc0) + 0x60))(pSVar29,iVar41 + 1);
                                            }
                                            pRVar22 = (pSVar29->fields)._items;
                                            uVar40 = (pSVar29->fields)._size;
                                            (pSVar29->fields)._size = uVar40 + 1;
                                            if (pRVar22 == (RestaurantWorker_array *)0x0) break;
                                            if ((uint)pRVar22->max_length <= uVar40) {
                                              uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar39,0);
                                            }
                                            pRVar22->m_Items[(int)uVar40] = pRVar21;
                                            piVar1 = &(pSVar29->fields)._version;
                                            *piVar1 = *piVar1 + 1;
                                            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                                                (pFVar19 = (pFVar6->fields).m_PlayerManager,
                                                pFVar19 == (FrameWork_PlayerManager_o *)0x0)) ||
                                               (pRVar20 = (pFVar19->fields).RecruitEmployeesSystem,
                                               pRVar20 == (RecruitEmployeesSystem_o *)0x0)) break;
                                            pSVar37 = RecruitEmployeesSystem__GetEmployeByJobId
                                                                (pRVar20,3,(MethodInfo *)0x0);
                                            lVar38 = FUN_18011e230(
                                                  System_Predicate<RecruitEmployeInfo>_TypeInfo);
                                            puVar5 = 
                                            Method_RestaurantSystem_<>c__DisplayClass57_3_<InitData>b__3__
                                            ;
                                            *(undefined8 *)(lVar38 + 0x10) =
                                                 *
                                                 Method_RestaurantSystem_<>c__DisplayClass57_3_<InitData>b__3__
                                            ;
                                            *(undefined8 **)(lVar38 + 0x28) = puVar5;
                                            *(longlong *)(lVar38 + 0x20) = lVar36;
                                            if (pSVar37 ==
                                                (System_Collections_Generic_List_RecruitEmployeInfo__o
                                                 *)0x0) break;
                                            lVar38 = System_Collections_Generic_List<ulong>__Find
                                                               (pSVar37,lVar38);
                                            if (lVar38 != 0) {
                                              if (*(longlong *)(lVar36 + 0x10) == 0) break;
                                              *(longlong *)(*(longlong *)(lVar36 + 0x10) + 0x10) =
                                                   lVar38;
                                            }
                                            uVar42 = uVar42 + 1;
                                            lVar43 = lVar43 + 8;
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      uVar40 = 0;
                                      lVar43 = 0x20;
                                      while (pSVar29 = (pFVar11->fields).qiecaiList,
                                            pSVar29 !=
                                            (System_Collections_Generic_List_RestaurantWorker__o *)
                                            0x0) {
                                        if ((pSVar29->fields)._size <= (int)uVar40)
                                        goto LAB_180408fc0;
                                        lVar36 = FUN_18011e230(
                                                  RestaurantSystem_<>c__DisplayClass57_2_TypeInfo);
                                        pSVar29 = (pFVar11->fields).qiecaiList;
                                        if (pSVar29 ==
                                            (System_Collections_Generic_List_RestaurantWorker__o *)
                                            0x0) break;
                                        if ((uint)(pSVar29->fields)._size <= uVar40)
                                        goto LAB_1804091d8;
                                        if (lVar36 == 0) break;
                                        pRVar21 = *(RestaurantWorker_o **)
                                                   ((longlong)((pSVar29->fields)._items)->m_Items +
                                                   lVar43 + -0x20);
                                        *(RestaurantWorker_o **)(lVar36 + 0x10) = pRVar21;
                                        pSVar29 = (__this->fields).qiecaiList;
                                        if ((pSVar29 ==
                                             (System_Collections_Generic_List_RestaurantWorker__o *)
                                             0x0) || (pRVar22 = (pSVar29->fields)._items,
                                                     pRVar22 == (RestaurantWorker_array *)0x0))
                                        break;
                                        iVar41 = (pSVar29->fields)._size;
                                        if (iVar41 == (int)pRVar22->max_length) {
                                          (*(code *)**(undefined8 **)
                                                      (*(longlong *)
                                                        (*(longlong *)
                                                          (
                                                  Method_System_Collections_Generic_List<RestaurantWorker>_Add__
                                                  + 0x18) + 0xc0) + 0x60))(pSVar29,iVar41 + 1);
                                        }
                                        pRVar22 = (pSVar29->fields)._items;
                                        uVar2 = (pSVar29->fields)._size;
                                        (pSVar29->fields)._size = uVar2 + 1;
                                        if (pRVar22 == (RestaurantWorker_array *)0x0) break;
                                        if ((uint)pRVar22->max_length <= uVar2) {
                                          uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar39,0);
                                        }
                                        pRVar22->m_Items[(int)uVar2] = pRVar21;
                                        piVar1 = &(pSVar29->fields)._version;
                                        *piVar1 = *piVar1 + 1;
                                        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                                            (pFVar19 = (pFVar6->fields).m_PlayerManager,
                                            pFVar19 == (FrameWork_PlayerManager_o *)0x0)) ||
                                           (pRVar20 = (pFVar19->fields).RecruitEmployeesSystem,
                                           pRVar20 == (RecruitEmployeesSystem_o *)0x0)) break;
                                        pSVar37 = RecruitEmployeesSystem__GetEmployeByJobId
                                                            (pRVar20,7,(MethodInfo *)0x0);
                                        lVar38 = FUN_18011e230(
                                                  System_Predicate<RecruitEmployeInfo>_TypeInfo);
                                        puVar5 = 
                                        Method_RestaurantSystem_<>c__DisplayClass57_2_<InitData>b__2__
                                        ;
                                        *(undefined8 *)(lVar38 + 0x10) =
                                             *
                                             Method_RestaurantSystem_<>c__DisplayClass57_2_<InitData>b__2__
                                        ;
                                        *(undefined8 **)(lVar38 + 0x28) = puVar5;
                                        *(longlong *)(lVar38 + 0x20) = lVar36;
                                        if (pSVar37 ==
                                            (System_Collections_Generic_List_RecruitEmployeInfo__o *
                                            )0x0) break;
                                        lVar38 = System_Collections_Generic_List<ulong>__Find
                                                           (pSVar37,lVar38);
                                        if (lVar38 != 0) {
                                          if (*(longlong *)(lVar36 + 0x10) == 0) break;
                                          *(longlong *)(*(longlong *)(lVar36 + 0x10) + 0x10) =
                                               lVar38;
                                        }
                                        uVar40 = uVar40 + 1;
                                        lVar43 = lVar43 + 8;
                                      }
                                    }
                                  }
                                }
                                else {
                                  uVar40 = 0;
                                  lVar43 = 0x20;
                                  while (pSVar29 = (pFVar11->fields).backmanList,
                                        pSVar29 !=
                                        (System_Collections_Generic_List_RestaurantWorker__o *)0x0)
                                  {
                                    if ((pSVar29->fields)._size <= (int)uVar40) goto LAB_180408e30;
                                    lVar36 = FUN_18011e230(
                                                  RestaurantSystem_<>c__DisplayClass57_1_TypeInfo);
                                    pSVar29 = (pFVar11->fields).backmanList;
                                    if (pSVar29 ==
                                        (System_Collections_Generic_List_RestaurantWorker__o *)0x0)
                                    break;
                                    if ((uint)(pSVar29->fields)._size <= uVar40) goto LAB_1804091d8;
                                    if (lVar36 == 0) break;
                                    pRVar21 = *(RestaurantWorker_o **)
                                               ((longlong)((pSVar29->fields)._items)->m_Items +
                                               lVar43 + -0x20);
                                    *(RestaurantWorker_o **)(lVar36 + 0x10) = pRVar21;
                                    pSVar29 = (__this->fields).backmanList;
                                    if ((pSVar29 ==
                                         (System_Collections_Generic_List_RestaurantWorker__o *)0x0)
                                       || (pRVar22 = (pSVar29->fields)._items,
                                          pRVar22 == (RestaurantWorker_array *)0x0)) break;
                                    iVar41 = (pSVar29->fields)._size;
                                    if (iVar41 == (int)pRVar22->max_length) {
                                      (*(code *)**(undefined8 **)
                                                  (*(longlong *)
                                                    (*(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_List<RestaurantWorker>_Add__
                                                  + 0x18) + 0xc0) + 0x60))(pSVar29,iVar41 + 1);
                                    }
                                    pRVar22 = (pSVar29->fields)._items;
                                    uVar2 = (pSVar29->fields)._size;
                                    (pSVar29->fields)._size = uVar2 + 1;
                                    if (pRVar22 == (RestaurantWorker_array *)0x0) break;
                                    if ((uint)pRVar22->max_length <= uVar2) {
                                      uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar39,0);
                                    }
                                    pRVar22->m_Items[(int)uVar2] = pRVar21;
                                    piVar1 = &(pSVar29->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                                        (pFVar19 = (pFVar6->fields).m_PlayerManager,
                                        pFVar19 == (FrameWork_PlayerManager_o *)0x0)) ||
                                       (pRVar20 = (pFVar19->fields).RecruitEmployeesSystem,
                                       pRVar20 == (RecruitEmployeesSystem_o *)0x0)) break;
                                    pSVar37 = RecruitEmployeesSystem__GetEmployeByJobId
                                                        (pRVar20,2,(MethodInfo *)0x0);
                                    lVar38 = FUN_18011e230(
                                                  System_Predicate<RecruitEmployeInfo>_TypeInfo);
                                    puVar5 = 
                                    Method_RestaurantSystem_<>c__DisplayClass57_1_<InitData>b__1__;
                                    *(undefined8 *)(lVar38 + 0x10) =
                                         *
                                         Method_RestaurantSystem_<>c__DisplayClass57_1_<InitData>b__1__
                                    ;
                                    *(undefined8 **)(lVar38 + 0x28) = puVar5;
                                    *(longlong *)(lVar38 + 0x20) = lVar36;
                                    if (pSVar37 ==
                                        (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0
                                       ) break;
                                    lVar38 = System_Collections_Generic_List<ulong>__Find
                                                       (pSVar37,lVar38);
                                    if (lVar38 != 0) {
                                      if (*(longlong *)(lVar36 + 0x10) == 0) break;
                                      *(longlong *)(*(longlong *)(lVar36 + 0x10) + 0x10) = lVar38;
                                    }
                                    uVar40 = uVar40 + 1;
                                    lVar43 = lVar43 + 8;
                                  }
                                }
                              }
                            }
                            else {
                              uVar40 = 0;
                              lVar43 = 0x20;
                              while (pSVar28 = (pFVar11->fields).cookList,
                                    pSVar28 !=
                                    (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
                                if ((pSVar28->fields)._size <= (int)uVar40) goto LAB_180408ca0;
                                lVar36 = FUN_18011e230(
                                                  RestaurantSystem_<>c__DisplayClass57_0_TypeInfo);
                                pSVar28 = (pFVar11->fields).cookList;
                                if (pSVar28 ==
                                    (System_Collections_Generic_List_RestaurantCooker__o *)0x0)
                                break;
                                if ((uint)(pSVar28->fields)._size <= uVar40) goto LAB_1804091d8;
                                if (lVar36 == 0) break;
                                pRVar17 = *(RestaurantCooker_o **)
                                           ((longlong)((pSVar28->fields)._items)->m_Items +
                                           lVar43 + -0x20);
                                *(RestaurantCooker_o **)(lVar36 + 0x10) = pRVar17;
                                pSVar28 = (__this->fields).cookerList;
                                if ((pSVar28 ==
                                     (System_Collections_Generic_List_RestaurantCooker__o *)0x0) ||
                                   (pRVar18 = (pSVar28->fields)._items,
                                   pRVar18 == (RestaurantCooker_array *)0x0)) break;
                                iVar41 = (pSVar28->fields)._size;
                                if (iVar41 == (int)pRVar18->max_length) {
                                  (*(code *)**(undefined8 **)
                                              (*(longlong *)
                                                (*(longlong *)
                                                  (
                                                  Method_System_Collections_Generic_List<RestaurantCooker>_Add__
                                                  + 0x18) + 0xc0) + 0x60))(pSVar28,iVar41 + 1);
                                }
                                pRVar18 = (pSVar28->fields)._items;
                                uVar2 = (pSVar28->fields)._size;
                                (pSVar28->fields)._size = uVar2 + 1;
                                if (pRVar18 == (RestaurantCooker_array *)0x0) break;
                                if ((uint)pRVar18->max_length <= uVar2) {
                                  uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar39,0);
                                }
                                pRVar18->m_Items[(int)uVar2] = pRVar17;
                                piVar1 = &(pSVar28->fields)._version;
                                *piVar1 = *piVar1 + 1;
                                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                                    (pFVar19 = (pFVar6->fields).m_PlayerManager,
                                    pFVar19 == (FrameWork_PlayerManager_o *)0x0)) ||
                                   (pRVar20 = (pFVar19->fields).RecruitEmployeesSystem,
                                   pRVar20 == (RecruitEmployeesSystem_o *)0x0)) break;
                                pSVar37 = RecruitEmployeesSystem__GetEmployeByJobId
                                                    (pRVar20,1,(MethodInfo *)0x0);
                                lVar38 = FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo
                                                      );
                                puVar5 = 
                                Method_RestaurantSystem_<>c__DisplayClass57_0_<InitData>b__0__;
                                *(undefined8 *)(lVar38 + 0x10) =
                                     *Method_RestaurantSystem_<>c__DisplayClass57_0_<InitData>b__0__
                                ;
                                *(undefined8 **)(lVar38 + 0x28) = puVar5;
                                *(longlong *)(lVar38 + 0x20) = lVar36;
                                if (pSVar37 ==
                                    (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)
                                break;
                                lVar38 = System_Collections_Generic_List<ulong>__Find
                                                   (pSVar37,lVar38);
                                if (lVar38 != 0) {
                                  if (*(longlong *)(lVar36 + 0x10) == 0) break;
                                  *(longlong *)(*(longlong *)(lVar36 + 0x10) + 0x18) = lVar38;
                                }
                                uVar40 = uVar40 + 1;
                                lVar43 = lVar43 + 8;
                              }
                            }
                          }
                        }
                        else {
                          uVar40 = 0;
                          lVar43 = 0x20;
                          while (pSVar25 = (pFVar11->fields).unLockCookBookList,
                                pSVar25 != (System_Collections_Generic_List_int__o *)0x0) {
                            uVar2 = (pSVar25->fields)._size;
                            if ((int)uVar2 <= (int)uVar40) goto LAB_180408ae0;
                            pSVar15 = (__this->fields).unLockCookBookList;
                            if (uVar2 <= uVar40) goto LAB_1804091d8;
                            iVar23 = *(int32_t *)
                                      ((longlong)((pSVar25->fields)._items)->m_Items +
                                      lVar43 + -0x20);
                            if ((pSVar15 == (System_Collections_Generic_List_int__o *)0x0) ||
                               (pSVar16 = (pSVar15->fields)._items,
                               pSVar16 == (System_Int32_array *)0x0)) break;
                            iVar41 = (pSVar15->fields)._size;
                            if (iVar41 == (int)pSVar16->max_length) {
                              (*(code *)**(undefined8 **)
                                          (*(longlong *)
                                            (*(longlong *)
                                              (Method_System_Collections_Generic_List<int>_Add__ +
                                              0x18) + 0xc0) + 0x60))(pSVar15,iVar41 + 1);
                            }
                            pSVar16 = (pSVar15->fields)._items;
                            uVar2 = (pSVar15->fields)._size;
                            (pSVar15->fields)._size = uVar2 + 1;
                            if (pSVar16 == (System_Int32_array *)0x0) break;
                            if ((uint)pSVar16->max_length <= uVar2) {
                              uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar39,0);
                            }
                            pSVar16->m_Items[(int)uVar2] = iVar23;
                            piVar1 = &(pSVar15->fields)._version;
                            *piVar1 = *piVar1 + 1;
                            uVar40 = uVar40 + 1;
                            lVar43 = lVar43 + 4;
                          }
                        }
                      }
                    }
                    else {
                      uVar40 = 0;
                      lVar43 = 0x20;
                      while (pSVar25 = (pFVar11->fields).curMenuList,
                            pSVar25 != (System_Collections_Generic_List_int__o *)0x0) {
                        uVar2 = (pSVar25->fields)._size;
                        if ((int)uVar2 <= (int)uVar40) goto LAB_180408a20;
                        pSVar15 = (__this->fields).curMenuList;
                        if (uVar2 <= uVar40) goto LAB_1804091d8;
                        iVar23 = *(int32_t *)
                                  ((longlong)((pSVar25->fields)._items)->m_Items + lVar43 + -0x20);
                        if ((pSVar15 == (System_Collections_Generic_List_int__o *)0x0) ||
                           (pSVar16 = (pSVar15->fields)._items, pSVar16 == (System_Int32_array *)0x0
                           )) break;
                        iVar41 = (pSVar15->fields)._size;
                        if (iVar41 == (int)pSVar16->max_length) {
                          (*(code *)**(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (Method_System_Collections_Generic_List<int>_Add__ + 0x18)
                                        + 0xc0) + 0x60))(pSVar15,iVar41 + 1);
                        }
                        pSVar16 = (pSVar15->fields)._items;
                        uVar2 = (pSVar15->fields)._size;
                        (pSVar15->fields)._size = uVar2 + 1;
                        if (pSVar16 == (System_Int32_array *)0x0) break;
                        if ((uint)pSVar16->max_length <= uVar2) {
                          uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar39,0);
                        }
                        pSVar16->m_Items[(int)uVar2] = iVar23;
                        piVar1 = &(pSVar15->fields)._version;
                        *piVar1 = *piVar1 + 1;
                        uVar40 = uVar40 + 1;
                        lVar43 = lVar43 + 4;
                      }
                    }
                  }
                }
                else {
                  uVar40 = 0;
                  lVar43 = 0x20;
                  while (pSVar24 = (pFVar11->fields).vegtableWareHouseData,
                        pSVar24 != (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0
                        ) {
                    uVar2 = (pSVar24->fields)._size;
                    if ((int)uVar2 <= (int)uVar40) goto LAB_180408960;
                    if (uVar2 <= uVar40) goto LAB_1804091d8;
                    lVar36 = *(longlong *)
                              ((longlong)((pSVar24->fields)._items)->m_Items + lVar43 + -0x20);
                    if (lVar36 == 0) break;
                    iVar23 = *(int32_t *)(lVar36 + 0x10);
                    iVar3 = *(int32_t *)(lVar36 + 0x14);
                    pRVar35 = (RestaurantWareHouseItem_o *)
                              FUN_18011e230(RestaurantWareHouseItem_TypeInfo);
                    (pRVar35->fields).id = iVar23;
                    (pRVar35->fields).num = iVar3;
                    pSVar24 = (__this->fields).restaurantWareHouse;
                    if ((pSVar24 ==
                         (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) ||
                       (pRVar14 = (pSVar24->fields)._items,
                       pRVar14 == (RestaurantWareHouseItem_array *)0x0)) break;
                    iVar41 = (pSVar24->fields)._size;
                    if (iVar41 == (int)pRVar14->max_length) {
                      (*(code *)**(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_List<RestaurantWareHouseItem>_Add__
                                      + 0x18) + 0xc0) + 0x60))(pSVar24,iVar41 + 1);
                    }
                    pRVar14 = (pSVar24->fields)._items;
                    uVar2 = (pSVar24->fields)._size;
                    (pSVar24->fields)._size = uVar2 + 1;
                    if (pRVar14 == (RestaurantWareHouseItem_array *)0x0) break;
                    if ((uint)pRVar14->max_length <= uVar2) {
                      uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar39,0);
                    }
                    pRVar14->m_Items[(int)uVar2] = pRVar35;
                    piVar1 = &(pSVar24->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    uVar40 = uVar40 + 1;
                    lVar43 = lVar43 + 8;
                  }
                }
              }
            }
            else {
              uVar40 = 0;
              lVar43 = 0x20;
              while (pSVar32 = (pFVar11->fields).dayInfoList,
                    pSVar32 != (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0) {
                uVar2 = (pSVar32->fields)._size;
                if ((int)uVar2 <= (int)uVar40) goto LAB_180408873;
                if (uVar2 <= uVar40) goto LAB_1804091d8;
                pSVar12 = (__this->fields).dayInfoList;
                pRVar31 = *(RestaurantDayInfo_o **)
                           ((longlong)((pSVar32->fields)._items)->m_Items + lVar43 + -0x20);
                if ((pSVar12 == (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0) ||
                   (pRVar13 = (pSVar12->fields)._items, pRVar13 == (RestaurantDayInfo_array *)0x0))
                break;
                iVar41 = (pSVar12->fields)._size;
                if (iVar41 == (int)pRVar13->max_length) {
                  (*(code *)**(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (Method_System_Collections_Generic_List<RestaurantDayInfo>_Add__ +
                                  0x18) + 0xc0) + 0x60))(pSVar12,iVar41 + 1);
                }
                pRVar13 = (pSVar12->fields)._items;
                uVar2 = (pSVar12->fields)._size;
                (pSVar12->fields)._size = uVar2 + 1;
                if (pRVar13 == (RestaurantDayInfo_array *)0x0) break;
                if ((uint)pRVar13->max_length <= uVar2) {
                  uVar39 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar39,0);
                }
                pRVar13->m_Items[(int)uVar2] = pRVar31;
                piVar1 = &(pSVar12->fields)._version;
                *piVar1 = *piVar1 + 1;
                uVar40 = uVar40 + 1;
                lVar43 = lVar43 + 8;
              }
            }
          }
        }
      }
    }
  }
LAB_1804091e0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$UpdateAllWorkers @ 180409270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateAllWorkers(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *pRVar3;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar4;
  RecruitEmployeInfo_o *employeInfo;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar5;
  undefined8 *puVar6;
  longlong lVar7;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar8;
  longlong lVar9;
  longlong lVar10;
  RestaurantCooker_o *__this_00;
  longlong lVar11;
  int iVar12;
  int iVar13;
  
  iVar13 = 0;
  if (DAT_1826c3027 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f62c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3027 = '\x01';
  }
  lVar7 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass58_0_TypeInfo);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem, pRVar3 != (RecruitEmployeesSystem_o *)0x0))
  {
    pSVar8 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,1,(MethodInfo *)0x0);
    if (lVar7 != 0) {
      *(System_Collections_Generic_List_RecruitEmployeInfo__o **)(lVar7 + 0x10) = pSVar8;
      lVar9 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass58_1_TypeInfo);
      if (lVar9 != 0) {
        *(longlong *)(lVar9 + 0x18) = lVar7;
        *(undefined4 *)(lVar9 + 0x10) = 0;
        iVar12 = 0;
        while( true ) {
          if ((*(longlong *)(lVar9 + 0x18) == 0) ||
             (lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10), lVar10 == 0))
          goto LAB_18040984c;
          if (*(int *)(lVar10 + 0x18) <= iVar12) break;
          pSVar4 = (__this->fields).cookerList;
          lVar10 = FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
          puVar6 = Method_RestaurantSystem_<>c__DisplayClass58_1_<UpdateAllWorkers>b__0__;
          *(undefined8 *)(lVar10 + 0x10) =
               *Method_RestaurantSystem_<>c__DisplayClass58_1_<UpdateAllWorkers>b__0__;
          *(undefined8 **)(lVar10 + 0x28) = puVar6;
          *(longlong *)(lVar10 + 0x20) = lVar9;
          if (pSVar4 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0)
          goto LAB_18040984c;
          lVar10 = System_Collections_Generic_List<ulong>__Find(pSVar4,lVar10);
          if (lVar10 == 0) {
            if (*(longlong *)(lVar9 + 0x18) == 0) goto LAB_18040984c;
            lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10);
            if (lVar10 == 0) goto LAB_18040984c;
            if (*(uint *)(lVar10 + 0x18) <= *(uint *)(lVar9 + 0x10)) goto LAB_180409852;
            employeInfo = *(RecruitEmployeInfo_o **)
                           (*(longlong *)(lVar10 + 0x10) + 0x20 +
                           (longlong)(int)*(uint *)(lVar9 + 0x10) * 8);
            __this_00 = (RestaurantCooker_o *)FUN_18011e230(RestaurantCooker_TypeInfo);
            RestaurantCooker___ctor(__this_00,employeInfo,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).cookerList;
            if (pSVar4 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0)
            goto LAB_18040984c;
            System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,__this_00);
          }
          *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
          iVar12 = *(int *)(lVar9 + 0x10);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem,
              pRVar3 != (RecruitEmployeesSystem_o *)0x0)) {
          pSVar8 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,2,(MethodInfo *)0x0);
          *(System_Collections_Generic_List_RecruitEmployeInfo__o **)(lVar7 + 0x10) = pSVar8;
          lVar9 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass58_2_TypeInfo);
          if (lVar9 != 0) {
            *(longlong *)(lVar9 + 0x18) = lVar7;
            *(undefined4 *)(lVar9 + 0x10) = 0;
            iVar12 = 0;
            goto LAB_1804094c0;
          }
        }
      }
    }
  }
LAB_18040984c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1804094c0:
  if ((*(longlong *)(lVar9 + 0x18) == 0) ||
     (lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10), lVar10 == 0)) goto LAB_18040984c;
  if (*(int *)(lVar10 + 0x18) <= iVar12) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem, pRVar3 != (RecruitEmployeesSystem_o *)0x0)
       ) {
      pSVar8 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,7,(MethodInfo *)0x0);
      *(System_Collections_Generic_List_RecruitEmployeInfo__o **)(lVar7 + 0x10) = pSVar8;
      lVar9 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass58_3_TypeInfo);
      if (lVar9 != 0) {
        *(longlong *)(lVar9 + 0x18) = lVar7;
        *(undefined4 *)(lVar9 + 0x10) = 0;
        iVar12 = 0;
        goto LAB_180409610;
      }
    }
    goto LAB_18040984c;
  }
  pSVar5 = (__this->fields).backmanList;
  lVar10 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
  puVar6 = Method_RestaurantSystem_<>c__DisplayClass58_2_<UpdateAllWorkers>b__1__;
  *(undefined8 *)(lVar10 + 0x10) =
       *Method_RestaurantSystem_<>c__DisplayClass58_2_<UpdateAllWorkers>b__1__;
  *(undefined8 **)(lVar10 + 0x28) = puVar6;
  *(longlong *)(lVar10 + 0x20) = lVar9;
  if (pSVar5 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040984c;
  lVar10 = System_Collections_Generic_List<ulong>__Find(pSVar5,lVar10);
  if (lVar10 == 0) {
    if (*(longlong *)(lVar9 + 0x18) == 0) goto LAB_18040984c;
    lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10);
    if (lVar10 == 0) goto LAB_18040984c;
    if (*(uint *)(lVar10 + 0x18) <= *(uint *)(lVar9 + 0x10)) goto LAB_180409852;
    lVar10 = *(longlong *)
              (*(longlong *)(lVar10 + 0x10) + 0x20 + (longlong)(int)*(uint *)(lVar9 + 0x10) * 8);
    lVar11 = FUN_18011e230(RestaurantWorker_TypeInfo);
    if (lVar10 != 0) {
      *(longlong *)(lVar11 + 0x10) = lVar10;
      *(undefined4 *)(lVar11 + 0x18) = *(undefined4 *)(lVar10 + 0x10);
    }
    pSVar5 = (__this->fields).backmanList;
    if (pSVar5 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040984c;
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,lVar11);
  }
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  iVar12 = *(int *)(lVar9 + 0x10);
  goto LAB_1804094c0;
LAB_180409610:
  if ((*(longlong *)(lVar9 + 0x18) == 0) ||
     (lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10), lVar10 == 0)) goto LAB_18040984c;
  if (*(int *)(lVar10 + 0x18) <= iVar12) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem, pRVar3 != (RecruitEmployeesSystem_o *)0x0)
       ) {
      pSVar8 = RecruitEmployeesSystem__GetEmployeByJobId(pRVar3,3,(MethodInfo *)0x0);
      *(System_Collections_Generic_List_RecruitEmployeInfo__o **)(lVar7 + 0x10) = pSVar8;
      lVar9 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass58_4_TypeInfo);
      if (lVar9 != 0) {
        *(longlong *)(lVar9 + 0x18) = lVar7;
        *(undefined4 *)(lVar9 + 0x10) = 0;
        goto LAB_180409760;
      }
    }
    goto LAB_18040984c;
  }
  pSVar5 = (__this->fields).qiecaiList;
  lVar10 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
  puVar6 = Method_RestaurantSystem_<>c__DisplayClass58_3_<UpdateAllWorkers>b__2__;
  *(undefined8 *)(lVar10 + 0x10) =
       *Method_RestaurantSystem_<>c__DisplayClass58_3_<UpdateAllWorkers>b__2__;
  *(undefined8 **)(lVar10 + 0x28) = puVar6;
  *(longlong *)(lVar10 + 0x20) = lVar9;
  if (pSVar5 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040984c;
  lVar10 = System_Collections_Generic_List<ulong>__Find(pSVar5,lVar10);
  if (lVar10 == 0) {
    if (*(longlong *)(lVar9 + 0x18) == 0) goto LAB_18040984c;
    lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10);
    if (lVar10 == 0) goto LAB_18040984c;
    if (*(uint *)(lVar10 + 0x18) <= *(uint *)(lVar9 + 0x10)) goto LAB_180409852;
    lVar10 = *(longlong *)
              (*(longlong *)(lVar10 + 0x10) + 0x20 + (longlong)(int)*(uint *)(lVar9 + 0x10) * 8);
    lVar11 = FUN_18011e230(RestaurantWorker_TypeInfo);
    if (lVar10 != 0) {
      *(longlong *)(lVar11 + 0x10) = lVar10;
      *(undefined4 *)(lVar11 + 0x18) = *(undefined4 *)(lVar10 + 0x10);
    }
    pSVar5 = (__this->fields).qiecaiList;
    if (pSVar5 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040984c;
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,lVar11);
  }
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  iVar12 = *(int *)(lVar9 + 0x10);
  goto LAB_180409610;
LAB_180409760:
  if ((*(longlong *)(lVar9 + 0x18) == 0) ||
     (lVar7 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10), lVar7 == 0)) goto LAB_18040984c;
  if (*(int *)(lVar7 + 0x18) <= iVar13) {
    return;
  }
  pSVar5 = (__this->fields).waiterList;
  lVar7 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
  puVar6 = Method_RestaurantSystem_<>c__DisplayClass58_4_<UpdateAllWorkers>b__3__;
  *(undefined8 *)(lVar7 + 0x10) =
       *Method_RestaurantSystem_<>c__DisplayClass58_4_<UpdateAllWorkers>b__3__;
  *(undefined8 **)(lVar7 + 0x28) = puVar6;
  *(longlong *)(lVar7 + 0x20) = lVar9;
  if (pSVar5 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040984c;
  lVar7 = System_Collections_Generic_List<ulong>__Find
                    (pSVar5,lVar7,Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
  if (lVar7 == 0) {
    if (*(longlong *)(lVar9 + 0x18) == 0) goto LAB_18040984c;
    lVar7 = *(longlong *)(*(longlong *)(lVar9 + 0x18) + 0x10);
    if (lVar7 == 0) goto LAB_18040984c;
    if (*(uint *)(lVar7 + 0x18) <= *(uint *)(lVar9 + 0x10)) {
LAB_180409852:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar7 = *(longlong *)
             (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)*(uint *)(lVar9 + 0x10) * 8);
    lVar10 = FUN_18011e230(RestaurantWorker_TypeInfo);
    if (lVar7 != 0) {
      *(longlong *)(lVar10 + 0x10) = lVar7;
      *(undefined4 *)(lVar10 + 0x18) = *(undefined4 *)(lVar7 + 0x10);
    }
    pSVar5 = (__this->fields).waiterList;
    if (pSVar5 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040984c;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar5,lVar10,Method_System_Collections_Generic_List<RestaurantWorker>_Add__);
  }
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  iVar13 = *(int *)(lVar9 + 0x10);
  goto LAB_180409760;
}


// ==== RestaurantSystem$$UpdateTableBuildNum @ 180409860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateTableBuildNum
               (RestaurantSystem_o *__this,int32_t tableNum,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar1;
  RestaurantGameManager_o *__this_00;
  RestaurantTableItem_o *__this_01;
  int tableId;
  
  if (DAT_1826c3003 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f65c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3003 = '\x01';
  }
  tableId = (__this->fields).totalTableNum;
  if (tableId < tableNum) {
    do {
      pSVar1 = (__this->fields).tableDic;
      __this_01 = (RestaurantTableItem_o *)FUN_18011e230(RestaurantTableItem_TypeInfo);
      RestaurantTableItem___ctor(__this_01,tableId,false,(MethodInfo *)0x0);
      if (pSVar1 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)
      goto LAB_18040998d;
      (*(code *)**(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_Add__
                      + 0x18) + 0xc0) + 0x90))(pSVar1);
      tableId = tableId + 1;
    } while (tableId < tableNum);
    (__this->fields).totalTableNum = tableNum;
    __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_00 == (RestaurantGameManager_o *)0x0) {
LAB_18040998d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RestaurantGameManager__InitTableBuild(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== RestaurantSystem$$UpdateCookerBuildNum @ 1804099a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateCookerBuildNum
               (RestaurantSystem_o *__this,int32_t num,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar2;
  Il2CppObject *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  RestaurantGameManager_o *pRVar5;
  RestaurantUIPanel_o *pRVar6;
  RestaurantOpenGuide_o *__this_01;
  intptr_t *piVar7;
  System_Predicate_RestaurantCooker__o *pSVar8;
  longlong lVar9;
  TransitionPanel_o *pTVar10;
  
  if (DAT_1826c2fb8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f638 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb8 = '\x01';
  }
  if (num < (__this->fields).curCookerBuildNum) {
    pSVar2 = (__this->fields).cookerList;
    if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (RestaurantSystem_<>c_TypeInfo->static_fields->__9__60_0 ==
        (System_Predicate_RestaurantCooker__o *)0x0) {
      if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
      pSVar8 = (System_Predicate_RestaurantCooker__o *)
               FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
      piVar7 = Method_RestaurantSystem_<>c_<UpdateCookerBuildNum>b__60_0__;
      (pSVar8->fields).super.super.method_ptr =
           *Method_RestaurantSystem_<>c_<UpdateCookerBuildNum>b__60_0__;
      (pSVar8->fields).super.super.method = (intptr_t)piVar7;
      (pSVar8->fields).super.super.m_target = pIVar3;
      RestaurantSystem_<>c_TypeInfo->static_fields->__9__60_0 = pSVar8;
    }
    if (pSVar2 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0) goto LAB_180409c01;
    lVar9 = System_Collections_Generic_List<ulong>__FindAll(pSVar2);
    if (lVar9 == 0) goto LAB_180409c01;
    uVar1 = *(uint *)(lVar9 + 0x18);
    if ((0 < (int)uVar1) && (num < (int)uVar1)) {
      if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0x10) + 0x18 + (longlong)(int)uVar1 * 8);
      if ((lVar9 == 0) || (lVar9 = *(longlong *)(lVar9 + 0x18), lVar9 == 0)) goto LAB_180409c01;
      *(undefined1 *)(lVar9 + 0x49) = 0;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar4->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180409c01;
      pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x91,Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__);
      if ((pTVar10 == (TransitionPanel_o *)0x0) || (pTVar10[3].klass == (TransitionPanel_c *)0x0))
      goto LAB_180409c01;
      RestaurantCooking__Init((RestaurantCooking_o *)pTVar10[3].klass,(MethodInfo *)0x0);
      pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar5 == (RestaurantGameManager_o *)0x0) goto LAB_180409c01;
      RestaurantGameManager__InitCookerObj(pRVar5,(MethodInfo *)0x0);
    }
  }
  (__this->fields).curCookerBuildNum = num;
  pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (((pRVar5 != (RestaurantGameManager_o *)0x0) &&
      (pRVar6 = (pRVar5->fields)._ui, pRVar6 != (RestaurantUIPanel_o *)0x0)) &&
     (__this_01 = (pRVar6->fields).restaurantOpenGuide, __this_01 != (RestaurantOpenGuide_o *)0x0))
  {
    RestaurantOpenGuide__CheckValue(__this_01,false,(MethodInfo *)0x0);
    pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar5 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__InitCookerBuild(pRVar5,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180409c01:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$UpdateBackmanBuildNum @ 180409c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateBackmanBuildNum
               (RestaurantSystem_o *__this,int32_t num,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar2;
  Il2CppObject *pIVar3;
  RestaurantGameManager_o *pRVar4;
  RestaurantUIPanel_o *pRVar5;
  RestaurantOpenGuide_o *__this_00;
  intptr_t *piVar6;
  System_Predicate_RestaurantWorker__o *pSVar7;
  longlong lVar8;
  
  if (DAT_1826c2fd6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f630 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd6 = '\x01';
  }
  if (num < (__this->fields).curBackmanBuildNum) {
    pSVar2 = (__this->fields).backmanList;
    if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (RestaurantSystem_<>c_TypeInfo->static_fields->__9__61_0 ==
        (System_Predicate_RestaurantWorker__o *)0x0) {
      if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
      pSVar7 = (System_Predicate_RestaurantWorker__o *)
               FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
      piVar6 = Method_RestaurantSystem_<>c_<UpdateBackmanBuildNum>b__61_0__;
      (pSVar7->fields).super.super.method_ptr =
           *Method_RestaurantSystem_<>c_<UpdateBackmanBuildNum>b__61_0__;
      (pSVar7->fields).super.super.method = (intptr_t)piVar6;
      (pSVar7->fields).super.super.m_target = pIVar3;
      RestaurantSystem_<>c_TypeInfo->static_fields->__9__61_0 = pSVar7;
    }
    if (pSVar2 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_180409e14;
    lVar8 = System_Collections_Generic_List<ulong>__FindAll(pSVar2);
    if (lVar8 == 0) goto LAB_180409e14;
    uVar1 = *(uint *)(lVar8 + 0x18);
    if ((0 < (int)uVar1) && (num < (int)uVar1)) {
      if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x18 + (longlong)(int)uVar1 * 8);
      if ((lVar8 == 0) || (lVar8 = *(longlong *)(lVar8 + 0x10), lVar8 == 0)) goto LAB_180409e14;
      *(undefined1 *)(lVar8 + 0x49) = 0;
      pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar4 == (RestaurantGameManager_o *)0x0) goto LAB_180409e14;
      RestaurantGameManager__InitBackmanObj(pRVar4,(MethodInfo *)0x0);
    }
  }
  (__this->fields).curBackmanBuildNum = num;
  pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (((pRVar4 != (RestaurantGameManager_o *)0x0) &&
      (pRVar5 = (pRVar4->fields)._ui, pRVar5 != (RestaurantUIPanel_o *)0x0)) &&
     (__this_00 = (pRVar5->fields).restaurantOpenGuide, __this_00 != (RestaurantOpenGuide_o *)0x0))
  {
    RestaurantOpenGuide__CheckValue(__this_00,false,(MethodInfo *)0x0);
    pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar4 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__InitBackmanBuild(pRVar4,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180409e14:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$UpdateQiecaiBuildNum @ 180409e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateQiecaiBuildNum
               (RestaurantSystem_o *__this,int32_t num,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar2;
  Il2CppObject *pIVar3;
  RestaurantGameManager_o *pRVar4;
  RestaurantUIPanel_o *pRVar5;
  RestaurantOpenGuide_o *__this_00;
  intptr_t *piVar6;
  System_Predicate_RestaurantWorker__o *pSVar7;
  longlong lVar8;
  
  if (DAT_1826c2fba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f650 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fba = '\x01';
  }
  if (num < (__this->fields).curQiecaiBuildNum) {
    pSVar2 = (__this->fields).qiecaiList;
    if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (RestaurantSystem_<>c_TypeInfo->static_fields->__9__62_0 ==
        (System_Predicate_RestaurantWorker__o *)0x0) {
      if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
      pSVar7 = (System_Predicate_RestaurantWorker__o *)
               FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
      piVar6 = Method_RestaurantSystem_<>c_<UpdateQiecaiBuildNum>b__62_0__;
      (pSVar7->fields).super.super.method_ptr =
           *Method_RestaurantSystem_<>c_<UpdateQiecaiBuildNum>b__62_0__;
      (pSVar7->fields).super.super.method = (intptr_t)piVar6;
      (pSVar7->fields).super.super.m_target = pIVar3;
      RestaurantSystem_<>c_TypeInfo->static_fields->__9__62_0 = pSVar7;
    }
    if (pSVar2 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_18040a024;
    lVar8 = System_Collections_Generic_List<ulong>__FindAll(pSVar2);
    if (lVar8 == 0) goto LAB_18040a024;
    uVar1 = *(uint *)(lVar8 + 0x18);
    if ((0 < (int)uVar1) && (num < (int)uVar1)) {
      if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x18 + (longlong)(int)uVar1 * 8);
      if ((lVar8 == 0) || (lVar8 = *(longlong *)(lVar8 + 0x10), lVar8 == 0)) goto LAB_18040a024;
      *(undefined1 *)(lVar8 + 0x49) = 0;
      pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar4 == (RestaurantGameManager_o *)0x0) goto LAB_18040a024;
      RestaurantGameManager__InitQiecaiObj(pRVar4,(MethodInfo *)0x0);
    }
  }
  (__this->fields).curQiecaiBuildNum = num;
  pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (((pRVar4 != (RestaurantGameManager_o *)0x0) &&
      (pRVar5 = (pRVar4->fields)._ui, pRVar5 != (RestaurantUIPanel_o *)0x0)) &&
     (__this_00 = (pRVar5->fields).restaurantOpenGuide, __this_00 != (RestaurantOpenGuide_o *)0x0))
  {
    RestaurantOpenGuide__CheckValue(__this_00,false,(MethodInfo *)0x0);
    pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar4 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__InitQiecaiBuild(pRVar4,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18040a024:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$UpdateIceBoxBuildNum @ 18040a030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateIceBoxBuildNum
               (RestaurantSystem_o *__this,int32_t num,MethodInfo *method)

{
  RestaurantGameManager_o *pRVar1;
  RestaurantUIPanel_o *pRVar2;
  RestaurantOpenGuide_o *__this_00;
  
  if (DAT_1826c3023 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f648 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3023 = '\x01';
  }
  (__this->fields).curIceBoxBuildNum = num;
  pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (((pRVar1 != (RestaurantGameManager_o *)0x0) &&
      (pRVar2 = (pRVar1->fields)._ui, pRVar2 != (RestaurantUIPanel_o *)0x0)) &&
     (__this_00 = (pRVar2->fields).restaurantOpenGuide, __this_00 != (RestaurantOpenGuide_o *)0x0))
  {
    RestaurantOpenGuide__CheckValue(__this_00,false,(MethodInfo *)0x0);
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__InitIceBoxBuild(pRVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$Release @ 18040a110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__Release(RestaurantSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar3;
  
  if (DAT_1826c3049 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3049 = '\x01';
  }
  (__this->fields).isCreate = true;
  RestaurantSystem__set_Money(__this,0,(MethodInfo *)0x0);
  (__this->fields).haveOpenToday = false;
  (__this->fields)._haveAddStamina = false;
  (__this->fields).totalExp = 0;
  (__this->fields).totalTableNum = 6;
  pSVar3 = (__this->fields).evaList;
  if (pSVar3 == (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== RestaurantSystem$$OnClose @ 18040a1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__OnClose(RestaurantSystem_o *__this,MethodInfo *method)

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
  RestaurantSystem_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fb4 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb4 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18040a29b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18040a29b:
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
  FUN_181c9eaa0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantSystem_<OnClose>d__65>__
               );
  return;
}


// ==== RestaurantSystem$$UpdateDay @ 18040a300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateDay(RestaurantSystem_o *__this,MethodInfo *method)

{
  bool *pbVar1;
  int32_t *piVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  RecruitEmployeesSystem_o *pRVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  StaffJobConfig_o *pSVar9;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar10;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar11;
  System_Collections_Generic_List_RestaurantDayInfo__o *pSVar12;
  RestaurantDayInfo_array *pRVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  RecruitEmployeInfo_o *__this_00;
  char cVar16;
  int32_t off;
  undefined4 uVar17;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar18;
  RestaurantDayInfo_o *pRVar19;
  undefined8 uVar20;
  int iVar21;
  undefined4 local_b8 [4];
  undefined4 *local_a8;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  bool *local_88;
  undefined4 *local_80;
  longlong local_78;
  System_Collections_Generic_List_RecruitEmployeInfo__o *local_70;
  longlong lStack_68;
  RecruitEmployeInfo_o *local_60;
  RestaurantSystem_o *local_58;
  
  local_58 = __this;
  if (DAT_1826c2fec == '\0') {
    local_a0 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f644 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fec = '\x01';
  }
  local_78 = 0;
  local_a8 = local_b8;
  pbVar1 = &(__this->fields).haveOpenToday;
  local_88 = pbVar1;
  local_80 = local_a8;
  if (*pbVar1 == false) {
    iVar21 = 0;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pRVar6 = (pFVar5->fields).RecruitEmployeesSystem, pRVar6 == (RecruitEmployeesSystem_o *)0x0
        )) || (pSVar18 = RecruitEmployeesSystem__GetEmployeByShopType(pRVar6,1,(MethodInfo *)0x0),
              pSVar18 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0))
    goto LAB_18040a80d;
    uVar15 = (ulonglong)(uint)(pSVar18->fields)._version;
    lStack_98 = uVar15 << 0x20;
    local_90 = 0;
    lStack_68 = uVar15 << 0x20;
    local_60 = (RecruitEmployeInfo_o *)0x0;
    local_a0 = pSVar18;
    local_70 = pSVar18;
    while (cVar16 = FUN_180c27ae0(&local_70,
                                  Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                 ), cVar16 != '\0') {
      if (local_60 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar21 = iVar21 + (local_60->fields).salary;
    }
    local_b8[0] = 0x51;
    (local_58->fields).isNoPay = (__this->fields)._money < iVar21;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0)) {
    pSVar8 = (pFVar7->fields).restaurantConfig;
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if ((pFVar5 != (FrameWork_PlayerManager_o *)0x0) &&
       ((pRVar6 = (pFVar5->fields).RecruitEmployeesSystem, pRVar6 != (RecruitEmployeesSystem_o *)0x0
        && (pSVar18 = (pRVar6->fields).haveRecruitEmployeInfoList,
           pSVar18 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)))) {
      lStack_98 = (ulonglong)(uint)(pSVar18->fields)._version << 0x20;
      local_90 = 0;
      lStack_68 = lStack_98;
      local_60 = (RecruitEmployeInfo_o *)0x0;
      local_a0 = pSVar18;
      local_70 = pSVar18;
      while (cVar16 = FUN_180c27ae0(&local_70,
                                    Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                                   ), __this_00 = local_60, cVar16 != '\0') {
        if (local_60 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar9 = (local_60->fields).jobInfo;
        if (pSVar9 == (StaffJobConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar9->fields).shopType == 1) {
          if (*pbVar1 == false) {
            if ((__this->fields).isNoPay == false) {
              RestaurantSystem__set_Money
                        (__this,(__this->fields)._money - (local_60->fields).salary,
                         (MethodInfo *)0x0);
              pRVar19 = (__this->fields).todayInfo;
              if (pRVar19 == (RestaurantDayInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              piVar2 = &(pRVar19->fields).totalSalary;
              *piVar2 = *piVar2 + (__this_00->fields).salary;
            }
            else {
              RecruitEmployeInfo__AddMoodNew(local_60,-0x32,(MethodInfo *)0x0);
            }
          }
          if ((__this->fields).isNoPay == false) {
            if ((__this_00->fields).isWorking == false) {
              if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
LAB_18040a617:
              off = System_Collections_Generic_Dictionary<object,_int>__get_Item
                              (pSVar8,STR_EmployeMoodAddDay_2736730);
            }
            else {
              if ((__this_00->fields).haveWorkToday == false) {
                if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                goto LAB_18040a617;
              }
              if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar17 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                 (pSVar8,STR_EmployeMoodDelMin_26d6490,
                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                 );
              iVar21 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                 (pSVar8,STR_EmployeMoodDelMax_26d6020);
              iVar21 = UnityEngine_Random__RandomRangeInt(uVar17,iVar21 + 1);
              off = -iVar21;
            }
            RecruitEmployeInfo__AddMoodNew(__this_00,off,(MethodInfo *)0x0);
          }
          (__this_00->fields).haveWorkToday = false;
          piVar2 = &(__this_00->fields).totalSalary;
          *piVar2 = *piVar2 + (__this_00->fields).salary;
          piVar2 = &(__this_00->fields).totalWorkerDay;
          *piVar2 = *piVar2 + 1;
        }
      }
      *local_a8 = 0x1af;
      if (local_78 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_78,0);
      }
      (__this->fields).isFirstOpenToday = true;
      (__this->fields).notEnoughVegPopChang = 0;
      *pbVar1 = false;
      (__this->fields).haveResultToday = false;
      (__this->fields).changePopToday = 0;
      (__this->fields)._haveAddStamina = false;
      (__this->fields)._orderIndex = 0;
      pSVar10 = (__this->fields).orderList;
      if (pSVar10 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
        iVar21 = (pSVar10->fields)._size;
        if (0 < iVar21) {
          System_Array__Clear((pSVar10->fields)._items,0,iVar21,0);
          (pSVar10->fields)._size = 0;
        }
        piVar2 = &(pSVar10->fields)._version;
        *piVar2 = *piVar2 + 1;
        pSVar11 = (__this->fields).evaList;
        if (pSVar11 != (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0) {
          iVar21 = (pSVar11->fields)._size;
          if (0 < iVar21) {
            System_Array__Clear((pSVar11->fields)._items,0,iVar21,0);
            (pSVar11->fields)._size = 0;
          }
          piVar2 = &(pSVar11->fields)._version;
          *piVar2 = *piVar2 + 1;
          pSVar12 = (__this->fields).dayInfoList;
          if (pSVar12 != (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0) {
            if (9 < (pSVar12->fields)._size) {
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (pSVar12,0,
                         Method_System_Collections_Generic_List<RestaurantDayInfo>_RemoveAt__);
            }
            pSVar12 = (__this->fields).dayInfoList;
            pRVar19 = (__this->fields).todayInfo;
            if ((pSVar12 != (System_Collections_Generic_List_RestaurantDayInfo__o *)0x0) &&
               (pRVar13 = (pSVar12->fields)._items, pRVar13 != (RestaurantDayInfo_array *)0x0)) {
              iVar21 = (pSVar12->fields)._size;
              if (iVar21 == (int)pRVar13->max_length) {
                puVar14 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_List<RestaurantDayInfo>_Add__ +
                               0x18) + 0xc0) + 0x60);
                (*(code *)*puVar14)(pSVar12,iVar21 + 1,puVar14);
              }
              pRVar13 = (pSVar12->fields)._items;
              uVar3 = (pSVar12->fields)._size;
              (pSVar12->fields)._size = uVar3 + 1;
              if (pRVar13 != (RestaurantDayInfo_array *)0x0) {
                if ((uint)pRVar13->max_length <= uVar3) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pRVar13->m_Items[(int)uVar3] = pRVar19;
                piVar2 = &(pSVar12->fields)._version;
                *piVar2 = *piVar2 + 1;
                pRVar19 = (RestaurantDayInfo_o *)FUN_18011e230(RestaurantDayInfo_TypeInfo);
                (pRVar19->fields).orderNum = 0;
                (pRVar19->fields).sell = 0;
                (pRVar19->fields).buy = 0;
                (pRVar19->fields).totalSalary = 0;
                (pRVar19->fields).processCost = 0;
                (pRVar19->fields).bonus = 0;
                (__this->fields).todayInfo = pRVar19;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18040a80d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$GetVegtabItem @ 18040a860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RestaurantWareHouseItem_o *
RestaurantSystem__GetVegtabItem(RestaurantSystem_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar1;
  char cVar2;
  RestaurantWareHouseItem_o *pRVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  RestaurantWareHouseItem_o *local_28;
  
  if (DAT_1826c2fbb == '\0') {
    local_50 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f59c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fbb = '\x01';
  }
  pSVar1 = (__this->fields).restaurantWareHouse;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar1->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar1,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = (RestaurantWareHouseItem_o *)0x0;
  pRVar3 = (RestaurantWareHouseItem_o *)0x0;
  local_50 = pSVar1;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<RestaurantWareHouseItem>_MoveNext__
                         );
    if (cVar2 == '\0') {
      return pRVar3;
    }
    if (local_28 == (RestaurantWareHouseItem_o *)0x0) break;
    if ((local_28->fields).id == id) {
      pRVar3 = local_28;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$AddWarehouseVegtables @ 18040a990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__AddWarehouseVegtables
               (RestaurantSystem_o *__this,int32_t itemId,int32_t num,bool isBuy,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar2;
  RestaurantWareHouseItem_o *pRVar3;
  longlong lVar4;
  
  if (DAT_1826c301a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f534 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c301a = '\x01';
  }
  pRVar3 = RestaurantSystem__GetVegtabItem(__this,itemId,(MethodInfo *)0x0);
  if (pRVar3 != (RestaurantWareHouseItem_o *)0x0) {
    piVar1 = &(pRVar3->fields).num;
    *piVar1 = *piVar1 + num;
    return;
  }
  pSVar2 = (__this->fields).restaurantWareHouse;
  lVar4 = FUN_18011e230(RestaurantWareHouseItem_TypeInfo);
  *(int32_t *)(lVar4 + 0x10) = itemId;
  *(int32_t *)(lVar4 + 0x14) = num;
  if (pSVar2 == (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar2,lVar4,Method_System_Collections_Generic_List<RestaurantWareHouseItem>_Add__);
  return;
}


// ==== RestaurantSystem$$RemoveWarehouseVegeTable @ 18040aa70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem__RemoveWarehouseVegeTable
               (RestaurantSystem_o *__this,int32_t vegId,int32_t num,MethodInfo *method)

{
  int iVar1;
  RestaurantWareHouseItem_o *pRVar2;
  
  pRVar2 = RestaurantSystem__GetVegtabItem(__this,vegId,(MethodInfo *)0x0);
  if ((pRVar2 == (RestaurantWareHouseItem_o *)0x0) || (iVar1 = (pRVar2->fields).num, iVar1 < num)) {
    return false;
  }
  (pRVar2->fields).num = iVar1 - num;
  return true;
}


// ==== RestaurantSystem$$GetWarehouseVegtablesById @ 18040aab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__GetWarehouseVegtablesById
                  (RestaurantSystem_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar1;
  char cVar2;
  int32_t iVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  iVar3 = 0;
  if (DAT_1826c2fb6 == '\0') {
    local_50 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5a4 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb6 = '\x01';
  }
  pSVar1 = (__this->fields).restaurantWareHouse;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar1->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar1,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar1;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<RestaurantWareHouseItem>_MoveNext__
                         );
    if (cVar2 == '\0') {
      return iVar3;
    }
    if (local_28 == 0) break;
    if (*(int *)(local_28 + 0x10) == id) {
      iVar3 = *(int32_t *)(local_28 + 0x14);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$GetWarehouseVegtablesNum @ 18040abd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__GetWarehouseVegtablesNum(RestaurantSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar1;
  char cVar2;
  int iVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  iVar3 = 0;
  if (DAT_1826c3010 == '\0') {
    local_50 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5ac + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3010 = '\x01';
  }
  pSVar1 = (__this->fields).restaurantWareHouse;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar1->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar1,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar1;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<RestaurantWareHouseItem>_MoveNext__
                         );
    if (cVar2 == '\0') {
      return iVar3;
    }
    if (local_28 == 0) break;
    iVar3 = iVar3 + *(int *)(local_28 + 0x14);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$IsWarehouseEmpty @ 18040ace0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem__IsWarehouseEmpty(RestaurantSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar1;
  char cVar2;
  bool bVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c2fde == '\0') {
    local_50 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5d4 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fde = '\x01';
  }
  bVar3 = true;
  pSVar1 = (__this->fields).restaurantWareHouse;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar1->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar1,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar1;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<RestaurantWareHouseItem>_MoveNext__
                         );
    if (cVar2 == '\0') {
      return bVar3;
    }
    if (local_28 == 0) break;
    if (0 < *(int *)(local_28 + 0x14)) {
      bVar3 = false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$GetEmptyTable @ 18040ae00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__GetEmptyTable(RestaurantSystem_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  int32_t iVar8;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3043 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f58c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3043 = '\x01';
  }
  iVar8 = -1;
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  pSVar2 = (__this->fields).tableDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
    local_60 = 2;
    uStack_78 = (ulonglong)(uint)(pSVar2->fields).version;
    uStack_50 = uStack_78;
    local_48 = 0;
    lStack_40 = 0;
    local_38 = 2;
    local_80 = pSVar2;
    local_58 = pSVar2;
    while( true ) {
      cVar3 = FUN_180c828a0(&local_58,
                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_RestaurantTableItem>_MoveNext__
                           );
      if (cVar3 == '\0') break;
      if (lStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lStack_40 + 0x14) == '\0') {
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(lVar5,local_48 & 0xffffffff);
      }
    }
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      if (0 < iVar1) {
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cef00 = pcVar6;
        }
        uVar4 = (*DAT_1826cef00)(0,iVar1);
        if (*(uint *)(lVar5 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        iVar8 = *(int32_t *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar4 * 4);
      }
      return iVar8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$GetCurTableNum @ 18040aff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__GetCurTableNum(RestaurantSystem_o *__this,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  longlong lStack_30;
  undefined8 local_28;
  
  iVar2 = 0;
  if (DAT_1826c302b == '\0') {
    local_70 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f584 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c302b = '\x01';
  }
  local_48 = (__this->fields).tableDic;
  if (local_48 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_50 = 2;
  uStack_68 = (ulonglong)(uint)(local_48->fields).version;
  uStack_40 = uStack_68;
  local_38 = 0;
  lStack_30 = 0;
  local_28 = 2;
  local_70 = local_48;
  while( true ) {
    cVar1 = FUN_180c828a0(&local_48,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_RestaurantTableItem>_MoveNext__
                         );
    if (cVar1 == '\0') {
      return iVar2;
    }
    if (lStack_30 == 0) break;
    if (*(char *)(lStack_30 + 0x14) != '\0') {
      iVar2 = iVar2 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$OpenDoor @ 18040b120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__OpenDoor(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *pRVar3;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar4;
  FrameWork_DataManager_o *pFVar5;
  Il2CppClass *pIVar6;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  Il2CppObject *pIVar11;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c2fb7 == '\0') {
    local_60 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5e4 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb7 = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(RestaurantSystem_<>c__DisplayClass75_0_TypeInfo);
  if (pIVar11 != (Il2CppObject *)0x0) {
    pIVar11[1].klass = (Il2CppClass *)__this;
    (__this->fields).notEnoughVegPopChang = 0;
    bVar8 = RestaurantSystem__IsHaveEnoughVeg(__this,(MethodInfo *)0x0);
    if (!bVar8) {
      (__this->fields).notEnoughVegPopChang = -10;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem, pRVar3 != (RecruitEmployeesSystem_o *)0x0
        )) && (pSVar4 = (pRVar3->fields).haveRecruitEmployeInfoList,
              pSVar4 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
      uStack_3c = (pSVar4->fields)._version;
      lStack_58 = (ulonglong)uStack_3c << 0x20;
      local_50 = 0;
      local_60._0_4_ = SUB84(pSVar4,0);
      local_60._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_48 = (undefined4)local_60;
      uStack_44 = local_60._4_4_;
      uStack_40 = 0;
      local_38 = 0;
      local_60 = pSVar4;
      while( true ) {
        cVar9 = FUN_180c27ae0(&local_48,
                              Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                             );
        if (cVar9 == '\0') break;
        if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(local_38 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(*(longlong *)(local_38 + 0x60) + 0x20) == 1) {
          *(undefined1 *)(local_38 + 0x58) = 1;
        }
      }
      (__this->fields).isOpen = true;
      (__this->fields).haveOpenToday = true;
      (__this->fields).isSellFinish = false;
      (__this->fields)._orderIndex = 0;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar1->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
        pIVar6 = (Il2CppClass *)(pFVar5->fields).restaurantConfig;
        pIVar11[2].klass = pIVar6;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar5 = (pFVar1->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0 &&
            (pIVar11[1].monitor = (pFVar5->fields).restaurantBorn, pIVar6 != (Il2CppClass *)0x0))))
        {
          iVar10 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pIVar6,STR_DinerBornCD_2736690,
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_TimerManager;
            pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo)
            ;
            piVar7 = Method_RestaurantSystem_<>c__DisplayClass75_0_<OpenDoor>b__0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_RestaurantSystem_<>c__DisplayClass75_0_<OpenDoor>b__0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar7;
            (pCallback->fields).super.super.m_target = pIVar11;
            if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
              FrameWork_TimerManager__AddTimer
                        (__this_00,STR_RestaurantGeustIn_27377d0,(float)iVar10,pCallback,false,-1,
                         true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$StopGuestInTimer @ 18040b3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__StopGuestInTimer(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  
  if (DAT_1826c3006 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f614 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3006 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_TimerManager, __this_00 == (FrameWork_TimerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerManager__RemoveTimer
            (__this_00,STR_RestaurantGeustIn_27377d0,false,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantSystem$$StopUpdateTimer @ 18040b480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__StopUpdateTimer(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  
  if (DAT_1826c300c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f61c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c300c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_TimerManager, __this_00 == (FrameWork_TimerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerManager__RemoveTimer(__this_00,STR_restaurantTime_26d6568,false,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantSystem$$StopAllTimer @ 18040b520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__StopAllTimer(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *pFVar2;
  
  if (DAT_1826c2ff7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f60c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_TimerManager, pFVar2 != (FrameWork_TimerManager_o *)0x0)) {
    FrameWork_TimerManager__RemoveTimer(pFVar2,STR_restaurantTime_26d6568,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_TimerManager, pFVar2 != (FrameWork_TimerManager_o *)0x0)) {
      FrameWork_TimerManager__RemoveTimer
                (pFVar2,STR_RestaurantGeustIn_27377d0,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$CloseDoor @ 18040b5f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__CloseDoor(RestaurantSystem_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantGameManager_o *pRVar2;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  RestaurantEvaluation_o *__this_01;
  char cVar5;
  code *pcVar6;
  TransitionPanel_o *pTVar7;
  undefined8 uVar8;
  undefined4 local_a8 [4];
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  RestaurantTableItem_o *pRStack_80;
  undefined8 local_78;
  undefined4 *local_68;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_60;
  uint uStack_58;
  uint uStack_54;
  RestaurantPlayer_o *local_50;
  undefined8 local_40;
  
  if (DAT_1826c2fda == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f558 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fda = '\x01';
  }
  local_68 = local_a8;
  (__this->fields).isOpen = false;
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb7a0 = pcVar6;
  }
  (*DAT_1826cb7a0)(DAT_182365f50);
  (__this->fields).waitTableNum = 0;
  RestaurantSystem__StopAllTimer(__this,(MethodInfo *)0x0);
  pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if ((pRVar2 != (RestaurantGameManager_o *)0x0) &&
     (pSVar3 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)
               (pRVar2->fields).waiterList,
     pSVar3 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)) {
    uStack_54 = *(int32_t *)((longlong)&(pSVar3->fields).entries + 4);
    uStack_90 = (ulonglong)uStack_54 << 0x20;
    local_88 = 0;
    uStack_58 = 0;
    local_50 = (RestaurantPlayer_o *)0x0;
    local_98 = pSVar3;
    local_60 = pSVar3;
    while (cVar5 = FUN_180c27ae0(&local_60,
                                 Method_System_Collections_Generic_List_Enumerator<RestaurantPlayer>_MoveNext__
                                ), cVar5 != '\0') {
      if (local_50 == (RestaurantPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (local_50->fields)._isOrderOver = true;
      local_98 = *(System_Collections_Generic_Dictionary_int__RestaurantTableItem__o **)
                  &(local_50->fields)._oriPos.fields;
      uStack_90 = CONCAT44(uStack_90._4_4_,(local_50->fields)._oriPos.fields.z);
      RestaurantPlayer__MoveTo
                (local_50,(UnityEngine_Vector3_o *)&local_98,(UnityEngine_GameObject_o *)0x0,-1,
                 (MethodInfo *)0x0);
    }
    local_a8[0] = 0x56;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar4->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) &&
        (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (__this_00,0x91,Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__
                            ), pTVar7 != (TransitionPanel_o *)0x0)) &&
       (pTVar7[3].klass != (TransitionPanel_c *)0x0)) {
      RestaurantCooking__ResetAllCookers((RestaurantCooking_o *)pTVar7[3].klass,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).tableDic;
      if (pSVar3 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
        local_40 = 2;
        uStack_58 = (pSVar3->fields).version;
        uStack_54 = 0;
        uStack_90 = (ulonglong)uStack_58;
        local_88 = 0;
        pRStack_80 = (RestaurantTableItem_o *)0x0;
        local_78 = 2;
        local_98 = pSVar3;
        local_60 = pSVar3;
        while( true ) {
          cVar5 = FUN_180c828a0((UnityEngine_Vector3_o *)&local_98);
          if (cVar5 == '\0') {
            (__this->fields)._orderIndex = 0;
            return;
          }
          if (pRStack_80 == (RestaurantTableItem_o *)0x0) break;
          iVar1 = (pRStack_80->fields)._state;
          if (iVar1 < 5) {
            RestaurantTableItem__Reset(pRStack_80,(MethodInfo *)0x0);
          }
          else if (iVar1 < 7) {
            (pRStack_80->fields).isForceOut = true;
            __this_01 = (RestaurantEvaluation_o *)
                        pTVar7[3].fields.super.super.super.super.super.m_CachedPtr;
            if (__this_01 == (RestaurantEvaluation_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            RestaurantEvaluation__TableResult(__this_01,pRStack_80,(MethodInfo *)0x0);
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$AddTableOrder @ 18040b940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__AddTableOrder(RestaurantSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar5;
  RestaurantSystem_o *pRVar6;
  int32_t iVar7;
  RestaurantTableItem_o *__this_01;
  RestaurantUIPanel_o *pRVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fb3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f52c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb3 = '\x01';
  }
  iVar7 = RestaurantSystem__GetEmptyTable(__this,(MethodInfo *)0x0);
  if (iVar7 == -1) {
    piVar1 = &(__this->fields).waitTableNum;
    *piVar1 = *piVar1 + 1;
    return;
  }
  pSVar2 = (__this->fields).tableDic;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
    __this_01 = (RestaurantTableItem_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar2,iVar7,
                           Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_get_Item__
                          );
    if (__this_01 != (RestaurantTableItem_o *)0x0) {
      if (DAT_1826d5b27 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f698 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f69c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5b27 = '\x01';
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
        pRVar8 = (RestaurantUIPanel_o *)
                 FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_00,0x91,Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__)
        ;
        (__this_01->fields)._ui = pRVar8;
        RestaurantTableItem__Reset(__this_01,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) {
          pSVar5 = (pFVar4->fields).restaurantBorn;
          pRVar6 = (__this_01->fields)._restaurantSystem;
          if ((pRVar6 != (RestaurantSystem_o *)0x0) &&
             (pSVar5 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)
                        0x0)) {
            lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar5,(pRVar6->fields).hour);
            if (lVar9 != 0) {
              (__this_01->fields)._mealTime = *(int32_t *)(lVar9 + 0x2c);
              RestaurantTableItem__set_State(__this_01,1,(MethodInfo *)0x0);
              (__this_01->fields).isHavePeople = true;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$ClickWaitTable @ 18040bb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__ClickWaitTable(RestaurantSystem_o *__this,int32_t tableId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar1;
  RestaurantGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_01;
  bool bVar3;
  RestaurantTableItem_o *__this_02;
  TransitionPanel_o *pTVar4;
  longlong *plVar5;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_GameObject_o *local_res8;
  undefined4 local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3046 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f554 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3046 = '\x01';
  }
  local_res8 = (UnityEngine_GameObject_o *)0x0;
  pSVar1 = (__this->fields).tableDic;
  if ((pSVar1 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) &&
     (__this_02 = (RestaurantTableItem_o *)
                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,tableId,
                             Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_get_Item__
                            ), __this_02 != (RestaurantTableItem_o *)0x0)) {
    if (((__this_02->fields).isHavePeople == false) || ((__this_02->fields)._state != 2)) {
      return;
    }
    __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_00 != (RestaurantGameManager_o *)0x0) {
      bVar3 = RestaurantGameManager__GoToTable
                        (__this_00,(__this_02->fields).tableId,&local_res8,(MethodInfo *)0x0);
      if (bVar3) {
        (__this_02->fields).waiter = local_res8;
        RestaurantTableItem__set_State(__this_02,3,(MethodInfo *)0x0);
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
        pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR__________26d6538 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR__________26d6538,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR__________26d6538;
          if ((__this_03 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
             plVar5 != (longlong *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)plVar5[3] == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar5[4] = (longlong)pSVar7;
            local_res10[0] = 4;
            lVar6 = FUN_18011de60(int_TypeInfo,local_res10);
            if ((lVar6 != 0) &&
               (lVar8 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar5 + 3) < 2) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar5[5] = lVar6;
            if (pTVar4 != (TransitionPanel_o *)0x0) {
              (*(pTVar4->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar4,plVar5,(pTVar4->klass->vtable)._10_ShowPanel.method);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$TableOrderStart @ 18040be00

/* WARNING: Removing unreachable block (ram,0x00018040c988) */
/* WARNING: Removing unreachable block (ram,0x00018040c9ac) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem__TableOrderStart
               (RestaurantSystem_o *__this,int32_t tableId,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t *piVar2;
  uint uVar3;
  RestaurantGameManager_o *pRVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar9;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar10;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar11;
  FrameWork_UIManager_o *__this_00;
  ulonglong uVar12;
  int *piVar13;
  bool bVar14;
  char cVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int32_t iVar19;
  RestaurantTableItem_o *table;
  code *pcVar20;
  System_Collections_Generic_List_RestaurantPlayer__o *pSVar21;
  longlong lVar22;
  longlong lVar23;
  CookBook_o *pCVar24;
  System_Collections_Generic_List_int__o *haveMenuList;
  RestaurantUIPanel_o *pRVar25;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *str;
  undefined8 uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int local_138 [4];
  int local_128;
  int *local_120;
  System_Collections_Generic_List_RestaurantPlayer__o *local_118;
  System_Collections_Generic_Dictionary_string__int__o *local_110;
  int local_108;
  longlong local_100;
  int local_f8;
  int local_f4;
  System_Collections_Generic_List_RestaurantPlayer__o *local_f0;
  longlong lStack_e8;
  undefined8 local_e0;
  RestaurantTableItem_o *local_d8;
  System_Collections_Generic_List_RestaurantPlayer__o *local_d0;
  int *local_c8;
  int32_t *local_c0;
  System_Collections_Generic_List_RestaurantPlayer__o *local_b8;
  float fStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  int32_t local_98;
  System_Collections_Generic_List_RestaurantPlayer__o *local_90;
  longlong lStack_88;
  ulonglong local_80;
  System_Collections_Generic_List_RestaurantPlayer__o *local_78;
  undefined4 uStack_70;
  uint uStack_6c;
  RestaurantPlayer_o *local_68;
  
  if (DAT_1826c3016 == '\0') {
    local_f0 = (System_Collections_Generic_List_RestaurantPlayer__o *)0x0;
    lStack_e8 = 0;
    local_e0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f624 + DAT_1826bf490),&local_f0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3016 = '\x01';
  }
  local_120 = local_138;
  local_128 = -1;
  local_c8 = local_120;
  if (((__this->fields).notEnoughVegPopChang == 0) &&
     (bVar14 = RestaurantSystem__IsHaveEnoughVeg(__this,(MethodInfo *)0x0), !bVar14)) {
    (__this->fields).notEnoughVegPopChang = -5;
    pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if ((pRVar4 == (RestaurantGameManager_o *)0x0) ||
       ((pRVar25 = (pRVar4->fields)._ui, pRVar25 == (RestaurantUIPanel_o *)0x0 ||
        (pUVar5 = (pRVar25->fields).notEnouthVegTip, pUVar5 == (UnityEngine_GameObject_o *)0x0))))
    goto LAB_18040c94f;
    UnityEngine_GameObject__SetActive(pUVar5,1,0);
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar6->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0)) {
    pSVar8 = (pFVar7->fields).restaurantConfig;
    pSVar9 = (pFVar7->fields).restaurantBorn;
    pSVar10 = (__this->fields).tableDic;
    local_110 = pSVar8;
    if ((pSVar10 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) &&
       (table = (RestaurantTableItem_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar10,tableId,
                           Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_get_Item__
                          ), local_d8 = table,
       pSVar8 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      uVar16 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                         (pSVar8,STR_DishTypeMin_27362d0,
                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      iVar17 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                         (pSVar8,STR_DishTypeMax_26d6740,
                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar20 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar20 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cef00 = pcVar20;
      }
      local_98 = (*DAT_1826cef00)(uVar16,iVar17 + 1);
      if (table != (RestaurantTableItem_o *)0x0) {
        (table->fields).dishesTypeNumExcept = local_98;
        piVar1 = &(table->fields).dishesTypeNumReal;
        *piVar1 = local_98;
        local_c0 = piVar1;
        pSVar21 = (System_Collections_Generic_List_RestaurantPlayer__o *)
                  FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        local_118 = pSVar21;
        FUN_18000a950(pSVar21);
        local_d0 = pSVar21;
        if (pSVar9 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0
           ) {
          lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar9,0x14,
                              Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_get_Item__
                             );
          local_100 = lVar22;
          iVar17 = (*(code *)**(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_ContainsKey__
                                   + 0x18) + 0xc0) + 0x88))(pSVar9,(__this->fields).hour);
          if (-1 < iVar17) {
            lVar23 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar9,(__this->fields).hour);
            if (lVar23 == 0) goto LAB_18040c94f;
            if (*(int *)(lVar23 + 0x14) != -1) {
              lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar9,(__this->fields).hour);
              local_100 = lVar22;
            }
          }
          (table->fields).dishesNumRealCanDo = 0;
          pSVar21 = (System_Collections_Generic_List_RestaurantPlayer__o *)
                    (__this->fields).curMenuList;
          if (pSVar21 != (System_Collections_Generic_List_RestaurantPlayer__o *)0x0) {
            fStack_b0 = 0.0;
            uStack_ac = (pSVar21->fields)._version;
            local_a8 = 0;
            lStack_88 = (ulonglong)uStack_ac << 0x20;
            local_80 = 0;
            local_b8 = pSVar21;
            local_90 = pSVar21;
            while (cVar15 = FUN_180003910(&local_90,
                                          Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                         ), piVar13 = local_120, cVar15 != '\0') {
              pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar4 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pCVar24 = RestaurantGameManager__GetCookBookById
                                  (pRVar4,(int32_t)local_80,(MethodInfo *)0x0);
              pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pCVar24 == (CookBook_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (pRVar4 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              bVar14 = RestaurantGameManager__TryUseVegeTable
                                 (pRVar4,(pCVar24->fields).recipeList,false,(MethodInfo *)0x0);
              if (bVar14) {
                piVar2 = &(table->fields).dishesNumRealCanDo;
                *piVar2 = *piVar2 + 1;
              }
            }
            iVar17 = 0;
            local_128 = 0;
            *local_120 = 0x134;
            if (*piVar13 == 0x134) {
              iVar17 = -1;
              local_128 = -1;
            }
            pSVar21 = (System_Collections_Generic_List_RestaurantPlayer__o *)
                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(pSVar21);
            local_b8 = pSVar21;
            if ((lVar22 != 0) &&
               (pSVar21 != (System_Collections_Generic_List_RestaurantPlayer__o *)0x0)) {
              FUN_180003cf0(pSVar21,*(undefined4 *)(lVar22 + 0x1c));
              FUN_180003cf0(pSVar21,*(undefined4 *)(lVar22 + 0x18));
              FUN_180003cf0(pSVar21,*(undefined4 *)(lVar22 + 0x24));
              FUN_180003cf0(pSVar21,*(undefined4 *)(lVar22 + 0x20));
              local_100 = 0x20;
              for (local_f4 = 0; local_108 = iVar17, local_f4 < local_98; local_f4 = local_f4 + 1) {
                if (local_118 == (System_Collections_Generic_List_RestaurantPlayer__o *)0x0)
                goto LAB_18040c94f;
                local_78 = local_118;
                uStack_70 = 0;
                uStack_6c = (local_118->fields)._version;
                local_68 = (RestaurantPlayer_o *)0x0;
                local_90 = local_118;
                lStack_88 = (ulonglong)uStack_6c << 0x20;
                local_80 = 0;
                while (cVar15 = FUN_180003910(&local_90,
                                              Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                             ), cVar15 != '\0') {
                  FUN_180003a00(pSVar21,local_80 & 0xffffffff);
                }
                iVar28 = iVar17 + 1;
                local_120[(longlong)local_108 + 1] = 0x1b2;
                local_128 = iVar28;
                if (((iVar28 != -1) && (local_120[iVar28] == 0x1b2)) && (-1 < iVar28)) {
                  local_128 = iVar17;
                }
                iVar17 = local_128;
                local_f8 = 0;
                uVar12 = (ulonglong)(uint)(pSVar21->fields)._version;
                lStack_e8 = uVar12 << 0x20;
                local_e0 = 0;
                lStack_88 = uVar12 << 0x20;
                local_80 = 0;
                local_108 = local_128;
                local_f0 = pSVar21;
                local_90 = pSVar21;
                while (iVar28 = local_f8,
                      cVar15 = FUN_180003910(&local_90,
                                             Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                            ), cVar15 != '\0') {
                  local_f8 = iVar28 + (int32_t)local_80;
                }
                iVar29 = iVar17 + 1;
                local_120[(longlong)local_108 + 1] = 0x1e9;
                local_128 = iVar29;
                if (((iVar29 != -1) && (local_120[iVar29] == 0x1e9)) && (-1 < iVar29)) {
                  local_128 = iVar17;
                }
                iVar17 = local_128;
                iVar29 = UnityEngine_Random__RandomRangeInt(0,iVar28,0);
                lVar22 = 0x20;
                iVar28 = 0;
                for (uVar27 = 0; uVar3 = (pSVar21->fields)._size, (int)uVar27 < (int)uVar3;
                    uVar27 = uVar27 + 1) {
                  if (uVar3 <= uVar27) goto LAB_18040c99e;
                  iVar18 = *(int *)((longlong)((pSVar21->fields)._items)->m_Items + lVar22 + -0x20)
                           + iVar28;
                  if ((iVar28 <= iVar29) && (iVar29 < iVar18)) {
                    FUN_180003cf0(local_118);
                    break;
                  }
                  lVar22 = lVar22 + 4;
                  iVar28 = iVar18;
                }
              }
              haveMenuList = (System_Collections_Generic_List_int__o *)
                             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
              FUN_18000a950(haveMenuList);
              uVar27 = 0;
              pSVar21 = local_118;
              if (local_118 != (System_Collections_Generic_List_RestaurantPlayer__o *)0x0) {
                for (; uVar3 = (pSVar21->fields)._size, (int)uVar27 < (int)uVar3;
                    uVar27 = uVar27 + 1) {
                  if (uVar3 <= uVar27) {
LAB_18040c99e:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  iVar17 = *(int *)((longlong)((pSVar21->fields)._items)->m_Items +
                                   local_100 + -0x20);
                  local_128 = iVar17 + 1;
                  if (iVar17 == 0) {
                    uVar16 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                       (local_110,STR_XiaochaoMin_26d6d58,
                                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                       );
                    iVar17 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                       (local_110,STR_XiaochaoMax_26d69d8,
                                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                       );
                    iVar19 = UnityEngine_Random__RandomRangeInt(uVar16,iVar17 + 1,0);
                    (table->fields).dishesNumExcept1 = iVar19;
                    RestaurantSystem__CalcDishes
                              (__this,table,haveMenuList,iVar19,local_128,(MethodInfo *)0x0);
                    if (haveMenuList == (System_Collections_Generic_List_int__o *)0x0)
                    goto LAB_18040c94f;
                    iVar17 = (haveMenuList->fields)._size;
                    (table->fields).dishesNumReal1 = iVar17;
LAB_18040c68f:
                    pSVar21 = local_118;
                    if (iVar17 == 0) {
                      *piVar1 = *piVar1 + -1;
                    }
                  }
                  else {
                    if (iVar17 == 1) {
                      uVar16 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                         (local_110,STR_ZhengcaiMin_26d6170,
                                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                         );
                      iVar17 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                         (local_110,STR_ZhengcaiMax_26d6360,
                                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                         );
                      iVar19 = UnityEngine_Random__RandomRangeInt(uVar16,iVar17 + 1,0);
                      (table->fields).dishesNumExcept2 = iVar19;
                      RestaurantSystem__CalcDishes
                                (__this,table,haveMenuList,iVar19,local_128,(MethodInfo *)0x0);
                      if (haveMenuList != (System_Collections_Generic_List_int__o *)0x0) {
                        iVar17 = (haveMenuList->fields)._size;
                        (table->fields).dishesNumReal2 = iVar17;
                        goto LAB_18040c68f;
                      }
                      goto LAB_18040c94f;
                    }
                    if (iVar17 == 2) {
                      uVar16 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                         (local_110,STR_LiangcaiMin_2736c30,
                                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                         );
                      iVar17 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                         (local_110,STR_LiangcaiMax_26d5ee0,
                                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                         );
                      iVar19 = UnityEngine_Random__RandomRangeInt(uVar16,iVar17 + 1,0);
                      (table->fields).dishesNumExcept3 = iVar19;
                      RestaurantSystem__CalcDishes
                                (__this,table,haveMenuList,iVar19,local_128,(MethodInfo *)0x0);
                      if (haveMenuList != (System_Collections_Generic_List_int__o *)0x0) {
                        iVar17 = (haveMenuList->fields)._size;
                        (table->fields).dishesNumReal3 = iVar17;
                        goto LAB_18040c68f;
                      }
                      goto LAB_18040c94f;
                    }
                    if (iVar17 == 3) {
                      uVar16 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                         (local_110,STR_ZhutangMin_26d6778,
                                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                         );
                      iVar17 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                         (local_110,STR_ZhutangMax_27368f8,
                                          Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                         );
                      iVar19 = UnityEngine_Random__RandomRangeInt(uVar16,iVar17 + 1,0);
                      (table->fields).dishesNumExcept4 = iVar19;
                      RestaurantSystem__CalcDishes
                                (__this,table,haveMenuList,iVar19,local_128,(MethodInfo *)0x0);
                      if (haveMenuList != (System_Collections_Generic_List_int__o *)0x0) {
                        iVar17 = (haveMenuList->fields)._size;
                        (table->fields).dishesNumReal4 = iVar17;
                        goto LAB_18040c68f;
                      }
                      goto LAB_18040c94f;
                    }
                  }
                  local_100 = local_100 + 4;
                }
                if ((table->fields).dishesNumReal4 + (table->fields).dishesNumReal3 +
                    (table->fields).dishesNumReal2 + (table->fields).dishesNumReal1 != 0) {
                  return true;
                }
                iVar17 = 0;
                do {
                  iVar17 = iVar17 + 1;
                  RestaurantSystem__CalcDishes(__this,table,haveMenuList,1,iVar17,(MethodInfo *)0x0)
                  ;
                  if (haveMenuList == (System_Collections_Generic_List_int__o *)0x0)
                  goto LAB_18040c94f;
                } while (((haveMenuList->fields)._size < 1) && (iVar17 < 4));
                pSVar11 = (table->fields).orderList;
                if (pSVar11 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                  if ((pSVar11->fields)._size != 0) {
                    return true;
                  }
                  (__this->fields).isSellFinish = true;
                  RestaurantSystem__StopGuestInTimer(__this,(MethodInfo *)0x0);
                  (__this->fields).waitTableNum = 0;
                  RestaurantTableItem__set_State(table,7,(MethodInfo *)0x0);
                  pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
                  if ((pRVar4 != (RestaurantGameManager_o *)0x0) &&
                     (pSVar21 = (pRVar4->fields).waiterList,
                     pSVar21 != (System_Collections_Generic_List_RestaurantPlayer__o *)0x0)) {
                    uStack_6c = (pSVar21->fields)._version;
                    lStack_e8 = (ulonglong)uStack_6c << 0x20;
                    local_e0 = 0;
                    uStack_70 = 0;
                    local_68 = (RestaurantPlayer_o *)0x0;
                    local_f0 = pSVar21;
                    local_78 = pSVar21;
                    while (cVar15 = FUN_180c27ae0(&local_78,
                                                  Method_System_Collections_Generic_List_Enumerator<RestaurantPlayer>_MoveNext__
                                                 ), cVar15 != '\0') {
                      if (local_68 == (RestaurantPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      (local_68->fields)._isOrderOver = true;
                      local_b8 = *(System_Collections_Generic_List_RestaurantPlayer__o **)
                                  &(local_68->fields)._oriPos.fields;
                      fStack_b0 = (local_68->fields)._oriPos.fields.z;
                      RestaurantPlayer__MoveTo
                                (local_68,(UnityEngine_Vector3_o *)&local_b8,
                                 (UnityEngine_GameObject_o *)0x0,-1,(MethodInfo *)0x0);
                    }
                    local_120[(longlong)local_108 + 1] = 0x4b2;
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_00 = (pFVar6->fields).m_UIManager,
                       __this_00 != (FrameWork_UIManager_o *)0x0)) {
                      pRVar25 = (RestaurantUIPanel_o *)
                                FrameWork_UIManager__GetPanel<TransitionPanel>
                                          (__this_00,0x91,
                                           Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__)
                      ;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar15 = UnityEngine_Object__op_Inequality(pRVar25,0);
                      if (cVar15 == '\0') {
                        return false;
                      }
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pars != (System_Object_array *)0x0) {
                        if ((STR______2736c20 != (Il2CppObject *)0x0) &&
                           (lVar22 = FUN_18011e180(STR______2736c20,
                                                   (((pars->obj).klass)->_1).element_class),
                           lVar22 == 0)) {
                          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        if ((int)pars->max_length == 0) {
                          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar26,0);
                        }
                        pars->m_Items[0] = STR______2736c20;
                        if ((__this_01 != (LanguageTools_o *)0x0) &&
                           (str = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                           pRVar25 != (RestaurantUIPanel_o *)0x0)) {
                          RestaurantUIPanel__SetStateText(pRVar25,str,false,(MethodInfo *)0x0);
                          return false;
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
LAB_18040c94f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$CalcDishes @ 18040c9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__CalcDishes
               (RestaurantSystem_o *__this,RestaurantTableItem_o *table,
               System_Collections_Generic_List_int__o *haveMenuList,int32_t dishesNum,int32_t type,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t tableId;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar2;
  int32_t cookBookId;
  RestaurantOrderItem_o *__this_00;
  int iVar3;
  int orderId;
  bool local_res18 [8];
  int local_res20;
  int32_t local_58 [2];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  local_res20 = dishesNum;
  if (DAT_1826c2fc1 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f544 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc1 = '\x01';
  }
  local_58[0] = 0;
  local_res18[0] = false;
  if (haveMenuList == (System_Collections_Generic_List_int__o *)0x0) {
LAB_18040cb7a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (haveMenuList->fields)._size;
  if (0 < iVar3) {
    System_Array__Clear((haveMenuList->fields)._items,0,iVar3,0);
    (haveMenuList->fields)._size = 0;
  }
  piVar1 = &(haveMenuList->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar3 = 0;
  if (0 < dishesNum) {
    do {
      cookBookId = RestaurantSystem__GetCookBookId
                             (__this,haveMenuList,local_58,local_res18,type,(MethodInfo *)0x0);
      if (cookBookId != -1) {
        orderId = (__this->fields)._orderIndex + 1;
        (__this->fields)._orderIndex = orderId;
        if (table == (RestaurantTableItem_o *)0x0) goto LAB_18040cb7a;
        tableId = (table->fields).tableId;
        __this_00 = (RestaurantOrderItem_o *)FUN_18011e230(RestaurantOrderItem_TypeInfo);
        RestaurantOrderItem___ctor(__this_00,orderId,tableId,cookBookId,(MethodInfo *)0x0);
        if (__this_00 == (RestaurantOrderItem_o *)0x0) goto LAB_18040cb7a;
        RestaurantOrderItem__set_State(__this_00,local_58[0],(MethodInfo *)0x0);
        pSVar2 = (__this->fields).orderList;
        if (pSVar2 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0)
        goto LAB_18040cb7a;
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar2,__this_00);
        RestaurantTableItem__AddMenu(table,__this_00,(MethodInfo *)0x0);
        dishesNum = local_res20;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < dishesNum);
  }
  return;
}


// ==== RestaurantSystem$$GetCookBookId @ 18040cb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__GetCookBookId
                  (RestaurantSystem_o *__this,System_Collections_Generic_List_int__o *haveMenuList,
                  int32_t *orderState,bool *isCanOrder,int32_t cbType,MethodInfo *method)

{
  int32_t id;
  System_Collections_Generic_List_int__o *pSVar1;
  RestaurantGameManager_o *pRVar2;
  undefined8 *puVar3;
  System_Int32_array *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RestaurantSystem_o *pRVar7;
  System_Collections_Generic_Dictionary_int__int__o *pSVar8;
  ulonglong uVar9;
  System_Collections_Generic_List_int__o **ppSVar10;
  char cVar11;
  bool bVar12;
  int iVar13;
  longlong lVar14;
  CookBook_o *pCVar15;
  longlong *plVar16;
  code *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  int local_res8;
  uint local_res18;
  undefined4 local_b8 [4];
  undefined4 *local_a8;
  System_Collections_Generic_List_int__o *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  System_Collections_Generic_List_int__o *local_88;
  longlong lStack_80;
  undefined8 local_78;
  longlong local_70;
  longlong local_68;
  System_Collections_Generic_List_int__o **local_60;
  
  if (DAT_1826c3050 == '\0') {
    local_a0 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f57c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3050 = '\x01';
  }
  local_a8 = local_b8;
  *orderState = 0;
  *isCanOrder = true;
  local_res18 = 0;
  lVar14 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_70 = lVar14;
  FUN_18000a950(lVar14);
  local_res8 = 0;
  local_60 = &(__this->fields).curMenuList;
  pSVar1 = *local_60;
  local_68 = lVar14;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    uVar9 = (ulonglong)(uint)(pSVar1->fields)._version;
    lStack_98 = uVar9 << 0x20;
    local_90 = 0;
    lStack_80 = uVar9 << 0x20;
    local_78 = 0;
    local_a0 = pSVar1;
    local_88 = pSVar1;
    while (cVar11 = FUN_180003910(&local_88,
                                  Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__)
          , cVar11 != '\0') {
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar15 = RestaurantGameManager__GetCookBookById(pRVar2,(int32_t)local_78,(MethodInfo *)0x0);
      if (pCVar15 == (CookBook_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar22 = (pCVar15->fields).specialtyWeight + (pCVar15->fields).weight;
      if (haveMenuList == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Contains__ + 0x18) +
                  0xc0) + 0x88);
      plVar16 = (longlong *)(*(code *)*puVar3)(puVar3);
      for (uVar19 = 0; (int)uVar19 < (haveMenuList->fields)._size; uVar19 = uVar19 + 1) {
        pSVar4 = (haveMenuList->fields)._items;
        if (pSVar4 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar4->max_length <= uVar19) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar11 = (**(code **)(*plVar16 + 0x1b0))(plVar16);
        if (cVar11 != '\0') {
          iVar22 = 0;
          break;
        }
      }
      iVar20 = 0;
      if ((pCVar15->fields).type == cbType) {
        iVar20 = iVar22;
      }
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar12 = RestaurantGameManager__TryUseVegeTable
                         (pRVar2,(pCVar15->fields).recipeList,false,(MethodInfo *)0x0);
      lVar14 = local_70;
      if (!bVar12) {
        iVar20 = 0;
      }
      local_res8 = local_res8 + iVar20;
      if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(local_70,iVar20);
    }
    *local_a8 = 0x9e;
    if (local_res8 == 0) {
      if (haveMenuList != (System_Collections_Generic_List_int__o *)0x0) {
        if ((haveMenuList->fields)._size == 0) {
          *isCanOrder = false;
        }
        return -1;
      }
    }
    else {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cef00 = pcVar17;
      }
      iVar22 = (*DAT_1826cef00)(0,local_res8);
      ppSVar10 = local_60;
      uVar19 = 0;
      if (lVar14 != 0) {
        lVar21 = 0x20;
        iVar20 = 0;
        for (; (int)uVar19 < (int)*(uint *)(lVar14 + 0x18); uVar19 = uVar19 + 1) {
          if (*(uint *)(lVar14 + 0x18) <= uVar19) goto LAB_18040d0e5;
          iVar13 = *(int *)(lVar21 + *(longlong *)(lVar14 + 0x10)) + iVar20;
          if ((iVar20 <= iVar22) && (iVar22 < iVar13)) {
            local_res18 = uVar19;
            break;
          }
          lVar21 = lVar21 + 4;
          iVar20 = iVar13;
        }
        pSVar1 = *local_60;
        if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((uint)(pSVar1->fields)._size <= local_res18) {
LAB_18040d0e5:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          id = ((pSVar1->fields)._items)->m_Items[(int)local_res18];
          if (RestaurantGameManager_TypeInfo->static_fields->SP != (RestaurantGameManager_o *)0x0) {
            if (DAT_1826c2ffd == '\0') {
              local_88 = (System_Collections_Generic_List_int__o *)0x0;
              lStack_80 = 0;
              local_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f350 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f354 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c2ffd = '\x01';
            }
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar6 = (pFVar5->fields).m_PlayerManager,
                 pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pRVar7 = (pFVar6->fields).restaurantSystem, pRVar7 != (RestaurantSystem_o *)0x0))
               && (pSVar8 = (pRVar7->fields).iceBoxDic,
                  pSVar8 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
              iVar22 = (*(code *)**(undefined8 **)
                                   (*(longlong *)
                                     (*(longlong *)
                                       (
                                       Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                       + 0x18) + 0xc0) + 0x88))(pSVar8,id);
              if ((iVar22 < 0) || (iVar22 = FUN_18000aba0(pSVar8,id), iVar22 < 1)) {
                pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if (pRVar2 == (RestaurantGameManager_o *)0x0) goto LAB_18040d08c;
                pCVar15 = RestaurantGameManager__GetCookBookById(pRVar2,id,(MethodInfo *)0x0);
                pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if ((pCVar15 == (CookBook_o *)0x0) || (pRVar2 == (RestaurantGameManager_o *)0x0))
                goto LAB_18040d08c;
                RestaurantGameManager__TryUseVegeTable
                          (pRVar2,(pCVar15->fields).recipeList,true,(MethodInfo *)0x0);
              }
              else {
                iVar22 = FUN_18000aba0(pSVar8,id);
                puVar3 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ +
                              0x18) + 0xc0) + 0x90);
                (*(code *)*puVar3)(pSVar8,id,iVar22 + -1,1,puVar3);
              }
              if (haveMenuList != (System_Collections_Generic_List_int__o *)0x0) {
                FUN_180003cf0(haveMenuList,id);
                if (local_res18 == 0xffffffff) {
                  return -1;
                }
                pSVar1 = *ppSVar10;
                if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
                  if (local_res18 < (uint)(pSVar1->fields)._size) {
                    return ((pSVar1->fields)._items)->m_Items[(int)local_res18];
                  }
                  goto LAB_18040d0e5;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18040d08c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$OrderToFirst @ 18040d0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem__OrderToFirst
               (RestaurantSystem_o *__this,RestaurantOrderItem_o *orderItem,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar1;
  Il2CppObject *pIVar2;
  undefined8 *puVar3;
  longlong lVar4;
  intptr_t *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  System_Predicate_RestaurantOrderItem__o *pSVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2ff1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff1 = '\x01';
  }
  pSVar1 = (__this->fields).orderList;
  if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar9 = RestaurantSystem_<>c_TypeInfo->static_fields->__9__86_0;
  if (pSVar9 == (System_Predicate_RestaurantOrderItem__o *)0x0) {
    if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
    pSVar9 = (System_Predicate_RestaurantOrderItem__o *)
             FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
    piVar5 = Method_RestaurantSystem_<>c_<OrderToFirst>b__86_0__;
    (pSVar9->fields).super.super.method_ptr = *Method_RestaurantSystem_<>c_<OrderToFirst>b__86_0__;
    (pSVar9->fields).super.super.method = (intptr_t)piVar5;
    (pSVar9->fields).super.super.m_target = pIVar2;
    RestaurantSystem_<>c_TypeInfo->static_fields->__9__86_0 = pSVar9;
  }
  if (pSVar1 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_List<RestaurantOrderItem>_FindIndex__ + 0x18) +
                0xc0) + 0xe0);
    iVar7 = (*(code *)*puVar3)(pSVar1,0,(pSVar1->fields)._size,pSVar9,puVar3);
    if (iVar7 == -1) {
      return false;
    }
    pSVar1 = (__this->fields).orderList;
    if (pSVar1 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
      cVar6 = System_Collections_Generic_List<Node>__Contains
                        (pSVar1,orderItem,
                         Method_System_Collections_Generic_List<RestaurantOrderItem>_Contains__);
      if (cVar6 == '\0') {
        return false;
      }
      if (orderItem != (RestaurantOrderItem_o *)0x0) {
        if ((orderItem->fields)._state != 0) {
          return false;
        }
        pSVar1 = (__this->fields).orderList;
        if (pSVar1 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<RestaurantOrderItem>_IndexOf__ +
                        0x18) + 0xc0) + 0x108);
          iVar8 = (*(code *)*puVar3)((pSVar1->fields)._items,orderItem,0,(pSVar1->fields)._size,
                                     puVar3);
          lVar4 = Method_System_Collections_Generic_List<RestaurantOrderItem>_Remove__;
          if (iVar7 == iVar8) {
            return false;
          }
          if ((__this->fields).curDingDanOrderId != -1) {
            return false;
          }
          pSVar1 = (__this->fields).orderList;
          if (pSVar1 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
            puVar3 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<RestaurantOrderItem>_Remove__ +
                          0x18) + 0xc0) + 0x110);
            iVar8 = (*(code *)*puVar3)(pSVar1,orderItem,puVar3);
            if (-1 < iVar8) {
              puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar4 + 0x18) + 0xc0) + 0x120);
              (*(code *)*puVar3)(pSVar1,iVar8,puVar3);
            }
            pSVar1 = (__this->fields).orderList;
            if (pSVar1 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
              System_Collections_Generic_List<SerieData>__Insert
                        (pSVar1,iVar7,orderItem,
                         Method_System_Collections_Generic_List<RestaurantOrderItem>_Insert__);
              (__this->fields).curDingDanOrderId = (orderItem->fields).orderId;
              return true;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$GetBugVegDesc @ 18040d370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * RestaurantSystem__GetBugVegDesc(RestaurantSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar4;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar5;
  ulonglong uVar6;
  intptr_t *piVar7;
  int *piVar8;
  int32_t iVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  int32_t iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  System_Func_KeyValuePair_ItemVegetablesConfig__int___int__o *pSVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  Il2CppObject *pIVar23;
  System_String_o *pSVar24;
  System_String_o *pSVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ushort uVar28;
  uint uVar29;
  uint uVar30;
  int32_t local_res20 [2];
  undefined8 *in_stack_ffffffffffffff38;
  int local_b8 [4];
  longlong *local_a8;
  System_Collections_Generic_List_int__o *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  longlong local_88;
  int *local_80;
  System_String_o *local_78;
  longlong local_70;
  System_String_o *local_68;
  System_Collections_Generic_List_int__o *local_60;
  longlong lStack_58;
  ulonglong local_50;
  
  if (DAT_1826c2fe2 == '\0') {
    local_a0 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f574 + DAT_1826bf490),&local_a0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe2 = '\x01';
  }
  local_70 = 0;
  local_a8 = (longlong *)local_b8;
  local_78 = STR__270fd88;
  local_80 = (int *)local_a8;
  lVar14 = FUN_18011e230(System_Collections_Generic_Dictionary<ItemVegetablesConfig,_int>_TypeInfo);
  if (lVar14 != 0) {
    puVar20 = (undefined8 *)
              **(undefined8 **)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<ItemVegetablesConfig,_int>__ctor__ +
                  0x18) + 0xc0);
    (*(code *)*puVar20)(lVar14,0,0,puVar20);
    pSVar1 = (__this->fields).curMenuList;
    local_88 = lVar14;
    if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      uVar6 = (ulonglong)(uint)(pSVar1->fields)._version;
      lStack_98 = uVar6 << 0x20;
      local_90 = 0;
      lStack_58 = uVar6 << 0x20;
      local_50 = 0;
      local_a0 = pSVar1;
      local_60 = pSVar1;
LAB_18040d490:
      uVar29 = 0;
      cVar10 = FUN_180003910(&local_60,
                             Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
      piVar8 = local_80;
      if (cVar10 != '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar3 = (pFVar2->fields).m_DataManager;
        if (pFVar3 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar4 = (pFVar3->fields).cookBookDic;
        if (pSVar4 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,local_50 & 0xffffffff,
                            Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar15 = *(longlong *)(lVar15 + 0x58);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
LAB_18040d50c:
        do {
          if (*(int *)(lVar15 + 0x18) <= (int)uVar29) goto LAB_18040d490;
          lVar16 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass87_0_TypeInfo);
          if (*(uint *)(lVar15 + 0x18) <= uVar29) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined4 *)(lVar16 + 0x10) =
               *(undefined4 *)(lVar15 + 0x20 + (longlong)(int)uVar29 * 4);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar3 = (pFVar2->fields).m_DataManager;
          if (pFVar3 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar5 = (pFVar3->fields).ItemVegetablesConfigList;
          lVar17 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
          puVar20 = Method_RestaurantSystem_<>c__DisplayClass87_0_<GetBugVegDesc>b__0__;
          *(undefined8 *)(lVar17 + 0x10) =
               *Method_RestaurantSystem_<>c__DisplayClass87_0_<GetBugVegDesc>b__0__;
          *(undefined8 **)(lVar17 + 0x28) = puVar20;
          *(longlong *)(lVar17 + 0x20) = lVar16;
          if (pSVar5 == (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = System_Collections_Generic_List<ulong>__Find
                             (pSVar5,lVar17,
                              Method_System_Collections_Generic_List<ItemVegetablesConfig>_Find__);
          if (lVar16 != 0) {
            puVar20 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<ItemVegetablesConfig,_int>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88);
            iVar11 = (*(code *)*puVar20)(lVar14,lVar16,puVar20);
            if (iVar11 < 0) {
              in_stack_ffffffffffffff38 =
                   *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<ItemVegetablesConfig,_int>_Add__
                        + 0x18) + 0xc0) + 0x90);
              (*(code *)*in_stack_ffffffffffffff38)(lVar14,lVar16,1,2,in_stack_ffffffffffffff38);
              uVar29 = uVar29 + 1;
              goto LAB_18040d50c;
            }
            iVar11 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                               (lVar14,lVar16,
                                Method_System_Collections_Generic_Dictionary<ItemVegetablesConfig,_int>_get_Item__
                               );
            in_stack_ffffffffffffff38 =
                 *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<ItemVegetablesConfig,_int>_set_Item__
                      + 0x18) + 0xc0) + 0x90);
            (*(code *)*in_stack_ffffffffffffff38)
                      (lVar14,lVar16,iVar11 + 1,1,in_stack_ffffffffffffff38);
          }
          uVar29 = uVar29 + 1;
        } while( true );
      }
      *local_80 = 0xd9;
      uVar30 = uVar29;
      if (*piVar8 == 0xd9) {
        uVar30 = 0xffffffff;
      }
      if (0 < *(int *)(lVar14 + 0x20) - *(int *)(lVar14 + 0x2c)) {
        if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar18 = RestaurantSystem_<>c_TypeInfo->static_fields->__9__87_1;
        if (pSVar18 == (System_Func_KeyValuePair_ItemVegetablesConfig__int___int__o *)0x0) {
          if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar23 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
          pSVar18 = (System_Func_KeyValuePair_ItemVegetablesConfig__int___int__o *)
                    FUN_18011e230(System_Func<KeyValuePair<ItemVegetablesConfig,_int>,_int>_TypeInfo
                                 );
          piVar7 = Method_RestaurantSystem_<>c_<GetBugVegDesc>b__87_1__;
          (pSVar18->fields).super.super.method_ptr =
               *Method_RestaurantSystem_<>c_<GetBugVegDesc>b__87_1__;
          (pSVar18->fields).super.super.method = (intptr_t)piVar7;
          (pSVar18->fields).super.super.m_target = pIVar23;
          RestaurantSystem_<>c_TypeInfo->static_fields->__9__87_1 = pSVar18;
        }
        lVar16 = 
        Method_System_Linq_Enumerable_OrderBy<KeyValuePair<ItemVegetablesConfig,_int>,_int>__;
        lVar15 = **(longlong **)
                   (
                   Method_System_Linq_Enumerable_OrderBy<KeyValuePair<ItemVegetablesConfig,_int>,_int>__
                   + 0x30);
        if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar15);
        }
        plVar19 = (longlong *)FUN_18011e230(lVar15);
        puVar20 = *(undefined8 **)(*(longlong *)(lVar16 + 0x30) + 8);
        (*(code *)*puVar20)(plVar19,lVar14,pSVar18,0,
                            (ulonglong)in_stack_ffffffffffffff38 & 0xffffffffffffff00,puVar20);
        if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar18 = RestaurantSystem_<>c_TypeInfo->static_fields->__9__87_2;
        if (pSVar18 == (System_Func_KeyValuePair_ItemVegetablesConfig__int___int__o *)0x0) {
          if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar23 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
          pSVar18 = (System_Func_KeyValuePair_ItemVegetablesConfig__int___int__o *)
                    FUN_18011e230(System_Func<KeyValuePair<ItemVegetablesConfig,_int>,_int>_TypeInfo
                                 );
          piVar7 = Method_RestaurantSystem_<>c_<GetBugVegDesc>b__87_2__;
          (pSVar18->fields).super.super.method_ptr =
               *Method_RestaurantSystem_<>c_<GetBugVegDesc>b__87_2__;
          (pSVar18->fields).super.super.method = (intptr_t)piVar7;
          (pSVar18->fields).super.super.m_target = pIVar23;
          RestaurantSystem_<>c_TypeInfo->static_fields->__9__87_2 = pSVar18;
        }
        lVar14 = 
        Method_System_Linq_Enumerable_ThenBy<KeyValuePair<ItemVegetablesConfig,_int>,_int>__;
        if (DAT_1826c5d9e == '\0') {
          local_a0 = (System_Collections_Generic_List_int__o *)0x0;
          lStack_98 = 0;
          local_90 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f608 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1f60c + DAT_1826bf490),
                        &local_a0);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5d9e = '\x01';
        }
        if (plVar19 == (longlong *)0x0) {
          uVar27 = System_Linq_Error__ArgumentNull(STR_source_26f0038,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,
                        Method_System_Linq_Enumerable_ThenBy<KeyValuePair<object,_int>,_int>__);
        }
        lVar14 = **(longlong **)(lVar14 + 0x30);
        lVar15 = *plVar19;
        uVar28 = 0;
        if (*(ushort *)(lVar15 + 0x126) != 0) {
          do {
            if (*(longlong *)(*(longlong *)(lVar15 + 0xb0) + (ulonglong)uVar28 * 0x10) ==
                *(longlong *)(lVar14 + 0x18)) {
              lVar15 = ((ulonglong)
                        (*(int *)(*(longlong *)(lVar15 + 0xb0) + 8 + (ulonglong)uVar28 * 0x10) +
                        (uint)*(ushort *)(lVar14 + 0x48)) + 0x13) * 0x10 + lVar15;
              goto LAB_18040d917;
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 < *(ushort *)(lVar15 + 0x126));
        }
        lVar15 = FUN_180114510(plVar19,*(longlong *)(lVar14 + 0x18),*(ushort *)(lVar14 + 0x48));
LAB_18040d917:
        puVar20 = (undefined8 *)FUN_18015bc30(*(undefined8 *)(lVar15 + 8),lVar14);
        lVar14 = (*(code *)*puVar20)(plVar19,pSVar18,0,0,puVar20);
        if (lVar14 == 0) goto LAB_18040de06;
        local_a8 = (longlong *)
                   FUN_1800022d0(0,
                                 System_Collections_Generic_IEnumerable<KeyValuePair<ItemVegetablesConfig,_int>>_TypeInfo
                                 ,lVar14);
        if (local_a8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        while( true ) {
          plVar19 = local_a8;
          cVar10 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,local_a8);
          lVar14 = local_70;
          if (cVar10 == '\0') break;
          lVar14 = *plVar19;
          uVar28 = 0;
          if (*(ushort *)(lVar14 + 0x126) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_KeyValuePair_ItemVegetablesConfig__int___c
                    **)(*(longlong *)(lVar14 + 0xb0) + (ulonglong)uVar28 * 0x10) ==
                  System_Collections_Generic_IEnumerator<KeyValuePair<ItemVegetablesConfig,_int>>_TypeInfo
                 ) {
                puVar20 = (undefined8 *)
                          (((ulonglong)
                            *(uint *)(*(longlong *)(lVar14 + 0xb0) + 8 + (ulonglong)uVar28 * 0x10) +
                           0x13) * 0x10 + lVar14);
                goto LAB_18040d9d7;
              }
              uVar28 = uVar28 + 1;
            } while (uVar28 < *(ushort *)(lVar14 + 0x126));
          }
          puVar20 = (undefined8 *)
                    FUN_180114510(plVar19,
                                  System_Collections_Generic_IEnumerator<KeyValuePair<ItemVegetablesConfig,_int>>_TypeInfo
                                  ,0);
LAB_18040d9d7:
          plVar19 = (longlong *)(*(code *)*puVar20)(&local_a0,plVar19);
          pSVar1 = (System_Collections_Generic_List_int__o *)*plVar19;
          lStack_58 = plVar19[1];
          local_68 = STR___270a5d0;
          if (uVar29 == 0) {
            local_68 = STR__270fd88;
          }
          uVar12 = 1;
          if (uVar29 != 0) {
            uVar12 = uVar29;
          }
          local_88 = CONCAT44(local_88._4_4_,uVar12);
          local_60 = pSVar1;
          if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar13 = RestaurantSystem__GetWarehouseVegtablesById
                             (__this,*(int32_t *)&(pSVar1->fields)._items,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR______0_______27364a0 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR______0_______27364a0,
                                     (((pSVar22->obj).klass)->_1).element_class), lVar14 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar22->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar22->m_Items[0] = STR______0_______27364a0;
          iVar9 = (int32_t)lStack_58;
          local_res20[0] = (int32_t)lStack_58;
          pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
          if ((pIVar23 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(pIVar23,(((pSVar22->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((uint)pSVar22->max_length < 2) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar22->m_Items[1] = pIVar23;
          if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
          pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar23 = (pSVar1->fields)._syncRoot;
          if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pIVar23 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(pIVar23,(((pSVar22->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar22->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar22->m_Items[0] = pIVar23;
          if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
          uVar27 = System_String__Concat(pSVar24,pSVar25);
          if (iVar13 == 0) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR______color_white__0___color_______26d69b0 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR______color_white__0___color_______26d69b0,
                                       (((pSVar22->obj).klass)->_1).element_class), lVar14 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar22->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar22->m_Items[0] = STR______color_white__0___color_______26d69b0;
            local_res20[0] = iVar9;
            pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
            if ((pIVar23 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(pIVar23,(((pSVar22->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((uint)pSVar22->max_length < 2) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar22->m_Items[1] = pIVar23;
            if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
            pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar23 = (pSVar1->fields)._syncRoot;
            if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pIVar23 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(pIVar23,(((pSVar22->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar22->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar22->m_Items[0] = pIVar23;
            if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
            uVar27 = System_String__Concat(pSVar24,pSVar25,0);
          }
          uVar27 = System_String__Concat(uVar27,STR_____0___26d69f8,0);
          local_res20[0] = iVar13;
          uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
          uVar27 = System_String__Format(uVar27,uVar26,0);
          if (iVar13 == 0) {
            uVar27 = System_String__Concat
                               (STR__color__8C8C8C__2737490,uVar27,STR___color__26dafe0,0);
          }
          uVar27 = System_String__Concat(local_68,uVar27,0);
          local_78 = (System_String_o *)System_String__Concat(local_78,uVar27,0);
          uVar29 = (uint)local_88;
        }
        local_80[(longlong)(int)uVar30 + 1] = 0x26e;
        FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar19);
        if (lVar14 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(lVar14,0);
        }
      }
      return local_78;
    }
  }
LAB_18040de06:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$IsHaveEnoughVeg @ 18040df70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem__IsHaveEnoughVeg(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar3;
  char cVar4;
  int32_t iVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  bool bVar9;
  System_Collections_Generic_List_int__o *local_60;
  longlong lStack_58;
  undefined8 local_50;
  System_Collections_Generic_List_int__o *local_48;
  longlong lStack_40;
  ulonglong local_38;
  
  if (DAT_1826c2ffa == '\0') {
    local_60 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5cc + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ffa = '\x01';
  }
  bVar9 = true;
  local_60 = (__this->fields).curMenuList;
  if (local_60 != (System_Collections_Generic_List_int__o *)0x0) {
    lStack_58 = (ulonglong)(uint)(local_60->fields)._version << 0x20;
    local_50 = 0;
    lStack_40 = lStack_58;
    local_38 = 0;
    bVar9 = true;
    local_48 = local_60;
LAB_18040e040:
    cVar4 = FUN_180003910(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
    if (cVar4 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar2 = (pFVar1->fields).m_DataManager;
      if (pFVar2 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pFVar2->fields).cookBookDic;
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar3,local_38 & 0xffffffff);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar6 = *(longlong *)(lVar6 + 0x58);
      uVar8 = 0;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; (int)uVar8 < (int)*(uint *)(lVar6 + 0x18); uVar8 = uVar8 + 1) {
        if (*(uint *)(lVar6 + 0x18) <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        iVar5 = RestaurantSystem__GetWarehouseVegtablesById
                          (__this,*(int32_t *)(lVar6 + 0x20 + (longlong)(int)uVar8 * 4),
                           (MethodInfo *)0x0);
        if (iVar5 < 1) {
          bVar9 = false;
          break;
        }
      }
      goto LAB_18040e040;
    }
  }
  return bVar9;
}


// ==== RestaurantSystem$$IsHaveBadMood @ 18040e150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem__IsHaveBadMood(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *pRVar3;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar4;
  char cVar5;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c2fc8 == '\0') {
    local_50 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5c4 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pRVar3 = (pFVar2->fields).RecruitEmployeesSystem, pRVar3 == (RecruitEmployeesSystem_o *)0x0))
     || (pSVar4 = (pRVar3->fields).haveRecruitEmployeInfoList,
        pSVar4 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar4->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar4,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar4;
  do {
    cVar5 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<RecruitEmployeInfo>_MoveNext__
                         );
    if (cVar5 == '\0') {
      return false;
    }
    if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(local_28 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((*(int *)(*(longlong *)(local_28 + 0x60) + 0x20) != 1) ||
          (0x18 < *(int *)(local_28 + 0x3c)));
  return true;
}


// ==== RestaurantSystem$$GetTimeOutTableId @ 18040e2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem__GetTimeOutTableId(RestaurantSystem_o *__this,MethodInfo *method)

{
  float fVar1;
  char cVar2;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3013 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f594 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3013 = '\x01';
  }
  fVar1 = DAT_1823665fc;
  local_58 = (__this->fields).tableDic;
  if (local_58 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_60 = 2;
  uStack_78 = (ulonglong)(uint)(local_58->fields).version;
  uStack_50 = uStack_78;
  local_48 = 0;
  lStack_40 = 0;
  local_38 = 2;
  local_80 = local_58;
  while( true ) {
    cVar2 = FUN_180c828a0(&local_58,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_RestaurantTableItem>_MoveNext__
                         );
    if (cVar2 == '\0') {
      return -1;
    }
    if (lStack_40 == 0) break;
    if ((*(int *)(lStack_40 + 100) == 5) &&
       (*(float *)(lStack_40 + 0x28) - *(float *)(lStack_40 + 0x2c) <= fVar1)) {
      return *(int32_t *)(lStack_40 + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$CheckEmployeAutoRemove @ 18040e430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__CheckEmployeAutoRemove(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *__this_00;
  RecruitEmployeInfo_o *selectItem;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar3;
  char cVar4;
  longlong lVar5;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar6;
  System_Predicate_RecruitEmployeInfo__o *pSVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  uint uVar16;
  int iVar17;
  int local_res18;
  undefined4 local_88 [4];
  undefined4 *local_78;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined8 local_40;
  
  if (DAT_1826c2fd4 == '\0') {
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f54c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd4 = '\x01';
  }
  uVar15 = STR__270fd88;
  local_78 = local_88;
  iVar17 = 0;
  local_res18 = 0;
  if ((__this->fields).isFirstOpenToday == false) {
    return;
  }
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  if (lVar5 != 0) {
    FUN_180003cf0(lVar5,1);
    FUN_180003cf0(lVar5,2);
    FUN_180003cf0(lVar5,3);
    FUN_180003cf0(lVar5,7);
    uStack_44 = *(uint *)(lVar5 + 0x1c);
    lStack_60 = (ulonglong)uStack_44 << 0x20;
    local_58 = 0;
    local_68._0_4_ = (undefined4)lVar5;
    local_68._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
    local_50 = (undefined4)local_68;
    uStack_4c = local_68._4_4_;
    uStack_48 = 0;
    local_40 = 0;
    local_68 = lVar5;
    while (cVar4 = FUN_180003910(&local_50,
                                 Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__),
          cVar4 != '\0') {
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
      __this_00 = (pFVar2->fields).RecruitEmployeesSystem;
      if (__this_00 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = RecruitEmployeesSystem__GetEmployeByJobId
                         (__this_00,(int32_t)local_40,(MethodInfo *)0x0);
      if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RestaurantSystem_<>c_TypeInfo->static_fields->__9__91_0 ==
          (System_Predicate_RecruitEmployeInfo__o *)0x0) {
        if ((((RestaurantSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar14 = (Il2CppObject *)RestaurantSystem_<>c_TypeInfo->static_fields->__9;
        pSVar7 = (System_Predicate_RecruitEmployeInfo__o *)
                 FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
        piVar3 = Method_RestaurantSystem_<>c_<CheckEmployeAutoRemove>b__91_0__;
        (pSVar7->fields).super.super.method_ptr =
             *Method_RestaurantSystem_<>c_<CheckEmployeAutoRemove>b__91_0__;
        (pSVar7->fields).super.super.method = (intptr_t)piVar3;
        (pSVar7->fields).super.super.m_target = pIVar14;
        RestaurantSystem_<>c_TypeInfo->static_fields->__9__91_0 = pSVar7;
      }
      if (pSVar6 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar5 = System_Collections_Generic_List<ulong>__FindAll(pSVar6);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (0 < *(int *)(lVar5 + 0x18)) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (*(int *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar10 = *(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x20);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = *(longlong *)(lVar10 + 0x60);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar14 = *(Il2CppObject **)(lVar10 + 0x18);
        if (pSVar9 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar9->m_Items[0] = pIVar14;
        if (pLVar8 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        for (uVar16 = 0; (int)uVar16 < (int)*(uint *)(lVar5 + 0x18); uVar16 = uVar16 + 1) {
          if (*(uint *)(lVar5 + 0x18) <= uVar16) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          selectItem = *(RecruitEmployeInfo_o **)
                        (*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar16 * 8);
          RestaurantSystem__RemoveEmploye(__this,selectItem,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (selectItem == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar12 = (selectItem->fields).name;
          if (pSVar9 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar12 != (System_String_o *)0x0) &&
             (lVar10 = FUN_18011e180(pSVar12,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0
             )) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar9->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar9->m_Items[0] = (Il2CppObject *)pSVar12;
          if (pLVar8 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
          pSVar11 = (System_String_o *)System_String__Concat(pSVar11,pSVar12);
          if (uVar16 != *(int *)(lVar5 + 0x18) - 1U) {
            pSVar11 = (System_String_o *)System_String__Concat(pSVar11,STR___26d6ca0);
          }
        }
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_______26d6888 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_______26d6888,(((pSVar9->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar9->m_Items[0] = STR_______26d6888;
        if (pLVar8 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
        uVar13 = System_String__Concat(pSVar11,pSVar12);
        iVar17 = local_res18 + 1;
        local_res18 = iVar17;
        if (iVar17 == 1) {
          uVar15 = uVar13;
        }
        else {
          uVar15 = System_String__Concat(uVar15,STR___270a5d0,uVar13,0);
        }
      }
    }
    *local_78 = 0x175;
    if (iVar17 < 1) {
      return;
    }
    pIVar14 = (Il2CppObject *)
              System_String__Concat(STR__size_28__27366c8,uVar15,STR___size__26d62d8,0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 != (System_Object_array *)0x0) {
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar9->m_Items[0] = pIVar14;
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_01,0xc,true,pSVar9,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem$$RemoveEmploye @ 18040eaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__RemoveEmploye
               (RestaurantSystem_o *__this,RecruitEmployeInfo_o *selectItem,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RecruitEmployeesSystem_o *__this_00;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar3;
  RestaurantGameManager_o *pRVar4;
  undefined8 *puVar5;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar6;
  FrameWork_UIManager_o *__this_01;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  TransitionPanel_o *pTVar10;
  
  if (DAT_1826c2fc6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc6 = '\x01';
  }
  lVar8 = FUN_18011e230(RestaurantSystem_<>c__DisplayClass92_0_TypeInfo);
  if (lVar8 != 0) {
    *(RecruitEmployeInfo_o **)(lVar8 + 0x10) = selectItem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar2->fields).RecruitEmployeesSystem,
       __this_00 != (RecruitEmployeesSystem_o *)0x0)) {
      RecruitEmployeesSystem__RemoveEmploye(__this_00,selectItem,(MethodInfo *)0x0);
      if (*(longlong *)(lVar8 + 0x10) != 0) {
        iVar7 = *(int *)(*(longlong *)(lVar8 + 0x10) + 0x34);
        if (iVar7 == 1) {
          pSVar6 = (__this->fields).cookerList;
          lVar9 = FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
          puVar5 = Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__0__;
          *(undefined8 *)(lVar9 + 0x10) =
               *Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__0__;
          *(undefined8 **)(lVar9 + 0x28) = puVar5;
          *(longlong *)(lVar9 + 0x20) = lVar8;
          if (pSVar6 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
            lVar9 = System_Collections_Generic_List<ulong>__Find
                              (pSVar6,lVar9,
                               Method_System_Collections_Generic_List<RestaurantCooker>_Find__);
            lVar8 = Method_System_Collections_Generic_List<RestaurantCooker>_Remove__;
            if (lVar9 == 0) {
              return;
            }
            pSVar6 = (__this->fields).cookerList;
            if (pSVar6 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<RestaurantCooker>_Remove__ +
                            0x18) + 0xc0) + 0x110);
              iVar7 = (*(code *)*puVar5)(pSVar6,lVar9,puVar5);
              if (-1 < iVar7) {
                puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120)
                ;
                (*(code *)*puVar5)(pSVar6,iVar7,puVar5);
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (__this_01 = (pFVar1->fields).m_UIManager,
                  __this_01 != (FrameWork_UIManager_o *)0x0)) &&
                 ((pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (__this_01,0x91,
                                        Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__),
                  pTVar10 != (TransitionPanel_o *)0x0 &&
                  (pTVar10[3].klass != (TransitionPanel_c *)0x0)))) {
                RestaurantCooking__Init((RestaurantCooking_o *)pTVar10[3].klass,(MethodInfo *)0x0);
                pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if (pRVar4 != (RestaurantGameManager_o *)0x0) {
                  RestaurantGameManager__InitCookerObj(pRVar4,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
        else if (iVar7 == 2) {
          pSVar3 = (__this->fields).backmanList;
          lVar9 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          puVar5 = Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__1__;
          *(undefined8 *)(lVar9 + 0x10) =
               *Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__1__;
          *(undefined8 **)(lVar9 + 0x28) = puVar5;
          *(longlong *)(lVar9 + 0x20) = lVar8;
          if (pSVar3 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
            lVar9 = System_Collections_Generic_List<ulong>__Find
                              (pSVar3,lVar9,
                               Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
            lVar8 = Method_System_Collections_Generic_List<RestaurantWorker>_Remove__;
            if (lVar9 == 0) {
              return;
            }
            pSVar3 = (__this->fields).backmanList;
            if (pSVar3 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
              puVar5 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<RestaurantWorker>_Remove__ +
                            0x18) + 0xc0) + 0x110);
              iVar7 = (*(code *)*puVar5)(pSVar3,lVar9,puVar5);
              if (-1 < iVar7) {
                puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120)
                ;
                (*(code *)*puVar5)(pSVar3,iVar7,puVar5);
              }
              pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar4 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__InitBackmanObj(pRVar4,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        else if (iVar7 == 3) {
          pSVar3 = (__this->fields).waiterList;
          lVar9 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          puVar5 = Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__2__;
          *(undefined8 *)(lVar9 + 0x10) =
               *Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__2__;
          *(undefined8 **)(lVar9 + 0x28) = puVar5;
          *(longlong *)(lVar9 + 0x20) = lVar8;
          if (pSVar3 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
            lVar8 = System_Collections_Generic_List<ulong>__Find
                              (pSVar3,lVar9,
                               Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
            if (lVar8 == 0) {
              return;
            }
            if ((__this->fields).waiterList !=
                (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
              FUN_18000eab0();
              pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar4 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__InitWaiterObj(pRVar4,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        else {
          if (iVar7 != 7) {
            return;
          }
          pSVar3 = (__this->fields).qiecaiList;
          lVar9 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          puVar5 = Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__3__;
          *(undefined8 *)(lVar9 + 0x10) =
               *Method_RestaurantSystem_<>c__DisplayClass92_0_<RemoveEmploye>b__3__;
          *(undefined8 **)(lVar9 + 0x28) = puVar5;
          *(longlong *)(lVar9 + 0x20) = lVar8;
          if (pSVar3 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
            lVar8 = System_Collections_Generic_List<ulong>__Find
                              (pSVar3,lVar9,
                               Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
            if (lVar8 == 0) {
              return;
            }
            if ((__this->fields).qiecaiList !=
                (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
              FUN_18000eab0();
              pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar4 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__InitQiecaiObj(pRVar4,(MethodInfo *)0x0);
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


// ==== RestaurantSystem$$ButtonClickScale @ 18040ef10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__ButtonClickScale
               (RestaurantSystem_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ff9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f53c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff9 = '\x01';
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar1 = DG_Tweening_DOTween__Sequence(0);
  lVar2 = DG_Tweening_ShortcutExtensions__DOScale(tran,DAT_182365edc,DAT_182365cd4,0);
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar2 + 0xb4) = 1;
    *(undefined8 *)(lVar2 + 0xb8) = 0;
  }
  if (((((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) && (*(char *)(lVar1 + 0x100) == '\0'))
      && ((lVar2 != 0 && (*(char *)(lVar2 + 0xe8) != '\0')))) && (*(char *)(lVar2 + 0xe9) == '\0'))
  {
    DG_Tweening_Sequence__DoInsert(lVar1,lVar2,*(undefined4 *)(lVar1 + 0xa0),0);
  }
  lVar2 = DG_Tweening_ShortcutExtensions__DOScale(tran,DAT_182365f50,DAT_182365cd4,0);
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar2 + 0xb4) = 1;
    *(undefined8 *)(lVar2 + 0xb8) = 0;
  }
  if (((lVar1 == 0) || (*(char *)(lVar1 + 0xe8) == '\0')) || (*(char *)(lVar1 + 0x100) != '\0')) {
    DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
              (lVar1,1,Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
    if (lVar1 == 0) {
      return;
    }
  }
  else {
    if (((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) && (*(char *)(lVar2 + 0xe9) == '\0')) {
      DG_Tweening_Sequence__DoInsert(lVar1,lVar2,*(undefined4 *)(lVar1 + 0xa0),0);
    }
    DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
              (lVar1,1,Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<Sequence>__);
  }
  if ((*(char *)(lVar1 + 0xe8) != '\0') && (*(char *)(lVar1 + 0x100) == '\0')) {
    *(undefined1 *)(lVar1 + 0x9c) = 1;
  }
  return;
}


// ==== RestaurantSystem$$UpdateTotalTableMeybe @ 18040f100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem__UpdateTotalTableMeybe(RestaurantSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar4;
  float fVar5;
  char cVar6;
  int32_t iVar7;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *local_e0;
  ulonglong uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  
  if (DAT_1826c2fbd == '\0') {
    local_e0 = (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0;
    uStack_d8 = 0;
    local_d0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f664 + DAT_1826bf490),&local_e0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fbd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar3 = (pFVar2->fields).restaurantConfig;
    pSVar4 = (pFVar2->fields).restaurantBorn;
    if ((pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) &&
       (System_Collections_Generic_Dictionary<object,_int>__get_Item
                  (pSVar3,STR_DinerBornCD_2736690,
                   Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__),
       fVar5 = DAT_182366964,
       pSVar4 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0)) {
      local_c0 = 2;
      uStack_d8 = (ulonglong)(uint)(pSVar4->fields).version;
      uStack_b0 = uStack_d8;
      local_a8 = 0;
      lStack_a0 = 0;
      local_98 = 2;
      local_e0 = pSVar4;
      local_b8 = pSVar4;
      while( true ) {
        cVar6 = FUN_180c828a0(&local_b8,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_RestaurantDinerBornConfig>_MoveNext__
                             );
        if (cVar6 == '\0') {
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar7 = UnityEngine_Mathf__RoundToInt();
          (__this->fields).totalTableMaybe = iVar7;
          return;
        }
        if (lStack_a0 == 0) break;
        if ((float)*(int *)(lStack_a0 + 0x14) != fVar5) {
          System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_DinerNumPlus_26d66c0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_DinerNumMulti_26d60c0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem.<>c__DisplayClass92_0$$<RemoveEmploye>b__0 @ 18057c190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass92_0__<RemoveEmploye>b__0
               (RestaurantSystem___c__DisplayClass92_0_o *__this,RestaurantCooker_o *e,
               MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  
  if ((e == (RestaurantCooker_o *)0x0) ||
     (pRVar1 = (__this->fields).selectItem, pRVar1 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).employeId == (pRVar1->fields).employeId;
}


// ==== RestaurantSystem.<>c__DisplayClass92_0$$<RemoveEmploye>b__3 @ 18057c1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass92_0__<RemoveEmploye>b__3
               (RestaurantSystem___c__DisplayClass92_0_o *__this,RestaurantWorker_o *e,
               MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  
  if ((e == (RestaurantWorker_o *)0x0) ||
     (pRVar1 = (__this->fields).selectItem, pRVar1 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).employeId == (pRVar1->fields).employeId;
}


// ==== RestaurantSystem$$DeepCopyByBin<object> @ 1809e9f70

/* WARNING: Removing unreachable block (ram,0x0001809ea14e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * RestaurantSystem__DeepCopyByBin<object>(Il2CppObject *obj,MethodInfo_9E9F70 *method)

{
  Il2CppClass *pIVar1;
  System_IO_Stream_o *serializationStream;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *__this;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  pIVar3 = (Il2CppObject *)0x0;
  if (DAT_1826c544e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f564 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c544e = '\x01';
  }
  serializationStream = (System_IO_Stream_o *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(serializationStream,0,0);
  __this = (System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_o *)
           FUN_18011e230(System_Runtime_Serialization_Formatters_Binary_BinaryFormatter_TypeInfo);
  (__this->fields).m_typeFormat = 1;
  (__this->fields).m_securityLevel = 3;
  (__this->fields).m_surrogates = (System_Runtime_Serialization_ISurrogateSelector_o *)0x0;
  uStack_50 = 0xff;
  local_58 = 0;
  (__this->fields).m_context.fields.m_additionalContext = (Il2CppObject *)0x0;
  *(undefined8 *)&(__this->fields).m_context.fields.m_state = 0xff;
  System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Serialize
            (__this,serializationStream,obj,(System_Runtime_Remoting_Messaging_Header_array *)0x0,
             true,(MethodInfo *)0x0);
  if (serializationStream == (System_IO_Stream_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(serializationStream->klass->vtable)._24_unknown.methodPtr)
            (serializationStream,0,0,(serializationStream->klass->vtable)._24_unknown.method);
  pIVar2 = System_Runtime_Serialization_Formatters_Binary_BinaryFormatter__Deserialize
                     (__this,serializationStream,
                      (System_Runtime_Remoting_Messaging_HeaderHandler_o *)0x0,true,
                      (MethodInfo *)0x0);
  (*(serializationStream->klass->vtable)._15_Close.methodPtr)
            (serializationStream,(serializationStream->klass->vtable)._15_Close.method);
  FUN_1800022d0(0,System_IDisposable_TypeInfo,serializationStream);
  pIVar1 = method->rgctx_data->_0_T;
  if (((pIVar1->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar1);
  }
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     (pIVar3 = (Il2CppObject *)FUN_18011e180(pIVar2,pIVar1), pIVar3 == (Il2CppObject *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar2,pIVar1);
  }
  return pIVar3;
}


// ==== RestaurantSystem$$DeepCopyByXml<object> @ 1809ea160

/* WARNING: Removing unreachable block (ram,0x0001809ea5a3) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * RestaurantSystem__DeepCopyByXml<object>(Il2CppObject *obj,MethodInfo_9EA160 *method)

{
  Il2CppType *pIVar1;
  System_Text_Encoding_o *pSVar2;
  Il2CppClass *pIVar3;
  longlong *plVar4;
  System_Type_o *type;
  System_Xml_Serialization_XmlSerializer_o *__this;
  System_Xml_Serialization_XmlReflectionImporter_o *__this_00;
  System_Xml_Serialization_XmlTypeMapping_o *pSVar5;
  System_Xml_XmlWriter_o *xmlWriter;
  System_Xml_XmlReader_o *xmlReader;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  pIVar7 = (Il2CppObject *)0x0;
  if (DAT_1826c5410 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f568 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5410 = '\x01';
  }
  plVar4 = (longlong *)FUN_18011e230(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(plVar4);
  pIVar1 = method->rgctx_data->_0_T;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  type = (System_Type_o *)System_Type__GetTypeFromHandle(pIVar1);
  __this = (System_Xml_Serialization_XmlSerializer_o *)
           FUN_18011e230(System_Xml_Serialization_XmlSerializer_TypeInfo);
  if (DAT_1826c5b6c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5be68 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5b6c = '\x01';
  }
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (type == (System_Type_o *)0x0) {
    uVar8 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar8,STR_type_2704160,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,Method_System_Xml_Serialization_XmlSerializer__ctor__);
  }
  __this_00 = (System_Xml_Serialization_XmlReflectionImporter_o *)
              FUN_18011e230(System_Xml_Serialization_XmlReflectionImporter_TypeInfo);
  System_Xml_Serialization_XmlReflectionImporter___ctor
            (__this_00,(System_Xml_Serialization_XmlAttributeOverrides_o *)0x0,
             (System_String_o *)0x0,(MethodInfo *)0x0);
  if (__this_00 == (System_Xml_Serialization_XmlReflectionImporter_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar5 = System_Xml_Serialization_XmlReflectionImporter__ImportTypeMapping
                     (__this_00,type,(System_Xml_Serialization_XmlRootAttribute_o *)0x0,
                      (System_String_o *)0x0,(MethodInfo *)0x0);
  (__this->fields).typeMapping = (System_Xml_Serialization_XmlMapping_o *)pSVar5;
  if (DAT_1826c5b64 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5be40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5be44 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5b64 = '\x01';
  }
  if ((((System_Xml_Serialization_XmlSerializer_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Xml_Serialization_XmlSerializer_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Xml_Serialization_XmlSerializer_TypeInfo);
  }
  pSVar2 = System_Xml_Serialization_XmlSerializer_TypeInfo->static_fields->DefaultEncoding;
  xmlWriter = (System_Xml_XmlWriter_o *)FUN_18011e230(System_Xml_XmlTextWriter_TypeInfo);
  System_Xml_XmlTextWriter___ctor(xmlWriter,plVar4,pSVar2);
  if (xmlWriter == (System_Xml_XmlWriter_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&xmlWriter[2].klass = 1;
  *(undefined1 *)((longlong)&xmlWriter[2].klass + 4) = 1;
  System_Xml_Serialization_XmlSerializer__Serialize
            (__this,xmlWriter,obj,(System_Xml_Serialization_XmlSerializerNamespaces_o *)0x0,
             (MethodInfo *)0x0);
  if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar4 + 0x2b0))(plVar4,0,0,*(undefined8 *)(*plVar4 + 0x2b8));
  if (DAT_1826c5c1c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5be30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5be34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5c1c = '\x01';
  }
  xmlReader = (System_Xml_XmlReader_o *)FUN_18011e230(System_Xml_XmlTextReader_TypeInfo);
  System_Xml_XmlTextReader___ctor(xmlReader,plVar4);
  if (xmlReader == (System_Xml_XmlReader_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_XmlTextReader__set_Normalization(xmlReader,1);
  System_Xml_XmlTextReader__set_WhitespaceHandling(xmlReader,1);
  pIVar6 = System_Xml_Serialization_XmlSerializer__Deserialize(__this,xmlReader,(MethodInfo *)0x0);
  (**(code **)(*plVar4 + 0x220))(plVar4,*(undefined8 *)(*plVar4 + 0x228));
  FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar4);
  pIVar3 = method->rgctx_data->_1_T;
  if (((pIVar3->_2).bitflags1 & 1) == 0) {
    FUN_180114120(pIVar3);
  }
  if ((pIVar6 != (Il2CppObject *)0x0) &&
     (pIVar7 = (Il2CppObject *)FUN_18011e180(pIVar6,pIVar3), pIVar7 == (Il2CppObject *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar6,pIVar3);
  }
  return pIVar7;
}


// ==== RestaurantSystem.<>c$$.cctor @ 181db9070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem_<>c___cctor(MethodInfo *method)

{
  RestaurantSystem___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b68 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5342c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b68 = '\x01';
  }
  pRVar1 = (RestaurantSystem___c_o *)FUN_18011e230(RestaurantSystem_<>c_TypeInfo);
  RestaurantSystem_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantSystem.<>c$$<GetBugVegDesc>b__87_1 @ 181db90f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem_<>c__<GetBugVegDesc>b__87_1
                  (RestaurantSystem___c_o *__this,
                  System_Collections_Generic_KeyValuePair_ItemVegetablesConfig__int__o *objDic,
                  MethodInfo *method)

{
  ItemVegetablesConfig_o *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b07 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b07 = '\x01';
  }
  pIVar1 = (objDic->fields).key;
  if (pIVar1 == (ItemVegetablesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pIVar1->fields).type;
}


// ==== RestaurantSystem.<>c$$<GetBugVegDesc>b__87_2 @ 181db9170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantSystem_<>c__<GetBugVegDesc>b__87_2
                  (RestaurantSystem___c_o *__this,
                  System_Collections_Generic_KeyValuePair_ItemVegetablesConfig__int__o *objDic,
                  MethodInfo *method)

{
  ItemVegetablesConfig_o *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b0a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b0a = '\x01';
  }
  pIVar1 = (objDic->fields).key;
  if (pIVar1 == (ItemVegetablesConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pIVar1->fields).itemID;
}


// ==== RestaurantSystem.<>c$$<CheckEmployeAutoRemove>b__91_0 @ 181db91f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__<CheckEmployeAutoRemove>b__91_0
               (RestaurantSystem___c_o *__this,RecruitEmployeInfo_o *e,MethodInfo *method)

{
  if (e == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).mood < 1;
}


// ==== RestaurantSystem.<>c__DisplayClass57_0$$<InitData>b__0 @ 181db9210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass57_0__<InitData>b__0
               (RestaurantSystem___c__DisplayClass57_0_o *__this,RecruitEmployeInfo_o *e,
               MethodInfo *method)

{
  RestaurantCooker_o *pRVar1;
  
  if ((e == (RecruitEmployeInfo_o *)0x0) ||
     (pRVar1 = (__this->fields).item, pRVar1 == (RestaurantCooker_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).employeId == (pRVar1->fields).employeId;
}


// ==== RestaurantSystem.<>c__DisplayClass58_1$$<UpdateAllWorkers>b__0 @ 181db9240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass58_1__<UpdateAllWorkers>b__0
               (RestaurantSystem___c__DisplayClass58_1_o *__this,RestaurantCooker_o *e,
               MethodInfo *method)

{
  uint uVar1;
  RestaurantSystem___c__DisplayClass58_0_o *pRVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_o *pRVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b4c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52924 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b4c = '\x01';
  }
  if ((e != (RestaurantCooker_o *)0x0) &&
     (pRVar2 = (__this->fields).CS___8__locals1,
     pRVar2 != (RestaurantSystem___c__DisplayClass58_0_o *)0x0)) {
    pSVar3 = (pRVar2->fields).haveList;
    uVar1 = (__this->fields).i;
    if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pRVar4 != (RecruitEmployeInfo_o *)0x0) {
        return (e->fields).employeId == (pRVar4->fields).employeId;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem.<>c__DisplayClass58_2$$<UpdateAllWorkers>b__1 @ 181db9300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass58_2__<UpdateAllWorkers>b__1
               (RestaurantSystem___c__DisplayClass58_2_o *__this,RestaurantWorker_o *e,
               MethodInfo *method)

{
  uint uVar1;
  RestaurantSystem___c__DisplayClass58_0_o *pRVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_o *pRVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b57 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5292c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b57 = '\x01';
  }
  if ((e != (RestaurantWorker_o *)0x0) &&
     (pRVar2 = (__this->fields).CS___8__locals2,
     pRVar2 != (RestaurantSystem___c__DisplayClass58_0_o *)0x0)) {
    pSVar3 = (pRVar2->fields).haveList;
    uVar1 = (__this->fields).i;
    if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pRVar4 != (RecruitEmployeInfo_o *)0x0) {
        return (e->fields).employeId == (pRVar4->fields).employeId;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem.<>c__DisplayClass58_3$$<UpdateAllWorkers>b__2 @ 181db93c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass58_3__<UpdateAllWorkers>b__2
               (RestaurantSystem___c__DisplayClass58_3_o *__this,RestaurantWorker_o *e,
               MethodInfo *method)

{
  uint uVar1;
  RestaurantSystem___c__DisplayClass58_0_o *pRVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_o *pRVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b42 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b42 = '\x01';
  }
  if ((e != (RestaurantWorker_o *)0x0) &&
     (pRVar2 = (__this->fields).CS___8__locals3,
     pRVar2 != (RestaurantSystem___c__DisplayClass58_0_o *)0x0)) {
    pSVar3 = (pRVar2->fields).haveList;
    uVar1 = (__this->fields).i;
    if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pRVar4 != (RecruitEmployeInfo_o *)0x0) {
        return (e->fields).employeId == (pRVar4->fields).employeId;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem.<>c__DisplayClass58_4$$<UpdateAllWorkers>b__3 @ 181db9480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantSystem_<>c__DisplayClass58_4__<UpdateAllWorkers>b__3
               (RestaurantSystem___c__DisplayClass58_4_o *__this,RestaurantWorker_o *e,
               MethodInfo *method)

{
  uint uVar1;
  RestaurantSystem___c__DisplayClass58_0_o *pRVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_o *pRVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5af8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5293c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af8 = '\x01';
  }
  if ((e != (RestaurantWorker_o *)0x0) &&
     (pRVar2 = (__this->fields).CS___8__locals4,
     pRVar2 != (RestaurantSystem___c__DisplayClass58_0_o *)0x0)) {
    pSVar3 = (pRVar2->fields).haveList;
    uVar1 = (__this->fields).i;
    if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pRVar4 != (RecruitEmployeInfo_o *)0x0) {
        return (e->fields).employeId == (pRVar4->fields).employeId;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantSystem.<>c__DisplayClass75_0$$<OpenDoor>b__0 @ 181db9540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantSystem_<>c__DisplayClass75_0__<OpenDoor>b__0
               (RestaurantSystem___c__DisplayClass75_0_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantSystem_o *pRVar2;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar3;
  undefined8 *puVar4;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  iVar9 = 0;
  if (DAT_1826d5b1d == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52b8c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b1d = '\x01';
  }
  fVar12 = DAT_182366690;
  pRVar2 = (__this->fields).__4__this;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    if ((pRVar2->fields).isOpen == false) {
      return;
    }
    pSVar3 = (__this->fields).cfgBorn;
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar6 = (*(code *)*puVar4)(pSVar3,(pRVar2->fields).hour,puVar4);
      if (-1 < iVar6) {
        pSVar3 = (__this->fields).cfgBorn;
        pRVar2 = (__this->fields).__4__this;
        if (((pRVar2 == (RestaurantSystem_o *)0x0) ||
            (pSVar3 == (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)
                       0x0)) ||
           (lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar3,(pRVar2->fields).hour,
                               Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_get_Item__
                              ), lVar8 == 0)) goto LAB_181db97eb;
        if (*(int *)(lVar8 + 0x14) != -1) {
          pSVar3 = (__this->fields).cfgBorn;
          pRVar2 = (__this->fields).__4__this;
          if (((pRVar2 == (RestaurantSystem_o *)0x0) ||
              (pSVar3 == (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)
                         0x0)) ||
             (lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar3,(pRVar2->fields).hour,
                                 Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_get_Item__
                                ), lVar8 == 0)) goto LAB_181db97eb;
          fVar12 = (float)*(int *)(lVar8 + 0x14);
        }
      }
      pRVar2 = (__this->fields).__4__this;
      if (pRVar2 != (RestaurantSystem_o *)0x0) {
        iVar6 = (pRVar2->fields).addPopularyTableNum;
        if (iVar6 < 1) {
          pSVar5 = (__this->fields).cfg;
          if (pSVar5 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)
          goto LAB_181db97eb;
          iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                            (pSVar5,STR_DinerNumPlus_26d66c0,
                             Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          pSVar5 = (__this->fields).cfg;
          if (pSVar5 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)
          goto LAB_181db97eb;
          iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                            (pSVar5,STR_DinerNumMulti_26d60c0,
                             Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          pRVar2 = (__this->fields).__4__this;
          if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181db97eb;
          iVar1 = (pRVar2->fields).popularity;
          fVar10 = (float)UnityEngine_Random__Range(DAT_182365ecc);
          fVar11 = (float)iVar6 / DAT_1823666f8;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar10 = (fVar10 * ((float)iVar1 / (float)iVar7 + fVar11) * fVar12) / DAT_1823666f8;
          iVar7 = UnityEngine_Mathf__FloorToInt(fVar10);
          fVar12 = (float)UnityEngine_Random__Range(0);
          if (fVar12 < fVar10 - (float)iVar7) {
            iVar7 = iVar7 + 1;
          }
          if (iVar7 < 1) {
            return;
          }
        }
        else {
          iVar7 = 1;
          (pRVar2->fields).addPopularyTableNum = iVar6 + -1;
        }
        while (pRVar2 = (__this->fields).__4__this, pRVar2 != (RestaurantSystem_o *)0x0) {
          RestaurantSystem__AddTableOrder(pRVar2,(MethodInfo *)0x0);
          iVar9 = iVar9 + 1;
          if (iVar7 <= iVar9) {
            return;
          }
        }
      }
    }
  }
LAB_181db97eb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


