// ==== RestaurantEnterPanel.<>c.<<ShowPanel>b__2_0>d$$MoveNext -> FUN_1803eade0 @ 1803eade0

void FUN_1803eade0(undefined4 *param_1,undefined8 param_2)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this;
  intptr_t *piVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c303d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c303d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res10 = CONCAT44(local_res10._4_4_,1);
  pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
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
  objs->m_Items[0] = pIVar3;
  if ((((RestaurantEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar5 = RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9__2_1;
  if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((RestaurantEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar3 = (Il2CppObject *)RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9;
    pUVar5 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_RestaurantEnterPanel_<>c_<ShowPanel>b__2_1__;
    (pUVar5->fields).super.super.method_ptr = *Method_RestaurantEnterPanel_<>c_<ShowPanel>b__2_1__;
    (pUVar5->fields).super.super.method = (intptr_t)piVar2;
    (pUVar5->fields).super.super.m_target = pIVar3;
    RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9__2_1 = pUVar5;
    if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1803eaf9c;
  }
  lVar4 = FUN_18011e180(pUVar5,(((objs->obj).klass)->_1).element_class);
  if (lVar4 == 0) {
    uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
LAB_1803eaf9c:
  if ((uint)objs->max_length < 2) {
    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar6,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar5;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(__this,0x11,false,objs,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantEnterPanel.<>c.<<ShowPanel>b__2_1>d$$MoveNext -> FUN_1803eb070 @ 1803eb070

void FUN_1803eb070(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  FrameWork_UIManager_o *__this;
  ResTools_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  RestaurantGameManager_o *pRVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_CoroutineManager_o *__this_01;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  System_Object_array *objs;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_Transform_o *parent;
  System_Action_o *pCallback;
  undefined8 uVar10;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar11;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_38 [12];
  undefined4 uStack_2c;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c300b == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    stack0xffffffffffffffd0 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5097c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c300b = '\x01';
  }
  if (*param_1 == 0) {
    pEVar11 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 10);
    if (pEVar11 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar11 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar11->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar11->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar11);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(__this,0xce,false,objs,(MethodInfo *)0x0);
    if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    System_DateTime__get_Now(0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_ResTools;
    pFVar2 = (pFVar5->fields).m_SceneManager;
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
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cabe8 = pcVar8;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar9);
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38._0_4_ = 150.0;
    local_38._4_4_ = 0.0;
    stack0xffffffffffffffd0 = CONCAT44(uStack_2c,0x43160000);
    pEVar11 = ResTools__InstantiatePrefabTest
                        (__this_00,STR_Restaurant_2736518,parent,(UnityEngine_Vector3_o *)local_38,
                         (MethodInfo *)0x0);
    if (pEVar11 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar11;
    if ((pEVar11->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 10) = pEVar11;
      FUN_18124a180(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_RestaurantEnterPanel_<>c_<<ShowPanel>b__2_1>d>__
                   );
      return;
    }
  }
  if (pEVar11 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_38,pEVar11,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if (pRVar4 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pRVar4->fields).SmallGamehandler.fields.m_InternalOp = local_38._0_4_;
  *(undefined4 *)((longlong)&(pRVar4->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_38._4_4_;
  (pRVar4->fields).SmallGamehandler.fields.m_Version = local_38._8_4_;
  *(undefined4 *)&(pRVar4->fields).SmallGamehandler.fields.field_0xc = uStack_2c;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar5->fields).m_CoroutineManager;
  if ((((RestaurantEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pCallback = RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9__2_2;
  if (pCallback == (System_Action_o *)0x0) {
    if ((((RestaurantEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppObject *)RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar7 = Method_RestaurantEnterPanel_<>c_<ShowPanel>b__2_2__;
    (pCallback->fields).super.super.method_ptr =
         *Method_RestaurantEnterPanel_<>c_<ShowPanel>b__2_2__;
    (pCallback->fields).super.super.method = (intptr_t)piVar7;
    (pCallback->fields).super.super.m_target = pIVar6;
    RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9__2_2 = pCallback;
  }
  if (__this_01 == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365e44,pCallback,(MethodInfo *)0x0);
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  System_DateTime__get_Now(0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


