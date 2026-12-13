// ==== FrameWork.PoolManager.<InitPoolManager>d__3$$MoveNext -> FUN_181d102a0 @ 181d102a0

void FUN_181d102a0(int *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *pRVar5;
  FrameWork_CameraManager_o *pFVar6;
  int iVar7;
  UnityEngine_Transform_o *pUVar8;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar9;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_Fields local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826d5710 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbf4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5710 = '\x01';
  }
  iVar7 = *param_1;
  lVar2 = *(longlong *)(param_1 + 4);
  if (iVar7 == 0) {
    pEVar9 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar9 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
    }
    param_1[8] = 0;
    param_1[9] = 0;
    *param_1 = -1;
    goto LAB_181d10472;
  }
  if (iVar7 == 1) {
    pEVar9 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar9 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
      goto LAB_181d10655;
    }
    bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar9);
    }
    param_1[8] = 0;
    param_1[9] = 0;
    *param_1 = -1;
    goto LAB_181d10655;
  }
  if (iVar7 == 2) {
    pEVar9 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar9 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
      goto LAB_181d10796;
    }
    bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar9);
    }
    param_1[8] = 0;
    param_1[9] = 0;
    *param_1 = -1;
    goto LAB_181d10796;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(lVar2 + 0x10) + 0x18) < 1) {
    param_1[6] = 0;
    iVar7 = 0;
    while (iVar7 < 0xf) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar5 = (pFVar4->fields).m_ResTools;
      pFVar6 = (pFVar4->fields).m_CameraManager;
      if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (pFVar6->fields).Canvas;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar8,STR_TopUI_26db798,0);
      if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58.x = 0.0;
      local_58.y = 0.0;
      local_58.z = 0.0;
      pEVar9 = ResTools__InstantiatePrefabTest
                         (pRVar5,STR_PlayerTopUI_2721e90,pUVar8,(UnityEngine_Vector3_o *)&local_58,
                          (MethodInfo *)0x0);
      if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar9;
      if ((pEVar9->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8) = pEVar9;
        FUN_180430290(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_PoolManager_<InitPoolManager>d__3>__
                     );
        return;
      }
LAB_181d10472:
      if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
                (&local_48,pEVar9,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
      local_38 = CONCAT44(uStack_44,local_48);
      uStack_30 = CONCAT44(uStack_3c,uStack_40);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar3 = *(longlong *)(lVar2 + 0x20);
      FUN_1817d3be0(&local_38,
                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                   );
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Stack<Node>__Push(lVar3);
      iVar7 = param_1[6] + 1;
      param_1[6] = iVar7;
    }
    param_1[6] = 0;
    iVar7 = 0;
    while (iVar7 < 0xf) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar5 = (pFVar4->fields).m_ResTools;
      pFVar6 = (pFVar4->fields).m_CameraManager;
      if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (pFVar6->fields).Canvas;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar8,STR_TopUI_26db798,0);
      if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58.x = 0.0;
      local_58.y = 0.0;
      local_58.z = 0.0;
      pEVar9 = ResTools__InstantiatePrefabTest
                         (pRVar5,STR_NPCContentSay_271f6f8,pUVar8,(UnityEngine_Vector3_o *)&local_58
                          ,(MethodInfo *)0x0);
      if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar9;
      if ((pEVar9->fields).state == 0) {
        *param_1 = 1;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8) = pEVar9;
        FUN_180430290(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_PoolManager_<InitPoolManager>d__3>__
                     );
        return;
      }
LAB_181d10655:
      if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
                (&local_38,pEVar9,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
      local_48 = (undefined4)local_38;
      uStack_44 = local_38._4_4_;
      uStack_40 = (undefined4)uStack_30;
      uStack_3c = uStack_30._4_4_;
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar3 = *(longlong *)(lVar2 + 0x10);
      FUN_1817d3be0(&local_48,
                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                   );
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Stack<Node>__Push(lVar3);
      iVar7 = param_1[6] + 1;
      param_1[6] = iVar7;
    }
    param_1[6] = 0;
    iVar7 = 0;
    while (iVar7 < 0xf) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pRVar5 = (pFVar4->fields).m_ResTools;
      pFVar6 = (pFVar4->fields).m_CameraManager;
      if (pFVar6 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (pFVar6->fields).Canvas;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar8 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(pUVar8,STR_TopUI_26db798,0);
      if (pRVar5 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_58.x = 0.0;
      local_58.y = 0.0;
      local_58.z = 0.0;
      pEVar9 = ResTools__InstantiatePrefabTest
                         (pRVar5,STR_NpcPictureSay_272a460,pUVar8,(UnityEngine_Vector3_o *)&local_58
                          ,(MethodInfo *)0x0);
      if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar9;
      if ((pEVar9->fields).state == 0) {
        *param_1 = 2;
        *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 8) = pEVar9;
        FUN_180430290(param_1 + 2,&local_res10,param_1,
                      Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_PoolManager_<InitPoolManager>d__3>__
                     );
        return;
      }
LAB_181d10796:
      if (pEVar9 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
                (&local_38,pEVar9,Method_ET_ETTask<AsyncOperationHandle<GameObject>>_GetResult__);
      local_48 = (undefined4)local_38;
      uStack_44 = local_38._4_4_;
      uStack_40 = (undefined4)uStack_30;
      uStack_3c = uStack_30._4_4_;
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar3 = *(longlong *)(lVar2 + 0x18);
      FUN_1817d3be0(&local_48,
                    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                   );
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_Stack<Node>__Push(lVar3);
      param_1[6] = param_1[6] + 1;
      iVar7 = param_1[6];
    }
  }
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


