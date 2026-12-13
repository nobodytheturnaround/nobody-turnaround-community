// ==== DanceSmallEnter.<>c__DisplayClass2_0.<<ShowPanel>b__2>d$$MoveNext -> FUN_1803c0020 @ 1803c0020

void FUN_1803c0020(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this;
  ResTools_o *pRVar4;
  FrameWork_SceneManager_o *pFVar5;
  UnityEngine_GameObject_o *pUVar6;
  intptr_t *piVar7;
  System_Object_array *objs;
  Il2CppObject *pIVar8;
  longlong lVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  longlong lVar11;
  UnityEngine_Transform_o *pUVar12;
  DANCEGameManager_o *pDVar13;
  undefined8 uVar14;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar15;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  undefined1 local_58 [8];
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c2f43 == '\0') {
    local_58 = (undefined1  [8])0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f43 = '\x01';
  }
  lVar11 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar15 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
    if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar15 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
LAB_1803c0512:
    if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_58,pEVar15,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pDVar13 = DANCEGameManager_TypeInfo->static_fields->SP;
    if (pDVar13 == (DANCEGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar15 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc);
      if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
        pEVar15 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar15->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar15);
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        *param_1 = -1;
      }
    }
    else {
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
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)objs->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      objs->m_Items[0] = pIVar8;
      if ((((DanceSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DanceSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar10 = DanceSmallEnter_<>c_TypeInfo->static_fields->__9__2_3;
      if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((DanceSmallEnter_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DanceSmallEnter_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar8 = (Il2CppObject *)DanceSmallEnter_<>c_TypeInfo->static_fields->__9;
        pUVar10 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar7 = Method_DanceSmallEnter_<>c_<ShowPanel>b__2_3__;
        (pUVar10->fields).super.super.method_ptr = *Method_DanceSmallEnter_<>c_<ShowPanel>b__2_3__;
        (pUVar10->fields).super.super.method = (intptr_t)piVar7;
        (pUVar10->fields).super.super.m_target = pIVar8;
        DanceSmallEnter_<>c_TypeInfo->static_fields->__9__2_3 = pUVar10;
        if (pUVar10 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1803c0283;
      }
      else {
LAB_1803c0283:
        lVar9 = FUN_18011e180(pUVar10,(((objs->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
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
         (lVar9 = FUN_18011e180(STR__270fd88,(((objs->obj).klass)->_1).element_class), lVar9 == 0))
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
      pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((uint)objs->max_length < 4) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      objs->m_Items[3] = pIVar8;
      if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowTopUI(__this,0x11,false,objs,(MethodInfo *)0x0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = *(int *)(lVar11 + 0x10);
      if (iVar2 == 1) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pRVar4 = (pFVar3->fields).m_ResTools;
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
        lVar11 = UnityEngine_GameObject__get_transform(pUVar6,0);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar12 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar11,0);
        if (pRVar4 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_58 = (undefined1  [8])0x43160000;
        uStack_50 = CONCAT44(uStack_50._4_4_,0x43160000);
        pEVar15 = ResTools__InstantiatePrefabTest
                            (pRVar4,STR_RZSquareDance_26dbd30,pUVar12,
                             (UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
        if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pEVar15;
        if ((pEVar15->fields).state == 0) {
          *param_1 = 0;
          *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar15;
          FUN_18123f480(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_DanceSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__2>d>__
                       );
          return;
        }
        goto LAB_1803c0512;
      }
      if (iVar2 != 2) goto LAB_1803c0550;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar4 = (pFVar3->fields).m_ResTools;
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
      lVar11 = UnityEngine_GameObject__get_transform(pUVar6,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar12 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar11,0);
      if (pRVar4 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58 = (undefined1  [8])0x43160000;
      uStack_50 = CONCAT44(uStack_50._4_4_,0x43160000);
      pEVar15 = ResTools__InstantiatePrefabTest
                          (pRVar4,STR_RZSquareDance2_26db860,pUVar12,
                           (UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
      if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar15;
      if ((pEVar15->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0xc) = pEVar15;
        FUN_18123f480(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_DanceSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__2>d>__
                     );
        return;
      }
    }
    if (pEVar15 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
              (local_58,pEVar15,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
    pDVar13 = DANCEGameManager_TypeInfo->static_fields->SP;
    if (pDVar13 == (DANCEGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  (pDVar13->fields).SmallGamehandler.fields.m_InternalOp =
       (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)local_58;
  *(undefined8 *)&(pDVar13->fields).SmallGamehandler.fields.m_Version = uStack_50;
LAB_1803c0550:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== DanceSmallEnter.<>c.<<ShowPanel>b__2_3>d$$MoveNext -> FUN_1806287e0 @ 1806287e0

ulonglong FUN_1806287e0(undefined4 *param_1)

{
  ulonglong uVar1;
  uint local_58;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3db3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db3 = '\x01';
  }
  uVar1 = (ulonglong)local_58;
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    uVar1 = FUN_180c999f0();
  }
  return uVar1;
}


