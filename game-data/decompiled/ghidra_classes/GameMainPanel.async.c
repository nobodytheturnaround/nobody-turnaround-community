// ==== GameMainPanel.<ShowPickUpToBag>d__67$$MoveNext -> FUN_1808b9bf0 @ 1808b9bf0

void FUN_1808b9bf0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  System_Type_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this;
  System_String_o *name;
  intptr_t *piVar4;
  longlong lVar5;
  System_Action_Sprite__o *action;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_00;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4c7d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5052c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c7d = '\x01';
  }
  pIVar6 = *(Il2CppObject **)(param_1 + 0xc);
  if (*param_1 == 0) {
    __this_00 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      pSVar2 = (__this_00->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar2[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar2[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar5 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar5 + 0x10) = 0x3e4ccccd;
    __this_00 = (System_Runtime_Serialization_SerializationEntry_o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar5);
    local_res10 = __this_00;
    if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this_00->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = __this_00;
      FUN_1810cacd0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GameMainPanel_<ShowPickUpToBag>d__67>__
                   );
      return;
    }
  }
  if (__this_00 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_00->fields).m_name);
  if (__this_00[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar6 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_00,method);
    uVar7 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar6,0);
    FUN_1800021e0(uVar7);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar7,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_ResTools;
  name = *(System_String_o **)(param_1 + 10);
  action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
  piVar4 = Method_GameMainPanel_<ShowPickUpToBag>b__67_0__;
  (action->fields).super.super.method_ptr = *Method_GameMainPanel_<ShowPickUpToBag>b__67_0__;
  (action->fields).super.super.method = (intptr_t)piVar4;
  (action->fields).super.super.m_target = pIVar6;
  if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ResTools__LoadSprite(__this,name,action,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== GameMainPanel.<answerPhone>d__101$$MoveNext -> FUN_1808b9e40 @ 1808b9e40

void FUN_1808b9e40(int *param_1,ET_ETTask_bool__o *param_2)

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
  if (DAT_1826c4c6b == '\0') {
    local_58 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53afc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c6b = '\x01';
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
      goto LAB_1808ba1f6;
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
      FUN_181242d20(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<NPCConf>>,_GameMainPanel_<answerPhone>d__101>__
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
    if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar15) goto LAB_1808ba309;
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
    FUN_181242d20(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_GameMainPanel_<answerPhone>d__101>__
                 );
    return;
  }
LAB_1808ba1f6:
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
LAB_1808ba309:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


