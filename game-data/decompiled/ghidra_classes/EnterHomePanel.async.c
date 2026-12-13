// ==== EnterHomePanel.<>c.<<LoadHome>b__3_0>d$$MoveNext -> FUN_180ac4a10 @ 180ac4a10

ulonglong FUN_180ac4a10(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5933 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5933 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


// ==== EnterHomePanel.<LoadHome>d__3$$MoveNext -> FUN_180ac4aa0 @ 180ac4aa0

void FUN_180ac4aa0(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  ResTools_o *__this;
  System_String_o *name;
  FrameWork_SceneManager_o *pFVar5;
  UnityEngine_GameObject_o *pUVar6;
  HomeSystem_o *pHVar7;
  FrameWork_CameraManager_o *pFVar8;
  UnityEngine_Camera_o *pUVar9;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar10;
  intptr_t *piVar11;
  char cVar12;
  longlong lVar13;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  UnityEngine_Events_UnityAction_o *pUVar17;
  code *pcVar18;
  UnityEngine_Transform_o *parent;
  longlong lVar19;
  undefined8 uVar20;
  TransitionPanel_o *__this_01;
  MethodInfo *pMVar21;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_Fields local_58;
  undefined1 local_48 [12];
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c597a == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    stack0xffffffffffffffc0 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd98 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c597a = '\x01';
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    pEVar14 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180ac4d02:
    pMVar21 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert((pEVar14->fields).fromPool);
    if ((pEVar14->fields).value.fields.m_InternalOp !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
      pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar14,pMVar21);
      uVar20 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
      FUN_1800021e0(uVar20);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar20,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_UIManager;
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[0] = pIVar16;
    if ((((EnterHomePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((EnterHomePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar17 = EnterHomePanel_<>c_TypeInfo->static_fields->__9__3_0;
    if (pUVar17 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((EnterHomePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((EnterHomePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar16 = (Il2CppObject *)EnterHomePanel_<>c_TypeInfo->static_fields->__9;
      pUVar17 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar11 = Method_EnterHomePanel_<>c_<LoadHome>b__3_0__;
      (pUVar17->fields).super.super.method_ptr = *Method_EnterHomePanel_<>c_<LoadHome>b__3_0__;
      (pUVar17->fields).super.super.method = (intptr_t)piVar11;
      (pUVar17->fields).super.super.m_target = pIVar16;
      EnterHomePanel_<>c_TypeInfo->static_fields->__9__3_0 = pUVar17;
      if (pUVar17 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180ac4e33;
    }
    else {
LAB_180ac4e33:
      lVar13 = FUN_18011e180(pUVar17,(((pSVar15->obj).klass)->_1).element_class);
      if (lVar13 == 0) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
    }
    if ((uint)pSVar15->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[1] = (Il2CppObject *)pUVar17;
    if ((STR__270fd88 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR__270fd88,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0
       )) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((uint)pSVar15->max_length < 3) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[2] = STR__270fd88;
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  ((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar16 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((uint)pSVar15->max_length < 4) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[3] = pIVar16;
    if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar15,(MethodInfo *)0x0);
    lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar13 + 0x10) = 0x3f800000;
    pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
    local_res10 = pEVar14;
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar14->fields).fromPool == false) {
      *param_1 = 1;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar14;
      FUN_1810c9dc0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_EnterHomePanel_<LoadHome>d__3>__
                   );
      return;
    }
LAB_180ac4f28:
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar21 = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert((pEVar14->fields).fromPool);
    if ((pEVar14->fields).value.fields.m_InternalOp !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
      pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar14,pMVar21);
      uVar20 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
      FUN_1800021e0(uVar20);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar20,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(FrameWork_PlayerManager_o **)(param_1 + 0xe) = (pFVar3->fields).m_PlayerManager;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_ResTools;
    name = *(System_String_o **)(param_1 + 10);
    pFVar5 = (pFVar3->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar6 = (pFVar5->fields).currentScene;
    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar13 = (*DAT_1826cbf40)(pUVar6);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar18 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cabe8 = pcVar18;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar13);
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58.x = 100.0;
    local_58.y = 0.0;
    local_58.z = 100.0;
    pEVar14 = ResTools__InstantiatePrefabTest
                        (__this,name,parent,(UnityEngine_Vector3_o *)&local_58,(MethodInfo *)0x0);
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar14;
      FUN_1812403a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_EnterHomePanel_<LoadHome>d__3>__
                   );
      return;
    }
  }
  else {
    if (iVar2 == 1) {
      pEVar14 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
      if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar14);
        }
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        *param_1 = -1;
      }
      goto LAB_180ac4f28;
    }
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        pEVar14 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
        if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
          pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).
                  typeHierarchyDepth;
          if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar14);
          }
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          *param_1 = -1;
        }
        goto LAB_180ac5581;
      }
      lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar13 + 0x10) = 0x3f000000;
      pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
      local_res10 = pEVar14;
      if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pEVar14->fields).fromPool == false) {
        *param_1 = 0;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar14;
        FUN_1810c9dc0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_EnterHomePanel_<LoadHome>d__3>__
                     );
        return;
      }
      goto LAB_180ac4d02;
    }
    pEVar14 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10);
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
  }
  if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(local_48);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x78);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar13 + 0x10) = local_48._0_4_;
  *(undefined4 *)(lVar13 + 0x14) = local_48._4_4_;
  *(undefined4 *)(lVar13 + 0x18) = local_48._8_4_;
  *(undefined4 *)(lVar13 + 0x1c) = uStack_3c;
  lVar13 = *(longlong *)(param_1 + 0xe);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar13 + 200) == 1) {
    lVar19 = *(longlong *)(lVar13 + 0x78);
    if (*(longlong *)(lVar13 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar13 + 0x10),0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_58.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar18 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cade8 = pcVar18;
    }
    (*DAT_1826cade8)(lVar13);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar19 + 0x78) = local_58._0_8_;
    *(float *)(lVar19 + 0x80) = local_58.z;
  }
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pHVar7 = *(HomeSystem_o **)(*(longlong *)(param_1 + 0xe) + 0x78);
  if (pHVar7 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  HomeSystem__InitHomeJiaDianShow(pHVar7,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x78);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = FUN_1817d3be0(lVar13 + 0x10,
                         Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                        );
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar19 = (*DAT_1826cbf40)(lVar13);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_PlayerBorn_2727538);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar18;
  }
  lVar19 = (*DAT_1826cdc30)(lVar19);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58.x = 0.0;
  local_58.y = 0.0;
  local_58.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cade8 = pcVar18;
  }
  (*DAT_1826cade8)(lVar19,&local_58);
  if (*(FrameWork_PlayerManager_o **)(param_1 + 0xe) == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48._0_4_ = local_58.x;
  local_48._4_4_ = local_58.y;
  stack0xffffffffffffffc0 = CONCAT44(uStack_3c,local_58.z);
  FrameWork_PlayerManager__ChangePlayerPos
            (*(FrameWork_PlayerManager_o **)(param_1 + 0xe),(UnityEngine_Vector3_o *)local_48,
             (MethodInfo *)0x0);
  if (*(FrameWork_PlayerManager_o **)(param_1 + 0xe) == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__set_curMapType
            (*(FrameWork_PlayerManager_o **)(param_1 + 0xe),9,(MethodInfo *)0x0);
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar19 = (*DAT_1826cbf40)(lVar13);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_MainCamera_26e6868,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar18;
  }
  lVar19 = (*DAT_1826cdc30)(lVar19);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Component__GetComponent<Renderer>(lVar19);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Equality(lVar19,0,0);
  if (cVar12 != '\0') {
    lVar13 = UnityEngine_GameObject__get_transform(lVar13,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_MainCamera_26e6868,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar13,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar13,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = UnityEngine_GameObject__AddComponent<object>(lVar13);
  }
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  uVar20 = (*DAT_1826cbf40)(lVar13);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined8 *)(lVar19 + 0x18) = uVar20;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar3->fields).m_SceneManager;
  if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__ExitStallTrigger(pFVar5,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar3->fields).m_CameraManager;
  if (pFVar8 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar9 = (pFVar8->fields).MainCamera;
  if (pUVar9 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar18;
  }
  lVar13 = (*DAT_1826cda70)(pUVar9);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ccce0 = pcVar18;
  }
  (*DAT_1826ccce0)(lVar13);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar3->fields).m_SceneManager;
  if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar6 = (pFVar5->fields).LightParent;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar18 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826ccce0 = pcVar18;
  }
  (*DAT_1826ccce0)(pUVar6);
  lVar13 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
  *(undefined4 *)(lVar13 + 0x10) = 0x3f800000;
  pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar13);
  local_res10 = pEVar14;
  if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pEVar14->fields).fromPool == false) {
    *param_1 = 3;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x10) = pEVar14;
    FUN_1810c9dc0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_EnterHomePanel_<LoadHome>d__3>__
                 );
    return;
  }
LAB_180ac5581:
  if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar21 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar14->fields).fromPool);
  if ((pEVar14->fields).value.fields.m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar14,pMVar21);
    uVar20 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
    FUN_1800021e0(uVar20);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar20,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar4,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
  if (__this_01 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TransitionPanel__CloseTopUI(__this_01,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  pSVar15 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar4,7,false,pSVar15,(MethodInfo *)0x0);
  if (0 < param_1[0xc]) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar3->fields).m_MessageManager;
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,param_1[0xc]);
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[0] = pIVar16;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pSVar15,(MethodInfo *)0x0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar10 = (pFVar3->fields).m_PlayerManager;
  if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pHVar7 = (pFVar10->fields).GetHomeSystem;
  if (pHVar7 != (HomeSystem_o *)0x0) {
    HomeSystem__ProcessFriendOverFiveTime(pHVar7,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


