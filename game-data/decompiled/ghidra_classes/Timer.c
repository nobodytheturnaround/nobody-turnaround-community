// ==== FrameWork.Timer$$get_Callback @ 180275ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrameWork_TimerCallback_o *
FrameWork_Timer__get_Callback(FrameWork_Timer_o *__this,MethodInfo *method)

{
  return (__this->fields)._Callback_k__BackingField;
}


// ==== FrameWork.Timer$$get_bPause @ 18029a3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_Timer__get_bPause(FrameWork_Timer_o *__this,MethodInfo *method)

{
  return (__this->fields).m_bPause;
}


// ==== FrameWork.Timer$$set_Callback @ 18029c6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__set_Callback
               (FrameWork_Timer_o *__this,FrameWork_TimerCallback_o *value,MethodInfo *method)

{
  (__this->fields)._Callback_k__BackingField = value;
  return;
}


// ==== FrameWork.Timer$$set_ShouldRemove @ 1802a6910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__set_ShouldRemove(FrameWork_Timer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._ShouldRemove_k__BackingField = value;
  return;
}


// ==== FrameWork.Timer$$set_InvokeWhenRemove @ 1802a6a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__set_InvokeWhenRemove(FrameWork_Timer_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._InvokeWhenRemove_k__BackingField = value;
  return;
}


// ==== Timer$$Schedule @ 180413f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer__Schedule(UnityEngine_MonoBehaviour_o *_behaviour,float delay,Timer_Task_o *task,
                    MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *pUVar1;
  longlong lVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30e1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c064 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e1 = '\x01';
  }
  Timer_TypeInfo->static_fields->behaviour = _behaviour;
  pUVar1 = Timer_TypeInfo->static_fields->behaviour;
  if (DAT_1826c308d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c03c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308d = '\x01';
  }
  lVar2 = FUN_18011e230(Timer_<DoTask>d__3_TypeInfo);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(Timer_Task_o **)(lVar2 + 0x28) = task;
  *(float *)(lVar2 + 0x20) = delay;
  if (pUVar1 == (UnityEngine_MonoBehaviour_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_MonoBehaviour__StartCoroutine(pUVar1,lVar2,0);
  return;
}


// ==== Timer$$DoTask @ 1804140d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * Timer__DoTask(Timer_Task_o *task,float delay,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c308d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c03c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c308d = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(Timer_<DoTask>d__3_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = task;
  *(float *)&pSVar1[2].klass = delay;
  return pSVar1;
}


// ==== Timer.<DoTask>d__3$$MoveNext @ 180414170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Timer_<DoTask>d__3__MoveNext(Timer__DoTask_d__3_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_TimerCallback_o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30f0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f704 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30f0 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).delay;
    pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)&pIVar3[1].klass = fVar1;
    (__this->fields).__2__current = pIVar3;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).task;
    if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return false;
}


// ==== Timer.<DoTask>d__3$$System.Collections.IEnumerator.Reset @ 180414250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer_<DoTask>d__3__System_Collections_IEnumerator_Reset
               (Timer__DoTask_d__3_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c306a == '\0') {
    FUN_18011c880(0x9ee1);
    DAT_1826c306a = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_Timer_<DoTask>d__3_System_Collections_IEnumerator_Reset__);
}


// ==== FrameWork.Timer$$get_ShouldRemove @ 180443570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_Timer__get_ShouldRemove(FrameWork_Timer_o *__this,MethodInfo *method)

{
  return (__this->fields)._ShouldRemove_k__BackingField;
}


// ==== FrameWork.Timer$$get_InvokeWhenRemove @ 180443640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_Timer__get_InvokeWhenRemove(FrameWork_Timer_o *__this,MethodInfo *method)

{
  return (__this->fields)._InvokeWhenRemove_k__BackingField;
}


// ==== FrameWork.Timer$$get_Tick @ 18061aeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_Timer__get_Tick(FrameWork_Timer_o *__this,MethodInfo *method)

{
  return (__this->fields)._Tick_k__BackingField;
}


// ==== FrameWork.Timer$$get_ShouldInvoke @ 18076ef90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_Timer__get_ShouldInvoke(FrameWork_Timer_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = (__this->fields).m_fTimeCount;
  pfVar1 = &(__this->fields)._Tick_k__BackingField;
  return *pfVar1 <= fVar2 && fVar2 != *pfVar1;
}


// ==== FrameWork.Timer$$set_Tick @ 18076efa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__set_Tick(FrameWork_Timer_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._Tick_k__BackingField = value;
  return;
}


// ==== FrameWork.Timer$$.ctor @ 18076efb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer___ctor
               (FrameWork_Timer_o *__this,System_String_o *pKey,float pTick,
               FrameWork_TimerCallback_o *pCallback,bool pInvokeNow,int32_t maxCount,bool timeScale,
               MethodInfo *method)

{
  (__this->fields)._Tick_k__BackingField = pTick;
  (__this->fields).key = pKey;
  (__this->fields)._Callback_k__BackingField = pCallback;
  if (!pInvokeNow) {
    pTick = 0.0;
  }
  (__this->fields).m_fTimeCount = pTick;
  (__this->fields).m_maxCount = maxCount;
  (__this->fields).timeScale = timeScale;
  (__this->fields).m_curCount = 0;
  (__this->fields).m_bPause = false;
  (__this->fields)._ShouldRemove_k__BackingField = false;
  (__this->fields)._InvokeWhenRemove_k__BackingField = false;
  return;
}


// ==== FrameWork.Timer$$Update @ 18076eff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Update(FrameWork_Timer_o *__this,float pDeltaTime,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((__this->fields).m_bPause == false) {
    fVar1 = (__this->fields).m_fTimeCount;
    if ((__this->fields).timeScale == false) {
      (__this->fields).m_fTimeCount = fVar1 + pDeltaTime;
      return;
    }
    if (DAT_1826cae80 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_timeScale()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_timeScale()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cae80 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cae80)();
    (__this->fields).m_fTimeCount = fVar4 * pDeltaTime + fVar1;
  }
  return;
}


// ==== FrameWork.Timer$$Pause @ 18076f090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Pause(FrameWork_Timer_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  DG_Tweening_Tween_o *pDVar4;
  bool bVar5;
  uint16_t *puVar6;
  int iVar7;
  uint16_t *puVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c449d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449d = '\x01';
  }
  (__this->fields).m_bPause = true;
  pSVar1 = (__this->fields).key;
  if (pSVar1 != STR_DaysFlush_2725ce0) {
    if (pSVar1 == (System_String_o *)0x0) {
      return;
    }
    if (STR_DaysFlush_2725ce0 == (System_String_o *)0x0) {
      return;
    }
    iVar7 = (pSVar1->fields).m_stringLength;
    if (iVar7 != (STR_DaysFlush_2725ce0->fields).m_stringLength) {
      return;
    }
    puVar6 = &(pSVar1->fields).m_firstChar;
    puVar8 = &(STR_DaysFlush_2725ce0->fields).m_firstChar;
    for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
      if (((*(longlong *)puVar6 != *(longlong *)puVar8) ||
          (*(longlong *)(puVar6 + 4) != *(longlong *)(puVar8 + 4))) ||
         (*(longlong *)(puVar6 + 8) != *(longlong *)(puVar8 + 8))) {
        bVar5 = false;
        goto LAB_18076f198;
      }
      puVar6 = puVar6 + 0xc;
      puVar8 = puVar8 + 0xc;
    }
    if (0 < iVar7) {
      lVar9 = (longlong)puVar8 - (longlong)puVar6;
      do {
        if (*(int *)puVar6 != *(int *)(lVar9 + (longlong)puVar6)) break;
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + -2;
      } while (0 < iVar7);
    }
    bVar5 = iVar7 < 1;
LAB_18076f198:
    if (!bVar5) {
      return;
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 == (FrameWork_SceneManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pDVar4 = (pFVar3->fields).lighttween;
  if ((pDVar4 == (DG_Tweening_Tween_o *)0x0) || ((pDVar4->fields)._active_k__BackingField == false))
  {
    return;
  }
  DG_Tweening_TweenExtensions__Pause<object>
            (pDVar4,Method_DG_Tweening_TweenExtensions_Pause<Tween>__);
  return;
}


// ==== FrameWork.Timer$$Resume @ 18076f200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Resume(FrameWork_Timer_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_SceneManager_o *pFVar5;
  DG_Tweening_Tween_o *pDVar6;
  bool bVar7;
  char cVar8;
  uint16_t *puVar9;
  int iVar10;
  uint16_t *puVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c05c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44be = '\x01';
  }
  pSVar1 = (__this->fields).key;
  if (pSVar1 != STR_DaysFlush_2725ce0) {
    if (((pSVar1 == (System_String_o *)0x0) || (STR_DaysFlush_2725ce0 == (System_String_o *)0x0)) ||
       (iVar10 = (pSVar1->fields).m_stringLength,
       iVar10 != (STR_DaysFlush_2725ce0->fields).m_stringLength)) goto LAB_18076f392;
    puVar9 = &(pSVar1->fields).m_firstChar;
    puVar11 = &(STR_DaysFlush_2725ce0->fields).m_firstChar;
    for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
      if (((*(longlong *)puVar9 != *(longlong *)puVar11) ||
          (*(longlong *)(puVar9 + 4) != *(longlong *)(puVar11 + 4))) ||
         (*(longlong *)(puVar9 + 8) != *(longlong *)(puVar11 + 8))) {
        bVar7 = false;
        goto LAB_18076f308;
      }
      puVar9 = puVar9 + 0xc;
      puVar11 = puVar11 + 0xc;
    }
    if (0 < iVar10) {
      lVar12 = (longlong)puVar11 - (longlong)puVar9;
      do {
        if (*(int *)puVar9 != *(int *)(lVar12 + (longlong)puVar9)) break;
        puVar9 = puVar9 + 2;
        iVar10 = iVar10 + -2;
      } while (0 < iVar10);
    }
    bVar7 = iVar10 < 1;
LAB_18076f308:
    if (!bVar7) goto LAB_18076f392;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).holdtasklist,
     pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
    cVar8 = System_Collections_Generic_List<Node>__Contains
                      (pSVar4,STR_100_2704010,
                       Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar8 != '\0') {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar2->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) {
      pDVar6 = (pFVar5->fields).lighttween;
      if ((pDVar6 != (DG_Tweening_Tween_o *)0x0) &&
         ((pDVar6->fields)._active_k__BackingField != false)) {
        DG_Tweening_TweenExtensions__Play<object>
                  (pDVar6,Method_DG_Tweening_TweenExtensions_Play<Tween>__);
      }
LAB_18076f392:
      (__this->fields).m_bPause = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.Timer$$Reset @ 18076f3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Reset(FrameWork_Timer_o *__this,MethodInfo *method)

{
  (__this->fields).m_fTimeCount = 0.0;
  (__this->fields).m_curCount = 0;
  (__this->fields).m_bPause = false;
  return;
}


// ==== FrameWork.Timer$$Full @ 18076f3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Full(FrameWork_Timer_o *__this,MethodInfo *method)

{
  (__this->fields).m_fTimeCount = (__this->fields)._Tick_k__BackingField;
  return;
}


// ==== FrameWork.Timer$$Invoke @ 18076f3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Invoke(FrameWork_Timer_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  System_String_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  DG_Tweening_Tween_o *pDVar4;
  bool bVar5;
  int iVar6;
  uint16_t *puVar7;
  int iVar8;
  uint16_t *puVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4535 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c04c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4535 = '\x01';
  }
  __this_00 = (__this->fields)._Callback_k__BackingField;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields).m_fTimeCount = 0.0;
  iVar8 = (__this->fields).m_maxCount;
  if (iVar8 == -1) {
    return;
  }
  iVar6 = (__this->fields).m_curCount + 1;
  (__this->fields).m_curCount = iVar6;
  if (iVar6 < iVar8) {
    return;
  }
  if (DAT_1826c449d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449d = '\x01';
  }
  (__this->fields).m_bPause = true;
  pSVar1 = (__this->fields).key;
  if (pSVar1 != STR_DaysFlush_2725ce0) {
    if (((pSVar1 == (System_String_o *)0x0) || (STR_DaysFlush_2725ce0 == (System_String_o *)0x0)) ||
       (iVar8 = (pSVar1->fields).m_stringLength,
       iVar8 != (STR_DaysFlush_2725ce0->fields).m_stringLength)) goto LAB_18076f60c;
    puVar7 = &(pSVar1->fields).m_firstChar;
    puVar9 = &(STR_DaysFlush_2725ce0->fields).m_firstChar;
    for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
      if (((*(longlong *)puVar7 != *(longlong *)puVar9) ||
          (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar9 + 4))) ||
         (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar9 + 8))) {
        bVar5 = false;
        goto LAB_18076f5c8;
      }
      puVar7 = puVar7 + 0xc;
      puVar9 = puVar9 + 0xc;
    }
    if (0 < iVar8) {
      lVar10 = (longlong)puVar9 - (longlong)puVar7;
      do {
        if (*(int *)puVar7 != *(int *)(lVar10 + (longlong)puVar7)) break;
        puVar7 = puVar7 + 2;
        iVar8 = iVar8 + -2;
      } while (0 < iVar8);
    }
    bVar5 = iVar8 < 1;
LAB_18076f5c8:
    if (!bVar5) goto LAB_18076f60c;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 == (FrameWork_SceneManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pDVar4 = (pFVar3->fields).lighttween;
  if ((pDVar4 != (DG_Tweening_Tween_o *)0x0) && ((pDVar4->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Pause<object>
              (pDVar4,Method_DG_Tweening_TweenExtensions_Pause<Tween>__);
  }
LAB_18076f60c:
  (__this->fields)._ShouldRemove_k__BackingField = true;
  return;
}


// ==== FrameWork.Timer$$Dispose @ 18076f630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_Timer__Dispose(FrameWork_Timer_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  if ((__this->fields)._InvokeWhenRemove_k__BackingField == false) {
    (__this->fields)._Callback_k__BackingField = (FrameWork_TimerCallback_o *)0x0;
    return;
  }
  __this_00 = (__this->fields)._Callback_k__BackingField;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields)._Callback_k__BackingField = (FrameWork_TimerCallback_o *)0x0;
  return;
}


// ==== System.Threading.Timer$$GetTimeMonotonic @ 18111c4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int64_t System_Threading_Timer__GetTimeMonotonic(MethodInfo *method)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  LARGE_INTEGER LStackX_8;
  ulonglong auStack_18 [2];
  
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&LStackX_8);
  uVar5 = (LStackX_8.QuadPart ^ LStackX_8.QuadPart >> 0x3f) - (LStackX_8.QuadPart >> 0x3f);
  uVar8 = (DAT_1826bf410 ^ (longlong)DAT_1826bf410 >> 0x3f) - ((longlong)DAT_1826bf410 >> 0x3f);
  auStack_18[1] = ((longlong)uVar5 >> 0x20) * 10000000;
  uVar6 = (uVar5 & 0xffffffff) * 10000000;
  uVar5 = auStack_18[1] << 0x20;
  auStack_18[1] = auStack_18[1] >> 0x20;
  if (~uVar5 < uVar6) {
    auStack_18[1] = auStack_18[1] + 1;
  }
  uVar7 = 0;
  auStack_18[0] = uVar5 + uVar6;
  lVar9 = 0;
  uVar2 = 0x7f;
  if (uVar8 != 0) {
    do {
      if ((int)uVar2 < 0) {
        return 0;
      }
      uVar4 = uVar2 & 0x3f;
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x3f;
      }
      uVar2 = uVar2 - 1;
      uVar7 = (ulonglong)((auStack_18[(int)uVar3 >> 6] >> uVar4 & 1) != 0) | uVar7 * 2;
    } while (uVar7 < uVar8);
  }
  while ((-2 < (int)uVar2 || (uVar8 <= uVar7))) {
    lVar1 = lVar9 * 2;
    lVar9 = lVar1 + 1;
    uVar5 = uVar7 - uVar8;
    if (uVar7 < uVar8) {
      lVar9 = lVar1;
      uVar5 = uVar7;
    }
    uVar7 = uVar5;
    if (-1 < (int)uVar2) {
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x3f;
      }
      uVar7 = (ulonglong)((auStack_18[(int)uVar3 >> 6] >> (uVar2 & 0x3f) & 1) != 0) | uVar7 * 2;
    }
    uVar2 = uVar2 - 1;
  }
  if ((char)((byte)(DAT_1826bf410 >> 0x38) ^ LStackX_8.s.HighPart._3_1_) < '\0') {
    lVar9 = -lVar9;
  }
  return lVar9;
}


// ==== System.Threading.Timer$$.ctor @ 18121c140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer___ctor
               (System_Threading_Timer_o *__this,System_Threading_TimerCallback_o *callback,
               Il2CppObject *state,int32_t dueTime,int32_t period,MethodInfo *method)

{
  System_Threading_Timer__Init
            (__this,callback,state,(longlong)dueTime,(longlong)period,(MethodInfo *)0x0);
  return;
}


// ==== System.Threading.Timer$$.ctor @ 18121c160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer___ctor
               (System_Threading_Timer_o *__this,System_Threading_TimerCallback_o *callback,
               Il2CppObject *state,System_TimeSpan_o dueTime,System_TimeSpan_o period,
               MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)(longlong)dueTime.fields._ticks * DAT_182365e78;
  if (DAT_182366728 < dVar2) {
    dVar2 = DAT_182366728;
  }
  else if (dVar2 < DAT_182366ad0) {
    dVar2 = DAT_182366ad0;
  }
  dVar1 = (double)(longlong)period.fields._ticks * DAT_182365e78;
  if (DAT_182366728 < dVar1) {
    dVar1 = DAT_182366728;
  }
  else if (dVar1 < DAT_182366ad0) {
    dVar1 = DAT_182366ad0;
  }
  System_Threading_Timer__Init
            (__this,callback,state,(longlong)dVar2,(longlong)dVar1,(MethodInfo *)0x0);
  return;
}


// ==== System.Threading.Timer$$Init @ 18121c1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer__Init
               (System_Threading_Timer_o *__this,System_Threading_TimerCallback_o *callback,
               Il2CppObject *state,int64_t dueTime,int64_t period,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c92db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c044 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c92db = '\x01';
  }
  if (callback == (System_Threading_TimerCallback_o *)0x0) {
    uVar1 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar1,STR_callback_27376c0,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar1,Method_System_Threading_Timer_Init__);
  }
  (__this->fields).callback = callback;
  (__this->fields).state = state;
  System_Threading_Timer__Change(__this,dueTime,period,true,(MethodInfo *)0x0);
  return;
}


// ==== System.Threading.Timer$$Change @ 18121c2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Threading_Timer__Change
               (System_Threading_Timer_o *__this,System_TimeSpan_o dueTime,System_TimeSpan_o period,
               MethodInfo *method)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(longlong)dueTime.fields._ticks * DAT_182365e78;
  if (DAT_182366728 < dVar3) {
    dVar3 = DAT_182366728;
  }
  else if (dVar3 < DAT_182366ad0) {
    dVar3 = DAT_182366ad0;
  }
  dVar2 = (double)(longlong)period.fields._ticks * DAT_182365e78;
  if (DAT_182366728 < dVar2) {
    dVar2 = DAT_182366728;
  }
  else if (dVar2 < DAT_182366ad0) {
    dVar2 = DAT_182366ad0;
  }
  bVar1 = System_Threading_Timer__Change
                    (__this,(longlong)dVar3,(longlong)dVar2,false,(MethodInfo *)0x0);
  return bVar1;
}


// ==== System.Threading.Timer$$Dispose @ 18121c350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer__Dispose(System_Threading_Timer_o *__this,MethodInfo *method)

{
  System_Threading_Timer_Scheduler_o *__this_00;
  
  if (DAT_1826c9313 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c034 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c9313 = '\x01';
  }
  if ((__this->fields).disposed != false) {
    return;
  }
  (__this->fields).disposed = true;
  if ((((System_Threading_Timer_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Timer_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Threading_Timer_TypeInfo);
  }
  __this_00 = System_Threading_Timer_TypeInfo->static_fields->scheduler;
  if (__this_00 == (System_Threading_Timer_Scheduler_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Threading_Timer_Scheduler__Remove(__this_00,__this,(MethodInfo *)0x0);
  return;
}


// ==== System.Threading.Timer$$Change @ 18121c410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Threading_Timer__Change
               (System_Threading_Timer_o *__this,int64_t dueTime,int64_t period,bool first,
               MethodInfo *method)

{
  System_Threading_Timer_Scheduler_o *__this_00;
  int64_t iVar1;
  Il2CppObject *pIVar2;
  undefined8 uVar3;
  System_Threading_Timer_c *method_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar1 = 0;
  if (DAT_1826c932a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c02c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c932a = '\x01';
  }
  if (0xfffffffe < dueTime) {
    uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
    System_ArgumentOutOfRangeException___ctor
              (uVar3,STR_dueTime_2735c38,STR_Due_time_too_large_2737910,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_System_Threading_Timer_Change__);
  }
  if (0xfffffffe < period) {
    uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
    System_ArgumentOutOfRangeException___ctor
              (uVar3,STR_period_2735d40,STR_Period_too_large_2735b68,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_System_Threading_Timer_Change__);
  }
  if (dueTime < -1) {
    uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
    System_ArgumentOutOfRangeException___ctor(uVar3,STR_dueTime_2735c38,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_System_Threading_Timer_Change__);
  }
  if (period < -1) {
    uVar3 = thunk_FUN_18011e230(System_ArgumentOutOfRangeException_TypeInfo);
    System_ArgumentOutOfRangeException___ctor(uVar3,STR_period_2735d40,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_System_Threading_Timer_Change__);
  }
  if ((__this->fields).disposed != false) {
    pIVar2 = LOLMini_LJsonArray__get_Value
                       (STR_Cannot_access_a_disposed_object__27366d0,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_18011e230(System_ObjectDisposedException_TypeInfo);
    System_ObjectDisposedException___ctor(uVar3,0,pIVar2,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,Method_System_Threading_Timer_Change__);
  }
  (__this->fields).due_time_ms = dueTime;
  (__this->fields).period_ms = period;
  if (dueTime != 0) {
    if (dueTime < 0) {
      iVar1 = 0x7fffffffffffffff;
      if (first) {
        (__this->fields).next_run = 0x7fffffffffffffff;
        return true;
      }
    }
    else {
      method_00 = System_Threading_Timer_TypeInfo;
      if ((((System_Threading_Timer_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Threading_Timer_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar1 = FUN_1800f4960((MethodInfo *)method_00);
      iVar1 = iVar1 + dueTime * 10000;
    }
  }
  if ((((System_Threading_Timer_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Timer_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Threading_Timer_TypeInfo);
  }
  __this_00 = System_Threading_Timer_TypeInfo->static_fields->scheduler;
  if (__this_00 == (System_Threading_Timer_Scheduler_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Threading_Timer_Scheduler__Change(__this_00,__this,iVar1,(MethodInfo *)0x0);
  return true;
}


// ==== System.Threading.Timer$$.cctor @ 18121c6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c92c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c06c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c92c7 = '\x01';
  }
  if ((((System_Threading_Timer_Scheduler_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Timer_Scheduler_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Threading_Timer_Scheduler_TypeInfo);
  }
  if (DAT_1826c92c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c92c5 = '\x01';
  }
  if ((((System_Threading_Timer_Scheduler_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Timer_Scheduler_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Threading_Timer_Scheduler_TypeInfo);
  }
  System_Threading_Timer_TypeInfo->static_fields->scheduler =
       System_Threading_Timer_Scheduler_TypeInfo->static_fields->instance;
  return;
}


// ==== System.Threading.Timer.Scheduler$$.cctor @ 18121c7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler___cctor(MethodInfo *method)

{
  System_Threading_Timer_Scheduler_o *__this;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c923f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c923f = '\x01';
  }
  __this = (System_Threading_Timer_Scheduler_o *)
           FUN_18011e230(System_Threading_Timer_Scheduler_TypeInfo);
  System_Threading_Timer_Scheduler___ctor(__this,(MethodInfo *)0x0);
  System_Threading_Timer_Scheduler_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== System.Threading.Timer.Scheduler$$get_Instance @ 18121c860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Timer_Scheduler_o *
System_Threading_Timer_Scheduler__get_Instance(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c929b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c929b = '\x01';
  }
  if ((((System_Threading_Timer_Scheduler_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Timer_Scheduler_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(System_Threading_Timer_Scheduler_TypeInfo);
  }
  return System_Threading_Timer_Scheduler_TypeInfo->static_fields->instance;
}


// ==== System.Threading.Timer.Scheduler$$.ctor @ 18121c900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler___ctor
               (System_Threading_Timer_Scheduler_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Threading_ManualResetEvent_o *pSVar2;
  System_Collections_IComparer_o *pSVar3;
  System_Collections_SortedList_o *pSVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c9245 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c9245 = '\x01';
  }
  pSVar2 = (System_Threading_ManualResetEvent_o *)
           FUN_18011e230(System_Threading_ManualResetEvent_TypeInfo);
  System_Threading_EventWaitHandle___ctor(pSVar2,0,1,0,0);
  (__this->fields).changed = pSVar2;
  pSVar3 = (System_Collections_IComparer_o *)
           FUN_18011e230(System_Threading_Timer_TimerComparer_TypeInfo);
  pSVar4 = (System_Collections_SortedList_o *)FUN_18011e230(System_Collections_SortedList_TypeInfo);
  System_Collections_SortedList__Init(pSVar4,0);
  if (pSVar3 != (System_Collections_IComparer_o *)0x0) {
    (pSVar4->fields).comparer = pSVar3;
  }
  (*(pSVar4->klass->vtable)._22_set_Capacity.methodPtr)
            (pSVar4,0x400,(pSVar4->klass->vtable)._22_set_Capacity.method);
  (__this->fields).list = pSVar4;
  lVar5 = FUN_18011e230(System_Threading_ThreadStart_TypeInfo);
  puVar1 = Method_System_Threading_Timer_Scheduler_SchedulerThread__;
  *(undefined8 *)(lVar5 + 0x10) = *Method_System_Threading_Timer_Scheduler_SchedulerThread__;
  *(undefined8 **)(lVar5 + 0x28) = puVar1;
  *(System_Threading_Timer_Scheduler_o **)(lVar5 + 0x20) = __this;
  lVar6 = FUN_18011e230(System_Threading_Thread_TypeInfo);
  if (DAT_1826c925d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b93c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c925d = '\x01';
  }
  System_Threading_Thread__SetStartHelper(lVar6,lVar5,0,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Threading_Thread__set_IsBackground(lVar6,1,0);
  System_Threading_Thread__Start(lVar6,0);
  return;
}


// ==== System.Threading.Timer.Scheduler$$Remove @ 18121cac0

/* WARNING: Removing unreachable block (ram,0x00018121cc19) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler__Remove
               (System_Threading_Timer_Scheduler_o *__this,System_Threading_Timer_o *timer,
               MethodInfo *method)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  
  if (timer == (System_Threading_Timer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = (timer->fields).next_run;
  if ((lVar1 != 0) && (lVar1 != 0x7fffffffffffffff)) {
    if (DAT_1826cd02f == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (__this == (System_Threading_Timer_Scheduler_o *)0x0) {
      uVar3 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar3,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar2 = FUN_18011d4b0(__this,0xffffffff);
    System_Threading_Timer_Scheduler__InternalRemove(__this,timer,(MethodInfo *)0x0);
    if (cVar2 != '\0') {
      if (__this == (System_Threading_Timer_Scheduler_o *)0x0) {
        uVar3 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      FUN_18011d730(__this);
    }
  }
  return;
}


// ==== System.Threading.Timer.Scheduler$$Change @ 18121cc30

/* WARNING: Removing unreachable block (ram,0x00018121cea3) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler__Change
               (System_Threading_Timer_Scheduler_o *__this,System_Threading_Timer_o *timer,
               int64_t new_next_run,MethodInfo *method)

{
  System_Collections_SortedList_o *pSVar1;
  System_Threading_ManualResetEvent_o *pSVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  System_Threading_Timer_o *pSVar6;
  undefined8 uVar7;
  int local_78 [4];
  undefined1 local_68;
  char local_67;
  undefined4 local_64;
  int *local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_58 = local_78;
  local_64 = 0xffffffff;
  bVar3 = false;
  local_68 = 0;
  local_67 = 0;
  if (DAT_1826cd02f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cd02f = '\x01';
  }
  if (__this == (System_Threading_Timer_Scheduler_o *)0x0) {
    uVar7 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
    System_ArgumentNullException___ctor(uVar7,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,Method_System_Threading_Monitor_ReliableEnterTimeout__);
  }
  cVar4 = FUN_18011d4b0(__this,0xffffffff);
  pSVar1 = (__this->fields).list;
  local_67 = cVar4;
  if (pSVar1 == (System_Collections_SortedList_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar5 = (*(pSVar1->klass->vtable)._42_IndexOfKey.methodPtr)(pSVar1,timer);
  if (-1 < iVar5) {
    pSVar1 = (__this->fields).list;
    if (pSVar1 == (System_Collections_SortedList_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pSVar1->klass->vtable)._44_RemoveAt.methodPtr)();
  }
  if (new_next_run == 0x7fffffffffffffff) {
    if (timer == (System_Threading_Timer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (timer->fields).next_run = 0x7fffffffffffffff;
    local_78[0] = 0x6c;
  }
  else {
    if (timer == (System_Threading_Timer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((timer->fields).disposed == false) {
      (timer->fields).next_run = new_next_run;
      System_Threading_Timer_Scheduler__Add(__this,timer,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).list;
      if (pSVar1 == (System_Collections_SortedList_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (System_Threading_Timer_o *)
               (*(pSVar1->klass->vtable)._35_GetByIndex.methodPtr)
                         (pSVar1,0,(pSVar1->klass->vtable)._35_GetByIndex.method);
      local_68 = pSVar6 == timer;
      bVar3 = (bool)local_68;
    }
    local_78[0] = 0x5d;
  }
  local_64 = 0;
  if (cVar4 != '\0') {
    if (__this == (System_Threading_Timer_Scheduler_o *)0x0) {
      uVar7 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    FUN_18011d730(__this);
  }
  if ((local_78[0] != 0x6c) && (bVar3)) {
    pSVar2 = (__this->fields).changed;
    if (pSVar2 == (System_Threading_ManualResetEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Threading_EventWaitHandle__Set(pSVar2,0);
  }
  return;
}


// ==== System.Threading.Timer.Scheduler$$FindByDueTime @ 18121ceb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Threading_Timer_Scheduler__FindByDueTime
                  (System_Threading_Timer_Scheduler_o *__this,int64_t nr,MethodInfo *method)

{
  System_Collections_SortedList_o *pSVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c925f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c925f = '\x01';
  }
  uVar7 = 0;
  pSVar1 = (__this->fields).list;
  if (pSVar1 == (System_Collections_SortedList_o *)0x0) {
LAB_18121d042:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = (*(pSVar1->klass->vtable)._23_get_Count.methodPtr)
                    (pSVar1,(pSVar1->klass->vtable)._23_get_Count.method);
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    if (iVar3 < 0x14) {
      do {
        pSVar1 = (__this->fields).list;
        if ((pSVar1 == (System_Collections_SortedList_o *)0x0) ||
           (plVar4 = (longlong *)
                     (*(pSVar1->klass->vtable)._35_GetByIndex.methodPtr)
                               (pSVar1,(ulonglong)uVar7,
                                (pSVar1->klass->vtable)._35_GetByIndex.method),
           plVar4 == (longlong *)0x0)) goto LAB_18121d042;
        plVar5 = (longlong *)0x0;
        if ((System_Threading_Timer_c *)*plVar4 == System_Threading_Timer_TypeInfo) {
          plVar5 = plVar4;
        }
        if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
        if (plVar5[7] == nr) {
          return uVar7;
        }
      } while ((plVar5[7] < nr) && (uVar7 = uVar7 + 1, (int)uVar7 <= iVar3));
    }
    else {
      do {
        uVar6 = ((int)(iVar3 - uVar7) >> 1) + uVar7;
        pSVar1 = (__this->fields).list;
        if ((pSVar1 == (System_Collections_SortedList_o *)0x0) ||
           (plVar4 = (longlong *)
                     (*(pSVar1->klass->vtable)._35_GetByIndex.methodPtr)
                               (pSVar1,(ulonglong)uVar6,
                                (pSVar1->klass->vtable)._35_GetByIndex.method),
           plVar4 == (longlong *)0x0)) goto LAB_18121d042;
        plVar5 = (longlong *)0x0;
        if ((System_Threading_Timer_c *)*plVar4 == System_Threading_Timer_TypeInfo) {
          plVar5 = plVar4;
        }
        if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
        if (nr == plVar5[7]) {
          return uVar6;
        }
        iVar2 = uVar6 - 1;
        if (plVar5[7] < nr) {
          uVar7 = uVar6 + 1;
          iVar2 = iVar3;
        }
        iVar3 = iVar2;
      } while ((int)uVar7 <= iVar3);
    }
  }
  return -1;
}


// ==== System.Threading.Timer.Scheduler$$Add @ 18121d050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler__Add
               (System_Threading_Timer_Scheduler_o *__this,System_Threading_Timer_o *timer,
               MethodInfo *method)

{
  System_Collections_SortedList_o *pSVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (DAT_1826c92e2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c92e2 = '\x01';
  }
  if (timer != (System_Threading_Timer_o *)0x0) {
    uVar2 = System_Threading_Timer_Scheduler__FindByDueTime
                      (__this,(timer->fields).next_run,(MethodInfo *)0x0);
    if (uVar2 != 0xffffffff) {
      lVar7 = (timer->fields).next_run;
      lVar8 = 0x7fffffffffffffff - lVar7;
      do {
        uVar2 = uVar2 + 1;
        lVar4 = -1;
        if (20000 < lVar8) {
          lVar4 = 1;
        }
        (timer->fields).next_run = lVar4 + lVar7;
        pSVar1 = (__this->fields).list;
        if (pSVar1 == (System_Collections_SortedList_o *)0x0) goto LAB_18121d1ce;
        iVar3 = (*(pSVar1->klass->vtable)._23_get_Count.methodPtr)
                          (pSVar1,(pSVar1->klass->vtable)._23_get_Count.method);
        if (iVar3 <= (int)uVar2) break;
        pSVar1 = (__this->fields).list;
        if (pSVar1 == (System_Collections_SortedList_o *)0x0) goto LAB_18121d1ce;
        plVar5 = (longlong *)
                 (*(pSVar1->klass->vtable)._35_GetByIndex.methodPtr)
                           (pSVar1,(ulonglong)uVar2,(pSVar1->klass->vtable)._35_GetByIndex.method);
        if (plVar5 == (longlong *)0x0) goto LAB_18121d1ce;
        plVar6 = (longlong *)0x0;
        if ((System_Threading_Timer_c *)*plVar5 == System_Threading_Timer_TypeInfo) {
          plVar6 = plVar5;
        }
        if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(plVar5);
        }
        lVar7 = (timer->fields).next_run;
      } while (plVar6[7] == lVar7);
    }
    pSVar1 = (__this->fields).list;
    if (pSVar1 != (System_Collections_SortedList_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018121d1be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pSVar1->klass->vtable)._20_Add.methodPtr)
                (pSVar1,timer,timer,(pSVar1->klass->vtable)._20_Add.method);
      return;
    }
  }
LAB_18121d1ce:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Threading.Timer.Scheduler$$InternalRemove @ 18121d1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Threading_Timer_Scheduler__InternalRemove
                  (System_Threading_Timer_Scheduler_o *__this,System_Threading_Timer_o *timer,
                  MethodInfo *method)

{
  System_Collections_SortedList_o *pSVar1;
  uint uVar2;
  
  pSVar1 = (__this->fields).list;
  if (pSVar1 == (System_Collections_SortedList_o *)0x0) {
LAB_18121d235:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (*(pSVar1->klass->vtable)._42_IndexOfKey.methodPtr)
                    (pSVar1,timer,(pSVar1->klass->vtable)._42_IndexOfKey.method);
  if (-1 < (int)uVar2) {
    pSVar1 = (__this->fields).list;
    if (pSVar1 == (System_Collections_SortedList_o *)0x0) goto LAB_18121d235;
    (*(pSVar1->klass->vtable)._44_RemoveAt.methodPtr)
              (pSVar1,(ulonglong)uVar2,(pSVar1->klass->vtable)._44_RemoveAt.method);
  }
  return uVar2;
}


// ==== System.Threading.Timer.Scheduler$$TimerCB @ 18121d240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler__TimerCB(Il2CppObject *o,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (DAT_1826c9285 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c9285 = '\x01';
  }
  if (o != (Il2CppObject *)0x0) {
    pIVar1 = (Il2CppObject *)0x0;
    if (o->klass == (Il2CppClass *)System_Threading_Timer_TypeInfo) {
      pIVar1 = o;
    }
    if (pIVar1 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(o);
    }
    if (pIVar1[1].monitor != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
      System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                (pIVar1[1].monitor,(Il2CppObject *)pIVar1[2].klass,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== System.Threading.Timer.Scheduler$$SchedulerThread @ 18121d2f0

/* WARNING: Removing unreachable block (ram,0x00018121d873) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler__SchedulerThread
               (System_Threading_Timer_Scheduler_o *__this,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int32_t iVar5;
  undefined8 uVar6;
  MethodInfo *list;
  int64_t iVar7;
  Il2CppObject *pIVar8;
  System_Threading_Timer_c *method_00;
  ET_ETTask_o *pEVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  int64_t iVar13;
  System_Threading_Timer_o *timer;
  MethodInfo *pMVar14;
  char local_res18 [8];
  int local_res20;
  undefined1 local_50 [24];
  
  if (DAT_1826c931a == '\0') {
    FUN_18011c880(0x81c8);
    DAT_1826c931a = '\x01';
  }
  FUN_1800020a0(local_50);
  uVar6 = System_Threading_Thread__get_CurrentThread(0);
  FUN_1800021e0(uVar6);
  System_Threading_Thread__set_Name(uVar6,STR_Timer_Scheduler_26d5fa8);
  list = (MethodInfo *)thunk_FUN_18011e230(System_Collections_Generic_List<Timer>_TypeInfo);
  FUN_1800875a0(list);
  do {
    local_res20 = 0xffffffff;
    if ((((System_Threading_Timer_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Threading_Timer_TypeInfo->_2).cctor_finished == 0)) {
      il2cpp_runtime_class_init();
    }
    iVar7 = System_Threading_Timer__GetTimeMonotonic((MethodInfo *)0x0);
    local_res18[0] = '\0';
    pMVar14 = (MethodInfo *)local_res18;
    System_Threading_Monitor__Enter(__this);
    pIVar8 = System_Runtime_Serialization_SerializationEntry__get_Value
                       ((System_Runtime_Serialization_SerializationEntry_o *)__this,pMVar14);
    FUN_1800021e0(pIVar8);
    pMVar14 = (MethodInfo *)0x0;
    System_Threading_EventWaitHandle__Reset(pIVar8);
    method_00 = (System_Threading_Timer_c *)
                ET_ETAsyncTaskMethodBuilder__get_Task((ET_ETAsyncTaskMethodBuilder_o)__this,pMVar14)
    ;
    FUN_1800021e0(method_00);
    iVar2 = FUN_1800022b0(0x17);
    iVar4 = 0;
    while (iVar4 < iVar2) {
      pEVar9 = ET_ETAsyncTaskMethodBuilder__get_Task
                         ((ET_ETAsyncTaskMethodBuilder_o)__this,(MethodInfo *)method_00);
      FUN_1800021e0(pEVar9);
      uVar6 = FUN_180003a50(0x23,pEVar9);
      method_00 = System_Threading_Timer_TypeInfo;
      uVar6 = FUN_180002170(uVar6);
      FUN_1800021e0(uVar6);
      lVar10 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(uVar6);
      if (iVar7 < lVar10) break;
      pEVar9 = ET_ETAsyncTaskMethodBuilder__get_Task
                         ((ET_ETAsyncTaskMethodBuilder_o)__this,(MethodInfo *)method_00);
      FUN_1800021e0(pEVar9);
      FUN_180003a50(0x2c,pEVar9,iVar4);
      iVar2 = FUN_180002d60(iVar2,1);
      uVar3 = FUN_180002d60(iVar4);
      uVar11 = thunk_FUN_18011e230(System_Threading_WaitCallback_TypeInfo);
      FrameWork_TimerCallback___ctor();
      System_Threading_ThreadPool__UnsafeQueueUserWorkItem(uVar11,uVar6);
      FUN_1800021e0(uVar6);
      lVar10 = UnityEngine_UI_Navigation__get_selectOnRight(uVar6);
      FUN_1800021e0();
      lVar12 = UnityEngine_UI_SpriteState__get_disabledSprite(uVar6);
      if ((lVar10 == -1) || ((lVar10 == 0 && (lVar12 != -1)))) {
        FUN_1800021e0();
        uVar11 = FUN_180019b10();
        FUN_180012cc0(uVar6,uVar11);
      }
      else {
        if ((((System_Threading_Timer_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Threading_Timer_TypeInfo->_2).cctor_finished == 0)) {
          il2cpp_runtime_class_init();
        }
        iVar13 = System_Threading_Timer__GetTimeMonotonic((MethodInfo *)0x0);
        FUN_1800021e0(uVar6);
        uVar11 = UnityEngine_UI_Navigation__get_selectOnRight(uVar6);
        FUN_1800021e0();
        uVar11 = FUN_18000e6b0(10000,uVar11);
        uVar11 = FUN_180002da0(iVar13,uVar11);
        FUN_180012cc0(uVar6,uVar11);
        FUN_1800021e0(list);
        FUN_1800875c0(list,uVar6);
      }
      method_00 = (System_Threading_Timer_c *)0x1;
      iVar4 = FUN_180002d40(uVar3);
    }
    FUN_1800021e0(list);
    iVar5 = System_Runtime_Serialization_StreamingContext__get_State
                      ((System_Runtime_Serialization_StreamingContext_o *)list,
                       (MethodInfo *)method_00);
    for (iVar2 = 0; FUN_1800021e0(list), iVar2 < iVar5; iVar2 = FUN_180002d40(iVar2,1)) {
      timer = (System_Threading_Timer_o *)FUN_180002a10(list,iVar2);
      System_Threading_Timer_Scheduler__Add(__this,timer,(MethodInfo *)0x0);
    }
    FUN_180002ab0(list);
    pMVar14 = list;
    System_Threading_Timer_Scheduler__ShrinkIfNeeded
              (__this,(System_Collections_Generic_List_Timer__o *)list,0x200,(MethodInfo *)0x0);
    pMVar14 = (MethodInfo *)
              ET_ETAsyncTaskMethodBuilder__get_Task((ET_ETAsyncTaskMethodBuilder_o)__this,pMVar14);
    FUN_1800021e0(pMVar14);
    iVar2 = FUN_1800022b0(0x15);
    pMVar14 = (MethodInfo *)
              ET_ETAsyncTaskMethodBuilder__get_Task((ET_ETAsyncTaskMethodBuilder_o)__this,pMVar14);
    FUN_1800021e0(pMVar14);
    iVar4 = FUN_1800022b0(0x17);
    if (((0x400 < iVar2) && (0 < iVar4)) &&
       (pMVar14 = (MethodInfo *)((longlong)iVar2 % (longlong)iVar4 & 0xffffffff), 3 < iVar2 / iVar4)
       ) {
      pMVar14 = (MethodInfo *)
                ET_ETAsyncTaskMethodBuilder__get_Task((ET_ETAsyncTaskMethodBuilder_o)__this,pMVar14)
      ;
      FUN_1800021e0(pMVar14);
      uVar3 = FUN_180002d70(iVar4,2);
      FUN_180003a50(0x16,pMVar14,uVar3);
    }
    lVar12 = FUN_180019b10();
    pMVar14 = (MethodInfo *)
              ET_ETAsyncTaskMethodBuilder__get_Task((ET_ETAsyncTaskMethodBuilder_o)__this,pMVar14);
    FUN_1800021e0(pMVar14);
    iVar2 = FUN_1800022b0(0x17);
    lVar10 = lVar12;
    if (0 < iVar2) {
      pEVar9 = ET_ETAsyncTaskMethodBuilder__get_Task((ET_ETAsyncTaskMethodBuilder_o)__this,pMVar14);
      FUN_1800021e0(pEVar9);
      uVar6 = FUN_180003a50(0x23,pEVar9);
      uVar11 = FUN_180002170(uVar6,System_Threading_Timer_TypeInfo);
      FUN_1800021e0(uVar11);
      uVar6 = FUN_180002170(uVar6,System_Threading_Timer_TypeInfo);
      lVar10 = UnityEngine_ResourceManagement_Util_ObjectInitializationData__get_Data(uVar6);
    }
    local_res20 = -1;
    if (lVar10 == lVar12) {
LAB_18121d7de:
      pMVar14 = (MethodInfo *)0x20b;
      FUN_1800020b0(local_50);
    }
    else {
      if ((((System_Threading_Timer_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Threading_Timer_TypeInfo->_2).cctor_finished == 0)) {
        il2cpp_runtime_class_init();
      }
      iVar7 = System_Threading_Timer__GetTimeMonotonic((MethodInfo *)0x0);
      lVar10 = FUN_180015ae0(lVar10,iVar7);
      if (lVar10 < 0x138800000000) {
        local_res20 = (int)(lVar10 / 10000);
        if (local_res20 < 0) {
          local_res20 = 0;
        }
        goto LAB_18121d7de;
      }
      local_res20 = 0x7ffffffe;
      pMVar14 = (MethodInfo *)0x20b;
      FUN_1800020b0(local_50);
    }
    if (local_res18[0] != '\0') {
      pMVar14 = (MethodInfo *)0x0;
      System_Threading_Monitor__Exit(__this);
    }
    cVar1 = FUN_1800020f0(local_50);
    if ((cVar1 == '\0') && (iVar2 = FUN_1800020e0(local_50), iVar2 == 0x20b)) {
      FUN_1800020d0(local_50);
    }
    pIVar8 = System_Runtime_Serialization_SerializationEntry__get_Value
                       ((System_Runtime_Serialization_SerializationEntry_o *)__this,pMVar14);
    FUN_1800021e0(pIVar8);
    FUN_180003a50(0xb,pIVar8);
  } while( true );
}


// ==== System.Threading.Timer.Scheduler$$ShrinkIfNeeded @ 18121d880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Threading_Timer_Scheduler__ShrinkIfNeeded
               (System_Threading_Timer_Scheduler_o *__this,
               System_Collections_Generic_List_Timer__o *list,int32_t initial,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Threading_Timer_array *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c92e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40e4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c92e7 = '\x01';
  }
  if ((list == (System_Collections_Generic_List_Timer__o *)0x0) ||
     (pSVar3 = (list->fields)._items, pSVar3 == (System_Threading_Timer_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (int)pSVar3->max_length;
  iVar2 = (list->fields)._size;
  if (((initial < iVar1) && (0 < iVar2)) && (3 < iVar1 / iVar2)) {
    System_Collections_Generic_List<Vector4>__set_Capacity
              (list,iVar2 * 2,Method_System_Collections_Generic_List<Timer>_set_Capacity__);
  }
  return;
}


// ==== System.Threading.Timer.TimerComparer$$Compare @ 18121d930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Threading_Timer_TimerComparer__Compare
                  (System_Threading_Timer_TimerComparer_o *__this,Il2CppObject *x,Il2CppObject *y,
                  MethodInfo *method)

{
  Il2CppObject *pIVar1;
  Il2CppObject *pIVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c927e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4bfac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c927e = '\x01';
  }
  if (x != (Il2CppObject *)0x0) {
    pIVar1 = (Il2CppObject *)0x0;
    if (x->klass == (Il2CppClass *)System_Threading_Timer_TypeInfo) {
      pIVar1 = x;
    }
    if (pIVar1 != (Il2CppObject *)0x0) {
      if (y != (Il2CppObject *)0x0) {
        pIVar2 = (Il2CppObject *)0x0;
        if (y->klass == (Il2CppClass *)System_Threading_Timer_TypeInfo) {
          pIVar2 = y;
        }
        if (pIVar2 != (Il2CppObject *)0x0) {
          if (pIVar1[3].monitor == pIVar2[3].monitor) {
            if (x == y) {
              return 0;
            }
            return -1;
          }
          if ((longlong)pIVar1[3].monitor - (longlong)pIVar2[3].monitor < 1) {
            return -1;
          }
          return 1;
        }
      }
      return 1;
    }
  }
  return -1;
}


