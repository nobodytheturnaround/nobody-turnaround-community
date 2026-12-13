// ==== FrameWork.UnityWebRequestAsync$$Dispose @ 180544d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UnityWebRequestAsync__Dispose
               (FrameWork_UnityWebRequestAsync_o *__this,MethodInfo *method)

{
  (__this->fields).Request = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
  (__this->fields).isCancel = false;
  return;
}


// ==== FrameWork.UnityWebRequestAsync$$get_Progress @ 180773af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_UnityWebRequestAsync__get_Progress
                (FrameWork_UnityWebRequestAsync_o *__this,MethodInfo *method)

{
  UnityEngine_Networking_UnityWebRequest_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  pUVar1 = (__this->fields).Request;
  if (pUVar1 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    return 0.0;
  }
  if (DAT_1826d3af8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::IsExecuting()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::IsExecuting()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d3af8 = pcVar3;
  }
  cVar2 = (*DAT_1826d3af8)(pUVar1);
  if (cVar2 == '\0') {
    if (DAT_1826d3bc0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::get_isDone()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::get_isDone()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3bc0 = pcVar3;
    }
    cVar2 = (*DAT_1826d3bc0)(pUVar1);
    if (cVar2 == '\0') {
      return DAT_182366964;
    }
  }
  if (DAT_1826d3bf0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::GetDownloadProgress()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::GetDownloadProgress()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d3bf0 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826d3bf0)(pUVar1);
  return fVar5;
}


// ==== FrameWork.UnityWebRequestAsync$$get_ByteDownloaded @ 180773c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t FrameWork_UnityWebRequestAsync__get_ByteDownloaded
                   (FrameWork_UnityWebRequestAsync_o *__this,MethodInfo *method)

{
  UnityEngine_Networking_UnityWebRequest_o *pUVar1;
  code *pcVar2;
  uint64_t uVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).Request;
  if (pUVar1 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    return 0;
  }
  if (DAT_1826d3bb8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::get_downloadedBytes()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::get_downloadedBytes()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d3bb8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180773c3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*DAT_1826d3bb8)(pUVar1);
  return uVar3;
}


// ==== FrameWork.UnityWebRequestAsync$$DownloadAsync @ 180773c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_bool__o *
FrameWork_UnityWebRequestAsync__DownloadAsync
          (FrameWork_UnityWebRequestAsync_o *__this,System_String_o *url,MethodInfo *method)

{
  longlong lVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  System_Threading_Tasks_TaskCompletionSource_bool__o *pSVar4;
  System_Threading_Tasks_Task_TResult__o *pSVar5;
  undefined8 uVar6;
  UnityEngine_Networking_UnityWebRequest_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  System_Collections_IEnumerator_o *pCo;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4486 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x553f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x553fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4486 = '\x01';
  }
  pSVar4 = (System_Threading_Tasks_TaskCompletionSource_bool__o *)
           FUN_18011e230(System_Threading_Tasks_TaskCompletionSource<bool>_TypeInfo);
  lVar9 = Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__;
  if (pSVar4 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
    lVar1 = **(longlong **)
              (*(longlong *)
                (Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__ + 0x18) + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    pSVar5 = (System_Threading_Tasks_Task_TResult__o *)FUN_18011e230(lVar1);
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar9 + 0x18) + 0xc0) + 8);
    (*(code *)*puVar2)(pSVar5,puVar2);
    (pSVar4->fields).m_task = pSVar5;
    (__this->fields).tcs = pSVar4;
    if (url != (System_String_o *)0x0) {
      uVar6 = System_String__Replace(url,STR___2705e58,STR__20_2725148,0);
      pUVar7 = (UnityEngine_Networking_UnityWebRequest_o *)
               UnityEngine_Networking_UnityWebRequest__Get(uVar6,0);
      (__this->fields).Request = pUVar7;
      if (pUVar7 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
        if (DAT_1826d3b80 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Networking.UnityWebRequest::BeginWebRequest()"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Networking.UnityWebRequest::BeginWebRequest()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d3b80 = pcVar8;
        }
        lVar9 = (*DAT_1826d3b80)(pUVar7);
        if (lVar9 != 0) {
          *(UnityEngine_Networking_UnityWebRequest_o **)(lVar9 + 0x20) = pUVar7;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_CoroutineManager;
          if (DAT_1826c4488 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55400 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55404 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4488 = '\x01';
          }
          pCo = (System_Collections_IEnumerator_o *)
                FUN_18011e230(FrameWork_UnityWebRequestAsync_<_DownloadAsync>d__10_TypeInfo);
          *(undefined4 *)&pCo[1].klass = 0;
          pCo[2].klass = (System_Collections_IEnumerator_c *)__this;
          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__StartCoroutine(__this_00,pCo,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).tcs;
            if (pSVar4 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
              return (System_Threading_Tasks_Task_bool__o *)(pSVar4->fields).m_task;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UnityWebRequestAsync$$_DownloadAsync @ 180773e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FrameWork_UnityWebRequestAsync___DownloadAsync
          (FrameWork_UnityWebRequestAsync_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4488 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4488 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FrameWork_UnityWebRequestAsync_<_DownloadAsync>d__10_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FrameWork.UnityWebRequestAsync.<_DownloadAsync>d__10$$MoveNext @ 180773f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_UnityWebRequestAsync_<_DownloadAsync>d__10__MoveNext
               (FrameWork_UnityWebRequestAsync___DownloadAsync_d__10_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_UnityWebRequestAsync_o *pFVar2;
  UnityEngine_Networking_UnityWebRequest_o *pUVar3;
  char cVar4;
  longlong lVar5;
  System_Threading_Tasks_TaskCompletionSource_bool__o *pSVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53acc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44df = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pFVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
LAB_180774026:
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pFVar2 != (FrameWork_UnityWebRequestAsync_o *)0x0) {
    if ((pFVar2->fields).isCancel == false) {
      pUVar3 = (pFVar2->fields).Request;
      if (pUVar3 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
        cVar4 = UnityEngine_Networking_UnityWebRequest__get_isDone(pUVar3,0);
        if (cVar4 == '\0') goto LAB_180774026;
        pUVar3 = (pFVar2->fields).Request;
        if (pUVar3 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
          lVar5 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar3,0);
          if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
            pSVar6 = (pFVar2->fields).tcs;
            if (pSVar6 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
              uVar7 = 1;
              goto LAB_180773ff2;
            }
          }
          else {
            pSVar6 = (pFVar2->fields).tcs;
            if (pSVar6 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
              uVar7 = 0;
LAB_180773ff2:
              FUN_1800027a0(pSVar6,uVar7);
              return false;
            }
          }
        }
      }
    }
    else {
      pSVar6 = (pFVar2->fields).tcs;
      if (pSVar6 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
        FUN_1800027a0(pSVar6,0);
        goto LAB_180774026;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.UnityWebRequestAsync.<_DownloadAsync>d__10$$System.Collections.IEnumerator.Reset @ 180774050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_UnityWebRequestAsync_<_DownloadAsync>d__10__System_Collections_IEnumerator_Reset
               (FrameWork_UnityWebRequestAsync___DownloadAsync_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4487 == '\0') {
    FUN_18011c880(0xa75a);
    DAT_1826c4487 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FrameWork_UnityWebRequestAsync_<_DownloadAsync>d__10_System_Collections_IEnumerator_Reset__
               );
}


