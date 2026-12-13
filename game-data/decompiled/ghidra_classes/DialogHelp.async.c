// ==== DialogHelp.<ProcessRandomNpcConfig>d__4$$MoveNext -> FUN_1803d43a0 @ 1803d43a0

/* WARNING: Type propagation algorithm not settling */

void FUN_1803d43a0(int *param_1,longlong *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar5;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  NightEventSystem_o *pNVar9;
  FrameWork_UIManager_o *__this;
  Il2CppObject *pIVar10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar11;
  char cVar12;
  NPCConf_o *npcConf;
  DialogConf_o *pDVar13;
  System_Object_array *objs;
  longlong lVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c2f6b == '\0') {
    local_58 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f6b = '\x01';
  }
  if (*param_1 == 0) {
    plVar16 = *(longlong **)(param_1 + 0xe);
    if (plVar16 == (longlong *)0x0) {
      plVar16 = (longlong *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*plVar16 + 0x128) < bVar2) ||
         (*(ET_ETTask_AsyncOperationHandle_NPCConf___c **)
           (*(longlong *)(*plVar16 + 200) + -8 + (ulonglong)bVar2 * 8) !=
          ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar16);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar7->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar16 = (longlong *)
              FUN_18000a610(FrameWork_GameManager_TypeInfo->static_fields,
                            *(undefined8 *)(param_1 + 10));
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = plVar16;
    if (*(char *)((longlong)plVar16 + 0x11) == '\0') {
      *param_1 = 0;
      *(longlong **)(param_1 + 0xe) = plVar16;
      FUN_18123fc00(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_DialogHelp_<ProcessRandomNpcConfig>d__4>__
                   );
      return;
    }
  }
  if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_58,plVar16);
  uVar15 = uStack_50;
  pUVar11 = local_58;
  npcConf = (NPCConf_o *)
            FUN_1817d3be0(&local_58,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                         );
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
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                    0x18) + 0xc0) + 0x60))(pSVar5,iVar3 + 1);
  }
  pUVar6 = (pSVar5->fields)._items;
  uVar4 = (pSVar5->fields)._size;
  (pSVar5->fields)._size = uVar4 + 1;
  if (pUVar6 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pUVar6->max_length <= uVar4) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pUVar6->m_Items[(int)uVar4].fields.m_InternalOp = pUVar11;
  *(undefined8 *)&pUVar6->m_Items[(int)uVar4].fields.m_Version = uVar15;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar7->fields).m_PlayerManager;
  if (pFVar8 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pNVar9 = (pFVar8->fields).nightSystem;
  if (pNVar9 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pNVar9->fields).isNight == false) {
    if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pDVar13 = DialogHelp__GetDialogConf(npcConf,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar12 = UnityEngine_Object__op_Inequality(pDVar13,0);
    if (cVar12 != '\0') {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this = (pFVar7->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pDVar13 != (DialogConf_o *)0x0) &&
         (lVar14 = FUN_18011e180(pDVar13,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)objs->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pDVar13;
      pIVar10 = *(Il2CppObject **)(param_1 + 0xc);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      objs->m_Items[1] = pIVar10;
      if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(__this,0xc3,false,objs,(MethodInfo *)0x0);
    }
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== DialogHelp.<ShowNpcDialog>d__6$$MoveNext -> FUN_1803d4800 @ 1803d4800

void FUN_1803d4800(int *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar4;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar5;
  longlong lVar6;
  System_Collections_Generic_List_BirthConInfo__o *births;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_UIManager_o *pFVar8;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar9;
  bool bVar10;
  longlong lVar11;
  TimeAsyncUtil_o *__this;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  uint uVar15;
  ET_ETTask_bool__o *pEVar16;
  ET_ETTask_bool__o *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c2f62 == '\0') {
    local_58 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5042c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f62 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
      pEVar16 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar16 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
      if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
        pEVar16 = (ET_ETTask_bool__o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar16->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar16);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_1803d4bb6;
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar8 = (pFVar7->fields).m_UIManager;
    pSVar12 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar8,0x18,false,pSVar12,(MethodInfo *)0x0);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar7->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar16 = (ET_ETTask_bool__o *)
              FUN_18000a610(FrameWork_GameManager_TypeInfo->static_fields,
                            *(undefined8 *)(param_1 + 10));
    if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar16;
    if ((pEVar16->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar16;
      FUN_18123fde0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_DialogHelp_<ShowNpcDialog>d__6>__
                   );
      return;
    }
  }
  if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_58,pEVar16);
  uVar14 = uStack_50;
  pUVar9 = local_58;
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(DialogHelp_TypeInfo);
  }
  pSVar4 = DialogHelp_TypeInfo->static_fields->npcConfigList;
  if (pSVar4 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar4->fields)._size;
  pUVar5 = (pSVar4->fields)._items;
  if (pUVar5 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (iVar3 == (int)pUVar5->max_length) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                    0x18) + 0xc0) + 0x60))(pSVar4,iVar3 + 1);
  }
  pUVar5 = (pSVar4->fields)._items;
  uVar15 = (pSVar4->fields)._size;
  (pSVar4->fields)._size = uVar15 + 1;
  if (pUVar5 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pUVar5->max_length <= uVar15) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pUVar5->m_Items[(int)uVar15].fields.m_InternalOp = pUVar9;
  *(undefined8 *)&pUVar5->m_Items[(int)uVar15].fields.m_Version = uVar14;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  lVar11 = FUN_1817d3be0(&local_58,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                        );
  *(longlong *)(param_1 + 0xc) = lVar11;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar15 = 0;
  while( true ) {
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(lVar11 + 200);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar15) goto LAB_1803d4cc9;
    if (*(uint *)(lVar6 + 0x18) <= uVar15) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar15 * 8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar6 + 0x18) == 0) break;
    if (*(int *)(lVar6 + 0x18) == 1) {
      births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar6 + 0x20);
      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar10 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
      if (bVar10) break;
      lVar11 = *(longlong *)(param_1 + 0xc);
    }
    uVar15 = uVar15 + 1;
  }
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar6 + 0x10);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar16 = TimeAsyncUtil__WaitAsyncFrame(__this,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar16;
  if ((pEVar16->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar16;
    FUN_18123fde0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DialogHelp_<ShowNpcDialog>d__6>__
                 );
    return;
  }
LAB_1803d4bb6:
  if (pEVar16 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar16);
  pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar7->fields).m_UIManager;
  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
  pIVar13 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,&local_res10);
  if (pSVar12 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar12->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar12->m_Items[0] = pIVar13;
  pIVar13 = *(Il2CppObject **)(param_1 + 0xe);
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)pSVar12->max_length < 2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar12->m_Items[1] = pIVar13;
  pIVar13 = *(Il2CppObject **)(param_1 + 0xc);
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar11 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((uint)pSVar12->max_length < 3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar12->m_Items[2] = pIVar13;
  if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar8,3,false,pSVar12,(MethodInfo *)0x0);
LAB_1803d4cc9:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== DialogHelp.<answerPhone>d__5$$MoveNext -> FUN_1803d4e40 @ 1803d4e40

void FUN_1803d4e40(int *param_1,ET_ETTask_bool__o *param_2)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *pSVar4;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array *pUVar5;
  longlong lVar6;
  System_Collections_Generic_List_BirthConInfo__o *births;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_UIManager_o *__this;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar8;
  bool bVar9;
  longlong lVar10;
  TimeAsyncUtil_o *__this_00;
  System_Object_array *objs;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  uint uVar13;
  ET_ETTask_bool__o *pEVar14;
  ET_ETTask_bool__o *local_res10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c2f1e == '\0') {
    local_58 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b04 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f1e = '\x01';
  }
  if (*param_1 == 0) {
    pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
      pEVar14 = (ET_ETTask_bool__o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<NPCConf>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 0x12);
      if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
        pEVar14 = (ET_ETTask_bool__o *)0x0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      else {
        bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar14->klass->_2).typeHierarchyDepth < bVar2) ||
           ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar14);
        }
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        *param_1 = -1;
      }
      goto LAB_1803d51a6;
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pFVar7->fields).m_ResTools == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar14 = (ET_ETTask_bool__o *)
              FUN_18000a610(FrameWork_GameManager_TypeInfo->static_fields,
                            *(undefined8 *)(param_1 + 10));
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar14;
      FUN_18123ffd0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_DialogHelp_<answerPhone>d__5>__
                   );
      return;
    }
  }
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_58,pEVar14);
  uVar12 = uStack_50;
  pUVar8 = local_58;
  if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(DialogHelp_TypeInfo);
  }
  pSVar4 = DialogHelp_TypeInfo->static_fields->npcConfigList;
  if (pSVar4 == (System_Collections_Generic_List_AsyncOperationHandle_NPCConf___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (pSVar4->fields)._size;
  pUVar5 = (pSVar4->fields)._items;
  if (pUVar5 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (iVar3 == (int)pUVar5->max_length) {
    (*(code *)**(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<AsyncOperationHandle<NPCConf>>_Add__ +
                    0x18) + 0xc0) + 0x60))(pSVar4,iVar3 + 1);
  }
  pUVar5 = (pSVar4->fields)._items;
  uVar13 = (pSVar4->fields)._size;
  (pSVar4->fields)._size = uVar13 + 1;
  if (pUVar5 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_NPCConf__array
                 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pUVar5->max_length <= uVar13) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pUVar5->m_Items[(int)uVar13].fields.m_InternalOp = pUVar8;
  *(undefined8 *)&pUVar5->m_Items[(int)uVar13].fields.m_Version = uVar12;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  lVar10 = FUN_1817d3be0(&local_58,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<NPCConf>_get_Result__
                        );
  *(longlong *)(param_1 + 0xe) = lVar10;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  uVar13 = 0;
  while( true ) {
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(lVar10 + 200);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar13) goto LAB_1803d52c2;
    if (*(uint *)(lVar6 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20 + (longlong)(int)uVar13 * 8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar6 + 0x18) == 0) break;
    if (*(int *)(lVar6 + 0x18) == 1) {
      births = *(System_Collections_Generic_List_BirthConInfo__o **)(lVar6 + 0x20);
      if ((((DialogHelp_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DialogHelp_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar9 = DialogHelp__CheckDialogTriggerCondition(births,(MethodInfo *)0x0);
      if (bVar9) break;
      lVar10 = *(longlong *)(param_1 + 0xe);
    }
    uVar13 = uVar13 + 1;
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar6 + 0x10);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar14 = TimeAsyncUtil__WaitAsyncFrame(__this_00,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
  ;
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar14;
  if ((pEVar14->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_bool__o **)(param_1 + 0x12) = pEVar14;
    FUN_18123ffd0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DialogHelp_<answerPhone>d__5>__
                 );
    return;
  }
LAB_1803d51a6:
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar14);
  if (param_1[0xc] == 4) {
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar7->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,param_1[0xc]);
    pIVar11 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,&local_res10);
    if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[0] = pIVar11;
    pIVar11 = *(Il2CppObject **)(param_1 + 0x10);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[1] = pIVar11;
    pIVar11 = *(Il2CppObject **)(param_1 + 0xe);
    if ((pIVar11 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[2] = pIVar11;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(__this,3,false,objs,(MethodInfo *)0x0);
  }
LAB_1803d52c2:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


