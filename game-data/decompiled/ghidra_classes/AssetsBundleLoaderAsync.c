// ==== FrameWork.AssetsBundleLoaderAsync$$LoadAsync @ 1802794f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_AssetBundle__o *
FrameWork_AssetsBundleLoaderAsync__LoadAsync
          (FrameWork_AssetsBundleLoaderAsync_o *__this,System_String_o *path,MethodInfo *method)

{
  longlong lVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  longlong lVar4;
  System_Threading_Tasks_TaskCompletionSource_AssetBundle__o *pSVar5;
  System_Threading_Tasks_Task_TResult__o *pSVar6;
  code *pcVar7;
  UnityEngine_AssetBundleCreateRequest_o *pUVar8;
  System_Collections_IEnumerator_o *pCo;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c08ba == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c34 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ba = '\x01';
  }
  pSVar5 = (System_Threading_Tasks_TaskCompletionSource_AssetBundle__o *)
           FUN_18011e230(System_Threading_Tasks_TaskCompletionSource<AssetBundle>_TypeInfo);
  lVar4 = Method_System_Threading_Tasks_TaskCompletionSource<AssetBundle>__ctor__;
  if (pSVar5 != (System_Threading_Tasks_TaskCompletionSource_AssetBundle__o *)0x0) {
    lVar1 = **(longlong **)
              (*(longlong *)
                (Method_System_Threading_Tasks_TaskCompletionSource<AssetBundle>__ctor__ + 0x18) +
              0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    pSVar6 = (System_Threading_Tasks_Task_TResult__o *)FUN_18011e230(lVar1);
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar4 + 0x18) + 0xc0) + 8);
    (*(code *)*puVar2)(pSVar6,puVar2);
    (pSVar5->fields).m_task = pSVar6;
    (__this->fields).tcs = pSVar5;
    if (DAT_1826d4dc0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.AssetBundle::LoadFromFileAsync_Internal(System.String,System.UInt32,System.UInt64)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.AssetBundle::LoadFromFileAsync_Internal(System.String,System.UInt32,System.UInt64)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4dc0 = pcVar7;
    }
    pUVar8 = (UnityEngine_AssetBundleCreateRequest_o *)(*DAT_1826d4dc0)(path,0);
    (__this->fields).request = pUVar8;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_CoroutineManager;
      if (DAT_1826c08b4 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c38 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c3c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c08b4 = '\x01';
      }
      pCo = (System_Collections_IEnumerator_o *)
            FUN_18011e230(FrameWork_AssetsBundleLoaderAsync_<_LoadAsync>d__5_TypeInfo);
      *(undefined4 *)&pCo[1].klass = 0;
      pCo[2].klass = (System_Collections_IEnumerator_c *)__this;
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__StartCoroutine(__this_00,pCo,(MethodInfo *)0x0);
        pSVar5 = (__this->fields).tcs;
        if (pSVar5 != (System_Threading_Tasks_TaskCompletionSource_AssetBundle__o *)0x0) {
          return (System_Threading_Tasks_Task_AssetBundle__o *)(pSVar5->fields).m_task;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetsBundleLoaderAsync$$_LoadAsync @ 1802796f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FrameWork_AssetsBundleLoaderAsync___LoadAsync
          (FrameWork_AssetsBundleLoaderAsync_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b4 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FrameWork_AssetsBundleLoaderAsync_<_LoadAsync>d__5_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FrameWork.AssetsBundleLoaderAsync.<_LoadAsync>d__5$$MoveNext @ 180279790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_AssetsBundleLoaderAsync_<_LoadAsync>d__5__MoveNext
               (FrameWork_AssetsBundleLoaderAsync___LoadAsync_d__5_o *__this,MethodInfo *method)

{
  FrameWork_AssetsBundleLoaderAsync_o *pFVar1;
  UnityEngine_AssetBundleCreateRequest_o *pUVar2;
  System_Threading_Tasks_TaskCompletionSource_AssetBundle__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53adc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08bd = '\x01';
  }
  pFVar1 = (__this->fields).__4__this;
  if (1 < (uint)(__this->fields).__1__state) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pFVar1 != (FrameWork_AssetsBundleLoaderAsync_o *)0x0) &&
     (pUVar2 = (pFVar1->fields).request, pUVar2 != (UnityEngine_AssetBundleCreateRequest_o *)0x0)) {
    if (DAT_1826ce580 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.AsyncOperation::get_isDone()");
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.AsyncOperation::get_isDone()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ce580 = pcVar7;
    }
    cVar6 = (*DAT_1826ce580)(pUVar2);
    if (cVar6 == '\0') {
      (__this->fields).__2__current = (Il2CppObject *)0x0;
      (__this->fields).__1__state = 1;
      return true;
    }
    pSVar3 = (pFVar1->fields).tcs;
    pUVar2 = (pFVar1->fields).request;
    if (pUVar2 != (UnityEngine_AssetBundleCreateRequest_o *)0x0) {
      if (DAT_1826d4d98 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.AssetBundleCreateRequest::get_assetBundle()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.AssetBundleCreateRequest::get_assetBundle()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4d98 = pcVar7;
      }
      uVar8 = (*DAT_1826d4d98)(pUVar2);
      lVar5 = Method_System_Threading_Tasks_TaskCompletionSource<AssetBundle>_SetResult__;
      if (pSVar3 != (System_Threading_Tasks_TaskCompletionSource_AssetBundle__o *)0x0) {
        if (DAT_1826cd453 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a248 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a24c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826cd453 = '\x01';
        }
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x20);
        cVar6 = (*(code *)*puVar4)(pSVar3,uVar8,puVar4);
        if (cVar6 == '\0') {
          pIVar9 = LOLMini_LJsonArray__get_Value
                             (STR_An_attempt_was_made_to_transition_a__27206e0,(MethodInfo *)0x0);
          uVar8 = thunk_FUN_18011e230(System_InvalidOperationException_TypeInfo);
          System_Net_ProtocolViolationException___ctor(uVar8,pIVar9,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,Method_System_Threading_Tasks_TaskCompletionSource<object>_SetResult__
                       );
        }
        return false;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AssetsBundleLoaderAsync.<_LoadAsync>d__5$$System.Collections.IEnumerator.Reset @ 1802799d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AssetsBundleLoaderAsync_<_LoadAsync>d__5__System_Collections_IEnumerator_Reset
               (FrameWork_AssetsBundleLoaderAsync___LoadAsync_d__5_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c0898 == '\0') {
    FUN_18011c880(0xa75c);
    DAT_1826c0898 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FrameWork_AssetsBundleLoaderAsync_<_LoadAsync>d__5_System_Collections_IEnumerator_Reset__
               );
}


