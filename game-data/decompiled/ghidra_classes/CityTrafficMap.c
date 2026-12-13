// ==== CityTrafficMap.<GoTo>d__14$$MoveNext @ 180016720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<GoTo>d__14__MoveNext(CityTrafficMap__GoTo_d__14_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o **ppSVar1;
  byte bVar2;
  int32_t iVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__MapCoordinate__o *pSVar8;
  CarInfo_o *pCVar9;
  CarSystem_o *pCVar10;
  FrameWork_AudioManager_o *pFVar11;
  FrameWork_SceneManager_o *pFVar12;
  ResTools_o *__this_00;
  UnityEngine_GameObject_o *pUVar13;
  TrafficSystem_o *pTVar14;
  PlayerConf_o *pPVar15;
  FrameWork_MessageManager_o *pFVar16;
  FrameWork_UIManager_o *pFVar17;
  char cVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  ItemCarConfig_o *pIVar23;
  MethodInfo *pMVar24;
  TimeAsyncUtil_o *__this_01;
  UnityEngine_Transform_o *parent;
  code *pcVar25;
  undefined8 uVar26;
  longlong *plVar27;
  LanguageTools_o *pLVar28;
  System_String_o *pSVar29;
  undefined8 *puVar30;
  System_Object_array *pSVar31;
  Il2CppObject *pIVar32;
  undefined8 uVar33;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar34;
  Il2CppClass *pIVar35;
  UnityEngine_Light_o *pUVar36;
  MethodInfo *pMVar37;
  Il2CppObject **ppIVar38;
  float fVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  float fVar42;
  MethodInfo *pMStackX_10;
  TransitionPanel_o *pTStackX_18;
  undefined8 uStack_88;
  float fStack_80;
  void *pvStack_78;
  float fStack_70;
  char *pcStack_68;
  char *pcStack_60;
  undefined8 uStack_58;
  
  pSVar34 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826c40f2 == '\0') {
    pcStack_68 = (char *)0x0;
    pcStack_60 = (char *)0x0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fb74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f2 = '\x01';
  }
  pFVar4 = (__this->fields)._p_5__2;
  switch(*(undefined4 *)&(pSVar34->fields).m_stateMachine) {
  case 0:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    break;
  case 1:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    goto LAB_1806b1909;
  case 2:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    goto LAB_1806b1982;
  case 3:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_AsyncOperationHandle_GameObject___c *)pMVar24->methodPointer)->_2).
           typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_AsyncOperationHandle_GameObject___c *)pMVar24->methodPointer)->_2).
          typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    goto LAB_1806b26ff;
  case 4:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_AsyncOperationHandle_GameObject___c *)pMVar24->methodPointer)->_2).
           typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_AsyncOperationHandle_GameObject___c *)pMVar24->methodPointer)->_2).
          typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    goto LAB_1806b1a81;
  case 5:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    goto LAB_1806b2763;
  case 6:
    pMVar24 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar24 == (MethodInfo *)0x0) {
      pMVar24 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchyDepth < bVar2) ||
         ((((ET_ETTask_bool__c *)pMVar24->methodPointer)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar24);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xffffffff;
    }
    goto LAB_1806b2925;
  default:
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pFVar4->klass->vtable)._6_OnDispose.methodPtr)
              (pFVar4,(pFVar4->klass->vtable)._6_OnDispose.method);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pFVar6->fields)._curmaptype;
    pFVar7 = (pFVar5->fields).m_DataManager;
    if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0,iVar3);
    }
    pSVar8 = (pFVar7->fields).MapCoordinatesDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_int__MapCoordinate__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0,iVar3);
    }
    lVar21 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar8,iVar3,
                        Method_System_Collections_Generic_Dictionary<int,_MapCoordinate>_get_Item__)
    ;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar5->fields).m_DataManager;
    if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar7->fields).MapCoordinatesDic ==
        (System_Collections_Generic_Dictionary_int__MapCoordinate__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item();
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar19 = *(int *)(lVar21 + 0x20);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar20 = *(int *)(lVar22 + 0x20);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar19 = UnityEngine_Mathf__Abs(iVar19 - iVar20);
    iVar20 = UnityEngine_Mathf__Abs(*(int *)(lVar21 + 0x24) - *(int *)(lVar22 + 0x24));
    fVar42 = (float)(iVar20 + 1 + iVar19);
    iVar19 = *(int *)&(pFVar4->fields).PlayerBuffSystem;
    if (iVar19 == 1) {
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar39 = Tools__FloatToN2(fVar42 / DAT_1823665fc,(MethodInfo *)0x0);
LAB_1806b151b:
      *(float *)&(pFVar4->fields).GetStallSystem = fVar39;
    }
    else if (iVar19 - 2U < 3) {
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar39 = Tools__FloatToN2(fVar42 / DAT_182366684,(MethodInfo *)0x0);
      goto LAB_1806b151b;
    }
    pCVar9 = (CarInfo_o *)(pFVar4->fields).GetCarSystem;
    if (pCVar9 != (CarInfo_o *)0x0) {
      pIVar23 = CarInfo__get_config(pCVar9,(MethodInfo *)0x0);
      if (pIVar23 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar10 = (pFVar4->fields).GetCarSystem;
      if (pCVar10 == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(float *)&(pCVar10->fields).loanTasks1 =
           *(float *)&(pCVar10->fields).loanTasks1 -
           fVar42 * DAT_182365c88 * (float)(pIVar23->fields).oilWear;
      pCVar10 = (pFVar4->fields).GetCarSystem;
      if (pCVar10 == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ppSVar1 = &(pCVar10->fields).loanTasks1;
      if (*(float *)ppSVar1 <= 0.0 && *(float *)ppSVar1 != 0.0) {
        *(undefined4 *)&(pCVar10->fields).loanTasks1 = 0;
      }
      pCVar10 = (pFVar4->fields).GetCarSystem;
      if (pCVar10 == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar19 = *(int *)((longlong)&(pCVar10->fields).loanTasks1 + 4);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar20 = UnityEngine_Mathf__FloorToInt();
      *(int *)((longlong)&(pCVar10->fields).loanTasks1 + 4) = iVar20 + iVar19;
    }
    iVar19 = *(int *)&(pFVar4->fields).PlayerBuffSystem;
    if (iVar19 == 1) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar16 = (pFVar5->fields).m_MessageManager;
      pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      pMStackX_10 = (MethodInfo *)((ulonglong)pMStackX_10 & 0xffffffff00000000);
      pIVar32 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&pMStackX_10);
      if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar32 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((int)pSVar31->max_length == 0) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar31->m_Items[0] = pIVar32;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar32 = (Il2CppObject *)System_Number__FormatSingle();
      if ((pIVar32 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((uint)pSVar31->max_length < 2) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar31->m_Items[1] = pIVar32;
      if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbb9,pSVar31,(MethodInfo *)0x0);
      if ((pFVar4->fields).GetTrafficSystem == (TrafficSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive();
    }
    else if (iVar19 == 2) {
LAB_1806b15f2:
      if ((pFVar4->fields).GetattitudeSystem == (AttitudeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive();
    }
    else if (iVar19 == 3) {
      if ((pFVar4->fields).GetWarehouseSystem == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive();
    }
    else if (iVar19 == 4) goto LAB_1806b15f2;
    lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar21 + 0x10) = 0x3dcccccd;
    pMVar24 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21);
    pMStackX_10 = pMVar24;
    if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool == false) {
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)pMVar24;
      FUN_1810c9610(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar34,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_CityTrafficMap_<GoTo>d__14>__
                   );
      return;
    }
  }
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar37 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert
            (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool);
  if ((((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o *)
       &pMVar24->klass)->fields).m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar32 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pMVar24,pMVar37);
    uVar33 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar32,0);
    FUN_1800021e0(uVar33);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar33,0);
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).__u__1 = (Il2CppObject *)(pFVar5->fields).m_PlayerManager;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar5->fields).m_AudioManager;
  if (pFVar11 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(pFVar11,false,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar5->fields).isCheckDistance = false;
  *(System_String_o **)&__this[1].fields = string_TypeInfo->static_fields->Empty;
  switch(*(undefined4 *)&(__this->fields)._resnameStr_5__3) {
  default:
    goto switchD_1806b1837_caseD_1;
  case 2:
    uVar33 = STR_ClothesMap_26de678;
    break;
  case 3:
    uVar33 = STR_fourSShopMap_26de878;
    break;
  case 4:
    uVar33 = STR_DianziMap_26de930;
    break;
  case 5:
    uVar33 = STR_NongchanPinMap_26de698;
    break;
  case 7:
    uVar33 = STR_Amusement_Park_26debf8;
    break;
  case 8:
    uVar33 = STR_SmallGoodMap_26de7c0;
    break;
  case 10:
    uVar33 = STR_Hospital_26de8e8;
  }
  *(undefined8 *)&__this[1].fields = uVar33;
switchD_1806b1837_caseD_1:
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar5->fields).m_SceneManager;
  if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__ExitStallTrigger(pFVar12,(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar24 = (MethodInfo *)
            TimeAsyncUtil__WaitAsync
                      (__this_01,DAT_182365d18,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMStackX_10 = pMVar24;
  if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->state == 0) {
    *(undefined4 *)&(pSVar34->fields).m_stateMachine = 1;
    __this[1].fields.__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)pMVar24;
    FUN_18123e3c0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                  &pMStackX_10,pSVar34,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CityTrafficMap_<GoTo>d__14>__
                 );
    return;
  }
LAB_1806b1909:
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pMVar24);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar5->fields).m_SceneManager;
  if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__NightRelease(pFVar12,(MethodInfo *)0x0);
  lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar21 + 0x10) = 0x3dcccccd;
  pMVar24 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21);
  pMStackX_10 = pMVar24;
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool == false) {
    *(undefined4 *)&(pSVar34->fields).m_stateMachine = 2;
    __this[1].fields.__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)pMVar24;
    FUN_1810c9610(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                  &pMStackX_10,pSVar34,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_CityTrafficMap_<GoTo>d__14>__
                 );
    return;
  }
LAB_1806b1982:
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar37 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert
            (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool);
  if ((((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o *)
       &pMVar24->klass)->fields).m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar32 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pMVar24,pMVar37);
    uVar33 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar32,0);
    FUN_1800021e0(uVar33);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar33,0);
  }
  ppIVar38 = &(__this->fields).__u__1;
  if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar35 = (*ppIVar38)[5].klass;
  if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TrafficSystem__Release((TrafficSystem_o *)pIVar35,false,(MethodInfo *)0x0);
  if (*(int *)&(__this->fields)._resnameStr_5__3 == 1) {
    if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = (*ppIVar38)[1].klass;
    if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = UnityEngine_GameObject__get_transform(pIVar35,0);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar33 = UnityEngine_Transform__GetParent(lVar21,0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar5->fields).m_SceneManager;
    if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = (pFVar12->fields).currentScene;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar26 = UnityEngine_GameObject__get_transform(pUVar13,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar18 = UnityEngine_Object__op_Inequality(uVar33,uVar26);
    if (cVar18 != '\0') {
      if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar35 = (*ppIVar38)[1].klass;
      if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_GameObject__get_transform(pIVar35,0);
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar5->fields).m_SceneManager;
      if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar13 = (pFVar12->fields).currentScene;
      if (pUVar13 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar33 = UnityEngine_GameObject__get_transform(pUVar13,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Transform__SetParent(lVar21,uVar33);
    }
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar19 = *(int *)&(pFVar4->fields).PlayerBuffSystem;
    if (iVar19 == 1) {
      if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar35 = (*ppIVar38)[5].klass;
      if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar40 = DAT_182366a74;
      fStack_70 = DAT_182366a78;
LAB_1806b1ec6:
      uVar41 = DAT_182366400;
    }
    else {
      pIVar32 = *ppIVar38;
      if (iVar19 == 4) {
        if (pIVar32 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar35 = pIVar32[5].klass;
        if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar40 = DAT_1823666d4;
        fStack_70 = DAT_182366ab0;
        goto LAB_1806b1ec6;
      }
      if (pIVar32 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar35 = pIVar32[5].klass;
      if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar40 = DAT_182366740;
      uVar41 = DAT_182366440;
      fStack_70 = DAT_182366a8c;
    }
    (pIVar35->_1).byval_arg.data = (void *)CONCAT44(uVar41,uVar40);
    (pIVar35->_1).byval_arg.bits = (uint)fStack_70;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar14 = (pFVar6->fields).GetTrafficSystem;
    if (pTVar14 == (TrafficSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pTVar14->fields).isshipment != false) {
      iVar19 = *(int *)&(pFVar4->fields).PlayerBuffSystem;
      if ((iVar19 == 1) || (iVar19 == 4)) {
        pPVar15 = (pFVar6->fields).PlayerConf;
        if (pPVar15 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (0.0 < (pPVar15->fields)._money) {
          pFVar16 = (pFVar5->fields).m_MessageManager;
          pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          pMStackX_10 = (MethodInfo *)((ulonglong)pMStackX_10 & 0xffffffff00000000);
          pIVar32 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&pMStackX_10);
          if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pIVar32 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((int)pSVar31->max_length == 0) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          pSVar31->m_Items[0] = pIVar32;
          uVar33 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar32 = (Il2CppObject *)System_Number__FormatInt32(0xffffffe2,0,uVar33);
          if ((pIVar32 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((uint)pSVar31->max_length < 2) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          pSVar31->m_Items[1] = pIVar32;
          if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbb9,pSVar31,(MethodInfo *)0x0);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar17 = (pFVar5->fields).m_UIManager;
          if (pFVar17 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pTStackX_18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar17,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar28 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR__________26de9a8 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(STR__________26de9a8,(((pSVar31->obj).klass)->_1).element_class
                                    ), lVar21 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((int)pSVar31->max_length == 0) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          pSVar31->m_Items[0] = STR__________26de9a8;
          if (pLVar28 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar29 = LanguageTools__GetLanguage(pLVar28,pSVar31,(MethodInfo *)0x0);
          if (plVar27 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar29 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar29,*(undefined8 *)(*plVar27 + 0x40)), lVar21 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((int)plVar27[3] == 0) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          plVar27[4] = (longlong)pSVar29;
          pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,1);
          lVar21 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
          if ((lVar21 != 0) &&
             (lVar22 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar27 + 0x40)), lVar22 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if (*(uint *)(plVar27 + 3) < 2) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          plVar27[5] = lVar21;
          if (pTStackX_18 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (*(pTStackX_18->klass->vtable)._10_ShowPanel.methodPtr)();
        }
        else {
          pFVar17 = (pFVar5->fields).m_UIManager;
          if (pFVar17 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pTStackX_18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar17,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar28 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____________________26ddd00 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(STR____________________26ddd00,
                                     (((pSVar31->obj).klass)->_1).element_class), lVar21 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((int)pSVar31->max_length == 0) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          pSVar31->m_Items[0] = STR____________________26ddd00;
          if (pLVar28 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar29 = LanguageTools__GetLanguage(pLVar28,pSVar31,(MethodInfo *)0x0);
          if (plVar27 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar29 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar29,*(undefined8 *)(*plVar27 + 0x40)), lVar21 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if ((int)plVar27[3] == 0) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          plVar27[4] = (longlong)pSVar29;
          pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,1);
          lVar21 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
          if ((lVar21 != 0) &&
             (lVar22 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar27 + 0x40)), lVar22 == 0)) {
            uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          if (*(uint *)(plVar27 + 3) < 2) {
            uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar33,0);
          }
          plVar27[5] = lVar21;
          if (pTStackX_18 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (*(pTStackX_18->klass->vtable)._10_ShowPanel.methodPtr)();
        }
      }
      else {
        pFVar17 = (pFVar5->fields).m_UIManager;
        if (pFVar17 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pTStackX_18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar17,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar28 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_____________26dea40 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR_____________26dea40,
                                   (((pSVar31->obj).klass)->_1).element_class), lVar21 == 0)) {
          uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar33,0);
        }
        if ((int)pSVar31->max_length == 0) {
          uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar33,0);
        }
        pSVar31->m_Items[0] = STR_____________26dea40;
        if (pLVar28 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar29 = LanguageTools__GetLanguage(pLVar28,pSVar31,(MethodInfo *)0x0);
        if (plVar27 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar29 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar29,*(undefined8 *)(*plVar27 + 0x40)), lVar21 == 0)) {
          uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar33,0);
        }
        if ((int)plVar27[3] == 0) {
          uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar33,0);
        }
        plVar27[4] = (longlong)pSVar29;
        pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,1);
        lVar21 = FUN_18011de60(int_TypeInfo,&pMStackX_10);
        if ((lVar21 != 0) &&
           (lVar22 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar27 + 0x40)), lVar22 == 0)) {
          uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar33,0);
        }
        if (*(uint *)(plVar27 + 3) < 2) {
          uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar33,0);
        }
        plVar27[5] = lVar21;
        if (pTStackX_18 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pTStackX_18->klass->vtable)._10_ShowPanel.methodPtr)();
        fVar42 = DAT_182366a40;
        if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar35 = (*ppIVar38)[5].klass;
        if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        fStack_70 = DAT_182366a40;
        (pIVar35->_1).byval_arg.data = (void *)CONCAT44(DAT_1823665bc,DAT_18236667c);
        (pIVar35->_1).byval_arg.bits = (uint)fVar42;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar14 = (pFVar6->fields).GetTrafficSystem;
      if (pTVar14 == (TrafficSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pTVar14->fields).isshipment = false;
    }
    if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = (*ppIVar38)[5].klass;
    if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_88 = (pIVar35->_1).byval_arg.data;
    fStack_80 = (float)(pIVar35->_1).byval_arg.bits;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar30 = (undefined8 *)UnityEngine_Vector3__get_zero(&pcStack_68);
    pvStack_78 = (void *)*puVar30;
    fStack_70 = *(float *)(puVar30 + 1);
    fVar39 = (float)uStack_88 - SUB84(pvStack_78,0);
    fVar42 = uStack_88._4_4_ - SUB84(pvStack_78,4);
    if (fVar42 * fVar42 + fVar39 * fVar39 + (fStack_80 - fStack_70) * (fStack_80 - fStack_70) <
        DAT_182365c3c) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR_________________26de2e0,(MethodInfo *)0x0);
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar5->fields).m_SceneManager;
      if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((FrameWork_PlayerManager_o *)*ppIVar38 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvStack_78 = *(void **)&(pFVar12->fields).bornPos.fields;
      fStack_70 = (pFVar12->fields).bornPos.fields.z;
      FrameWork_PlayerManager__ChangePlayerPos
                ((FrameWork_PlayerManager_o *)*ppIVar38,(UnityEngine_Vector3_o *)&pvStack_78,
                 (MethodInfo *)0x0);
    }
    else {
      pFVar6 = (FrameWork_PlayerManager_o *)*ppIVar38;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar14 = (pFVar6->fields).GetTrafficSystem;
      if (pTVar14 == (TrafficSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvStack_78 = *(void **)&(pTVar14->fields).mainCityPos.fields;
      fStack_70 = (pTVar14->fields).mainCityPos.fields.z;
      FrameWork_PlayerManager__ChangePlayerPos
                (pFVar6,(UnityEngine_Vector3_o *)&pvStack_78,(MethodInfo *)0x0);
    }
    if ((FrameWork_PlayerManager_o *)*ppIVar38 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__set_curMapType
              ((FrameWork_PlayerManager_o *)*ppIVar38,*(int32_t *)&(__this->fields)._resnameStr_5__3
               ,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar5->fields).m_SceneManager;
    if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar24 = (MethodInfo *)FrameWork_SceneManager__NightLoadData(pFVar12,(MethodInfo *)0x0);
    if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = pMVar24;
    if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->state == 0) {
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 3;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)pMVar24;
      FUN_18123e3c0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar34,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_CityTrafficMap_<GoTo>d__14>__
                   );
      return;
    }
LAB_1806b26ff:
    if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask__GetResult((ET_ETTask_o *)pMVar24,(MethodInfo *)0x0);
  }
  else {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_ResTools;
    pSVar29 = *(System_String_o **)&__this[1].fields;
    pFVar12 = (pFVar5->fields).m_SceneManager;
    if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = (pFVar12->fields).currentScene;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = UnityEngine_GameObject__get_transform(pUVar13,0);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    parent = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar21,0);
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_88 = (void *)0x42c80000;
    fStack_80 = 100.0;
    pMVar24 = (MethodInfo *)
              ResTools__InstantiatePrefabTest
                        (__this_00,pSVar29,parent,(UnityEngine_Vector3_o *)&uStack_88,
                         (MethodInfo *)0x0);
    if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = pMVar24;
    if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->state == 0) {
      *(undefined4 *)&(pSVar34->fields).m_stateMachine = 4;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)pMVar24;
      FUN_18123e3c0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar34,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_CityTrafficMap_<GoTo>d__14>__
                   );
      return;
    }
LAB_1806b1a81:
    ppIVar38 = &(__this->fields).__u__1;
    if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&pcStack_68,pMVar24);
    if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = (*ppIVar38)[5].klass;
    if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pIVar35->_1).name = pcStack_68;
    (pIVar35->_1).namespaze = pcStack_60;
    if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = (*ppIVar38)[5].klass;
    if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = FUN_1817d3be0(&(pIVar35->_1).name,
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                          );
    pIVar32 = *ppIVar38;
    if (pIVar32 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)&pIVar32[0xc].monitor == 1) {
      pIVar35 = pIVar32[5].klass;
      if (pIVar32[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar22 = UnityEngine_GameObject__get_transform(pIVar32[1].klass,0);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_88 = (void *)0x0;
      fStack_80 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar25 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar25 == (code *)0x0) {
          uVar33 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cade8 = pcVar25;
      }
      (*DAT_1826cade8)(lVar22,(UnityEngine_Vector3_o *)&uStack_88);
      if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pIVar35->_1).byval_arg.data = uStack_88;
      (pIVar35->_1).byval_arg.bits = (uint)fStack_80;
    }
    if (*ppIVar38 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar35 = (*ppIVar38)[5].klass;
    if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pIVar35 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)&(pIVar35->_1).byval_arg.field_0xc =
         *(undefined4 *)&(pFVar4->fields).PlayerBuffSystem;
    pCVar9 = (CarInfo_o *)(pFVar4->fields).GetCarSystem;
    if (pCVar9 == (CarInfo_o *)0x0) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar14 = (pFVar6->fields).GetTrafficSystem;
      if (pTVar14 == (TrafficSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pTVar14->fields).selectcarid = 0;
    }
    else {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar5->fields).m_PlayerManager;
      if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar14 = (pFVar6->fields).GetTrafficSystem;
      pIVar23 = CarInfo__get_config(pCVar9,(MethodInfo *)0x0);
      if (pIVar23 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pTVar14 == (TrafficSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pTVar14->fields).selectcarid = (pIVar23->fields).itemID;
    }
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = UnityEngine_GameObject__get_transform(lVar21,0);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = UnityEngine_Transform__Find(lVar21,STR_PlayerBorn_2727538);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar21,0);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_88 = (void *)0x0;
    fStack_80 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar25 == (code *)0x0) {
        uVar33 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar33,0);
      }
      DAT_1826cade8 = pcVar25;
    }
    (*DAT_1826cade8)(lVar21,(UnityEngine_Vector3_o *)&uStack_88);
    if ((FrameWork_PlayerManager_o *)*ppIVar38 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvStack_78 = uStack_88;
    fStack_70 = fStack_80;
    FrameWork_PlayerManager__ChangePlayerPos
              ((FrameWork_PlayerManager_o *)*ppIVar38,(UnityEngine_Vector3_o *)&pvStack_78,
               (MethodInfo *)0x0);
  }
  pFVar6 = (FrameWork_PlayerManager_o *)(__this->fields).__u__1;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__set_curMapType
            (pFVar6,*(int32_t *)&(__this->fields)._resnameStr_5__3,(MethodInfo *)0x0);
  lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar21 + 0x10) = 0x40000000;
  pMVar24 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21);
  pMStackX_10 = pMVar24;
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool == false) {
    *(undefined4 *)&(pSVar34->fields).m_stateMachine = 5;
    __this[1].fields.__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)pMVar24;
    FUN_1810c9610(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                  &pMStackX_10,pSVar34,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_CityTrafficMap_<GoTo>d__14>__
                 );
    return;
  }
LAB_1806b2763:
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar37 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert
            (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool);
  if ((((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o *)
       &pMVar24->klass)->fields).m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar32 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pMVar24,pMVar37);
    uVar33 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar32,0);
    FUN_1800021e0(uVar33);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar33,0);
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar5->fields).isCheckDistance = true;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar5->fields).m_AudioManager;
  if (pFVar11 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(pFVar11,true,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar16 = (pFVar5->fields).m_MessageManager;
  pSVar31 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMStackX_10 = (MethodInfo *)
                CONCAT44(pMStackX_10._4_4_,
                         (int)(*(float *)&(pFVar4->fields).GetStallSystem * DAT_1823666b0));
  pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&pMStackX_10);
  if (pSVar31 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar32 != (Il2CppObject *)0x0) &&
     (lVar21 = FUN_18011e180(pIVar32,(((pSVar31->obj).klass)->_1).element_class), lVar21 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((int)pSVar31->max_length == 0) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar31->m_Items[0] = pIVar32;
  if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbbd,pSVar31,(MethodInfo *)0x0);
  pIVar32 = (__this->fields).__u__1;
  if (pIVar32 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (*(int *)&pIVar32[0xc].monitor == 1) {
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar5->fields).m_SceneManager;
    if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar36 = (pFVar12->fields).DirectionalLight;
    if (pUVar36 == (UnityEngine_Light_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar18 = UnityEngine_Behaviour__get_enabled(pUVar36,0);
    if (cVar18 == '\0') {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar12 = (pFVar5->fields).m_SceneManager;
      if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar36 = (pFVar12->fields).DirectionalLight;
      if (pUVar36 == (UnityEngine_Light_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar33 = 1;
      goto LAB_1806b28e6;
    }
  }
  else {
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar12 = (pFVar5->fields).m_SceneManager;
    if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar36 = (pFVar12->fields).DirectionalLight;
    if (pUVar36 == (UnityEngine_Light_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar33 = 0;
LAB_1806b28e6:
    UnityEngine_Behaviour__set_enabled(pUVar36,uVar33,0);
  }
  lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar21 + 0x10) = 0x3e4ccccd;
  pMVar24 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21,0);
  pMStackX_10 = pMVar24;
  if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((ET_ETTask_AsyncOperationHandle_GameObject___Fields *)&pMVar24->name)->fromPool == false) {
    *(undefined4 *)&(pSVar34->fields).m_stateMachine = 6;
    __this[1].fields.__t__builder.fields.m_synchronizationContext =
         (System_Threading_SynchronizationContext_o *)pMVar24;
    FUN_1810c9610(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                  &pMStackX_10,pSVar34,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_CityTrafficMap_<GoTo>d__14>__
                 );
  }
  else {
LAB_1806b2925:
    if (pMVar24 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter__GetResult(pMVar24,0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar17 = (pFVar5->fields).m_UIManager;
    pSVar31 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar17 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar17,7,false,pSVar31,(MethodInfo *)0x0);
    *(undefined4 *)&(pSVar34->fields).m_stateMachine = 0xfffffffe;
    if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
        (System_Action_o *)0x0) {
      FUN_180c999f0();
    }
  }
  return;
}


// ==== CityTrafficMap.<>c__DisplayClass9_0$$<OnInit>b__1 @ 1806b0ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c__DisplayClass9_0__<OnInit>b__1
               (CityTrafficMap___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  CityTrafficMap_o *__this_00;
  undefined8 uVar2;
  
  __this_00 = (__this->fields).__4__this;
  if ((__this_00 != (CityTrafficMap_o *)0x0) &&
     (method = (MethodInfo *)(__this_00->fields).cityTriggerArray,
     (PointerCityTrigger_array *)method != (PointerCityTrigger_array *)0x0)) {
    uVar1 = (__this->fields).indexTemp;
    if ((uint)((PointerCityTrigger_array *)method)->max_length <= uVar1) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (((PointerCityTrigger_array *)method)->m_Items[(int)uVar1] != (PointerCityTrigger_o *)0x0) {
      CityTrafficMap__SelectMapToGo
                (__this_00,
                 (((PointerCityTrigger_array *)method)->m_Items[(int)uVar1]->fields)._curMapType,
                 (MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this_00,method);
}


// ==== CityTrafficMap$$OnInit @ 181d4b1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap__OnInit(CityTrafficMap_o *__this,MethodInfo *method)

{
  CarDisplay_o *pCVar1;
  PointerCityTrigger_array *pPVar2;
  PointerCityTrigger_o *pPVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  undefined8 *puVar7;
  intptr_t *piVar8;
  code *pcVar9;
  UnityEngine_GameObject_o *pUVar10;
  longlong lVar11;
  longlong lVar12;
  UnityEngine_Events_UnityAction_o *pUVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  undefined8 uVar15;
  uint uVar16;
  
  if (DAT_1826d5817 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11028 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5817 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pCVar1 = (__this->fields).carDisPlay;
  if (pCVar1 != (CarDisplay_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    pUVar10 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pCVar1);
    Extension__SetVisable(pUVar10,false,(MethodInfo *)0x0);
    uVar16 = 0;
    pPVar2 = (__this->fields).cityTriggerArray;
    while (pPVar2 != (PointerCityTrigger_array *)0x0) {
      if ((int)pPVar2->max_length <= (int)uVar16) {
        pUVar10 = (__this->fields).BusLoading;
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(pUVar10,0);
          pUVar10 = (__this->fields).VanLoading;
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(pUVar10,0);
            pUVar10 = (__this->fields).CarLoading;
            if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(pUVar10,0);
              pUVar4 = (__this->fields).closeBtn;
              if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar5 = (pUVar4->fields).m_OnClick,
                 pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                pUVar4 = (__this->fields).closeBtn;
                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar5 = (pUVar4->fields).m_OnClick;
                  if ((((CityTrafficMap_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((CityTrafficMap_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar14 = CityTrafficMap_<>c_TypeInfo->static_fields->__9__9_0;
                  if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((CityTrafficMap_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((CityTrafficMap_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar6 = (Il2CppObject *)CityTrafficMap_<>c_TypeInfo->static_fields->__9;
                    pUVar14 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar8 = Method_CityTrafficMap_<>c_<OnInit>b__9_0__;
                    (pUVar14->fields).super.super.method_ptr =
                         *Method_CityTrafficMap_<>c_<OnInit>b__9_0__;
                    (pUVar14->fields).super.super.method = (intptr_t)piVar8;
                    (pUVar14->fields).super.super.m_target = pIVar6;
                    CityTrafficMap_<>c_TypeInfo->static_fields->__9__9_0 = pUVar14;
                  }
                  if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar14,0);
                    return;
                  }
                }
              }
            }
          }
        }
        break;
      }
      lVar11 = FUN_18011e230(CityTrafficMap_<>c__DisplayClass9_0_TypeInfo);
      if (lVar11 == 0) break;
      *(CityTrafficMap_o **)(lVar11 + 0x18) = __this;
      *(uint *)(lVar11 + 0x10) = uVar16;
      pPVar2 = (__this->fields).cityTriggerArray;
      if (pPVar2 == (PointerCityTrigger_array *)0x0) break;
      if ((uint)pPVar2->max_length <= uVar16) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (pPVar2->m_Items[(int)uVar16] == (PointerCityTrigger_o *)0x0) break;
      (pPVar2->m_Items[(int)uVar16]->fields).ClickAction = (UnityEngine_Events_UnityAction_o *)0x0;
      pPVar2 = (__this->fields).cityTriggerArray;
      if (pPVar2 == (PointerCityTrigger_array *)0x0) break;
      if ((uint)pPVar2->max_length <= *(uint *)(lVar11 + 0x10)) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pPVar3 = pPVar2->m_Items[(int)*(uint *)(lVar11 + 0x10)];
      if (pPVar3 == (PointerCityTrigger_o *)0x0) break;
      pUVar14 = (pPVar3->fields).ClickAction;
      lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar7 = Method_CityTrafficMap_<>c__DisplayClass9_0_<OnInit>b__1__;
      *(undefined8 *)(lVar12 + 0x10) = *Method_CityTrafficMap_<>c__DisplayClass9_0_<OnInit>b__1__;
      *(undefined8 **)(lVar12 + 0x28) = puVar7;
      *(longlong *)(lVar12 + 0x20) = lVar11;
      pUVar13 = (UnityEngine_Events_UnityAction_o *)System_Delegate__Combine(pUVar14,lVar12);
      pUVar14 = (UnityEngine_Events_UnityAction_o *)0x0;
      if (pUVar13 != (UnityEngine_Events_UnityAction_o *)0x0) {
        if (pUVar13->klass == UnityEngine_Events_UnityAction_TypeInfo) {
          pUVar14 = pUVar13;
        }
        if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      (pPVar3->fields).ClickAction = pUVar14;
      uVar16 = uVar16 + 1;
      pPVar2 = (__this->fields).cityTriggerArray;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap$$OnWillShowPanel @ 181d4b5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap__OnWillShowPanel(CityTrafficMap_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).BusLoading;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).VanLoading;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).CarLoading;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000181d4b689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap$$ShowPanel @ 181d4b6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap__ShowPanel
               (CityTrafficMap_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_MessageManager_o *__this_00;
  TrafficSystem_o *pTVar5;
  CarSystem_o *__this_01;
  CarDisplay_o *__this_02;
  int iVar6;
  int32_t carid;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  longlong lVar8;
  CarInfo_o *pCVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  undefined1 local_res10 [8];
  
  if (DAT_1826d5844 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1103c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5844 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_181d4bb58;
  (pPVar4->fields).gasobjs = objs;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d4bb58;
  __this_00 = (pFVar1->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10[0] = 1;
  pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
  if (pParam == (System_Object_array *)0x0) goto LAB_181d4bb58;
  if ((pIVar7 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pParam->m_Items[0] = pIVar7;
  if ((__this_00 == (FrameWork_MessageManager_o *)0x0) ||
     (FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_181d4bb58;
  if (objs->max_length == 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pTVar5 = (pFVar2->fields).GetTrafficSystem, pTVar5 != (TrafficSystem_o *)0x0)) {
      (__this->fields).curSlectTraffic = (pTVar5->fields).selectTraffic;
      CityTrafficMap______(__this,1,(MethodInfo *)0x0);
      return;
    }
    goto LAB_181d4bb58;
  }
  if ((int)objs->max_length == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pIVar7 = objs->m_Items[0];
  lVar8 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar8 == 0) goto LAB_181d4bb58;
  if (*(int *)(lVar8 + 0x18) == 0) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  *(undefined2 *)(lVar8 + 0x20) = 0x23;
  if (pIVar7 == (Il2CppObject *)0x0) goto LAB_181d4bb58;
  pIVar11 = (Il2CppObject *)0x0;
  if (pIVar7->klass == (Il2CppClass *)string_TypeInfo) {
    pIVar11 = pIVar7;
  }
  if ((pIVar11 == (Il2CppObject *)0x0) ||
     (lVar8 = System_String__SplitInternal(pIVar11,lVar8,0x7fffffff,0,0), lVar8 == 0))
  goto LAB_181d4bb58;
  if (*(int *)(lVar8 + 0x18) == 1) {
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar7 = objs->m_Items[0];
    pIVar11 = (Il2CppObject *)0x0;
    if ((pIVar7 != (Il2CppObject *)0x0) && (pIVar7->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar11 = pIVar7;
    }
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar6 = System_Number__ParseInt32(pIVar11,7);
    if (iVar6 - 1U < 4) {
      (__this->fields).curSlectTraffic = iVar6;
      goto LAB_181d4bafd;
    }
LAB_181d4ba0a:
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pTVar5 = (pFVar2->fields).GetTrafficSystem, pTVar5 == (TrafficSystem_o *)0x0))
    goto LAB_181d4bb58;
    (__this->fields).curSlectTraffic = (pTVar5->fields).selectTraffic;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pTVar5 = (pFVar2->fields).GetTrafficSystem, pTVar5 == (TrafficSystem_o *)0x0))
    goto LAB_181d4bb58;
    carid = (pTVar5->fields).selectcarid;
  }
  else {
    if (*(int *)(lVar8 + 0x18) == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    uVar10 = *(undefined8 *)(lVar8 + 0x20);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar6 = System_Number__ParseInt32(uVar10);
    if (3 < iVar6 - 1U) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR___________Id_____26d8808,(MethodInfo *)0x0);
      goto LAB_181d4ba0a;
    }
    (__this->fields).curSlectTraffic = iVar6;
    if ((iVar6 == 1) || (iVar6 == 4)) {
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(STR_____________id_____26dd138,(MethodInfo *)0x0);
      (__this->fields).selectCarInfo = (CarInfo_o *)0x0;
      return;
    }
    if (*(uint *)(lVar8 + 0x18) < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    uVar10 = *(undefined8 *)(lVar8 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    carid = System_Number__ParseInt32(uVar10,7);
  }
  if (carid == 0) {
LAB_181d4bafd:
    (__this->fields).selectCarInfo = (CarInfo_o *)0x0;
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar2->fields).GetCarSystem, __this_01 != (CarSystem_o *)0x0)) {
    pCVar9 = CarSystem__GetHaveCarInfoByid(__this_01,carid,(MethodInfo *)0x0);
    (__this->fields).selectCarInfo = pCVar9;
    __this_02 = (__this->fields).carDisPlay;
    if (__this_02 != (CarDisplay_o *)0x0) {
      CarDisplay__ShowPanel(__this_02,carid,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d4bb58:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap$$SelectMapToGo @ 181d4bbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap__SelectMapToGo(CityTrafficMap_o *__this,int32_t _togoMapType,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_Dictionary_int__MapCoordinate__o *pSVar5;
  CarInfo_o *pCVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  Il2CppClass *pIVar10;
  longlong lVar11;
  longlong lVar12;
  ItemCarConfig_o *pIVar13;
  System_Object_array *pSVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  FrameWork_UIManager_o *__this_00;
  float fVar20;
  float fVar21;
  float local_res20 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d5848 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11034 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5848 = '\x01';
  }
  pIVar10 = (Il2CppClass *)FUN_18011e230(CityTrafficMap_<>c__DisplayClass13_0_TypeInfo);
  if (pIVar10 == (Il2CppClass *)0x0) goto LAB_181d4c75a;
  (pIVar10->_1).name = (char *)__this;
  *(int32_t *)&(pIVar10->_1).namespaze = _togoMapType;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pFVar4 = (pFVar2->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar5 = (pFVar4->fields).MapCoordinatesDic,
     pSVar5 == (System_Collections_Generic_Dictionary_int__MapCoordinate__o *)0x0))
  goto LAB_181d4c75a;
  lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar5,(pFVar3->fields)._curmaptype,
                      Method_System_Collections_Generic_Dictionary<int,_MapCoordinate>_get_Item__);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar2->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
     (((pFVar4->fields).MapCoordinatesDic ==
       (System_Collections_Generic_Dictionary_int__MapCoordinate__o *)0x0 ||
      ((lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
       lVar11 == 0 || (iVar8 = *(int *)(lVar11 + 0x20), lVar12 == 0)))))) goto LAB_181d4c75a;
  iVar9 = *(int *)(lVar12 + 0x20);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar8 = UnityEngine_Mathf__Abs(iVar8 - iVar9);
  iVar9 = UnityEngine_Mathf__Abs(*(int *)(lVar11 + 0x24) - *(int *)(lVar12 + 0x24));
  fVar21 = (float)(iVar9 + 1 + iVar8);
  iVar8 = (__this->fields).curSlectTraffic;
  if (iVar8 == 1) {
    fVar20 = DAT_1823665fc;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar20 = DAT_1823665fc;
    }
LAB_181d4bdc6:
    fVar20 = Tools__FloatToN2(fVar21 / fVar20,(MethodInfo *)0x0);
    (__this->fields).TrafficContinueTime = fVar20;
  }
  else if (iVar8 - 2U < 3) {
    fVar20 = DAT_182366684;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      fVar20 = DAT_182366684;
    }
    goto LAB_181d4bdc6;
  }
  pCVar6 = (__this->fields).selectCarInfo;
  if (pCVar6 == (CarInfo_o *)0x0) {
LAB_181d4c27d:
    pSVar17 = string_TypeInfo->static_fields->Empty;
    iVar8 = (__this->fields).curSlectTraffic;
    if (iVar8 == 1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_181d4c75a;
      if ((STR____0______1__________26da710 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR____0______1__________26da710,
                                 (((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar14->m_Items[0] = STR____0______1__________26da710;
      local_res20[0] = (__this->fields).TicketPrice;
      pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)pSVar14->max_length < 2) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar14->m_Items[1] = pIVar18;
      local_res20[0] = (__this->fields).TrafficContinueTime;
      pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)pSVar14->max_length < 3) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar14->m_Items[2] = pIVar18;
      if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_181d4c75a;
LAB_181d4c65f:
      pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar14,(MethodInfo *)0x0);
    }
    else {
      if (iVar8 == 2) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_181d4c75a;
        if ((STR____0__________2730e90 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____0__________2730e90,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar14->m_Items[0] = STR____0__________2730e90;
        local_res20[0] = (__this->fields).TrafficContinueTime;
        pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)
           ) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((uint)pSVar14->max_length < 2) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
LAB_181d4c37f:
        pSVar14->m_Items[1] = pIVar18;
        if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_181d4c75a;
        goto LAB_181d4c65f;
      }
      if (iVar8 == 3) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_181d4c75a;
        if ((STR____0__________2730e90 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____0__________2730e90,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar14->m_Items[0] = STR____0__________2730e90;
        local_res20[0] = (__this->fields).TrafficContinueTime;
        pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)
           ) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((uint)pSVar14->max_length < 2) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        goto LAB_181d4c37f;
      }
      if (iVar8 == 4) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_181d4c75a;
        if ((STR____0__________2730e90 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____0__________2730e90,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar14->m_Items[0] = STR____0__________2730e90;
        local_res20[0] = (__this->fields).TrafficContinueTime;
        pIVar18 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)
           ) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((uint)pSVar14->max_length < 2) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        goto LAB_181d4c37f;
      }
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d4c75a;
    __this_00 = (pFVar2->fields).m_UIManager;
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_181d4c75a;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[0] = (Il2CppObject *)pSVar17;
    pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__0__;
    pIVar18[1].klass =
         (Il2CppClass *)*Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__0__;
    pIVar18[2].monitor = puVar7;
    pIVar18[2].klass = pIVar10;
    lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class);
    if (lVar11 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar14->max_length < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
LAB_181d4c274:
    pSVar14->m_Items[1] = pIVar18;
  }
  else {
    pIVar13 = CarInfo__get_config(pCVar6,(MethodInfo *)0x0);
    if ((pIVar13 == (ItemCarConfig_o *)0x0) ||
       (pCVar6 = (__this->fields).selectCarInfo, pCVar6 == (CarInfo_o *)0x0)) goto LAB_181d4c75a;
    fVar21 = (float)(pIVar13->fields).oilWear * fVar21 * DAT_182365c88;
    pfVar1 = &(pCVar6->fields).fuelTank;
    if (fVar21 < *pfVar1 || fVar21 == *pfVar1) goto LAB_181d4c27d;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_181d4c75a;
    __this_00 = (pFVar2->fields).m_UIManager;
    if ((pFVar3->fields)._curmaptype == 1) {
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d4c75a;
      if ((STR__________271dee8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR__________271dee8,(((pSVar16->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar16->m_Items[0] = STR__________271dee8;
      if ((pLVar15 == (LanguageTools_o *)0x0) ||
         (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
         pSVar14 == (System_Object_array *)0x0)) goto LAB_181d4c75a;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar11 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar14->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar14->m_Items[0] = (Il2CppObject *)pSVar17;
      pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar7 = Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__1__;
      pIVar18[1].klass =
           (Il2CppClass *)*Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__1__;
      pIVar18[2].monitor = puVar7;
      pIVar18[2].klass = pIVar10;
      lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class);
      if (lVar11 == 0) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)pSVar14->max_length < 2) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      goto LAB_181d4c274;
    }
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d4c75a;
    if ((STR___________2724850 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR___________2724850,(((pSVar16->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR___________2724850;
    if ((pLVar15 == (LanguageTools_o *)0x0) ||
       (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
       pSVar14 == (System_Object_array *)0x0)) goto LAB_181d4c75a;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[0] = (Il2CppObject *)pSVar17;
    pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__2__;
    pIVar18[1].klass =
         (Il2CppClass *)*Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__2__;
    pIVar18[2].monitor = puVar7;
    pIVar18[2].klass = pIVar10;
    lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class);
    if (lVar11 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar14->max_length < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[1] = pIVar18;
    pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__3__;
    pIVar18[1].klass =
         (Il2CppClass *)*Method_CityTrafficMap_<>c__DisplayClass13_0_<SelectMapToGo>b__3__;
    pIVar18[2].monitor = puVar7;
    pIVar18[2].klass = pIVar10;
    lVar11 = FUN_18011e180(pIVar18,(((pSVar14->obj).klass)->_1).element_class);
    if (lVar11 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar14->max_length < 3) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[2] = pIVar18;
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d4c75a;
    if ((STR_____2727d98 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR_____2727d98,(((pSVar16->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR_____2727d98;
    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_181d4c75a;
    pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar14->max_length < 4) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[3] = (Il2CppObject *)pSVar17;
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d4c75a;
    if ((STR_______271b218 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR_______271b218,(((pSVar16->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar16->m_Items[0] = STR_______271b218;
    if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_181d4c75a;
    pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((uint)pSVar14->max_length < 5) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar14->m_Items[4] = (Il2CppObject *)pSVar17;
  }
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,true,pSVar14,(MethodInfo *)0x0);
    return;
  }
LAB_181d4c75a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap$$���� @ 181d4c9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap______(CityTrafficMap_o *__this,int32_t _togoMapType,MethodInfo *method)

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
  CityTrafficMap_o *local_30;
  int32_t local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826d5847 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1101c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5847 = '\x01';
  }
  local_54 = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_30 = __this;
  local_28 = _togoMapType;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d4cabc;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d4cabc:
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
  FUN_180c1ce70(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CityTrafficMap_<GoTo>d__14>__
               );
  return;
}


// ==== CityTrafficMap$$HidePanel @ 181d4cb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap__HidePanel(CityTrafficMap_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  
  if (DAT_1826d58ab == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11020 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ab = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_00,0x8d,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138b,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap$$.ctor @ 181d4cc90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap___ctor(CityTrafficMap_o *__this,MethodInfo *method)

{
  (__this->fields).TrafficContinueTime = 1.0;
  (__this->fields).TicketPrice = 2.0;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CityTrafficMap.<>c$$.cctor @ 181d4ccc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c___cctor(MethodInfo *method)

{
  CityTrafficMap___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5853 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5344c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5853 = '\x01';
  }
  pCVar1 = (CityTrafficMap___c_o *)FUN_18011e230(CityTrafficMap_<>c_TypeInfo);
  CityTrafficMap_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CityTrafficMap.<>c$$<OnInit>b__9_0 @ 181d4cd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c__<OnInit>b__9_0(CityTrafficMap___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d581c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ec4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d581c = '\x01';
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


// ==== CityTrafficMap.<>c__DisplayClass13_0$$<SelectMapToGo>b__1 @ 181d4ce00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c__DisplayClass13_0__<SelectMapToGo>b__1
               (CityTrafficMap___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  CityTrafficMap_o *pCVar2;
  CarInfo_o *pCVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  int32_t local_res18 [2];
  
  if (DAT_1826d5899 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5899 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pCVar2 = (__this->fields).__4__this;
    if ((pCVar2 != (CityTrafficMap_o *)0x0) &&
       (pCVar3 = (pCVar2->fields).selectCarInfo, pCVar3 != (CarInfo_o *)0x0)) {
      local_res18[0] = (pCVar3->fields).CarId;
      pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs != (System_Object_array *)0x0) {
        if (pIVar4 != (Il2CppObject *)0x0) {
          lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = pIVar4;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xb0,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap.<>c__DisplayClass13_0$$<SelectMapToGo>b__2 @ 181d4cf60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c__DisplayClass13_0__<SelectMapToGo>b__2
               (CityTrafficMap___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  CityTrafficMap_o *pCVar2;
  CarInfo_o *pCVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  int32_t local_res18 [2];
  
  if (DAT_1826d5860 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5860 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pCVar2 = (__this->fields).__4__this;
    if ((pCVar2 != (CityTrafficMap_o *)0x0) &&
       (pCVar3 = (pCVar2->fields).selectCarInfo, pCVar3 != (CarInfo_o *)0x0)) {
      local_res18[0] = (pCVar3->fields).CarId;
      pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs != (System_Object_array *)0x0) {
        if (pIVar4 != (Il2CppObject *)0x0) {
          lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = pIVar4;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xb0,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap.<>c__DisplayClass13_0$$<SelectMapToGo>b__3 @ 181d4d0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c__DisplayClass13_0__<SelectMapToGo>b__3
               (CityTrafficMap___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  CityTrafficMap_o *pCVar1;
  CarInfo_o *pCVar2;
  
  pCVar1 = (__this->fields).__4__this;
  if ((pCVar1 != (CityTrafficMap_o *)0x0) &&
     (pCVar2 = (pCVar1->fields).selectCarInfo, pCVar2 != (CarInfo_o *)0x0)) {
    (pCVar2->fields).fuelTank = 0.0;
    pCVar1 = (__this->fields).__4__this;
    if (pCVar1 != (CityTrafficMap_o *)0x0) {
      CityTrafficMap______(pCVar1,1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CityTrafficMap.<>c__DisplayClass13_0$$<SelectMapToGo>b__0 @ 181d4d100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CityTrafficMap_<>c__DisplayClass13_0__<SelectMapToGo>b__0
               (CityTrafficMap___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int _togoMapType;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  CityTrafficMap_o *pCVar6;
  System_Object_array *objs;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d589a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d589a = '\x01';
  }
  _togoMapType = (__this->fields)._togoMapType;
  if (_togoMapType == 1) {
LAB_181d4d404:
    pCVar6 = (__this->fields).__4__this;
    if (pCVar6 == (CityTrafficMap_o *)0x0) goto LAB_181d4d43a;
    CityTrafficMap______(pCVar6,_togoMapType,(MethodInfo *)0x0);
  }
  else {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) ||
       (pCVar6 = (__this->fields).__4__this, pCVar6 == (CityTrafficMap_o *)0x0)) goto LAB_181d4d43a;
    if (DAT_1823665fc <=
        (float)(pPVar5->fields).hour + (pCVar6->fields).TrafficContinueTime + DAT_182365f50) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_181d4d43a;
      if ((STR_____________271df90 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____________271df90,(((pSVar8->obj).klass)->_1).element_class),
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
      pSVar8->m_Items[0] = STR_____________271df90;
      if ((pLVar7 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_181d4d43a;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)objs->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
    }
    else {
      if (((pCVar6->fields).curSlectTraffic != 1) ||
         (fVar2 = (pCVar6->fields).TicketPrice, pfVar1 = &(pPVar5->fields)._money,
         fVar2 < *pfVar1 || fVar2 == *pfVar1)) goto LAB_181d4d404;
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_181d4d43a;
      if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR________2706ae8,(((pSVar8->obj).klass)->_1).element_class),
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
      pSVar8->m_Items[0] = STR________2706ae8;
      if ((pLVar7 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_181d4d43a;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)objs->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar10;
    if (__this_00 == (FrameWork_UIManager_o *)0x0) {
LAB_181d4d43a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
  }
  return;
}


