// ==== DartsGameSmallEnter.<>c.<<ShowPanel>b__2_1>d$$MoveNext -> FUN_1803c9d20 @ 1803c9d20

ulonglong FUN_1803c9d20(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f87 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f87 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


// ==== DartsGameSmallEnter.<>c__DisplayClass2_0.<<ShowPanel>b__0>d$$MoveNext -> FUN_1803c9ed0 @ 1803c9ed0

void FUN_1803c9ed0(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this;
  ResTools_o *__this_00;
  FrameWork_SceneManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  DartsGameManager_o *pDVar6;
  intptr_t *piVar7;
  System_Object_array *objs;
  Il2CppObject *pIVar8;
  longlong lVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  code *pcVar11;
  UnityEngine_Transform_o *parent;
  undefined8 uVar12;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar13;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_58 [12];
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c2f2f == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    stack0xffffffffffffffb0 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50894 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f2f = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar13 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar13 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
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
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_1803ca28b;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
  pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)objs->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[0] = pIVar8;
  if ((((DartsGameSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DartsGameSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar10 = DartsGameSmallEnter_<>c_TypeInfo->static_fields->__9__2_1;
  if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((DartsGameSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DartsGameSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar8 = (Il2CppObject *)DartsGameSmallEnter_<>c_TypeInfo->static_fields->__9;
    pUVar10 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar7 = Method_DartsGameSmallEnter_<>c_<ShowPanel>b__2_1__;
    (pUVar10->fields).super.super.method_ptr = *Method_DartsGameSmallEnter_<>c_<ShowPanel>b__2_1__;
    (pUVar10->fields).super.super.method = (intptr_t)piVar7;
    (pUVar10->fields).super.super.m_target = pIVar8;
    DartsGameSmallEnter_<>c_TypeInfo->static_fields->__9__2_1 = pUVar10;
    if (pUVar10 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1803ca0d5;
  }
  else {
LAB_1803ca0d5:
    lVar9 = FUN_18011e180(pUVar10,(((objs->obj).klass)->_1).element_class);
    if (lVar9 == 0) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar10;
  if ((STR__270fd88 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(STR__270fd88,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((uint)objs->max_length < 3) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[2] = STR__270fd88;
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                ((ulonglong)local_res10 & 0xffffffffffffff00);
  pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((uint)objs->max_length < 4) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[3] = pIVar8;
  if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(__this,0x11,false,objs,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar3->fields).m_ResTools;
  pFVar4 = (pFVar3->fields).m_SceneManager;
  if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pFVar4->fields).currentScene;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cbf40 = pcVar11;
  }
  lVar9 = (*DAT_1826cbf40)(pUVar5);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar11 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cabe8 = pcVar11;
  }
  parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar9);
  if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58._0_4_ = 150.0;
  local_58._4_4_ = 0.0;
  stack0xffffffffffffffb0 = CONCAT44(uStack_4c,0x43160000);
  pEVar13 = ResTools__InstantiatePrefabTest
                      (__this_00,STR_DartsGame_26dca10,parent,(UnityEngine_Vector3_o *)local_58,
                       (MethodInfo *)0x0);
  if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar13;
  if ((pEVar13->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar13;
    FUN_18123f660(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_DartsGameSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__0>d>__
                 );
    return;
  }
LAB_1803ca28b:
  if (pEVar13 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_58,pEVar13,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
  pDVar6 = DartsGameManager_TypeInfo->static_fields->SP;
  if (pDVar6 == (DartsGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)&(pDVar6->fields).SmallGamehandler.fields.m_InternalOp = local_58._0_4_;
  *(undefined4 *)((longlong)&(pDVar6->fields).SmallGamehandler.fields.m_InternalOp + 4) =
       local_58._4_4_;
  (pDVar6->fields).SmallGamehandler.fields.m_Version = local_58._8_4_;
  *(undefined4 *)&(pDVar6->fields).SmallGamehandler.fields.field_0xc = uStack_4c;
  pDVar6 = DartsGameManager_TypeInfo->static_fields->SP;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pDVar6 == (DartsGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pDVar6->fields).DartType = *(int *)(lVar2 + 0x10) + -1;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


