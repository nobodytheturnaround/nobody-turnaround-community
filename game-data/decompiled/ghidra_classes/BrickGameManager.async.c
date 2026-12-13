// ==== BrickGameManager.<<DelayShowGameOver>b__63_0>d$$MoveNext -> FUN_18086a740 @ 18086a740

void FUN_18086a740(undefined4 *param_1,undefined8 param_2)

{
  Il2CppClass *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  undefined8 *puVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4ad0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50744 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad0 = '\x01';
  }
  pIVar1 = *(Il2CppClass **)(param_1 + 10);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_UIManager;
  if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(pFVar3,0x34,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res10 = CONCAT44(local_res10._4_4_,1);
  pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar5 != (Il2CppObject *)0x0) {
    lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
    if (lVar6 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = pIVar5;
  pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar4 = Method_BrickGameManager_<DelayShowGameOver>b__63_1__;
  pIVar5[1].klass = (Il2CppClass *)*Method_BrickGameManager_<DelayShowGameOver>b__63_1__;
  pIVar5[2].monitor = puVar4;
  pIVar5[2].klass = pIVar1;
  lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
  if (lVar6 == 0) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = pIVar5;
  if (pFVar3 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(pFVar3,0x11,false,objs,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BrickGameManager.<<DelayShowGameOver>b__63_1>d$$MoveNext -> FUN_18086a9a0 @ 18086a9a0

void FUN_18086a9a0(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  ResTools_o *__this;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  BrickGameManager_o *pBVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Transform_o *parent;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar9;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_38 [12];
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c4a71 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    stack0xffffffffffffffd0 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5074c + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a71 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar9 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar9 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = FUN_1817d3be0(*(longlong *)(param_1 + 10) + 0x18,
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                         );
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(uVar6,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar2->fields).m_ResTools;
    pFVar3 = (pFVar2->fields).m_SceneManager;
    if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar4 = (pFVar3->fields).currentScene;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar4);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar7 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cabe8 = pcVar7;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar8);
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38._0_4_ = 150.0;
    local_38._4_4_ = 0.0;
    stack0xffffffffffffffd0 = CONCAT44(uStack_2c,0x43160000);
    pEVar9 = ResTools__InstantiatePrefabTest
                       (__this,STR_RZBrickGame_271fdb8,parent,(UnityEngine_Vector3_o *)local_38,
                        (MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar9;
      FUN_18123cee0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_BrickGameManager_<<DelayShowGameOver>b__63_1>d>__
                   );
      return;
    }
  }
  if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_38,pEVar9,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pBVar5 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar5 == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pBVar5->fields).SmallGamehandler.fields.m_InternalOp = local_38._0_4_;
  *(undefined4 *)((longlong)&(pBVar5->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_38._4_4_;
  (pBVar5->fields).SmallGamehandler.fields.m_Version = local_38._8_4_;
  *(undefined4 *)&(pBVar5->fields).SmallGamehandler.fields.field_0xc = uStack_2c;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BrickGameManager.<>c.<<GameOver>b__65_1>d$$MoveNext -> FUN_18086af10 @ 18086af10

void FUN_18086af10(undefined4 *param_1)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4a69 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5078c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a69 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar1->fields).m_UIManager;
  if ((((BrickGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((BrickGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  act = BrickGameManager_<>c_TypeInfo->static_fields->__9__65_3;
  if (act == (System_Action_o *)0x0) {
    if ((((BrickGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((BrickGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)BrickGameManager_<>c_TypeInfo->static_fields->__9;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar3 = Method_BrickGameManager_<>c_<GameOver>b__65_3__;
    (act->fields).super.super.method_ptr = *Method_BrickGameManager_<>c_<GameOver>b__65_3__;
    (act->fields).super.super.method = (intptr_t)piVar3;
    (act->fields).super.super.m_target = pIVar2;
    BrickGameManager_<>c_TypeInfo->static_fields->__9__65_3 = act;
  }
  objs = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this,0x18,act,objs,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BrickGameManager.<>c__DisplayClass65_0.<<GameOver>b__0>d$$MoveNext -> FUN_18086b350 @ 18086b350

/* WARNING: Type propagation algorithm not settling */

void FUN_18086b350(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  Il2CppClass *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_TaskManager_o *pFVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  FrameWork_UIManager_o *pFVar6;
  char *pcVar7;
  intptr_t *piVar8;
  undefined8 *puVar9;
  char cVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  UnityEngine_Events_UnityAction_o *pUVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  MethodInfo *method;
  ET_ETAsyncTaskMethodBuilder_Fields __this;
  ET_ETAsyncTaskMethodBuilder_o __this_00;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  ulonglong local_68;
  ET_ETAsyncTaskMethodBuilder_o local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826c4ad7 == '\0') {
    local_68 = 0;
    local_60.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_58 = (char *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5075c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad7 = '\x01';
  }
  pIVar2 = *(Il2CppClass **)(param_1 + 10);
  if (*param_1 == 0) {
    __this.tcs = *(ET_ETTask_o **)(param_1 + 0xc);
    if (__this.tcs == (ET_ETTask_o *)0x0) {
      __this.tcs = (ET_ETTask_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((((__this.tcs)->klass->_2).typeHierarchyDepth < bVar1) ||
         (((__this.tcs)->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this.tcs);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
LAB_18086b83c:
    if (__this.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert();
    if (((__this.tcs)->fields).callback != (Il2CppObject *)0x0) {
      pIVar14 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)__this.tcs,method);
      uVar15 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar14,0);
      FUN_1800021e0(uVar15);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar15,0);
    }
    if (pIVar2 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pcVar7 = (pIVar2->_1).name;
    if (pcVar7 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c4a95 == '\0') {
      local_68 = 0;
      local_60.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_58 = (char *)0x0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd200 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd204 + DAT_1826bf490),&local_68);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c4a95 = '\x01';
    }
    local_68 = local_68 & 0xffffffff;
    local_50 = 0;
    uStack_48 = 0;
    local_58 = pcVar7;
    local_60 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_68 = CONCAT44(local_68._4_4_,0xffffffff);
    FUN_180871020(&local_68);
    if (local_60.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_60.fields.tcs;
    __this_00.fields.tcs = local_60.fields.tcs;
    if (*(char *)((longlong)local_60.fields.tcs + 0x11) == '\0') {
      *param_1 = 1;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs =
           (ET_ETTask_o *)local_60.fields.tcs;
      FUN_18123d0c0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_BrickGameManager_<>c__DisplayClass65_0_<<GameOver>b__0>d>__
                   );
      return;
    }
  }
  else {
    if (*param_1 != 1) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar4 = (pFVar3->fields).m_TaskManager;
      if (pFVar4 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = (pFVar4->fields).holdtasklist;
      if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar10 = System_Collections_Generic_List<Node>__Contains(pSVar5,STR_100_2704010);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar10 != '\0') {
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar6 = (pFVar3->fields).m_UIManager;
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
        local_res10.tcs._0_4_ = 1;
        pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
        if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar11->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[0] = pIVar14;
        if ((((BrickGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((BrickGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar13 = BrickGameManager_<>c_TypeInfo->static_fields->__9__65_1;
        if (pUVar13 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((BrickGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BrickGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar14 = (Il2CppObject *)BrickGameManager_<>c_TypeInfo->static_fields->__9;
          pUVar13 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar8 = Method_BrickGameManager_<>c_<GameOver>b__65_1__;
          (pUVar13->fields).super.super.method_ptr =
               *Method_BrickGameManager_<>c_<GameOver>b__65_1__;
          (pUVar13->fields).super.super.method = (intptr_t)piVar8;
          (pUVar13->fields).super.super.m_target = pIVar14;
          BrickGameManager_<>c_TypeInfo->static_fields->__9__65_1 = pUVar13;
          if (pUVar13 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18086b73e;
        }
        else {
LAB_18086b73e:
          lVar12 = FUN_18011e180(pUVar13,(((pSVar11->obj).klass)->_1).element_class);
          if (lVar12 == 0) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
        }
        if ((uint)pSVar11->max_length < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[1] = (Il2CppObject *)pUVar13;
        if ((STR__270fd88 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(STR__270fd88,(((pSVar11->obj).klass)->_1).element_class),
           lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pSVar11->max_length < 3) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[2] = STR__270fd88;
        local_res10.tcs = (ET_ETTask_o *)((ulonglong)local_res10.tcs & 0xffffffffffffff00);
        pIVar14 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
        if ((pIVar14 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pSVar11->max_length < 4) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[3] = pIVar14;
        if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowTopUI(pFVar6,0x11,false,pSVar11,(MethodInfo *)0x0);
        lVar12 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar12 + 0x10) = 0x3f800000;
        __this.tcs = (ET_ETTask_o *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar12);
        local_res10.tcs = __this.tcs;
        if (__this.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((__this.tcs)->fields).fromPool == false) {
          *param_1 = 0;
          *(ET_ETTask_o **)(param_1 + 0xc) = __this.tcs;
          FUN_1810c9070(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_BrickGameManager_<>c__DisplayClass65_0_<<GameOver>b__0>d>__
                       );
          return;
        }
        goto LAB_18086b83c;
      }
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar3->fields).m_UIManager;
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      local_res10.tcs._0_4_ = 1;
      pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = pIVar14;
      if (pIVar2 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar14 = (pIVar2->_1).this_arg.data;
      if (pIVar14 == (Il2CppObject *)0x0) {
        pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar9 = Method_BrickGameManager_<>c__DisplayClass65_0_<GameOver>b__2__;
        pIVar14[1].klass =
             (Il2CppClass *)*Method_BrickGameManager_<>c__DisplayClass65_0_<GameOver>b__2__;
        pIVar14[2].monitor = puVar9;
        pIVar14[2].klass = pIVar2;
        (pIVar2->_1).this_arg.data = pIVar14;
        if (pIVar14 != (Il2CppObject *)0x0) goto LAB_18086b5b3;
      }
      else {
LAB_18086b5b3:
        lVar12 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class);
        if (lVar12 == 0) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
      }
      if ((uint)pSVar11->max_length < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[1] = pIVar14;
      pIVar14 = *(Il2CppObject **)&(pIVar2->_1).byval_arg.bits;
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((uint)pSVar11->max_length < 3) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[2] = pIVar14;
      if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(pFVar6,0x11,false,pSVar11,(MethodInfo *)0x0);
      goto LAB_18086b91d;
    }
    __this_00.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs;
    if (__this_00.fields.tcs == (ET_ETTask_o *)0x0) {
      __this_00.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this_00.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)__this_00.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00.fields.tcs);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  if (__this_00.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this_00.fields.tcs,(MethodInfo *)0x0);
LAB_18086b91d:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BrickGameManager.<>c__DisplayClass65_0.<<GameOver>b__2>d$$MoveNext -> FUN_18086bb20 @ 18086bb20

void FUN_18086bb20(undefined4 *param_1)

{
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_AudioManager_o *__this;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  FrameWork_TaskManager_o *pFVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c4ad2 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5077c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad2 = '\x01';
  }
  lVar1 = *(longlong *)(param_1 + 10);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar1 + 0x18) + 0xa0);
  if ((lVar10 != 0) && (*(int *)(lVar10 + 0x10) != 0)) {
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar9 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    *(undefined2 *)(lVar9 + 0x20) = 0x2c;
    lVar10 = System_String__SplitInternal(lVar10,lVar9,0x7fffffff,0,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar10 + 0x18) == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar13 = *(undefined8 *)(lVar10 + 0x20);
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar6 = System_Number__ParseInt32(uVar13,7,uVar11);
    if (*(uint *)(lVar10 + 0x18) < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar13 = *(undefined8 *)(lVar10 + 0x28);
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar7 = System_Number__ParseInt32(uVar13,7,uVar11);
    if (*(uint *)(lVar10 + 0x18) < 3) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    uVar13 = *(undefined8 *)(lVar10 + 0x30);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar8 = System_Number__ParseInt32(uVar13,7);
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
    pUVar4 = (pFVar3->fields).PlayerPrefab;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d31b0 = pcVar12;
    }
    (*DAT_1826d31b0)(lVar10,0);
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
    pUVar4 = (pFVar3->fields).PlayerPrefab;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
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
    lVar10 = (*DAT_1826cbf40)(pUVar4);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = CONCAT44((float)iVar7,(float)iVar6);
    local_70 = CONCAT44(local_70._4_4_,(float)iVar8);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cb220 = pcVar12;
    }
    (*DAT_1826cb220)(lVar10,&local_78);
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
    pUVar4 = (pFVar3->fields).PlayerPrefab;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d31b0 = pcVar12;
    }
    (*DAT_1826d31b0)(lVar10,1);
  }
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
  FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_AudioManager;
  if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this,true,(MethodInfo *)0x0);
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
  __this_00 = (pFVar3->fields).PlayerMove;
  if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_00,(pFVar3->fields)._curState,(MethodInfo *)0x0);
  if (*(BrickGameManager_o **)(lVar1 + 0x10) == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BrickGameManager__SmallOverAction
            (*(BrickGameManager_o **)(lVar1 + 0x10),*(bool *)(lVar1 + 0x20),(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar2->fields).m_SceneManager;
  if (__this_01 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckStallTrigger(__this_01,(MethodInfo *)0x0);
  if (*(int *)(lVar1 + 0x24) == 0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar2->fields).m_TaskManager;
    if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__CheckWorkTaskProgress(pFVar5,300,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar2->fields).m_TaskManager;
    if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TaskManager__CheckWorkTaskProgress(pFVar5,0x12d,(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BrickGameManager.<GameOver>d__65$$MoveNext -> FUN_18086c890 @ 18086c890

void FUN_18086c890(int *param_1)

{
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  FrameWork_AudioManager_o *__this;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  BuffSystem_o *__this_00;
  System_Collections_Generic_Dictionary_int__float__o *pSVar4;
  FrameWork_GameManager_StaticFields *pFVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  undefined1 uVar7;
  byte bVar8;
  char cVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int32_t iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  LanguageTools_o *pLVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  PlayerDeBuffInfo_o *pPVar23;
  RandomWorkInfo_o *pRVar24;
  System_ValueTuple_EmotionState__int__o SVar25;
  GarbageGitPanel_o *pGVar26;
  astar_Node_o *paVar27;
  PlayerConf_o *pPVar28;
  ET_ETTask_bool__o *pEVar29;
  FrameWork_GameManager_o *pFVar30;
  FrameWork_DataManager_o *pFVar31;
  undefined8 uVar32;
  longlong lVar33;
  FrameWork_PlayerManager_o *pFVar34;
  EmotionSystem_o *__this_01;
  FrameWork_TaskManager_o *pFVar35;
  Il2CppObject *pIVar36;
  System_Runtime_Serialization_SerializationEntry_o *pSVar37;
  PlayerDataSystem_o *pPVar38;
  ET_ETAsyncTaskMethodBuilder_o EVar39;
  PlayerDataModel_o *pPVar40;
  FrameWork_MessageManager_o *__this_02;
  System_Object_array *pSVar41;
  FrameWork_TimerCallback_o *__this_03;
  WorkResultInfo_o *__this_04;
  FrameWork_UIManager_o *__this_05;
  ET_ETTask_o *pEVar42;
  FrameWork_RankLabelManager_o *pFVar43;
  MethodInfo *pMVar44;
  MethodInfo *pMVar45;
  MethodInfo *pMVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar49 [12];
  undefined1 auVar50 [16];
  undefined4 local_res18 [2];
  undefined8 local_res20;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  
  if (DAT_1826c4a82 == '\0') {
    FUN_18011c880(0x9f07);
    DAT_1826c4a82 = '\x01';
  }
  local_res20 = 0;
  lVar33 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    uVar18 = FUN_180012c60(param_1);
    local_res20 = FUN_1800021a0(uVar18,ET_ETTask<bool>_TypeInfo);
    UnityEngine_Tilemaps_TileData__set_gameObject(param_1,0);
    FUN_18000bc00(param_1,0xffffffff);
    fVar48 = DAT_182365d78;
LAB_18086f50d:
    uVar18 = local_res20;
    FUN_1800021e0(local_res20);
    cVar9 = FUN_1800028d0(uVar18);
    if (cVar9 == '\0') {
      fVar47 = (float)UnityEngine_Random__get_value(0);
      if (fVar47 < fVar48) {
        FUN_18001d400(param_1);
      }
      else {
        FUN_18001d400(param_1);
      }
    }
  }
  else {
    lVar19 = FUN_18011e230(BrickGameManager_<>c__DisplayClass65_0_TypeInfo);
    *(longlong *)(param_1 + 0xe) = lVar19;
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar19 + 0x10) = *(undefined8 *)(param_1 + 10);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(char *)(*(longlong *)(param_1 + 0xe) + 0x20) = (char)param_1[0xc];
    lVar19 = *(longlong *)(param_1 + 0xe);
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar31 = (pFVar30->fields).m_DataManager;
    if (pFVar31 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar1 = (pFVar31->fields).workStartConfigDic;
    if (lVar33 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar1,*(undefined4 *)(lVar33 + 0xd0));
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar19 + 0x18) = uVar18;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((*(char *)(*(longlong *)(param_1 + 0xe) + 0x20) != '\0') &&
       (*(int *)(lVar33 + 0xb0) < *(int *)(lVar33 + 0xac))) {
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar35 = (pFVar30->fields).m_TaskManager;
      if (pFVar35 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar2 = (pFVar35->fields).holdtasklist;
      if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar2,STR_100_2704010);
      if (cVar9 == '\0') {
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined1 *)(*(longlong *)(param_1 + 0xe) + 0x20) = 0;
      }
    }
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar34 = (pFVar30->fields).m_PlayerManager;
    if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
    if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__GetSmallGameProficiency(pPVar38,*(int32_t *)(lVar33 + 0xd0),(MethodInfo *)0x0)
    ;
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar30->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__ToResume(__this,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x24) = 0;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x28) = STR__270fd88;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(int *)(*(longlong *)(param_1 + 0xe) + 0x24) = param_1[0xd];
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar30->fields).m_TaskManager;
    if (pFVar35 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (pFVar35->fields).holdtasklist;
    if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar2,STR_100_2704010);
    if (cVar9 != '\0') {
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0xe) + 0x24) = 0;
    }
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar34 = (pFVar30->fields).m_PlayerManager;
    if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
    if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    PlayerDataSystem__ChangeWorkTriggerIndex(pPVar38,*(int32_t *)(lVar33 + 0xd0),(MethodInfo *)0x0);
    lVar19 = *(longlong *)(param_1 + 0xe);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar11 = *(int *)(lVar19 + 0x24);
    if (iVar11 == 0) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR______271fc78 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(STR______271fc78,(((pSVar41->obj).klass)->_1).element_class),
         lVar21 == 0)) {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar41->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar41->m_Items[0] = STR______271fc78;
      if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar41,(MethodInfo *)0x0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
LAB_18086cdce:
      *(System_String_o **)(lVar19 + 0x28) = pSVar22;
    }
    else {
      if (iVar11 == 1) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______271fef0 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR______271fef0,(((pSVar41->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar41->m_Items[0] = STR______271fef0;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar41,(MethodInfo *)0x0);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        goto LAB_18086cdce;
      }
      if (iVar11 == 2) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar41 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar41 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR______2705558 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR______2705558,(((pSVar41->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar41->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar41->m_Items[0] = STR______2705558;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar41,(MethodInfo *)0x0);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        goto LAB_18086cdce;
      }
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x24) == 0) {
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
      if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar40 = (pPVar38->fields).model;
      if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pPVar40->fields).smallGameNumDic;
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar9 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__ContainsKey
                        (pSVar3,*(undefined4 *)(lVar33 + 0xd0),
                         Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__);
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar9 == '\0') {
        if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar34 = (pFVar30->fields).m_PlayerManager;
        if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
        if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar40 = (pPVar38->fields).model;
        if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar40->fields).smallGameNumDic ==
            (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Add();
      }
      else {
        if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar34 = (pFVar30->fields).m_PlayerManager;
        if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
        if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar40 = (pPVar38->fields).model;
        if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar3 = (pPVar40->fields).smallGameNumDic;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_Dictionary<int,_int>__get_Item
                  (pSVar3,*(undefined4 *)(lVar33 + 0xd0),
                   Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
        System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__set_Item
                  (pSVar3);
      }
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    auVar50 = ZEXT816(0);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x24) == 0) {
      fVar48 = SmallBaseManager__GetBaseMoney(*(int32_t *)(lVar33 + 0xd0),(MethodInfo *)0x0);
      param_1[0x10] = (int)fVar48;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(*(longlong *)(param_1 + 0xe) + 0x20) == '\0') {
        iVar11 = 0;
      }
      else {
        local_98 = *(undefined8 *)(lVar33 + 0x3c);
        uStack_90 = *(undefined8 *)(lVar33 + 0x44);
        local_88 = *(undefined4 *)(lVar33 + 0x4c);
        iVar11 = FUN_18085ffb0(&local_98,0);
      }
      param_1[0x11] = (int)(float)iVar11;
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar34->fields).PlayerBuffSystem;
      if (__this_00 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar23 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar23 != (PlayerDeBuffInfo_o *)0x0) {
        param_1[0x11] = (int)((float)param_1[0x11] * DAT_182365ee8);
      }
      auVar50 = ZEXT416((uint)((float)param_1[0x11] + (float)param_1[0x10]));
    }
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar35 = (pFVar30->fields).m_TaskManager;
    if (pFVar35 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (pFVar35->fields).holdtasklist;
    if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar9 = System_Collections_Generic_List<Node>__Contains
                      (pSVar2,STR_100_2704010,
                       Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar9 != '\0') {
      fVar48 = (float)param_1[0x10] - DAT_182366658;
      auVar49._4_8_ = 0;
      auVar49._0_4_ = fVar48;
      param_1[0x10] = (int)fVar48;
      if (fVar48 <= 0.0) {
        param_1[0x10] = 0;
        auVar49 = ZEXT812(0);
      }
      auVar50._0_4_ = auVar49._0_4_ + (float)param_1[0x11];
      auVar50._4_8_ = auVar49._4_8_;
      auVar50._12_4_ = 0;
    }
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar34 = (pFVar30->fields).m_PlayerManager;
    if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
    if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar40 = (pPVar38->fields).model;
    if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar4 = (pPVar40->fields).recordManuaLastMoney;
    if (pSVar4 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar46 = Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__;
    cVar9 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__ContainsKey
                      (pSVar4,*(undefined4 *)(lVar33 + 0xd0));
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar9 == '\0') {
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
      if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar40 = (pPVar38->fields).model;
      if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar4 = (pPVar40->fields).recordManuaLastMoney;
      if (pSVar4 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Dictionary<string,_float>__Add
                (pSVar4,*(undefined4 *)(lVar33 + 0xd0),param_1[0x11]);
    }
    else {
      fVar48 = (float)param_1[0x11];
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
      if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar40 = (pPVar38->fields).model;
      if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar4 = (pPVar40->fields).recordManuaLastMoney;
      if (pSVar4 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar46 = Method_System_Collections_Generic_Dictionary<int,_float>_get_Item__;
      fVar47 = (float)System_Collections_Generic_Dictionary<int,_float>__get_Item
                                (pSVar4,*(undefined4 *)(lVar33 + 0xd0));
      if (fVar47 < fVar48) {
        pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar34 = (pFVar30->fields).m_PlayerManager;
        if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
        if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar40 = (pPVar38->fields).model;
        if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar4 = (pPVar40->fields).recordManuaLastMoney;
        if (pSVar4 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_Dictionary<object,_float>__set_Item
                  (pSVar4,*(undefined4 *)(lVar33 + 0xd0),param_1[0x11]);
      }
    }
    param_1[0x12] = 0;
    fVar48 = auVar50._0_4_;
    if (0.0 < fVar48) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields;
      if (pFVar5->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar5->Instance->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
      if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar40 = (pPVar38->fields).model;
      if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar40->fields).isintermediary == false) {
        if (pFVar5->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar34 = (pFVar5->Instance->fields).m_PlayerManager;
        if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
        if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar40 = (pPVar38->fields).model;
        if (pPVar40 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pPVar40->fields).isPhoneWork != false) {
          if (pFVar5->Instance == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar34 = (pFVar5->Instance->fields).m_PlayerManager;
          if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pPVar38 = (pFVar34->fields).GetPlayerDataSystem;
          if (pPVar38 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pRVar24 = PlayerDataSystem__GetRandomWorkInfo
                              (pPVar38,*(int32_t *)(lVar33 + 0xd0),(MethodInfo *)0x0);
          if ((pRVar24 == (RandomWorkInfo_o *)0x0) || ((pRVar24->fields).isNight != false)) {
            pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar34 = (pFVar30->fields).m_PlayerManager;
            if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pFVar34->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            SVar25 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
            iVar11 = 0x14;
            if (SVar25.fields.Item1 == 0) {
              iVar11 = 0x32;
            }
            fVar48 = (float)iVar11 * fVar48 * DAT_182365c88;
          }
          else {
            fVar48 = (float)(pRVar24->fields).winMoney;
          }
          fVar47 = (float)param_1[0x12];
          param_1[0x12] = (int)(fVar48 + fVar47);
          auVar50 = ZEXT416((uint)((float)param_1[0x11] + (float)param_1[0x10] + fVar48 + fVar47));
        }
      }
      else {
        auVar50._0_4_ = fVar48 - fVar48 * DAT_182365d18;
      }
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar28 = (pFVar34->fields).PlayerConf;
      if (pPVar28 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar46 = (MethodInfo *)0x0;
      PlayerConf__set_money(pPVar28,auVar50._0_4_ + (pPVar28->fields)._money,(MethodInfo *)0x0);
    }
    uVar18 = FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
    pMVar44 = Method_System_Collections_Generic_List<ResultAttribute>__ctor__;
    System_Collections_Generic_List<npcBriefConfig>___ctor(uVar18);
    *(undefined8 *)(param_1 + 0x14) = uVar18;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar19 + 0x44) < 1) {
LAB_18086d6dd:
      fVar48 = DAT_182365d78;
    }
    else {
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar28 = (pFVar34->fields).PlayerConf;
      if (pPVar28 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pPVar28->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pMVar44 = (MethodInfo *)0x7db;
      pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar9 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains();
      if (cVar9 != '\0') goto LAB_18086d6dd;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar11 = *(int *)(lVar19 + 0x44);
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar28 = (pFVar34->fields).PlayerConf;
      if (pPVar28 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pPVar28->fields).unlabellist;
      if (pSVar6 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar9 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                        (pSVar6,0x3e9,Method_System_Collections_Generic_List<int>_Contains__);
      fVar48 = DAT_182365d78;
      if (cVar9 != '\0') {
        if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar19 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar11 = (int)((float)*(int *)(lVar19 + 0x44) * DAT_182365d78 + (float)iVar11);
      }
      pMVar44 = (MethodInfo *)FUN_18011e230(ResultAttribute_TypeInfo);
      if (pMVar44 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)&pMVar44->name = 4;
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar15 = 0;
      if (*(int *)(*(longlong *)(param_1 + 0xe) + 0x24) == 0) {
        iVar15 = iVar11;
      }
      *(int32_t *)((longlong)&pMVar44->name + 4) = iVar15;
      pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar34 = (pFVar30->fields).m_PlayerManager;
      if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar15 = FrameWork_PlayerManager__get_physiqueLevel(pFVar34,(MethodInfo *)0x0);
      *(int32_t *)&pMVar44->klass = iVar15;
      if (0 < *(int *)((longlong)&pMVar44->name + 4)) {
        pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar30 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar34 = (pFVar30->fields).m_PlayerManager;
        if (pFVar34 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar34,4,iVar11,(MethodInfo *)0x0);
      }
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      iVar15 = FrameWork_PlayerManager__get_physiqueLevel(pFVar34,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar44,iVar15);
      uVar18 = il2cpp_class_get_declaring_type(param_1);
      FUN_1800021e0(uVar18);
      pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar18);
    }
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    iVar11 = System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value(pIVar36);
    if (0 < iVar11) {
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(uVar18);
      uVar18 = FUN_180003b80(uVar18);
      FUN_1800021e0(uVar18);
      pMVar44 = (MethodInfo *)0x7de;
      pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar9 = FUN_180002540(uVar18);
      if (cVar9 == '\0') {
        pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(pSVar37);
        pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
        FUN_1800021e0(pIVar36);
        iVar15 = System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value
                           (pIVar36);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        pMVar44 = (MethodInfo *)0x3eb;
        pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
        cVar9 = FUN_180002540(uVar18);
        if (cVar9 != '\0') {
          pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
          FUN_1800021e0(pSVar37);
          pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
          FUN_1800021e0(pIVar36);
          System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value(pIVar36);
          FUN_180002d90();
          fVar47 = (float)FUN_180002d50();
          iVar15 = (int32_t)fVar47;
        }
        pMVar44 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
        astar_Node___ctor((astar_Node_o *)pMVar44,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar44,6,pMVar46);
        uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(uVar18);
        TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar18);
        FUN_1800021e0(pMVar44);
        Steamworks_servernetadr_t__SetIP(pMVar44);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        FrameWork_PlayerManager__get_agilityLevel(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar44);
        FUN_1800021e0(pMVar44);
        iVar11 = Steamworks_servernetadr_t__GetIP(pMVar44);
        if (0 < iVar11) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar34,6,iVar15,(MethodInfo *)0x0);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        iVar15 = FrameWork_PlayerManager__get_agilityLevel(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar44,iVar15);
        uVar18 = il2cpp_class_get_declaring_type(param_1);
        FUN_1800021e0(uVar18);
        pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
        FUN_180003da0(uVar18);
      }
    }
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    iVar11 = FUN_180012c20(pIVar36);
    if (0 < iVar11) {
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(uVar18);
      uVar18 = FUN_180003b80(uVar18);
      FUN_1800021e0(uVar18);
      pMVar44 = (MethodInfo *)0x7dc;
      pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar9 = FUN_180002540(uVar18);
      if (cVar9 == '\0') {
        pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(pSVar37);
        pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
        FUN_1800021e0(pIVar36);
        iVar15 = FUN_180012c20(pIVar36);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        pMVar44 = (MethodInfo *)0x3ea;
        pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
        cVar9 = FUN_180002540(uVar18);
        if (cVar9 != '\0') {
          pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
          FUN_1800021e0(pSVar37);
          pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
          FUN_1800021e0(pIVar36);
          FUN_180012c20(pIVar36);
          FUN_180002d90();
          fVar47 = (float)FUN_180002d50();
          iVar15 = (int32_t)fVar47;
        }
        pMVar44 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
        astar_Node___ctor((astar_Node_o *)pMVar44,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar44,3,pMVar46);
        uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(uVar18);
        TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar18);
        FUN_1800021e0(pMVar44);
        Steamworks_servernetadr_t__SetIP(pMVar44);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        FrameWork_PlayerManager__get_intelligenceLevel(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar44);
        FUN_1800021e0(pMVar44);
        iVar11 = Steamworks_servernetadr_t__GetIP(pMVar44);
        if (0 < iVar11) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar34,3,iVar15,(MethodInfo *)0x0);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        iVar15 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar44,iVar15);
        uVar18 = il2cpp_class_get_declaring_type(param_1);
        FUN_1800021e0(uVar18);
        pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
        FUN_180003da0(uVar18);
      }
    }
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    iVar11 = FUN_180012c30(pIVar36);
    if (0 < iVar11) {
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(uVar18);
      uVar18 = FUN_180003b80(uVar18);
      FUN_1800021e0(uVar18);
      pMVar44 = (MethodInfo *)0x7dd;
      pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
      cVar9 = FUN_180002540(uVar18);
      if (cVar9 == '\0') {
        pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(pSVar37);
        pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
        FUN_1800021e0(pIVar36);
        iVar15 = FUN_180012c30(pIVar36);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        pMVar44 = (MethodInfo *)0x3ec;
        pMVar46 = Method_System_Collections_Generic_List<int>_Contains__;
        cVar9 = FUN_180002540(uVar18);
        if (cVar9 != '\0') {
          pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                    UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
          FUN_1800021e0(pSVar37);
          pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
          FUN_1800021e0(pIVar36);
          FUN_180012c30(pIVar36);
          FUN_180002d90();
          fVar47 = (float)FUN_180002d50();
          iVar15 = (int32_t)fVar47;
        }
        pMVar44 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
        astar_Node___ctor((astar_Node_o *)pMVar44,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar44,5,pMVar46);
        uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(uVar18);
        TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar18);
        FUN_1800021e0(pMVar44);
        Steamworks_servernetadr_t__SetIP(pMVar44);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        FrameWork_PlayerManager__get_mentalityLevel(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar44);
        FUN_1800021e0(pMVar44);
        iVar11 = Steamworks_servernetadr_t__GetIP(pMVar44);
        if (0 < iVar11) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar34,5,iVar15,(MethodInfo *)0x0);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        iVar15 = FrameWork_PlayerManager__get_mentalityLevel(pFVar34,(MethodInfo *)0x0);
        FUN_1800021e0(pMVar44);
        DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar44,iVar15);
        uVar18 = il2cpp_class_get_declaring_type(param_1);
        FUN_1800021e0(uVar18);
        pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
        FUN_180003da0(uVar18);
      }
    }
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    uVar18 = il2cpp_class_get_parent(pIVar36);
    pMVar44 = (MethodInfo *)0x0;
    cVar9 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar18);
    if (cVar9 == '\0') {
      pMVar44 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
      astar_Node___ctor((astar_Node_o *)pMVar44,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      pMVar45 = (MethodInfo *)0x9;
      WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar44,9,pMVar46);
      uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(uVar18);
      cVar9 = System_Collections_Generic_List_Enumerator<sbyte>__get_Current(uVar18);
      if (cVar9 == '\0') {
        pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(pSVar37);
        pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar45);
        FUN_1800021e0(pIVar36);
        iVar11 = FUN_180012c80(pIVar36);
        iVar11 = -iVar11;
      }
      else {
        pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                  UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
        FUN_1800021e0(pSVar37);
        pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar45);
        FUN_1800021e0(pIVar36);
        iVar11 = FUN_180012c80(pIVar36);
      }
      if (0 < iVar11) {
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(pPVar38);
        bVar10 = PlayerDataSystem__isHoldId(pPVar38,0x6e,(MethodInfo *)0x0);
        if (bVar10) {
          fVar47 = (float)FUN_180002d90();
          iVar11 = (int)fVar47;
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        cVar9 = FUN_180002540(uVar18);
        if (cVar9 != '\0') {
          iVar11 = FUN_180002d60(iVar11);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pMVar46 = (MethodInfo *)0x0;
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
        FUN_1800021e0(EVar39.fields.tcs);
        pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
        FUN_1800021e0(pEVar42);
        lVar19 = FUN_180003b80(pEVar42);
        if (lVar19 != 0) {
          FUN_1800021e0(lVar19);
          iVar15 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)lVar19,pMVar46);
          if (iVar15 == 0x7dc8) {
            iVar11 = FUN_180002d40(iVar11);
          }
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        FrameWork_PlayerManager__get_mentalityLevel(pFVar34,(MethodInfo *)0x0);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
        FUN_180012c90(uVar18);
        fVar47 = (float)FUN_180002d90();
        iVar11 = FUN_180002d40(iVar11,(int)fVar47);
      }
      FUN_1800021e0(pMVar44);
      Steamworks_servernetadr_t__SetIP(pMVar44);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      iVar15 = FUN_180012c70(pIVar36);
      FUN_1800021e0(pPVar38);
      PlayerDataSystem__GetNPCPersionShip(pPVar38,iVar15,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar44);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      iVar15 = FUN_180012c70(pIVar36);
      FUN_1800021e0(pPVar38);
      PlayerDataSystem__SetNPCPersionShip(pPVar38,iVar15,iVar11,(MethodInfo *)0x0);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      iVar15 = FUN_180012c70(pIVar36);
      FUN_1800021e0(pPVar38);
      iVar15 = PlayerDataSystem__GetNPCPersionShip(pPVar38,iVar15,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar44,iVar15);
      uVar18 = il2cpp_class_get_declaring_type(param_1);
      FUN_1800021e0(uVar18);
      pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar18);
    }
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    iVar11 = TMPro_TMP_TextProcessingStack<MaterialReference>__get_Count(pIVar36);
    if (0 < iVar11) {
      pMVar44 = (MethodInfo *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
      astar_Node___ctor((astar_Node_o *)pMVar44,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      pMVar45 = (MethodInfo *)0xc;
      WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)pMVar44,0xc,pMVar46);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar45);
      FUN_1800021e0(pIVar36);
      TMPro_TMP_TextProcessingStack<MaterialReference>__get_Count(pIVar36);
      FUN_1800021e0(pMVar44);
      Steamworks_servernetadr_t__SetIP(pMVar44);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pGVar26 = (GarbageGitPanel_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(pGVar26);
      GarbageGitPanel__get_totalPrice(pGVar26,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      Newtonsoft_Json_Utilities_StringBuffer__set_Position(pMVar44);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      iVar11 = TMPro_TMP_TextProcessingStack<MaterialReference>__get_Count(pIVar36);
      FUN_1800021e0(pFVar34);
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar34,0xc,-iVar11,(MethodInfo *)0x0);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pGVar26 = (GarbageGitPanel_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(pGVar26);
      fVar47 = GarbageGitPanel__get_totalPrice(pGVar26,(MethodInfo *)0x0);
      FUN_1800021e0(pMVar44);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(pMVar44,(int)fVar47);
      uVar18 = il2cpp_class_get_declaring_type(param_1);
      FUN_1800021e0(uVar18);
      pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar18);
    }
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    iVar11 = FUN_180012c50(pIVar36);
    if (0 < iVar11) {
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
      FUN_1800021e0(pIVar36);
      iVar11 = FUN_180012c50(pIVar36);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar44 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
      FUN_1800021e0(EVar39.fields.tcs);
      pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar44);
      FUN_1800021e0(pEVar42);
      iVar13 = FUN_18000a5b0(pEVar42);
      if (iVar13 == 0xfa3) {
        fVar47 = (float)FUN_180002d90();
LAB_18086e8c0:
        iVar11 = (int)fVar47;
      }
      else {
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pMVar44 = (MethodInfo *)0x0;
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
        FUN_1800021e0(EVar39.fields.tcs);
        pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar44);
        FUN_1800021e0(pEVar42);
        iVar13 = FUN_18000a5b0(pEVar42);
        if (iVar13 == 0xfab) {
          fVar47 = (float)FUN_180002d90();
          goto LAB_18086e8c0;
        }
      }
      paVar27 = (astar_Node_o *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
      astar_Node___ctor(paVar27,(MethodInfo *)0x0);
      FUN_1800021e0(paVar27);
      WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)paVar27,0xd,pMVar46);
      FUN_1800021e0(paVar27);
      Steamworks_servernetadr_t__SetIP(paVar27);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pPVar28 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(pPVar28);
      PlayerConf__get_Clean(pPVar28,(MethodInfo *)0x0);
      FUN_1800021e0(paVar27);
      Newtonsoft_Json_Utilities_StringBuffer__set_Position(paVar27);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar34,0xd,-iVar11,(MethodInfo *)0x0);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pPVar28 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
      FUN_1800021e0(pPVar28);
      fVar47 = PlayerConf__get_Clean(pPVar28,(MethodInfo *)0x0);
      FUN_1800021e0(paVar27);
      DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(paVar27,(int)fVar47);
      uVar18 = il2cpp_class_get_declaring_type(param_1);
      FUN_1800021e0(uVar18);
      pMVar46 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
      FUN_180003da0(uVar18);
    }
    FUN_1800021e0(lVar33);
    iVar11 = FUN_180012c70(lVar33);
    if (iVar11 < 0x12) {
      uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(uVar18);
      iVar11 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar18);
      if (iVar11 == 0) {
        paVar27 = (astar_Node_o *)thunk_FUN_18011e230(ResultAttribute_TypeInfo);
        astar_Node___ctor(paVar27,(MethodInfo *)0x0);
        FUN_1800021e0(paVar27);
        WaitType_Wait_Car__set_Error((WaitType_Wait_Car_Fields)(int32_t)paVar27,0xf,pMVar46);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(lVar33);
        iVar15 = FUN_180012c70(lVar33);
        FUN_1800021e0(pPVar38);
        PlayerDataSystem__GetSmallGameProficiency(pPVar38,iVar15,(MethodInfo *)0x0);
        FUN_1800021e0(paVar27);
        Newtonsoft_Json_Utilities_StringBuffer__set_Position(paVar27);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(lVar33);
        uVar12 = FUN_180012c70(lVar33);
        FUN_1800021e0(pPVar38);
        iVar15 = FUN_180002d60(uVar12,1);
        PlayerDataSystem__AddSmallGameExp(pPVar38,iVar15,10,false,(MethodInfo *)0x0);
        FUN_1800021e0(paVar27);
        Steamworks_servernetadr_t__SetIP(paVar27);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(lVar33);
        iVar15 = FUN_180012c70(lVar33);
        FUN_1800021e0(pPVar38);
        PlayerDataSystem__GetSmallGameProficiency(pPVar38,iVar15,(MethodInfo *)0x0);
        FUN_1800021e0(paVar27);
        DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(paVar27);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pMVar46 = (MethodInfo *)0x0;
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
        FUN_1800021e0(EVar39.fields.tcs);
        pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
        FUN_1800021e0(pEVar42);
        uVar18 = FUN_18000a5a0(pEVar42);
        FUN_1800021e0(lVar33);
        uVar12 = FUN_180012c70(lVar33);
        FUN_1800021e0(uVar18);
        iVar11 = FUN_180002d60(uVar12,1);
        fVar47 = (float)FUN_180002f20(uVar18,(longlong)iVar11);
        FUN_1800021e0(paVar27);
        UnityEngine_TextCore_FaceInfo__set_pointSize(paVar27,(int)fVar47);
        FUN_1800021e0(lVar33);
        uVar12 = FUN_180012c70(lVar33);
        FUN_1800021e0(paVar27);
        TMPro_TMP_TextProcessingStack<Color32>__set_rolloverSize(paVar27,uVar12);
        uVar18 = il2cpp_class_get_declaring_type(param_1);
        FUN_1800021e0(uVar18);
        FUN_180003da0(uVar18,paVar27,Method_System_Collections_Generic_List<ResultAttribute>_Add__);
      }
    }
    FUN_18001d400(param_1);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar31 = FrameWork_GameManager__GetDataManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar31);
    uVar18 = FUN_1800023b0(pFVar31);
    FUN_1800021e0(lVar33);
    uVar12 = FUN_180012c70(lVar33);
    FUN_1800021e0(uVar18);
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)FUN_180012cd0(uVar18,uVar12);
    uVar18 = il2cpp_class_get_static_field_data(string_TypeInfo);
    il2cpp_assembly_get_image(uVar18);
    FUN_18001d410(param_1);
    uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(uVar18);
    iVar11 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar18);
    if (iVar11 == 0) {
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      uVar18 = il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(uVar18);
      iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
      if (iVar11 == 1) {
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar28 = (PlayerConf_o *)UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(pPVar28);
        iVar15 = PlayerConf__get_Days(pPVar28,(MethodInfo *)0x0);
        if (iVar15 < 5) goto LAB_18086fa55;
      }
      bVar10 = false;
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
      FUN_1800021e0(lVar33);
      iVar15 = FUN_180012c70(lVar33);
      FUN_1800021e0(pPVar38);
      iVar15 = PlayerDataSystem__GetRandomFriendCountByWorkId(pPVar38,iVar15,(MethodInfo *)0x0);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar35 = FrameWork_GameManager__GetTaskManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar35);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pFVar35,pMVar46);
      FUN_1800021e0(pIVar36);
      cVar9 = FUN_180002670(pIVar36,STR_100_2704010,
                            Method_System_Collections_Generic_List<string>_Contains__);
      if (cVar9 == '\0') {
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        uVar18 = il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(uVar18);
        iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
        if (iVar11 != 4) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          uVar18 = il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(uVar18);
          iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
          if (iVar11 != 5) goto LAB_18086efab;
        }
        if (iVar15 == 0) {
          FUN_18001d400(param_1);
        }
      }
      else {
        bVar10 = true;
      }
LAB_18086efab:
      iVar11 = System_Xml_XmlTextReaderImpl_ParsingState__get_LineNo(param_1);
      if ((iVar11 == -1) && (!bVar10)) {
        iVar11 = UnityEngine_Random__RandomRangeInt(0,100);
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
        uVar12 = FUN_18000bd80(uVar18);
        uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
        UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
        iVar13 = FUN_180002d40(uVar12);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        pMVar46 = (MethodInfo *)0x3f7;
        cVar9 = FUN_180002540(uVar18,0x3f7,Method_System_Collections_Generic_List<int>_Contains__);
        if (cVar9 != '\0') {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
          uVar16 = System_Collections_Generic_KeyValuePair<ChessReseting_Chess,_int>__get_Value
                             (uVar18);
          pMVar46 = (MethodInfo *)(ulonglong)uVar16;
          iVar13 = FUN_180002d40(iVar13);
        }
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
        iVar14 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
        if (iVar11 < iVar14) {
          FUN_1800021e0(pSVar37);
          pSVar22 = System_Runtime_Serialization_SerializationEntry__get_Name(pSVar37,pMVar46);
          uVar18 = FUN_18015bbf0(char___TypeInfo,1);
          FUN_1800021e0(uVar18);
          FUN_1800024f0(uVar18,0,0x2c);
          FUN_1800021e0(pSVar22);
          lVar33 = System_String__Split(pSVar22,uVar18,0);
          FUN_1800021e0(lVar33);
          iVar11 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar33 + 0x18),0);
          FUN_1800021e0(lVar33);
          FUN_180002450(lVar33,(longlong)iVar11);
          FUN_18001d410(param_1);
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar46 = (MethodInfo *)0x0;
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
          FUN_1800021e0(EVar39.fields.tcs);
          pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
          FUN_1800021e0(pEVar42);
          uVar7 = FUN_180012c00(pEVar42);
          FUN_1800021e0(pEVar42);
          FUN_180002d40(uVar7,1);
          FUN_18000a590(pEVar42);
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar46 = (MethodInfo *)0x0;
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
          FUN_1800021e0(EVar39.fields.tcs);
          pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
          FUN_1800021e0(pEVar42);
          bVar8 = FUN_180012c00(pEVar42);
          if (4 < bVar8) {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pMVar46 = (MethodInfo *)0x0;
            pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar34);
            EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
            FUN_1800021e0(EVar39.fields.tcs);
            pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
            FUN_1800021e0(pEVar42);
            FUN_18000a590(pEVar42);
          }
        }
        else {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
          iVar14 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
          if (iVar11 < iVar14) {
            if (iVar13 <= iVar11) goto LAB_18086f34d;
          }
          else {
            if (iVar11 < iVar13) {
              FUN_1800021e0(pSVar37);
              uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pSVar37);
              uVar32 = FUN_18015bbf0(char___TypeInfo,1);
              FUN_1800021e0(uVar32);
              FUN_1800024f0(uVar32,0,0x2c);
              FUN_1800021e0(uVar18);
              lVar33 = System_String__Split(uVar18,uVar32,0);
              FUN_1800021e0(lVar33);
              iVar11 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar33 + 0x18),0);
              FUN_1800021e0(lVar33);
              FUN_180002450(lVar33,(longlong)iVar11);
              FUN_18001d410(param_1);
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pMVar46 = (MethodInfo *)0x0;
              pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar34);
              EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
              FUN_1800021e0(EVar39.fields.tcs);
              pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
              FUN_1800021e0(pEVar42);
              uVar7 = FUN_180012c00(pEVar42);
              FUN_1800021e0(pEVar42);
              FUN_180002d40(uVar7,1);
              FUN_18000a590(pEVar42);
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pMVar46 = (MethodInfo *)0x0;
              pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar34);
              EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
              FUN_1800021e0(EVar39.fields.tcs);
              pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
              FUN_1800021e0(pEVar42);
              bVar8 = FUN_180012c00(pEVar42);
              if (4 < bVar8) {
                uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
                FUN_1800021e0(pFVar30);
                pMVar46 = (MethodInfo *)0x0;
                pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
                FUN_1800021e0(pFVar34);
                EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
                FUN_1800021e0(EVar39.fields.tcs);
                pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
                FUN_1800021e0(pEVar42);
                FUN_18000a590(pEVar42);
              }
              goto LAB_18086fa55;
            }
LAB_18086f34d:
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
            uVar12 = FUN_180012c20(uVar18);
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pMVar46 = (MethodInfo *)0x0;
            pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar34);
            EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
            FUN_1800021e0(EVar39.fields.tcs);
            pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
            FUN_1800021e0(pEVar42);
            uVar7 = FUN_180012c00(pEVar42);
            FUN_180002d70(uVar12,uVar7);
            iVar14 = FUN_180002d40(iVar13);
            if (iVar11 < iVar14) {
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              uVar18 = il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(uVar18);
              iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
              if (iVar11 != 4) {
                uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                uVar18 = il2cpp_assembly_get_image(uVar18);
                FUN_1800021e0(uVar18);
                iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
                if (iVar11 != 5) goto LAB_18086fa55;
              }
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pMVar46 = (MethodInfo *)0x0;
              pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar34);
              EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
              FUN_1800021e0(EVar39.fields.tcs);
              pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
              FUN_1800021e0(pEVar42);
              FUN_18000a590(pEVar42,1);
              pEVar29 = SmallBaseManager__CheckNightStoryFunction((MethodInfo *)0x0);
              FUN_1800021e0(pEVar29);
              uVar18 = FUN_1800028b0(pEVar29,Method_ET_ETTask<bool>_GetAwaiter__);
              local_res20 = uVar18;
              FUN_1800021e0(uVar18);
              cVar9 = FUN_1800028c0(uVar18,Method_ET_ETTask<bool>_get_IsCompleted__);
              if (cVar9 == '\0') {
                FUN_18000bc00(param_1,0);
                UnityEngine_Tilemaps_TileData__set_gameObject(param_1,local_res20);
                uVar18 = FUN_18000bc60(param_1);
                FUN_18001d430(uVar18,&local_res20,param_1,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_BrickGameManager_<GameOver>d__65>__
                             );
                return;
              }
              goto LAB_18086f50d;
            }
          }
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            il2cpp_runtime_class_init();
          }
          uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
          uVar12 = FUN_180012c20(uVar18);
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar46 = (MethodInfo *)0x0;
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
          FUN_1800021e0(EVar39.fields.tcs);
          pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
          FUN_1800021e0(pEVar42);
          uVar7 = FUN_180012c00(pEVar42);
          FUN_180002d70(uVar12,uVar7);
          iVar14 = FUN_180002d40(iVar13);
          if (iVar14 <= iVar11) {
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              il2cpp_runtime_class_init();
            }
            uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
            uVar12 = FUN_180012c20(uVar18);
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pMVar46 = (MethodInfo *)0x0;
            pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar34);
            EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
            FUN_1800021e0(EVar39.fields.tcs);
            pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
            FUN_1800021e0(pEVar42);
            uVar7 = FUN_180012c00(pEVar42);
            uVar18 = il2cpp_class_get_static_field_data(OptionValue_TypeInfo);
            FUN_180012c30(uVar18);
            uVar12 = FUN_180002d70(uVar12,uVar7);
            uVar12 = FUN_180002d40(iVar13,uVar12);
            iVar13 = FUN_180002d40(uVar12);
            if (iVar11 < iVar13) {
              if (iVar15 < 3) {
                uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                uVar18 = il2cpp_assembly_get_image(uVar18);
                FUN_1800021e0(uVar18);
                iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
                if (iVar11 != 4) {
                  uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                  uVar18 = il2cpp_assembly_get_image(uVar18);
                  FUN_1800021e0(uVar18);
                  iVar11 = UnityEngine_RenderTextureDescriptor__get_memoryless(uVar18);
                  if (iVar11 != 5) goto LAB_18086f7a9;
                }
                FUN_18001d400(param_1);
              }
LAB_18086f7a9:
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pMVar46 = (MethodInfo *)0x0;
              pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar34);
              EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
              FUN_1800021e0(EVar39.fields.tcs);
              pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
              FUN_1800021e0(pEVar42);
              uVar7 = FUN_180012c00(pEVar42);
              FUN_1800021e0(pEVar42);
              FUN_180002d40(uVar7,1);
              FUN_18000a590(pEVar42);
              uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
              pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
              FUN_1800021e0(pFVar30);
              pMVar46 = (MethodInfo *)0x0;
              pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
              FUN_1800021e0(pFVar34);
              EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
              FUN_1800021e0(EVar39.fields.tcs);
              pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
              FUN_1800021e0(pEVar42);
              bVar8 = FUN_180012c00(pEVar42);
              if (4 < bVar8) {
                uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
                pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
                FUN_1800021e0(pFVar30);
                pMVar46 = (MethodInfo *)0x0;
                pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
                FUN_1800021e0(pFVar34);
                EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
                FUN_1800021e0(EVar39.fields.tcs);
                pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
                FUN_1800021e0(pEVar42);
                FUN_18000a590(pEVar42);
              }
              goto LAB_18086fa55;
            }
          }
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar46 = (MethodInfo *)0x0;
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
          FUN_1800021e0(EVar39.fields.tcs);
          pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
          FUN_1800021e0(pEVar42);
          uVar7 = FUN_180012c00(pEVar42);
          FUN_1800021e0(pEVar42);
          FUN_180002d40(uVar7,1);
          FUN_18000a590(pEVar42);
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pMVar46 = (MethodInfo *)0x0;
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
          FUN_1800021e0(EVar39.fields.tcs);
          pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
          FUN_1800021e0(pEVar42);
          bVar8 = FUN_180012c00(pEVar42);
          if (4 < bVar8) {
            uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
            pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
            FUN_1800021e0(pFVar30);
            pMVar46 = (MethodInfo *)0x0;
            pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
            FUN_1800021e0(pFVar34);
            EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
            FUN_1800021e0(EVar39.fields.tcs);
            pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
            FUN_1800021e0(pEVar42);
            FUN_18000a590(pEVar42);
          }
        }
      }
    }
  }
LAB_18086fa55:
  uVar18 = FUN_18000bcc0(param_1);
  cVar9 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar18);
  if (cVar9 == '\0') {
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar31 = FrameWork_GameManager__GetDataManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar31);
    uVar18 = FUN_1800023a0(pFVar31);
    uVar32 = FUN_18000bcc0(param_1);
    System_Int32__Parse(uVar32,0);
    FUN_1800021e0(uVar18);
    lVar33 = FUN_180003db0(uVar18);
    if (lVar33 != 0) {
      uVar18 = FUN_18000bcc0(param_1);
      System_Int32__Parse(uVar18,0);
      FUN_18001d400(param_1);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(lVar33);
      iVar11 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(lVar33);
      if (iVar11 != 0) {
        FUN_1800021e0(pFVar34);
        __this_01 = (EmotionSystem_o *)UnityEngine_UI_Navigation__get_selectOnRight(pFVar34);
        FUN_1800021e0(lVar33);
        iVar11 = TMPro_TMP_TextProcessingStack<Color32>__get_Count(lVar33);
        FUN_1800021e0(__this_01);
        EmotionSystem__ChangeEmotion(__this_01,(float)iVar11,(MethodInfo *)0x0);
      }
    }
  }
  uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
  FUN_1800021e0(pFVar30);
  pMVar46 = (MethodInfo *)0x0;
  pFVar35 = FrameWork_GameManager__GetTaskManager(pFVar30,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value
                      ((System_Runtime_Serialization_SerializationEntry_o *)pFVar35,pMVar46);
  FUN_1800021e0(pIVar36);
  pMVar46 = STR_100_2704010;
  cVar9 = FUN_180002670(pIVar36,STR_100_2704010,
                        Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar9 == '\0') {
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
    FUN_1800021e0(pIVar36);
    uVar18 = FUN_180012c60(pIVar36);
    pMVar46 = (MethodInfo *)0x0;
    cVar9 = Newtonsoft_Json_Utilities_StringUtils__IsNullOrEmpty(uVar18);
    if (cVar9 == '\0') {
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      uVar18 = FUN_180012c60(pIVar36);
      uVar32 = FUN_18015bbf0(char___TypeInfo);
      FUN_1800021e0(uVar32);
      FUN_1800024f0(uVar32);
      FUN_1800021e0(uVar18);
      uVar18 = System_String__Split(uVar18,uVar32);
      FUN_1800021e0(uVar18);
      uVar32 = FUN_180002450(uVar18,1);
      uVar12 = System_Int32__Parse(uVar32,0);
      FUN_1800021e0(uVar18);
      uVar18 = FUN_180002450(uVar18,0);
      iVar11 = System_Int32__Parse(uVar18,0);
      if (iVar11 - 6U < 2) {
        iVar13 = UnityEngine_Random__RandomRangeInt(0);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(pPVar38);
        bVar10 = PlayerDataSystem__isHoldId(pPVar38,0x65,(MethodInfo *)0x0);
        if (bVar10) {
          FUN_180002d90();
          uVar12 = FUN_180002d40(uVar12);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(pPVar38);
        PlayerDataSystem__GetAbilityValue(pPVar38,0x3f6,(MethodInfo *)0x0);
        FUN_180002d90();
        FUN_180002d90();
        iVar14 = FUN_180002d40(uVar12);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        cVar9 = FUN_180002540(uVar18,0x3f1,Method_System_Collections_Generic_List<int>_Contains__);
        if (cVar9 != '\0') {
          FUN_180002d90();
          iVar14 = FUN_180002d40(iVar14);
        }
        if (iVar14 <= iVar13) goto LAB_180870555;
        if (iVar11 == 6) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          __this_02 = FrameWork_GameManager__GetMessageManager(pFVar30,(MethodInfo *)0x0);
          pSVar41 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res18[0] = 0;
        }
        else {
          if (iVar11 != 7) goto LAB_180870555;
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          __this_02 = FrameWork_GameManager__GetMessageManager(pFVar30,(MethodInfo *)0x0);
          pSVar41 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res18[0] = 1;
        }
      }
      else {
        iVar13 = UnityEngine_Random__RandomRangeInt(0);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(pPVar38);
        bVar10 = PlayerDataSystem__isHoldId(pPVar38,0x6c,(MethodInfo *)0x0);
        if (bVar10) {
          FUN_180002d90();
          uVar12 = FUN_180002d40(uVar12);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
        FUN_1800021e0(pPVar38);
        PlayerDataSystem__GetAbilityValue(pPVar38,0x3ed,(MethodInfo *)0x0);
        FUN_180002d90();
        FUN_180002d90();
        iVar14 = FUN_180002d40(uVar12);
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        uVar18 = UnityEngine_UI_SpriteState__get_disabledSprite(pFVar34);
        FUN_1800021e0(uVar18);
        uVar18 = FUN_180003b80(uVar18);
        FUN_1800021e0(uVar18);
        cVar9 = FUN_180002540(uVar18,0x3f4,Method_System_Collections_Generic_List<int>_Contains__);
        if (cVar9 != '\0') {
          FUN_180002d90();
          iVar14 = FUN_180002d40(iVar14);
        }
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pMVar46 = (MethodInfo *)0x0;
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
        FUN_1800021e0(EVar39.fields.tcs);
        pPVar40 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
        FUN_1800021e0(pPVar40);
        iVar15 = PlayerDataModel__get_ToolID(pPVar40,(MethodInfo *)0x0);
        if (iVar15 == 0x138c) {
          FUN_180002d90();
          iVar14 = FUN_180002d40(iVar14);
        }
        if (iVar14 <= iVar13) goto LAB_180870555;
        uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
        pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
        FUN_1800021e0(pFVar30);
        pMVar46 = (MethodInfo *)0x0;
        pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
        FUN_1800021e0(pFVar34);
        EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
        FUN_1800021e0(EVar39.fields.tcs);
        pPVar40 = (PlayerDataModel_o *)ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
        FUN_1800021e0(pPVar40);
        iVar15 = PlayerDataModel__get_ToolID(pPVar40,(MethodInfo *)0x0);
        if (iVar15 == 0x1389) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
          FUN_1800021e0(pFVar34);
          pPVar38 = (PlayerDataSystem_o *)FUN_180002430(pFVar34);
          FUN_1800021e0(pPVar38);
          PlayerDataSystem__SetToolDurability(pPVar38,0x1389,DAT_182366a5c,(MethodInfo *)0x0);
          goto LAB_180870555;
        }
        if (iVar11 == 8) {
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          __this_02 = FrameWork_GameManager__GetMessageManager(pFVar30,(MethodInfo *)0x0);
          pSVar41 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res18[0] = 2;
        }
        else {
          if (iVar11 != 9) goto LAB_180870555;
          uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
          pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
          FUN_1800021e0(pFVar30);
          __this_02 = FrameWork_GameManager__GetMessageManager(pFVar30,(MethodInfo *)0x0);
          pSVar41 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
          local_res18[0] = 3;
        }
      }
      uVar18 = il2cpp_value_box(DebuffEnum_TypeInfo,local_res18);
      FUN_1800021e0(pSVar41);
      FUN_180002260(pSVar41,uVar18);
      FUN_180002480(pSVar41,0,uVar18);
      FUN_1800021e0(__this_02);
      FrameWork_MessageManager__DispatchMessage(__this_02,0xbbb,pSVar41,(MethodInfo *)0x0);
    }
  }
LAB_180870555:
  UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
  __this_03 = (FrameWork_TimerCallback_o *)
              thunk_FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  FrameWork_TimerCallback___ctor();
  uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
  pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
  FUN_1800021e0(pFVar30);
  pMVar46 = (MethodInfo *)0x0;
  pFVar35 = FrameWork_GameManager__GetTaskManager(pFVar30,(MethodInfo *)0x0);
  FUN_1800021e0(pFVar35);
  pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value
                      ((System_Runtime_Serialization_SerializationEntry_o *)pFVar35,pMVar46);
  FUN_1800021e0(pIVar36);
  pMVar46 = Method_System_Collections_Generic_List<string>_Contains__;
  cVar9 = FUN_180002670(pIVar36);
  if (cVar9 == '\0') {
    __this_04 = (WorkResultInfo_o *)thunk_FUN_18011e230(WorkResultInfo_TypeInfo);
    pMVar44 = (MethodInfo *)0x0;
    WorkResultInfo___ctor(__this_04,(MethodInfo *)0x0);
    FUN_18000bd70(param_1);
    FUN_1800021e0(__this_04);
    TMPro_TMP_GlyphValueRecord__set_xPlacement(__this_04);
    fVar48 = (float)FUN_18001d3e0(param_1);
    FUN_1800021e0(__this_04);
    PotPosition__set_CueBallToObjectDistance((PotPosition_o *)__this_04,fVar48,pMVar46);
    fVar48 = (float)FUN_18001d3f0(param_1);
    FUN_1800021e0(__this_04);
    PotPosition__set_CueBallToPocketDistance((PotPosition_o *)__this_04,fVar48,pMVar46);
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar44);
    FUN_1800021e0(pIVar36);
    uVar12 = UnityEngine_RenderTextureDescriptor__get_memoryless(pIVar36);
    FUN_1800021e0(__this_04);
    DG_Tweening_Core_SafeModeReport__set_totUnsetErrors(__this_04,uVar12);
    uVar18 = il2cpp_class_get_declaring_type(param_1);
    FUN_1800021e0(__this_04);
    UnityEngine_UI_SpriteState__set_selectedSprite(__this_04,uVar18);
    FUN_1800021e0(__this_04);
    UnityEngine_UI_SpriteState__set_disabledSprite(__this_04,__this_03);
    uVar18 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(uVar18);
    uVar16 = TMPro_TMP_TextProcessingStack<Color32>__get_rolloverSize(uVar18);
    pMVar46 = (MethodInfo *)(ulonglong)uVar16;
    FUN_1800021e0(__this_04);
    UnityEngine_RenderTextureDescriptor__set_dimension(__this_04);
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
    FUN_1800021e0(__this_04);
    FUN_180012cc0(__this_04,pIVar36);
    uVar12 = System_Xml_XmlTextReaderImpl_ParsingState__get_LineNo(param_1);
    FUN_1800021e0(__this_04);
    UnityEngine_RenderTextureDescriptor__set_memoryless(__this_04,uVar12);
    FUN_1800021e0(__this_04);
    FUN_180003bd0(__this_04);
    FUN_1800021e0(__this_04);
    FUN_180018240(__this_04);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    __this_05 = FrameWork_GameManager__GetUIManager(pFVar30,(MethodInfo *)0x0);
    pSVar41 = (System_Object_array *)FUN_18015bbf0(object___TypeInfo,1);
    FUN_1800021e0(pSVar41);
    FUN_180002260(pSVar41,__this_04);
    FUN_180002480(pSVar41,0);
    FUN_1800021e0(__this_05);
    FrameWork_UIManager__ShowPanel(__this_05,0x36,false,pSVar41,(MethodInfo *)0x0);
  }
  else {
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pMVar46 = (MethodInfo *)0x0;
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
    FUN_1800021e0(EVar39.fields.tcs);
    pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
    FUN_1800021e0(pEVar42);
    uVar18 = FUN_180003b30(pEVar42);
    pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
              UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
    FUN_1800021e0(pSVar37);
    pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
    FUN_1800021e0(pIVar36);
    iVar15 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar36,pMVar46);
    FUN_1800021e0(uVar18);
    cVar9 = FUN_180002540(uVar18,iVar15,Method_System_Collections_Generic_List<int>_Contains__);
    if (cVar9 == '\0') {
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
      FUN_1800021e0(EVar39.fields.tcs);
      pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
      FUN_1800021e0(pEVar42);
      uVar18 = FUN_180003b30(pEVar42);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      iVar15 = WaitType_Wait_Car__get_Error((WaitType_Wait_Car_Fields)(int32_t)pIVar36,pMVar46);
      FUN_1800021e0(uVar18);
      FUN_180003cf0(uVar18,iVar15,Method_System_Collections_Generic_List<int>_Add__);
      uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
      pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
      FUN_1800021e0(pFVar30);
      pMVar46 = (MethodInfo *)0x0;
      pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
      FUN_1800021e0(pFVar34);
      EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
      FUN_1800021e0(EVar39.fields.tcs);
      pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
      FUN_1800021e0(pEVar42);
      uVar12 = FUN_18001ca70(pEVar42);
      pSVar37 = (System_Runtime_Serialization_SerializationEntry_o *)
                UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(param_1);
      FUN_1800021e0(pSVar37);
      pIVar36 = System_Runtime_Serialization_SerializationEntry__get_Value(pSVar37,pMVar46);
      FUN_1800021e0(pIVar36);
      uVar17 = TMPro_TMP_TextProcessingStack<HighlightState>__get_rolloverSize(pIVar36);
      FUN_1800021e0(pEVar42);
      FUN_180002d40(uVar12,uVar17);
      FUN_18001d3d0(pEVar42);
    }
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    pFVar43 = (FrameWork_RankLabelManager_o *)FUN_180003b90(pFVar34);
    FUN_1800021e0(pFVar43);
    fVar48 = DAT_182365f50;
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar43,0x78,DAT_182365f50,(MethodInfo *)0x0);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    pFVar43 = (FrameWork_RankLabelManager_o *)FUN_180003b90(pFVar34);
    FUN_1800021e0(pFVar43);
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar43,0x79,fVar48,(MethodInfo *)0x0);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    pFVar43 = (FrameWork_RankLabelManager_o *)FUN_180003b90(pFVar34);
    FUN_1800021e0(pFVar43);
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar43,0x7a,fVar48,(MethodInfo *)0x0);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    pFVar43 = (FrameWork_RankLabelManager_o *)FUN_180003b90(pFVar34);
    FUN_1800021e0(pFVar43);
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar43,0x7b,fVar48,(MethodInfo *)0x0);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    pFVar43 = (FrameWork_RankLabelManager_o *)FUN_180003b90(pFVar34);
    FUN_1800021e0(pFVar43);
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar43,0x7c,fVar48,(MethodInfo *)0x0);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    pFVar43 = (FrameWork_RankLabelManager_o *)FUN_180003b90(pFVar34);
    FUN_1800021e0(pFVar43);
    FrameWork_RankLabelManager__SetTargetAddValue(pFVar43,0x7d,fVar48,(MethodInfo *)0x0);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pMVar46 = (MethodInfo *)0x0;
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
    FUN_1800021e0(EVar39.fields.tcs);
    pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
    FUN_1800021e0(pEVar42);
    FUN_180003b10(pEVar42);
    uVar18 = il2cpp_class_get_static_field_data(FrameWork_GameManager_TypeInfo);
    pFVar30 = (FrameWork_GameManager_o *)il2cpp_assembly_get_image(uVar18);
    FUN_1800021e0(pFVar30);
    pMVar46 = (MethodInfo *)0x0;
    pFVar34 = FrameWork_GameManager__GetPlayerManager(pFVar30,(MethodInfo *)0x0);
    FUN_1800021e0(pFVar34);
    EVar39.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)FUN_180002430(pFVar34);
    FUN_1800021e0(EVar39.fields.tcs);
    pEVar42 = ET_ETAsyncTaskMethodBuilder__get_Task(EVar39,pMVar46);
    FUN_1800021e0(pEVar42);
    FUN_180003b20(pEVar42);
    FUN_1800021e0(__this_03);
    FrameWork_TimerCallback__Invoke(__this_03,(MethodInfo *)0x0);
  }
  FUN_18000bc00(param_1,0xfffffffe);
  uVar18 = FUN_18000bc60(param_1);
  FUN_180c998a0(uVar18,0);
  return;
}


// ==== BrickGameManager.<ProcessDayOfFight>d__66$$MoveNext -> FUN_180871020 @ 180871020

void FUN_180871020(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *pRVar5;
  FrameWork_UIManager_o *__this;
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar6;
  longlong lVar7;
  code *pcVar8;
  UnityEngine_Transform_o *parent;
  undefined8 uVar9;
  TransitionPanel_o *pTVar10;
  System_Object_array *pParam;
  Il2CppObject *pIVar11;
  longlong lVar12;
  System_Action_o *pCallback;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar13;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_48 [8];
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4a98 == '\0') {
    local_48 = (undefined1  [8])0x0;
    uStack_40._0_4_ = 0.0;
    uStack_40._4_4_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50264 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a98 = '\x01';
  }
  lVar12 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar13 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8);
    if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar13 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar13->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar13);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar7 = FUN_18011e230(BrickGameManager_<>c__DisplayClass66_0_TypeInfo);
    *(longlong *)(param_1 + 6) = lVar7;
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(param_1 + 4);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar5 = (pFVar4->fields).m_ResTools;
    pFVar2 = (pFVar4->fields).m_SceneManager;
    if (pFVar2 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar3 = (pFVar2->fields).currentScene;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar3);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cabe8 = pcVar8;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar7);
    if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_48 = (undefined1  [8])0x43c80000;
    uStack_40._0_4_ = 400.0;
    pEVar13 = ResTools__InstantiatePrefabTest
                        (pRVar5,STR_DayJobFight_270ad28,parent,(UnityEngine_Vector3_o *)local_48,
                         (MethodInfo *)0x0);
    if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar13;
    if ((pEVar13->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8) = pEVar13;
      FUN_18042f8d0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_BrickGameManager_<ProcessDayOfFight>d__66>__
                   );
      return;
    }
  }
  if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(local_48,pEVar13);
  lVar7 = *(longlong *)(param_1 + 6);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar7 + 0x20) = local_48._0_4_;
  *(undefined4 *)(lVar7 + 0x24) = local_48._4_4_;
  *(float *)(lVar7 + 0x28) = (float)uStack_40;
  *(undefined4 *)(lVar7 + 0x2c) = uStack_40._4_4_;
  lVar7 = *(longlong *)(param_1 + 6);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar9 = FUN_1817d3be0(lVar7 + 0x20,
                        Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                       );
  *(undefined8 *)(lVar7 + 0x18) = uVar9;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pRVar5 = (pFVar4->fields).m_ResTools;
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = *(undefined1 (*) [8])(lVar12 + 0x18);
  uStack_40 = *(undefined8 *)(lVar12 + 0x20);
  ResTools__ReleaseHandler
            (pRVar5,(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o
                     *)local_48,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar4->fields).m_UIManager;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                      (__this,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
  if (pTVar10 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pTVar10->fields).type == 1) &&
     (__this_00 = (FrameWork_TimerCallback_o *)(pTVar10->fields).confirmAction,
     __this_00 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    (pTVar10->fields).confirmAction = (UnityEngine_Events_UnityAction_o *)0x0;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar4->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                ((ulonglong)local_res10 & 0xffffffffffffff00);
  pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar11 != (Il2CppObject *)0x0) &&
     (lVar12 = FUN_18011e180(pIVar11,(((pParam->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pParam->m_Items[0] = pIVar11;
  if (__this_01 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138a,pParam,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_02 = (pFVar4->fields).m_CoroutineManager;
  pIVar11 = *(Il2CppObject **)(param_1 + 6);
  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar6 = Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__0__;
  (pCallback->fields).super.super.method_ptr =
       *Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__0__;
  (pCallback->fields).super.super.method = (intptr_t)piVar6;
  (pCallback->fields).super.super.m_target = pIVar11;
  if (__this_02 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__CallDelay(__this_02,DAT_182366168,pCallback,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


