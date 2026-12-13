// ==== PhoneFriendsPanel.<OpenNPCChatPanel>d__7$$MoveNext -> FUN_180360f00 @ 180360f00

/* WARNING: Type propagation algorithm not settling */

void FUN_180360f00(int *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_StaticFields *pFVar4;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar5;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar6;
  undefined8 *puVar7;
  longlong lVar8;
  System_Collections_Generic_List_BirthConInfo__o *births;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_UIManager_o *pFVar10;
  bool bVar11;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar12;
  bool bVar13;
  longlong lVar14;
  TransitionPanel_o *pTVar15;
  System_Object_array *pSVar16;
  TimeAsyncUtil_o *__this;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 uVar19;
  uint uVar20;
  ET_ETTask_bool__o *pEVar21;
  ET_ETTask_bool__o *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826c2d92 == '\0') {
    local_68 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5006c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d92 = '\x01';
  }
  lVar18 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar21 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
    if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
      pEVar21 = (ET_ETTask_bool__o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar21->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar21);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
LAB_180361117:
    if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (&local_68,pEVar21,Method_ET_ETTask<AsyncOperationHandle<NPCConf>>_GetResult__);
    uVar19 = uStack_60;
    pUVar12 = local_68;
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(DialogHelp_TypeInfo);
    }
    pSVar5 = DialogHelp_TypeInfo->static_fields->npcConfigList;
    if (pSVar5 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = (pSVar5->fields)._size;
    pUVar6 = (pSVar5->fields)._items;
    if (pUVar6 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                   *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar3 == (int)pUVar6->max_length) {
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                    0x18) + 0xc0) + 0x60);
      (*(code *)*puVar7)(pSVar5,iVar3 + 1,puVar7);
    }
    pUVar6 = (pSVar5->fields)._items;
    uVar20 = (pSVar5->fields)._size;
    (pSVar5->fields)._size = uVar20 + 1;
    if (pUVar6 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                   *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pUVar6->max_length <= uVar20) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pUVar6->m_Items[(int)uVar20].fields.m_InternalOp = pUVar12;
    *(undefined8 *)&pUVar6->m_Items[(int)uVar20].fields.m_Version = uVar19;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    lVar14 = FUN_1817d3be0(&local_68,
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                          );
    *(longlong *)(param_1 + 0xe) = lVar14;
    bVar11 = false;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    uVar20 = 0;
    while( true ) {
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = *(longlong *)(lVar14 + 200);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar20) break;
      if (*(uint *)(lVar8 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar20 * 8);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar8 + 0x18) == 0) {
LAB_18036127d:
        bVar11 = true;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar8 + 0x10);
        break;
      }
      if (*(int *)(lVar8 + 0x18) == 1) {
        births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar8 + 0x20);
        if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        bVar13 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
        if (bVar13) goto LAB_18036127d;
        lVar14 = *(longlong *)(param_1 + 0xe);
      }
      uVar20 = uVar20 + 1;
    }
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar18 + 0x40) = 0;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_UIManager;
    if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar10,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__);
    if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (*(pTVar15->klass->vtable)._7_OnRecovery.methodPtr)
              (pTVar15,(pTVar15->klass->vtable)._7_OnRecovery.method);
    if (!bVar11) goto LAB_180361506;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_UIManager;
    pSVar16 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar10,0x18,false,pSVar16,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar21 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar21;
    if ((pEVar21->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar21;
      FUN_181248a70(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_PhoneFriendsPanel_<OpenNPCChatPanel>d__7>__
                   );
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(lVar18 + 0x40) != '\0') goto LAB_180361506;
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar9->fields).m_UIManager;
      if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar10,10,Method_FrameWork_UIManager_GetPanel<PhonePanel>__);
      if (pTVar15 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (*(pTVar15->klass->vtable)._6_OnFrozen.methodPtr)
                (pTVar15,(pTVar15->klass->vtable)._6_OnFrozen.method);
      *(undefined1 *)(lVar18 + 0x40) = 1;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar19 = *(undefined8 *)(*(longlong *)(param_1 + 0xc) + 0x38);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields;
      if (pFVar4->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(pFVar4,uVar19);
      }
      if ((pFVar4->Instance->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(pFVar4,uVar19);
      }
      pEVar21 = (ET_ETTask_bool__o *)FUN_18000a610();
      if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar21;
      if ((pEVar21->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar21;
        FUN_181248a70(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_PhoneFriendsPanel_<OpenNPCChatPanel>d__7>__
                     );
        return;
      }
      goto LAB_180361117;
    }
    pEVar21 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
    if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
      pEVar21 = (ET_ETTask_bool__o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar21->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar21->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar21);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar21 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar21);
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar10 = (pFVar9->fields).m_UIManager;
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,5);
  pIVar17 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,&local_res10);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar16->m_Items[0] = pIVar17;
  pIVar17 = *(Il2CppObject **)(param_1 + 0x10);
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((uint)pSVar16->max_length < 2) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar16->m_Items[1] = pIVar17;
  pIVar17 = *(Il2CppObject **)(param_1 + 0xe);
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((uint)pSVar16->max_length < 3) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar16->m_Items[2] = pIVar17;
  if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar10,10,false,pSVar16,(MethodInfo *)0x0);
LAB_180361506:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


