// ==== AttenClass.<>c.<<Init>b__15_4>d$$MoveNext -> FUN_180a487b0 @ 180a487b0

ulonglong FUN_180a487b0(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5620 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5620 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


// ==== AttenClass.<>c__DisplayClass15_0.<<Init>b__3>d$$MoveNext -> FUN_180a48960 @ 180a48960

void FUN_180a48960(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  uint8_t uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  FrameWork_AudioManager_o *__this;
  FrameWork_SceneManager_o *pFVar5;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  ResTools_o *__this_01;
  undefined8 *puVar9;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar10;
  Il2CppClass *pIVar11;
  intptr_t *piVar12;
  int iVar13;
  longlong lVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  UnityEngine_Events_UnityAction_o *pUVar17;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar18;
  code *pcVar19;
  UnityEngine_Transform_o *parent;
  TransitionPanel_o *__this_02;
  TimeAsyncUtil_o *pTVar20;
  longlong lVar21;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar22;
  undefined8 uVar23;
  MethodInfo *method;
  undefined4 extraout_XMM0_Da;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_68 [8];
  undefined8 uStack_60;
  TimeAsyncUtil_o *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c564a == '\0') {
    local_68 = (undefined1  [8])0x0;
    uStack_60 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    local_58 = (TimeAsyncUtil_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c564a = '\x01';
  }
  iVar13 = *param_1;
  lVar21 = *(longlong *)(param_1 + 10);
  if (iVar13 == 0) {
    pEVar18 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_180a48e2f:
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert((pEVar18->fields).fromPool);
    if ((pEVar18->fields).value.fields.m_InternalOp !=
        (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0) {
      pIVar16 = System_Runtime_Serialization_SerializationEntry__get_Value
                          ((System_Runtime_Serialization_SerializationEntry_o *)pEVar18,method);
      uVar23 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar16,0);
      FUN_1800021e0(uVar23);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar23,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar3->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this,false,(MethodInfo *)0x0);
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
    __this_00 = (pFVar3->fields).m_PlayerManager;
    if (__this_00 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_CameraManager;
    if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar7 = (pFVar6->fields).MainCamera;
    if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar19 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar19;
    }
    lVar14 = (*DAT_1826cda70)(pUVar7);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar14,0,0);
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
    pUVar8 = (pFVar5->fields).LightParent;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(pUVar8,0,0);
    pSVar22 = STR_TrainingStudy_2735ce8;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar19 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cef00 = pcVar19;
    }
    iVar13 = (*DAT_1826cef00)(0,2);
    if (iVar13 == 0) {
      pSVar22 = STR_TrainingStudy_02_2735c58;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar3->fields).m_ResTools;
    pFVar5 = (pFVar3->fields).m_SceneManager;
    if (pFVar5 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar8 = (pFVar5->fields).currentScene;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar19 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cbf40 = pcVar19;
    }
    lVar14 = (*DAT_1826cbf40)(pUVar8);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar19 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cabe8 = pcVar19;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar14);
    if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = (undefined1  [8])0x43160000;
    uStack_60 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                CONCAT44(uStack_60._4_4_,0x43160000);
    pEVar18 = ResTools__InstantiatePrefabTest
                        (__this_01,pSVar22,parent,(UnityEngine_Vector3_o *)local_68,
                         (MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe) = pEVar18;
      FUN_1810d0b30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d>__
                   );
      return;
    }
LAB_180a490cf:
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_68,pEVar18,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    lVar14 = *(longlong *)(param_1 + 0xc);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined4 *)(lVar14 + 0x10) = local_68._0_4_;
    *(undefined4 *)(lVar14 + 0x14) = local_68._4_4_;
    *(float *)(lVar14 + 0x18) = (float)uStack_60;
    *(undefined4 *)(lVar14 + 0x1c) = uStack_60._4_4_;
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
    __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar4,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (__this_02 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              TimeAsyncUtil__WaitAsync
                        (pTVar20,DAT_182366220,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe) = pEVar18;
      FUN_1810d0b30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d>__
                   );
      return;
    }
LAB_180a491af:
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar18);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar4 = (pFVar3->fields).m_UIManager;
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar21 + 0x10));
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar15->m_Items[0] = pIVar16;
    if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar4,0xb1,false,pSVar15,(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = (undefined1  [8])((ulonglong)local_68 & 0xffffffff);
    local_48 = 0;
    local_50 = 0;
    local_58 = pTVar20;
    uStack_60 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                (**(code **)**(undefined8 **)(Method_TimeAsyncUtil_Wait<Wait_AttenClass>__ + 0x30))
                          ((undefined8 *)
                           **(undefined8 **)(Method_TimeAsyncUtil_Wait<Wait_AttenClass>__ + 0x30));
    local_68._0_4_ = 0xffffffff;
    FUN_180010990(extraout_XMM0_Da,local_68);
    if (uStack_60 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = uStack_60;
    pEVar18 = uStack_60;
    if ((uStack_60->fields).state == 0) {
      *param_1 = 3;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe) = uStack_60;
      FUN_1810d0b30(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<Wait_AttenClass>,_AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d>__
                   );
      return;
    }
  }
  else {
    if (iVar13 == 1) {
      pEVar18 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe);
      if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar18);
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      goto LAB_180a490cf;
    }
    if (iVar13 == 2) {
      pEVar18 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe);
      if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar18);
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -1;
      }
      goto LAB_180a491af;
    }
    if (iVar13 != 3) {
      if (iVar13 == 4) {
        pEVar18 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe);
        if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
          pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
          if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar18);
          }
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          *param_1 = -1;
        }
        goto LAB_180a49430;
      }
      lVar14 = FUN_18011e230(AttenClass_<>c__DisplayClass15_1_TypeInfo);
      *(longlong *)(param_1 + 0xc) = lVar14;
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(longlong *)(lVar14 + 0x20) = lVar21;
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
         (lVar14 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar15->m_Items[0] = pIVar16;
      if ((((AttenClass_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((AttenClass_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar17 = AttenClass_<>c_TypeInfo->static_fields->__9__15_4;
      if (pUVar17 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((AttenClass_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((AttenClass_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar16 = (Il2CppObject *)AttenClass_<>c_TypeInfo->static_fields->__9;
        pUVar17 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar12 = Method_AttenClass_<>c_<Init>b__15_4__;
        (pUVar17->fields).super.super.method_ptr = *Method_AttenClass_<>c_<Init>b__15_4__;
        (pUVar17->fields).super.super.method = (intptr_t)piVar12;
        (pUVar17->fields).super.super.m_target = pIVar16;
        AttenClass_<>c_TypeInfo->static_fields->__9__15_4 = pUVar17;
        if (pUVar17 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180a48b57;
      }
      else {
LAB_180a48b57:
        lVar14 = FUN_18011e180(pUVar17,(((pSVar15->obj).klass)->_1).element_class);
        if (lVar14 == 0) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
      }
      if ((uint)pSVar15->max_length < 2) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar15->m_Items[1] = (Il2CppObject *)pUVar17;
      if ((STR__270fd88 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR__270fd88,(((pSVar15->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((uint)pSVar15->max_length < 3) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar15->m_Items[2] = STR__270fd88;
      local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                    ((ulonglong)local_res10 & 0xffffffffffffff00);
      pIVar16 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar16 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((uint)pSVar15->max_length < 4) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar15->m_Items[3] = pIVar16;
      if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar15,(MethodInfo *)0x0);
      lVar14 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)(lVar14 + 0x10) = 0x3f19999a;
      pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar14);
      local_res10 = pEVar18;
      if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pEVar18->fields).fromPool == false) {
        *param_1 = 0;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe) = pEVar18;
        FUN_1810c8700(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d>__
                     );
        return;
      }
      goto LAB_180a48e2f;
    }
    pEVar18 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<Wait_AttenClass>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<Wait_AttenClass>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  lVar21 = Method_ET_ETTask<Wait_AttenClass>_GetResult__;
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ca367 == '\0') {
    local_68 = (undefined1  [8])0x0;
    uStack_60 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    local_58 = (TimeAsyncUtil_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1caec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca367 = '\x01';
  }
  uVar2 = (pEVar18->fields).state;
  if (uVar2 == 1) {
    puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar21 + 0x18) + 0xc0) + 0x48);
    (*(code *)*puVar9)(pEVar18,puVar9);
  }
  else {
    if (uVar2 != 2) {
      uVar23 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
      System_NotSupportedException___ctor(uVar23,STR_ETask_does_not_allow_call_GetResult__26f4198,0)
      ;
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,Method_ET_ETTask<Wait_AttenClass>_GetResult__);
    }
    pUVar10 = (pEVar18->fields).value.fields.m_InternalOp;
    (pEVar18->fields).value.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar21 + 0x18) + 0xc0) + 0x48);
    (*(code *)*puVar9)(pEVar18,puVar9);
    lVar21 = FUN_18011e180(pUVar10,System_Runtime_ExceptionServices_ExceptionDispatchInfo_TypeInfo);
    if (lVar21 != 0) {
      FUN_1800021e0(lVar21);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(lVar21,0);
    }
  }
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
  FrameWork_UIManager__ShowPanel(pFVar4,0x18,false,pSVar15,(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar18 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync
                      (pTVar20,DAT_182365d78,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar18;
  if ((pEVar18->fields).state == 0) {
    *param_1 = 4;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xe) = pEVar18;
    FUN_1810d0b30(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_AttenClass_<>c__DisplayClass15_0_<<Init>b__3>d>__
                 );
    return;
  }
LAB_180a49430:
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar18);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_UIManager;
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
  pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar16 != (Il2CppObject *)0x0) &&
     (lVar21 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class), lVar21 == 0)) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pSVar15->m_Items[0] = pIVar16;
  pIVar11 = *(Il2CppClass **)(param_1 + 0xc);
  pIVar16 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar9 = Method_AttenClass_<>c__DisplayClass15_1_<Init>b__5__;
  pIVar16[1].klass = (Il2CppClass *)*Method_AttenClass_<>c__DisplayClass15_1_<Init>b__5__;
  pIVar16[2].monitor = puVar9;
  pIVar16[2].klass = pIVar11;
  lVar21 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
  if (lVar21 == 0) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((uint)pSVar15->max_length < 2) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pSVar15->m_Items[1] = pIVar16;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR______2736778 != (Il2CppObject *)0x0) &&
     (lVar21 = FUN_18011e180(STR______2736778,(((pars->obj).klass)->_1).element_class), lVar21 == 0)
     ) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((int)pars->max_length == 0) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pars->m_Items[0] = STR______2736778;
  if (__this_03 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar22 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0);
  if ((pSVar22 != (System_String_o *)0x0) &&
     (lVar21 = FUN_18011e180(pSVar22,(((pSVar15->obj).klass)->_1).element_class), lVar21 == 0)) {
    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  if ((uint)pSVar15->max_length < 3) {
    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar23,0);
  }
  pSVar15->m_Items[2] = (Il2CppObject *)pSVar22;
  if (pFVar4 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowTopUI(pFVar4,0x11,false,pSVar15,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== AttenClass.<>c__DisplayClass15_1.<<Init>b__5>d$$MoveNext -> FUN_180a49b40 @ 180a49b40

void FUN_180a49b40(undefined4 *param_1,ulonglong param_2)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_AudioManager_o *__this;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_CameraManager_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  FrameWork_UIManager_o *pFVar8;
  ResTools_o *__this_01;
  FrameWork_MessageManager_o *pFVar9;
  PlayerDataSystem_o *pPVar10;
  PlayerDataModel_o *pPVar11;
  CourseData_o *pCVar12;
  intptr_t *piVar13;
  code *pcVar14;
  longlong lVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  LanguageTools_o *__this_03;
  System_Object_array *pars_00;
  longlong lVar18;
  System_String_o *pSVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  undefined8 uVar21;
  FrameWork_GameManager_o *pFVar22;
  bool bVar23;
  bool bVar24;
  ulonglong local_res10;
  longlong local_res18;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_58;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c562d == '\0') {
    local_58.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_58.fields.m_Version = 0;
    local_58.fields._12_4_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c562d = '\x01';
  }
  lVar18 = *(longlong *)(param_1 + 10);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_res18 = lVar18;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar22->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar22->fields).m_AudioManager;
  if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this,true,(MethodInfo *)0x0);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar22->fields).m_PlayerManager;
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
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar22->fields).m_SceneManager;
  if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (pFVar4->fields).LightParent;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar14 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826ccce0 = pcVar14;
  }
  (*DAT_1826ccce0)(pUVar5,1);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar22->fields).m_CameraManager;
  if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar7 = (pFVar6->fields).MainCamera;
  if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(pUVar7);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar14 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826ccce0 = pcVar14;
  }
  (*DAT_1826ccce0)(lVar15,1);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar22->fields).m_UIManager;
  pSVar16 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar8,7,false,pSVar16,(MethodInfo *)0x0);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar22->fields).m_ResTools;
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this_01 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58.fields.m_InternalOp =
       *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
        (lVar18 + 0x10);
  local_58.fields._8_8_ = *(undefined8 *)(lVar18 + 0x18);
  ResTools__ReleaseHandler(__this_01,&local_58,(MethodInfo *)0x0);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar22->fields).m_MessageManager;
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = CONCAT44(local_res10._4_4_,0x28);
  pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar16->m_Items[0] = pIVar17;
  if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0x1389,pSVar16,(MethodInfo *)0x0);
  if (*(longlong *)(lVar18 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = *(longlong *)(*(longlong *)(lVar18 + 0x20) + 0x18);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = *(longlong *)(lVar15 + 0x90);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = *(int *)(lVar15 + 0x10);
  if (iVar2 == 0x65) {
    pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar22->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pPVar10->fields).model;
    if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar12 = (pPVar11->fields).courseData;
    if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    piVar1 = &(pCVar12->fields).DeliveryProgress;
    *piVar1 = *piVar1 + 1;
    pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar22->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pPVar10->fields).model;
    if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar12 = (pPVar11->fields).courseData;
    if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (pCVar12->fields).DeliveryProgress;
    if ((pPVar11->fields).CourseMaxProgress < iVar2) {
      (pPVar11->fields).CourseMaxProgress = iVar2;
    }
    pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar22->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
    if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pPVar10->fields).model;
    if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pCVar12 = (pPVar11->fields).courseData;
    if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar12->fields).DeliveryProgress < 10) goto LAB_180a4a02e;
    pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  }
  else {
    if (iVar2 == 0x66) {
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(pCVar12->fields).electricWelderProgress;
      *piVar1 = *piVar1 + 1;
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pCVar12->fields).electricWelderProgress;
      if ((pPVar11->fields).CourseMaxProgress < iVar2) {
        (pPVar11->fields).CourseMaxProgress = iVar2;
      }
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pCVar12->fields).electricWelderProgress;
      bVar24 = SBORROW4(iVar2,10);
      bVar23 = iVar2 + -10 < 0;
    }
    else if (iVar2 == 0x67) {
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(pCVar12->fields).AutoRepairmanProgress;
      *piVar1 = *piVar1 + 1;
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pCVar12->fields).AutoRepairmanProgress;
      if ((pPVar11->fields).CourseMaxProgress < iVar2) {
        (pPVar11->fields).CourseMaxProgress = iVar2;
      }
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pCVar12->fields).AutoRepairmanProgress;
      bVar24 = SBORROW4(iVar2,10);
      bVar23 = iVar2 + -10 < 0;
    }
    else {
      if (iVar2 != 0x68) goto LAB_180a4a02e;
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(pCVar12->fields).cookProgress;
      *piVar1 = *piVar1 + 1;
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pCVar12->fields).cookProgress;
      if ((pPVar11->fields).CourseMaxProgress < iVar2) {
        (pPVar11->fields).CourseMaxProgress = iVar2;
      }
      pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar3 = (pFVar22->fields).m_PlayerManager;
      if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar11 = (pPVar10->fields).model;
      if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pCVar12 = (pPVar11->fields).courseData;
      if (pCVar12 == (CourseData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (pCVar12->fields).cookProgress;
      bVar24 = SBORROW4(iVar2,10);
      bVar23 = iVar2 + -10 < 0;
    }
    if (bVar24 != bVar23) goto LAB_180a4a02e;
    pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  pFVar8 = (pFVar22->fields).m_UIManager;
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_______0_____2736590 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(STR_______0_____2736590,(((pars->obj).klass)->_1).element_class),
     lVar15 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pars->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pars->m_Items[0] = STR_______0_____2736590;
  __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars_00 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (*(longlong *)(lVar18 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0x20) + 0x18);
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = *(longlong *)(lVar18 + 0x90);
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar17 = *(Il2CppObject **)(lVar18 + 0x18);
  if (pars_00 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pars_00->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pars_00->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pars_00->m_Items[0] = pIVar17;
  if (__this_03 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar19 = LanguageTools__GetLanguage(__this_03,pars_00,(MethodInfo *)0x0);
  if ((pSVar19 != (System_String_o *)0x0) &&
     (lVar18 = FUN_18011e180(pSVar19,(((pars->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((uint)pars->max_length < 2) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pars->m_Items[1] = (Il2CppObject *)pSVar19;
  if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar19 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar19 != (System_String_o *)0x0) &&
     (lVar18 = FUN_18011e180(pSVar19,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar16->m_Items[0] = (Il2CppObject *)pSVar19;
  if ((((AttenClass_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((AttenClass_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar20 = AttenClass_<>c_TypeInfo->static_fields->__9__15_6;
  if (pUVar20 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((AttenClass_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AttenClass_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar17 = (Il2CppObject *)AttenClass_<>c_TypeInfo->static_fields->__9;
    pUVar20 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar13 = Method_AttenClass_<>c_<Init>b__15_6__;
    (pUVar20->fields).super.super.method_ptr = *Method_AttenClass_<>c_<Init>b__15_6__;
    (pUVar20->fields).super.super.method = (intptr_t)piVar13;
    (pUVar20->fields).super.super.m_target = pIVar17;
    AttenClass_<>c_TypeInfo->static_fields->__9__15_6 = pUVar20;
    if (pUVar20 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180a4a6cd;
  }
  else {
LAB_180a4a6cd:
    lVar18 = FUN_18011e180(pUVar20,(((pSVar16->obj).klass)->_1).element_class);
    if (lVar18 == 0) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
  }
  if ((uint)pSVar16->max_length < 2) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar16->m_Items[1] = (Il2CppObject *)pUVar20;
  if (pFVar8 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(pFVar8,0xc,false,pSVar16,(MethodInfo *)0x0);
  lVar18 = local_res18;
LAB_180a4a02e:
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar22->fields).m_SceneManager;
  if (pFVar4 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckTaskTrigger(pFVar4,(MethodInfo *)0x0);
  pFVar22 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar22 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar22->fields).m_MessageManager;
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (*(longlong *)(lVar18 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = *(longlong *)(*(longlong *)(lVar18 + 0x20) + 0x18);
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar18 = *(longlong *)(lVar18 + 0x90);
  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar18 + 0x38));
  pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar16->m_Items[0] = pIVar17;
  local_res10 = local_res10 & 0xffffffffffffff00;
  pIVar17 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((uint)pSVar16->max_length < 2) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar16->m_Items[1] = pIVar17;
  local_res10 = CONCAT44(local_res10._4_4_,DAT_182365f50);
  pIVar17 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
  if ((pIVar17 != (Il2CppObject *)0x0) &&
     (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if ((uint)pSVar16->max_length < 3) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar16->m_Items[2] = pIVar17;
  if (pFVar9 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar9,0xbba,pSVar16,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


