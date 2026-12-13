// ==== BasketballSmallEnter.<>c.<<ShowPanel>b__2_0>d$$MoveNext -> FUN_1806d8d20 @ 1806d8d20

void FUN_1806d8d20(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this;
  ResTools_o *__this_00;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  BasketballGameManager_o *pBVar5;
  intptr_t *piVar6;
  System_Object_array *objs;
  Il2CppObject *pIVar7;
  longlong lVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  code *pcVar10;
  UnityEngine_Transform_o *parent;
  undefined8 uVar11;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar12;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_48 [12];
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4189 == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    stack0xffffffffffffffc0 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4189 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar12 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 10);
    if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar12 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar12->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar12);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    goto LAB_1806d90d1;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar2->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
  pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar7 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)objs->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  objs->m_Items[0] = pIVar7;
  if ((((BasketballSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((BasketballSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar9 = BasketballSmallEnter_<>c_TypeInfo->static_fields->__9__2_1;
  if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((BasketballSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((BasketballSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppObject *)BasketballSmallEnter_<>c_TypeInfo->static_fields->__9;
    pUVar9 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar6 = Method_BasketballSmallEnter_<>c_<ShowPanel>b__2_1__;
    (pUVar9->fields).super.super.method_ptr = *Method_BasketballSmallEnter_<>c_<ShowPanel>b__2_1__;
    (pUVar9->fields).super.super.method = (intptr_t)piVar6;
    (pUVar9->fields).super.super.m_target = pIVar7;
    BasketballSmallEnter_<>c_TypeInfo->static_fields->__9__2_1 = pUVar9;
    if (pUVar9 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1806d8f1f;
  }
  else {
LAB_1806d8f1f:
    lVar8 = FUN_18011e180(pUVar9,(((objs->obj).klass)->_1).element_class);
    if (lVar8 == 0) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar9;
  if ((STR__270fd88 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR__270fd88,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((uint)objs->max_length < 3) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  objs->m_Items[2] = STR__270fd88;
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                ((ulonglong)local_res10 & 0xffffffffffffff00);
  pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar7 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((uint)objs->max_length < 4) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  objs->m_Items[3] = pIVar7;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(__this,0x11,false,objs,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar2->fields).m_ResTools;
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
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar8 = (*DAT_1826cbf40)(pUVar4);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cabe8 = pcVar10;
  }
  parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar8);
  if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48._0_4_ = 150.0;
  local_48._4_4_ = 0.0;
  stack0xffffffffffffffc0 = CONCAT44(uStack_3c,0x43160000);
  pEVar12 = ResTools__InstantiatePrefabTest
                      (__this_00,STR_RZBasketballGame_26d9378,parent,
                       (UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
  if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar12;
  if ((pEVar12->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 10) = pEVar12;
    FUN_18123cd20(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_BasketballSmallEnter_<>c_<<ShowPanel>b__2_0>d>__
                 );
    return;
  }
LAB_1806d90d1:
  if (pEVar12 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_48,pEVar12,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pBVar5 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar5 == (BasketballGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pBVar5->fields).SmallGamehandler.fields.m_InternalOp = local_48._0_4_;
  *(undefined4 *)((longlong)&(pBVar5->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_48._4_4_;
  (pBVar5->fields).SmallGamehandler.fields.m_Version = local_48._8_4_;
  *(undefined4 *)&(pBVar5->fields).SmallGamehandler.fields.field_0xc = uStack_3c;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== BasketballSmallEnter.<>c.<<ShowPanel>b__2_1>d$$MoveNext -> FUN_1806d9260 @ 1806d9260

ulonglong FUN_1806d9260(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4204 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5095c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4204 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


