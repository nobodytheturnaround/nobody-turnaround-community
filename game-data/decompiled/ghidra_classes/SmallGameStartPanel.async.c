// ==== SmallGameStartPanel.<<ClickAutoFunction>b__56_1>d$$MoveNext -> FUN_180498280 @ 180498280

void FUN_180498280(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this;
  FrameWork_SceneManager_o *pFVar5;
  ResTools_o *__this_00;
  System_String_o *name;
  UnityEngine_GameObject_o *pUVar6;
  AudoGameManager_o *pAVar7;
  char cVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  code *pcVar12;
  UnityEngine_Transform_o *parent;
  undefined8 uVar13;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar14;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_48 [12];
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c34bd == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    stack0xffffffffffffffc0 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50720 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34bd = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar14 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar14 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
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
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this,false,(MethodInfo *)0x0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 0x100) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar3 + 0x100) + 0x20);
    lVar10 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar10 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(undefined2 *)(lVar10 + 0x20) = 0x2c;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = System_String__SplitInternal(lVar11,lVar10,0x7fffffff,0,0);
    if (*(char *)(lVar3 + 400) != '\0') {
      if (*(longlong *)(lVar3 + 0x100) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar3 + 0x100) + 0x28);
      lVar10 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar10 + 0x18) == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      *(undefined2 *)(lVar10 + 0x20) = 0x2c;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = System_String__SplitInternal(lVar11,lVar10,0x7fffffff,0,0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SceneManager__ExitStallTrigger(pFVar5,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar4->fields).m_ResTools;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(undefined4 *)(lVar11 + 0x18);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cef00 = pcVar12;
    }
    uVar9 = (*DAT_1826cef00)(0,uVar2);
    if (*(uint *)(lVar11 + 0x18) <= uVar9) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    name = *(System_String_o **)(lVar11 + 0x20 + (longlong)(int)uVar9 * 8);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_SceneManager;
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
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar11 = (*DAT_1826cbf40)(pUVar6);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cabe8 = pcVar12;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar11);
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_48._0_4_ = 150.0;
    local_48._4_4_ = 0.0;
    stack0xffffffffffffffc0 = CONCAT44(uStack_3c,0x43160000);
    pEVar14 = ResTools__InstantiatePrefabTest
                        (__this_00,name,parent,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
    if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar14;
      FUN_180c16500(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<<ClickAutoFunction>b__56_1>d>__
                   );
      return;
    }
  }
  if (pEVar14 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_48,pEVar14,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pAVar7 = AudoGameManager_TypeInfo->static_fields->SP;
  if (pAVar7 == (AudoGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pAVar7->fields).SmallGamehandler.fields.m_InternalOp = local_48._0_4_;
  *(undefined4 *)((longlong)&(pAVar7->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_48._4_4_;
  (pAVar7->fields).SmallGamehandler.fields.m_Version = local_48._8_4_;
  *(undefined4 *)&(pAVar7->fields).SmallGamehandler.fields.field_0xc = uStack_3c;
  pAVar7 = AudoGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pAVar7,0,0);
  if (cVar8 == '\0') {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(STR_AudoGameManager_SP_is_null_271f630,(MethodInfo *)0x0);
  }
  else {
    pAVar7 = AudoGameManager_TypeInfo->static_fields->SP;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pAVar7 == (AudoGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pAVar7->fields).workID = *(int32_t *)(lVar3 + 0x19c);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SmallGameStartPanel.<<ClickAutoFunction>b__56_2>d$$MoveNext -> FUN_180498830 @ 180498830

void FUN_180498830(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;
  FrameWork_UIManager_o *__this;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  ResTools_o *__this_00;
  System_String_o *name;
  UnityEngine_GameObject_o *pUVar6;
  AudoGameManager_o *pAVar7;
  intptr_t *piVar8;
  uint uVar9;
  System_Object_array *objs;
  UnityEngine_Events_UnityAction_o *pUVar10;
  longlong lVar11;
  longlong lVar12;
  code *pcVar13;
  UnityEngine_Transform_o *parent;
  undefined8 uVar14;
  Il2CppObject *pIVar15;
  MethodInfo *method;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar16;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_58 [12];
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c348a == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    stack0xffffffffffffffb0 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5072c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c348a = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar16 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar16 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar16);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar16 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
      if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        pEVar16 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar16->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar16->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar16);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      goto LAB_180498e05;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
    pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)objs->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[0] = pIVar15;
    if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar10 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__56_3;
    if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar15 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
      pUVar10 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar8 = Method_SmallGameStartPanel_<>c_<ClickAutoFunction>b__56_3__;
      (pUVar10->fields).super.super.method_ptr =
           *Method_SmallGameStartPanel_<>c_<ClickAutoFunction>b__56_3__;
      (pUVar10->fields).super.super.method = (intptr_t)piVar8;
      (pUVar10->fields).super.super.m_target = pIVar15;
      SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__56_3 = pUVar10;
      if (pUVar10 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180498a93;
    }
    else {
LAB_180498a93:
      lVar12 = FUN_18011e180(pUVar10,(((objs->obj).klass)->_1).element_class);
      if (lVar12 == 0) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
    }
    if ((uint)objs->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[1] = (Il2CppObject *)pUVar10;
    if ((STR__270fd88 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR__270fd88,(((objs->obj).klass)->_1).element_class), lVar12 == 0))
    {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[2] = STR__270fd88;
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  ((ulonglong)local_res10 & 0xffffffffffffff00);
    pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar12 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)objs->max_length < 4) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[3] = pIVar15;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowTopUI(__this,0x11,false,objs,(MethodInfo *)0x0);
    lVar12 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar12 + 0x10) = 0x3f19999a;
    pEVar16 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar12);
    local_res10 = pEVar16;
    if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pEVar16->fields).fromPool == false) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar16;
      FUN_1810cf4e0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_SmallGameStartPanel_<<ClickAutoFunction>b__56_2>d>__
                   );
      return;
    }
  }
  if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert((pEVar16->fields).fromPool);
  if ((pEVar16->fields).value.fields.m_InternalOp !=
      (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
    pIVar15 = System_Runtime_Serialization_SerializationEntry__get_Value
                        ((System_Runtime_Serialization_SerializationEntry_o *)pEVar16,method);
    uVar14 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar15,0);
    FUN_1800021e0(uVar14);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar14,0);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x100) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar3 + 0x100) + 0x20);
  lVar11 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar11 + 0x18) == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  *(undefined2 *)(lVar11 + 0x20) = 0x2c;
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = System_String__SplitInternal(lVar12,lVar11,0x7fffffff,0,0);
  if (*(char *)(lVar3 + 400) != '\0') {
    if (*(longlong *)(lVar3 + 0x100) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar3 + 0x100) + 0x28);
    lVar11 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar11 + 0x18) == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    *(undefined2 *)(lVar11 + 0x20) = 0x2c;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = System_String__SplitInternal(lVar12,lVar11,0x7fffffff,0,0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).m_SceneManager;
  if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__ExitStallTrigger(pFVar5,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar4->fields).m_ResTools;
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = *(undefined4 *)(lVar12 + 0x18);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar13 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cef00 = pcVar13;
  }
  uVar9 = (*DAT_1826cef00)(0,uVar2);
  if (*(uint *)(lVar12 + 0x18) <= uVar9) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  name = *(System_String_o **)(lVar12 + 0x20 + (longlong)(int)uVar9 * 8);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).m_SceneManager;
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
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar13 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cbf40 = pcVar13;
  }
  lVar12 = (*DAT_1826cbf40)(pUVar6);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar13 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cabe8 = pcVar13;
  }
  parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar12);
  if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58._0_4_ = 150.0;
  local_58._4_4_ = 0.0;
  stack0xffffffffffffffb0 = CONCAT44(uStack_4c,0x43160000);
  pEVar16 = ResTools__InstantiatePrefabTest
                      (__this_00,name,parent,(UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
  if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar16;
  if ((pEVar16->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar16;
    FUN_180c166e0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<<ClickAutoFunction>b__56_2>d>__
                 );
    return;
  }
LAB_180498e05:
  if (pEVar16 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_58,pEVar16,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pAVar7 = AudoGameManager_TypeInfo->static_fields->SP;
  if (pAVar7 == (AudoGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pAVar7->fields).SmallGamehandler.fields.m_InternalOp = local_58._0_4_;
  *(undefined4 *)((longlong)&(pAVar7->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_58._4_4_;
  (pAVar7->fields).SmallGamehandler.fields.m_Version = local_58._8_4_;
  *(undefined4 *)&(pAVar7->fields).SmallGamehandler.fields.field_0xc = uStack_4c;
  pAVar7 = AudoGameManager_TypeInfo->static_fields->SP;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pAVar7 == (AudoGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pAVar7->fields).workID = *(int32_t *)(lVar3 + 0x19c);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SmallGameStartPanel.<>c.<<ClickAutoFunction>b__56_3>d$$MoveNext -> FUN_180499680 @ 180499680

ulonglong FUN_180499680(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3456 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3456 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0.<<ShowPanel>b__3>d$$MoveNext -> FUN_180499ce0 @ 180499ce0

void FUN_180499ce0(undefined4 *param_1)

{
  Il2CppClass *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_UIManager_o *__this;
  undefined8 *puVar5;
  intptr_t *piVar6;
  System_Object_array *objs;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  undefined8 uVar13;
  SmallGameStartPanel_o *__this_00;
  
  if (DAT_1826c344e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5098c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c344e = '\x01';
  }
  pIVar1 = *(Il2CppClass **)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar4 = (pFVar3->fields).PlayerConf;
  if (pPVar4 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar1 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)&(pIVar1->_1).namespaze * 0xe10 + (pPVar4->fields).Seconds < 0x12750) {
    __this_00 = (SmallGameStartPanel_o *)(pIVar1->_1).name;
    if (__this_00 == (SmallGameStartPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    __this_00 = (SmallGameStartPanel_o *)(pIVar1->_1).name;
    if (__this_00 == (SmallGameStartPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this_00->fields)._isNightWork == false) {
      __this = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________21____________________271fa48 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR________21____________________271fa48,
                                (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = STR________21____________________271fa48;
      if (pLVar7 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)objs->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar10;
      pIVar11 = (pIVar1->_1).byval_arg.data;
      if (pIVar11 == (Il2CppObject *)0x0) {
        pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__5__;
        pIVar11[1].klass =
             (Il2CppClass *)*Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__5__;
        pIVar11[2].monitor = puVar5;
        pIVar11[2].klass = pIVar1;
        (pIVar1->_1).byval_arg.data = pIVar11;
        if (pIVar11 != (Il2CppObject *)0x0) goto LAB_180499f03;
      }
      else {
LAB_180499f03:
        lVar9 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
      }
      if ((uint)objs->max_length < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[1] = pIVar11;
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__54_6;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar11 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar6 = Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_6__;
        (pUVar12->fields).super.super.method_ptr =
             *Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_6__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar6;
        (pUVar12->fields).super.super.m_target = pIVar11;
        SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__54_6 = pUVar12;
        if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180499fc1;
      }
      else {
LAB_180499fc1:
        lVar9 = FUN_18011e180(pUVar12,(((objs->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
      }
      if ((uint)objs->max_length < 3) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[2] = (Il2CppObject *)pUVar12;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____271f8a0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____271f8a0,(((pSVar8->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = STR_____271f8a0;
      if (pLVar7 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)objs->max_length < 4) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[3] = (Il2CppObject *)pSVar10;
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____271f6b0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR____271f6b0,(((pSVar8->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = STR____271f6b0;
      if (pLVar7 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)objs->max_length < 5) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[4] = (Il2CppObject *)pSVar10;
      if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(__this,0xc,true,objs,(MethodInfo *)0x0);
      goto LAB_18049a186;
    }
  }
  SmallGameStartPanel__ClickAutoFunction(__this_00,(MethodInfo *)0x0);
LAB_18049a186:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0.<<ShowPanel>b__4>d$$MoveNext -> FUN_18049a310 @ 18049a310

void FUN_18049a310(undefined4 *param_1)

{
  Il2CppClass *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_UIManager_o *__this;
  undefined8 *puVar5;
  intptr_t *piVar6;
  System_Object_array *objs;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  undefined8 uVar13;
  SmallGameStartPanel_o *__this_00;
  
  if (DAT_1826c34c9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50994 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c9 = '\x01';
  }
  pIVar1 = *(Il2CppClass **)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar4 = (pFVar3->fields).PlayerConf;
  if (pPVar4 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar1 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)&(pIVar1->_1).namespaze * 0xe10 + (pPVar4->fields).Seconds < 0x12750) {
    __this_00 = (SmallGameStartPanel_o *)(pIVar1->_1).name;
    if (__this_00 == (SmallGameStartPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    __this_00 = (SmallGameStartPanel_o *)(pIVar1->_1).name;
    if (__this_00 == (SmallGameStartPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this_00->fields)._isNightWork == false) {
      __this = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________21____________________271fa48 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR________21____________________271fa48,
                                (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = STR________21____________________271fa48;
      if (pLVar7 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)objs->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar10;
      pIVar11 = *(Il2CppObject **)&(pIVar1->_1).byval_arg.bits;
      if (pIVar11 == (Il2CppObject *)0x0) {
        pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__7__;
        pIVar11[1].klass =
             (Il2CppClass *)*Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__7__;
        pIVar11[2].monitor = puVar5;
        pIVar11[2].klass = pIVar1;
        *(Il2CppObject **)&(pIVar1->_1).byval_arg.bits = pIVar11;
        if (pIVar11 != (Il2CppObject *)0x0) goto LAB_18049a533;
      }
      else {
LAB_18049a533:
        lVar9 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
      }
      if ((uint)objs->max_length < 2) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[1] = pIVar11;
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__54_8;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar11 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar6 = Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_8__;
        (pUVar12->fields).super.super.method_ptr =
             *Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_8__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar6;
        (pUVar12->fields).super.super.m_target = pIVar11;
        SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__54_8 = pUVar12;
        if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18049a5f1;
      }
      else {
LAB_18049a5f1:
        lVar9 = FUN_18011e180(pUVar12,(((objs->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
      }
      if ((uint)objs->max_length < 3) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[2] = (Il2CppObject *)pUVar12;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____271f8a0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____271f8a0,(((pSVar8->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = STR_____271f8a0;
      if (pLVar7 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)objs->max_length < 4) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[3] = (Il2CppObject *)pSVar10;
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____271f6b0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR____271f6b0,(((pSVar8->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = STR____271f6b0;
      if (pLVar7 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((uint)objs->max_length < 5) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      objs->m_Items[4] = (Il2CppObject *)pSVar10;
      if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(__this,0xc,true,objs,(MethodInfo *)0x0);
      goto LAB_18049a7b6;
    }
  }
  SmallGameStartPanel__ClickMachineFunction(__this_00,(MethodInfo *)0x0);
LAB_18049a7b6:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== SmallGameStartPanel.<OpenMachine>d__59$$MoveNext -> FUN_18049aa90 @ 18049aa90

/* WARNING: Type propagation algorithm not settling */

void FUN_18049aa90(undefined4 *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  int32_t total;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  BrickGameManager_o *pBVar4;
  SFGameManager_o *pSVar5;
  SecurityStaffGameManager_o *pSVar6;
  DoormanGameManager_o *pDVar7;
  System_Collections_Generic_List_MovingConfig__o *pSVar8;
  FrameWork_TaskManager_o *pFVar9;
  System_Collections_Generic_List_string__o *pSVar10;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar11;
  KITChopGameManager_o *pKVar12;
  RZMTBGameMgr_o *pRVar13;
  SPGameManager_o *pSVar14;
  NetBarGameManager_o *pNVar15;
  RZSteelManager_o *pRVar16;
  CARGameManager_o *pCVar17;
  BearGameManager_o *pBVar18;
  ElectricWeldingGameManager_o *pEVar19;
  RepairGameManager_o *pRVar20;
  ChefGameManager_o *pCVar21;
  FrameWork_AudioManager_o *pFVar22;
  FrameWork_CameraManager_o *pFVar23;
  UnityEngine_Camera_o *pUVar24;
  FrameWork_DataManager_o *pFVar25;
  System_Collections_Generic_List_DistributionConfig__o *pSVar26;
  PlayerConf_o *pPVar27;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar28;
  FrameWork_PlayerManager_o *pFVar29;
  ResTools_o *pRVar30;
  UnityEngine_GameObject_o *pUVar31;
  CalculatorGameManager_o *pCVar32;
  FrameWork_UIManager_o *pFVar33;
  Il2CppObject *pIVar34;
  intptr_t *piVar35;
  char cVar36;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar37;
  CurMovinginfo_o *pCVar38;
  code *pcVar39;
  System_Int32_array *pSVar40;
  System_Action_o *pSVar41;
  UnityEngine_Transform_o *pUVar42;
  System_Object_array *pSVar43;
  LanguageTools_o *__this;
  System_Object_array *pars;
  longlong lVar44;
  System_String_o *pSVar45;
  UnityEngine_Events_UnityAction_o *pUVar46;
  undefined8 uVar47;
  uint uVar48;
  int iVar49;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c34c5 == '\0') {
    local_48 = (undefined1  [8])0x0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50060 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c5 = '\x01';
  }
  lVar44 = *(longlong *)(param_1 + 10);
  switch(*param_1) {
  case 0:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049c94f:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pCVar32 = CalculatorGameManager_TypeInfo->static_fields->SP;
    if (pCVar32 == (CalculatorGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar32->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pCVar32->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 1:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049bf7f:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pBVar18 = BearGameManager_TypeInfo->static_fields->SP;
    if (pBVar18 == (BearGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pBVar18->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pBVar18->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 2:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049b123:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pSVar5 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar5 == (SFGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pSVar5->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pSVar5->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 3:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049b011:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pBVar4 = BrickGameManager_TypeInfo->static_fields->SP;
    if (pBVar4 == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pBVar4->fields).SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pBVar4->fields).SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 4:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049bd5b:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pRVar16 = RZSteelManager_TypeInfo->static_fields->SP;
    if (pRVar16 == (RZSteelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pRVar16->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pRVar16->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 5:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049b347:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pDVar7 = DoormanGameManager_TypeInfo->static_fields->SP;
    if (pDVar7 == (DoormanGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pDVar7->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pDVar7->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 6:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049b235:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pSVar6 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (pSVar6 == (SecurityStaffGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pSVar6->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pSVar6->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 7:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049bb3a:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pSVar14 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar14 == (SPGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pSVar14->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pSVar14->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 8:
    pEVar37 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar37->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar37->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar37);
      }
      *(undefined8 *)(param_1 + 0xc) = 0;
      *param_1 = 0xffffffff;
    }
LAB_18049be6d:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pCVar17 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar17 == (CARGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar17->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pCVar17->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 9:
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0xc),
                            ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 0xffffffff;
LAB_18049ba28:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pRVar13 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar13 == (RZMTBGameMgr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pRVar13->fields).SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pRVar13->fields).SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 10:
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0xc),
                            ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 0xffffffff;
LAB_18049b919:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pKVar12 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar12 == (KITChopGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pKVar12->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pKVar12->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 0xb:
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0xc),
                            ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 0xffffffff;
LAB_18049bc49:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pNVar15 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (pNVar15 == (NetBarGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pNVar15->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pNVar15->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 0xc:
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0xc),
                            ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 0xffffffff;
LAB_18049c08e:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pEVar19 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if (pEVar19 == (ElectricWeldingGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pEVar19->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pEVar19->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 0xd:
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0xc),
                            ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 0xffffffff;
LAB_18049c2ac:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pCVar21 = ChefGameManager_TypeInfo->static_fields->SP;
    if (pCVar21 == (ChefGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pCVar21->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pCVar21->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  case 0xe:
    pEVar37 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              FUN_1800021a0(*(undefined8 *)(param_1 + 0xc),
                            ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo);
    *(undefined8 *)(param_1 + 0xc) = 0;
    *param_1 = 0xffffffff;
LAB_18049c19d:
    if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_48,pEVar37,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pRVar20 = RepairGameManager_TypeInfo->static_fields->SP;
    if (pRVar20 == (RepairGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pRVar20->fields).super.SmallGamehandler.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_48;
    *(undefined8 *)&(pRVar20->fields).super.SmallGamehandler.fields.m_Version = uStack_40;
    break;
  default:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_SceneManager;
    if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_SceneManager__ExitStallTrigger(pFVar3,(MethodInfo *)0x0);
    if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    switch(*(undefined4 *)(lVar44 + 0x19c)) {
    case 1:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZBrickGame_271fdb8,pUVar42,(UnityEngine_Vector3_o *)local_48
                           ,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 3;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049b011;
    case 2:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_CityFlyers_271fd80,pUVar42,(UnityEngine_Vector3_o *)local_48,
                           (MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049b123;
    case 3:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_Workingguard_271f430,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 6;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049b235;
    case 4:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZDoormanGame_271f5b8,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 5;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049b347;
    case 5:
      if (*(char *)(lVar44 + 0x1a1) != '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar29 = (pFVar2->fields).m_PlayerManager;
        if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar31 = (pFVar29->fields).PlayerPrefab;
        if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar31,
                            Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Collider__set_enabled(lVar44,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar29 = (pFVar2->fields).m_PlayerManager;
        if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar31 = (pFVar29->fields).PlayerPrefab;
        if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_48._4_4_ = 0x41400000;
        local_48._0_4_ = DAT_182366678;
        uStack_40 = CONCAT44(uStack_40._4_4_,DAT_182366a38);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar39 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar39 == (code *)0x0) {
            uVar47 = FUN_180116240(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar47,0);
          }
          DAT_1826cb220 = pcVar39;
        }
        (*DAT_1826cb220)(lVar44,local_48);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar29 = (pFVar2->fields).m_PlayerManager;
        if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar31 = (pFVar29->fields).PlayerPrefab;
        if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar31,
                            Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Collider__set_enabled(lVar44,1);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar22 = (pFVar2->fields).m_AudioManager;
      if (pFVar22 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__set_EnvirSwitch(pFVar22,true,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar23 = (pFVar2->fields).m_CameraManager;
      if (pFVar23 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar24 = (pFVar23->fields).MainCamera;
      if (pUVar24 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar24,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar44,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar29 = (pFVar2->fields).m_PlayerManager;
      if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48._4_4_ = 0x41400000;
      local_48._0_4_ = DAT_182366674;
      uStack_40 = CONCAT44(uStack_40._4_4_,DAT_182366a3c);
      FrameWork_PlayerManager__ChangePlayerPos
                (pFVar29,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      FrameWork_PlayerManager__set_isMovingFurniture(pFVar29,true,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar25 = (pFVar2->fields).m_DataManager;
      if (pFVar25 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pFVar25->fields).movingConfigs;
      if (pSVar8 == (System_Collections_Generic_List_MovingConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar49 = (pSVar8->fields)._size;
      pFVar9 = (pFVar2->fields).m_TaskManager;
      if (pFVar9 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar10 = (pFVar9->fields).completetasklist;
      if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar36 = System_Collections_Generic_List<Node>__Contains
                         (pSVar10,STR______2727810,
                          Method_System_Collections_Generic_List<string>_Contains__);
      if (cVar36 == '\0') {
        iVar49 = iVar49 + -1;
      }
      uVar48 = UnityEngine_Random__RandomRangeInt(0,iVar49,0);
      (pFVar29->fields).curholdmovingData = (CurMovinginfo_o *)0x0;
      pCVar38 = (CurMovinginfo_o *)FUN_18011e230(CurMovinginfo_TypeInfo);
      (pFVar29->fields).curholdmovingData = pCVar38;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar25 = (pFVar2->fields).m_DataManager;
      if (pFVar25 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pFVar25->fields).movingConfigs;
      if (pSVar8 == (System_Collections_Generic_List_MovingConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar8->fields)._size <= uVar48) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (pCVar38 == (CurMovinginfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pCVar38->fields).config = ((pSVar8->fields)._items)->m_Items[(int)uVar48];
      pCVar38 = (pFVar29->fields).curholdmovingData;
      pPVar27 = (pFVar29->fields).PlayerConf;
      if (pPVar27 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (pCVar38 == (CurMovinginfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pCVar38->fields).startSeconds = (pPVar27->fields).Seconds;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__ExitStallTrigger(pFVar3,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar25 = (pFVar2->fields).m_DataManager;
      if (pFVar25 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar11 = (pFVar25->fields).workStartConfigDic;
      if (pSVar11 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                (pSVar11,5,
                 Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar33 = (pFVar2->fields).m_UIManager;
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar41 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_2;
      if (pSVar41 == (System_Action_o *)0x0) {
        if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar34 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
        pSVar41 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar35 = Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_2__;
        (pSVar41->fields).super.super.method_ptr =
             *Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_2__;
        (pSVar41->fields).super.super.method = (intptr_t)piVar35;
        (pSVar41->fields).super.super.m_target = pIVar34;
        SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_2 = pSVar41;
      }
      pSVar43 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar33 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar33,0x2f,pSVar41,pSVar43,(MethodInfo *)0x0);
      break;
    case 6:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZKitchenChop_271fa88,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 10;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049b919;
    case 7:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_Main_Warehouse_271fa70,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 9;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049ba28;
    case 8:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_salesCity_271fa10,pUVar42,(UnityEngine_Vector3_o *)local_48,
                           (MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 7;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049bb3a;
    case 9:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_NetBarSmallGame_271f5b0,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 0xb;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049bc49;
    case 10:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZSteelGame_271fc58,pUVar42,(UnityEngine_Vector3_o *)local_48
                           ,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 4;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049bd5b;
    case 0xb:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZCarWashGame_271fc08,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 8;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049be6d;
    case 0xc:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZBagbearGame_271f400,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049bf7f;
    case 0xd:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZElectricWeldingGame_271fe18,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 0xc;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049c08e;
    case 0xe:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZRepairGame_271f278,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 0xe;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049c19d;
    case 0xf:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_RZChefGame_2720058,pUVar42,(UnityEngine_Vector3_o *)local_48,
                           (MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 0xd;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049c2ac;
    case 0x10:
      if (*(char *)(lVar44 + 0x1a1) != '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar29 = (pFVar2->fields).m_PlayerManager;
        if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar31 = (pFVar29->fields).PlayerPrefab;
        if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar31,
                            Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Collider__set_enabled(lVar44,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar29 = (pFVar2->fields).m_PlayerManager;
        if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar31 = (pFVar29->fields).PlayerPrefab;
        if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_48._4_4_ = 0x40c00000;
        local_48._0_4_ = DAT_1823666dc;
        uStack_40 = CONCAT44(uStack_40._4_4_,DAT_182366a80);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar39 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar39 == (code *)0x0) {
            uVar47 = FUN_180116240(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar47,0);
          }
          DAT_1826cb220 = pcVar39;
        }
        (*DAT_1826cb220)(lVar44,local_48);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar29 = (pFVar2->fields).m_PlayerManager;
        if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar31 = (pFVar29->fields).PlayerPrefab;
        if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar31,
                            Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Collider__set_enabled(lVar44,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar22 = (pFVar2->fields).m_AudioManager;
        if (pFVar22 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar22->fields).m_envirSwitch == false) {
          FrameWork_AudioManager__set_EnvirSwitch(pFVar22,true,(MethodInfo *)0x0);
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar23 = (pFVar2->fields).m_CameraManager;
        if (pFVar23 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pFVar23->fields).MainCamera == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar44 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar36 = UnityEngine_GameObject__get_activeSelf(lVar44);
        if (cVar36 == '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar23 = (pFVar2->fields).m_CameraManager;
          if (pFVar23 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar24 = (pFVar23->fields).MainCamera;
          if (pUVar24 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar44 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (pUVar24,0);
          if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_GameObject__SetActive(lVar44);
        }
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_SceneManager__ExitStallTrigger(pFVar3,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar29 = (pFVar2->fields).m_PlayerManager;
      if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48._4_4_ = 0x40c00000;
      local_48._0_4_ = DAT_1823666e0;
      uStack_40 = CONCAT44(uStack_40._4_4_,DAT_182366a7c);
      FrameWork_PlayerManager__ChangePlayerPos
                (pFVar29,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      FrameWork_PlayerManager__set_isTakeOutState(pFVar29,true,(MethodInfo *)0x0);
      (pFVar29->fields).MaxTakeOutTime = (DistributionConfig_o *)0x0;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar25 = (pFVar2->fields).m_DataManager;
      if (pFVar25 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar26 = (pFVar25->fields).distributionConfigs;
      if (pSVar26 == (System_Collections_Generic_List_DistributionConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      total = (pSVar26->fields)._size;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      pSVar40 = Tools__GetRandomSequence(total,5,(MethodInfo *)0x0);
      if ((pFVar29->fields).CurHoldTakeOutList ==
          (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180002ab0();
      if ((pFVar29->fields).curCompleteTakeOutListInfos ==
          (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180002ab0();
      uVar48 = 0;
      if (pSVar40 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; (int)uVar48 < (int)pSVar40->max_length; uVar48 = uVar48 + 1) {
        lVar44 = FUN_18011e230(CutTakeOutListInfo_TypeInfo);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar25 = (pFVar2->fields).m_DataManager;
        if (pFVar25 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar26 = (pFVar25->fields).distributionConfigs;
        if ((uint)pSVar40->max_length <= uVar48) {
          uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar47,0);
        }
        if (pSVar26 == (System_Collections_Generic_List_DistributionConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar26->fields)._size <= (uint)pSVar40->m_Items[(int)uVar48]) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(DistributionConfig_o **)(lVar44 + 0x18) =
             ((pSVar26->fields)._items)->m_Items[pSVar40->m_Items[(int)uVar48]];
        pPVar27 = (pFVar29->fields).PlayerConf;
        if (pPVar27 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(int32_t *)(lVar44 + 0x10) = (pPVar27->fields).Seconds;
        pSVar28 = (pFVar29->fields).CurHoldTakeOutList;
        if (pSVar28 == (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar28,lVar44,Method_System_Collections_Generic_List<CutTakeOutListInfo>_Add__);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar33 = (pFVar2->fields).m_UIManager;
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar41 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_3;
      if (pSVar41 == (System_Action_o *)0x0) {
        if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar34 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
        pSVar41 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar35 = Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_3__;
        (pSVar41->fields).super.super.method_ptr =
             *Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_3__;
        (pSVar41->fields).super.super.method = (intptr_t)piVar35;
        (pSVar41->fields).super.super.m_target = pIVar34;
        SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_3 = pSVar41;
      }
      pSVar43 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (pFVar33 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar33,0x72,pSVar41,pSVar43,(MethodInfo *)0x0);
      break;
    case 0x11:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar29 = (pFVar2->fields).m_PlayerManager;
      if (pFVar29 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pFVar29->fields)._isvolunteer == false) {
        FrameWork_PlayerManager__set_isVolunteer(pFVar29,true,(MethodInfo *)0x0);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar33 = (pFVar2->fields).m_UIManager;
      if (pFVar33 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ExitPanel(pFVar33,0x41,(MethodInfo *)0x0);
      break;
    default:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar33 = (pFVar2->fields).m_UIManager;
      pSVar43 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR___________271fd20 != (Il2CppObject *)0x0) &&
         (lVar44 = FUN_18011e180(STR___________271fd20,(((pars->obj).klass)->_1).element_class),
         lVar44 == 0)) {
        uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      if ((int)pars->max_length == 0) {
        uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      pars->m_Items[0] = STR___________271fd20;
      if (__this == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar45 = LanguageTools__GetLanguage(__this,pars,(MethodInfo *)0x0);
      if (pSVar43 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar45 != (System_String_o *)0x0) &&
         (lVar44 = FUN_18011e180(pSVar45,(((pSVar43->obj).klass)->_1).element_class), lVar44 == 0))
      {
        uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      if ((int)pSVar43->max_length == 0) {
        uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      pSVar43->m_Items[0] = (Il2CppObject *)pSVar45;
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar46 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_0;
      if (pUVar46 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar34 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
        pUVar46 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar35 = Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_0__;
        (pUVar46->fields).super.super.method_ptr =
             *Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_0__;
        (pUVar46->fields).super.super.method = (intptr_t)piVar35;
        (pUVar46->fields).super.super.m_target = pIVar34;
        SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_0 = pUVar46;
        if (pUVar46 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18049cb4d;
      }
      else {
LAB_18049cb4d:
        lVar44 = FUN_18011e180(pUVar46,(((pSVar43->obj).klass)->_1).element_class);
        if (lVar44 == 0) {
          uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar47,0);
        }
      }
      if ((uint)pSVar43->max_length < 2) {
        uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      pSVar43->m_Items[1] = (Il2CppObject *)pUVar46;
      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar46 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_1;
      if (pUVar46 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar34 = (Il2CppObject *)SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
        pUVar46 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar35 = Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_1__;
        (pUVar46->fields).super.super.method_ptr =
             *Method_SmallGameStartPanel_<>c_<OpenMachine>b__59_1__;
        (pUVar46->fields).super.super.method = (intptr_t)piVar35;
        (pUVar46->fields).super.super.m_target = pIVar34;
        SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__59_1 = pUVar46;
        if (pUVar46 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18049cc0c;
      }
      else {
LAB_18049cc0c:
        lVar44 = FUN_18011e180(pUVar46,(((pSVar43->obj).klass)->_1).element_class);
        if (lVar44 == 0) {
          uVar47 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar47,0);
        }
      }
      if ((uint)pSVar43->max_length < 3) {
        uVar47 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar47,0);
      }
      pSVar43->m_Items[2] = (Il2CppObject *)pUVar46;
      if (pFVar33 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar33,0xc,false,pSVar43,(MethodInfo *)0x0);
      break;
    case 0x16:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar30 = (pFVar2->fields).m_ResTools;
      pFVar3 = (pFVar2->fields).m_SceneManager;
      if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar31 = (pFVar3->fields).currentScene;
      if (pUVar31 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar44 = UnityEngine_GameObject__get_transform(pUVar31,0);
      if (lVar44 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar42 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar44,0);
      if (pRVar30 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = (undefined1  [8])0x43160000;
      uStack_40 = CONCAT44(uStack_40._4_4_,0x43160000);
      pEVar37 = ResTools__InstantiatePrefabTest
                          (pRVar30,STR_CalculatorGame_271faa0,pUVar42,
                           (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
      if (pEVar37 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar37;
      if ((pEVar37->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar37;
        FUN_180c168c0(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_SmallGameStartPanel_<OpenMachine>d__59>__
                     );
        return;
      }
      goto LAB_18049c94f;
    }
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


