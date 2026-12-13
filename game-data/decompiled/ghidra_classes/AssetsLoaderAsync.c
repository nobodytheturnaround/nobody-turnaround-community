// ==== FrameWork.AssetsLoaderAsync.<LoadAllAssetsAsync>d__5$$MoveNext @ 180002be0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetsLoaderAsync_<LoadAllAssetsAsync>d__5__MoveNext
               (FrameWork_AssetsLoaderAsync__LoadAllAssetsAsync_d__5_o *__this,MethodInfo *method)

{
  FUN_180279eb0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== FrameWork.AssetsLoaderAsync.<LoadAllAssetsAsync>d__5$$SetStateMachine @ 180002bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetsLoaderAsync_<LoadAllAssetsAsync>d__5__SetStateMachine
               (FrameWork_AssetsLoaderAsync__LoadAllAssetsAsync_d__5_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0950 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0950 = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== FrameWork.AssetsLoaderAsync$$Dispose @ 180279a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetsLoaderAsync__Dispose(FrameWork_AssetsLoaderAsync_o *__this,MethodInfo *method)

{
  (__this->fields).assetBundle = (UnityEngine_AssetBundle_o *)0x0;
  (__this->fields).request = (UnityEngine_AssetBundleRequest_o *)0x0;
  return;
}


// ==== FrameWork.AssetsLoaderAsync$$LoadAllAssetsAsync @ 180279a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_Object____o *
FrameWork_AssetsLoaderAsync__LoadAllAssetsAsync
          (FrameWork_AssetsLoaderAsync_o *__this,MethodInfo *method)

{
  System_Threading_Tasks_Task_Object____o *pSVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  FrameWork_AssetsLoaderAsync_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c0883 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0883 = '\x01';
  }
  local_3c = 0;
  local_18 = 0;
  local_20 = __this;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_TypeInfo->_2).bitflags2 &
       2) != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_TypeInfo->_2).cctor_finished
      == 0)) {
    FUN_180125050();
  }
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_40 = 0xffffffff;
  FUN_1810c65a0(&local_58,&local_40,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_Start<AssetsLoaderAsync_<LoadAllAssetsAsync>d__5>__
               );
  pSVar1 = (System_Threading_Tasks_Task_Object____o *)
           FUN_181649b80(&local_38,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_get_Task__
                        );
  return pSVar1;
}


// ==== FrameWork.AssetsLoaderAsync$$InnerLoadAllAssetAsync @ 180279b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_bool__o *
FrameWork_AssetsLoaderAsync__InnerLoadAllAssetAsync
          (FrameWork_AssetsLoaderAsync_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 *puVar2;
  UnityEngine_AssetBundle_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  Il2CppType *pIVar5;
  System_Threading_Tasks_TaskCompletionSource_bool__o *pSVar6;
  System_Threading_Tasks_Task_TResult__o *pSVar7;
  longlong lVar8;
  UnityEngine_AssetBundleRequest_o *pUVar9;
  System_Collections_IEnumerator_o *pCo;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0867 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0867 = '\x01';
  }
  pSVar6 = (System_Threading_Tasks_TaskCompletionSource_bool__o *)
           FUN_18011e230(System_Threading_Tasks_TaskCompletionSource<bool>_TypeInfo);
  lVar8 = Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__;
  if (pSVar6 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
    lVar1 = **(longlong **)
              (*(longlong *)
                (Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__ + 0x18) + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    pSVar7 = (System_Threading_Tasks_Task_TResult__o *)FUN_18011e230(lVar1);
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 8);
    (*(code *)*puVar2)(pSVar7,puVar2);
    (pSVar6->fields).m_task = pSVar7;
    (__this->fields).tcs = pSVar6;
    pUVar3 = (__this->fields).assetBundle;
    if (pUVar3 != (UnityEngine_AssetBundle_o *)0x0) {
      if (DAT_1826d4da8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8b48 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8b4c + DAT_1826bf490),&local_28
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d4da8 = '\x01';
      }
      pIVar5 = UnityEngine_Object_var;
      if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = System_Type__GetTypeFromHandle(pIVar5,0);
      if (DAT_1826d4dcb == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8b50 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8b54 + DAT_1826bf490),&local_28
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d4dcb = '\x01';
      }
      if (lVar8 == 0) {
        uVar10 = thunk_FUN_18011e230(System_NullReferenceException_TypeInfo);
        System_NullReferenceException___ctor(uVar10,STR_The_input_type_cannot_be_null__2709170,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,Method_UnityEngine_AssetBundle_LoadAllAssetsAsync__);
      }
      pUVar9 = (UnityEngine_AssetBundleRequest_o *)
               UnityEngine_AssetBundle__LoadAssetWithSubAssetsAsync_Internal
                         (pUVar3,STR__270fd88,lVar8,0);
      (__this->fields).request = pUVar9;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar4->fields).m_CoroutineManager;
        if (DAT_1826c0860 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c58 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c5c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c0860 = '\x01';
        }
        pCo = (System_Collections_IEnumerator_o *)
              FUN_18011e230(FrameWork_AssetsLoaderAsync_<_LoadAsync>d__7_TypeInfo);
        *(undefined4 *)&pCo[1].klass = 0;
        pCo[2].klass = (System_Collections_IEnumerator_c *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__StartCoroutine(__this_00,pCo,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).tcs;
          if (pSVar6 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
            return (System_Threading_Tasks_Task_bool__o *)(pSVar6->fields).m_task;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetsLoaderAsync$$_LoadAsync @ 180279e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FrameWork_AssetsLoaderAsync___LoadAsync(FrameWork_AssetsLoaderAsync_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0860 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0860 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FrameWork_AssetsLoaderAsync_<_LoadAsync>d__7_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FrameWork.AssetsLoaderAsync.<_LoadAsync>d__7$$MoveNext @ 18027a0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_AssetsLoaderAsync_<_LoadAsync>d__7__MoveNext
               (FrameWork_AssetsLoaderAsync___LoadAsync_d__7_o *__this,MethodInfo *method)

{
  FrameWork_AssetsLoaderAsync_o *pFVar1;
  UnityEngine_AssetBundleRequest_o *pUVar2;
  System_Threading_Tasks_TaskCompletionSource_bool__o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0918 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53aec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0918 = '\x01';
  }
  pFVar1 = (__this->fields).__4__this;
  if (1 < (uint)(__this->fields).__1__state) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pFVar1 != (FrameWork_AssetsLoaderAsync_o *)0x0) &&
     (pUVar2 = (pFVar1->fields).request, pUVar2 != (UnityEngine_AssetBundleRequest_o *)0x0)) {
    if (DAT_1826d4de0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AssetBundleRequest::get_allAssets()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AssetBundleRequest::get_allAssets()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4de0 = pcVar4;
    }
    lVar5 = (*DAT_1826d4de0)(pUVar2);
    if (lVar5 == 0) {
      (__this->fields).__2__current = (Il2CppObject *)0x0;
      (__this->fields).__1__state = 1;
      return true;
    }
    pSVar3 = (pFVar1->fields).tcs;
    if (pSVar3 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
      FUN_1800027a0(pSVar3,1);
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetsLoaderAsync.<_LoadAsync>d__7$$System.Collections.IEnumerator.Reset @ 18027a1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetsLoaderAsync_<_LoadAsync>d__7__System_Collections_IEnumerator_Reset
               (FrameWork_AssetsLoaderAsync___LoadAsync_d__7_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c0915 == '\0') {
    FUN_18011c880(0xa75e);
    DAT_1826c0915 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FrameWork_AssetsLoaderAsync_<_LoadAsync>d__7_System_Collections_IEnumerator_Reset__
               );
}


