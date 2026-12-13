// ==== Loom$$get_Current @ 1808f9c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Loom_o * Loom__get_Current(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dba = '\x01';
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Loom__Initialize((MethodInfo *)0x0);
  return Loom_TypeInfo->static_fields->_current;
}


// ==== Loom$$Initialize @ 1808f9cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom__Initialize(MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  Loom_o *pLVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4daf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4daf = '\x01';
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Loom_TypeInfo);
  }
  if (Loom_TypeInfo->static_fields->initialized == false) {
    if (DAT_1826cdd18 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_isPlaying()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Application::get_isPlaying()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdd18 = pcVar2;
    }
    cVar1 = (*DAT_1826cdd18)();
    if (cVar1 != '\0') {
      if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(Loom_TypeInfo);
      }
      Loom_TypeInfo->static_fields->initialized = true;
      lVar3 = FUN_18011e230(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(lVar3,STR_Loom_26fc560,0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pLVar4 = (Loom_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (lVar3,Method_UnityEngine_GameObject_AddComponent<Loom>__);
      Loom_TypeInfo->static_fields->_current = pLVar4;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (DAT_1826ceb38 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ceb38 = pcVar2;
      }
      (*DAT_1826ceb38)(lVar3);
      if (DAT_1826ceb38 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ceb38 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001808f9e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ceb38)(lVar3);
      return;
    }
  }
  return;
}


// ==== Loom$$QueueOnMainThread @ 1808f9ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom__QueueOnMainThread
               (System_Action_object__o *taction,Il2CppObject *tparam,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dd6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd6 = '\x01';
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Loom__QueueOnMainThread(taction,tparam,0.0,(MethodInfo *)0x0);
  return;
}


// ==== Loom$$QueueOnMainThread @ 1808f9f90

/* WARNING: Removing unreachable block (ram,0x0001808fa506) */
/* WARNING: Removing unreachable block (ram,0x0001808fa490) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom__QueueOnMainThread
               (System_Action_object__o *taction,Il2CppObject *tparam,float time,MethodInfo *method)

{
  int32_t *piVar1;
  Loom_DelayedQueueItem_o *pLVar2;
  uint uVar3;
  int iVar4;
  System_Collections_Generic_List_Loom_DelayedQueueItem__o *pSVar5;
  System_Collections_Generic_List_Loom_DelayedQueueItem__o *pSVar6;
  Loom_DelayedQueueItem_array *pLVar7;
  undefined8 *puVar8;
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *pSVar9;
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *pSVar10;
  Loom_NoDelayedQueueItem_array *pLVar11;
  char cVar12;
  Loom_o *pLVar13;
  code *pcVar14;
  undefined8 uVar15;
  int iVar16;
  float fVar17;
  int local_a8;
  undefined4 auStack_a4 [5];
  undefined8 local_90;
  undefined8 uStack_88;
  Il2CppObject *local_80;
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *local_70;
  System_Action_object__o *local_68;
  Il2CppObject *pIStack_60;
  
  if (DAT_1826c4d48 == '\0') {
    local_90 = 0;
    uStack_88 = (System_Action_object__o *)0x0;
    local_80 = (Il2CppObject *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c1c + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d48 = '\x01';
  }
  local_70 = (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)&local_a8;
  iVar16 = -1;
  auStack_a4[3] = 0xffffffff;
  if (time != 0.0) {
    if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = Loom__get_Current((MethodInfo *)0x0);
    if (pLVar13 == (Loom_o *)0x0) goto LAB_1808fa511;
    pSVar5 = (pLVar13->fields)._delayed;
    local_68 = (System_Action_object__o *)pSVar5;
    if (DAT_1826cd02f == '\0') {
      local_90 = 0;
      uStack_88 = (System_Action_object__o *)0x0;
      local_80 = (Il2CppObject *)0x0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_90)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (pSVar5 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
      uVar15 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar15,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar12 = FUN_18011d4b0(pSVar5,0xffffffff);
    if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = Loom__get_Current((MethodInfo *)0x0);
    if (pLVar13 == (Loom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pLVar13->fields)._delayed;
    local_90 = local_90 & 0xffffffff;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cb258 = pcVar14;
    }
    fVar17 = (float)(*DAT_1826cb258)();
    local_90 = CONCAT44(local_90._4_4_,fVar17 + time);
    uStack_88 = taction;
    local_80 = tparam;
    if (pSVar6 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = (pSVar6->fields)._size;
    pLVar7 = (pSVar6->fields)._items;
    if (pLVar7 == (Loom_DelayedQueueItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar16 == (int)pLVar7->max_length) {
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<Loom_DelayedQueueItem>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar8)(pSVar6,iVar16 + 1,puVar8);
    }
    pLVar7 = (pSVar6->fields)._items;
    uVar3 = (pSVar6->fields)._size;
    (pSVar6->fields)._size = uVar3 + 1;
    if (pLVar7 == (Loom_DelayedQueueItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pLVar7->max_length <= uVar3) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pLVar2 = pLVar7->m_Items + (int)uVar3;
    (pLVar2->fields).time = (float)local_90;
    *(undefined4 *)&(pLVar2->fields).field_0x4 = local_90._4_4_;
    *(undefined4 *)&(pLVar2->fields).action = (undefined4)uStack_88;
    *(undefined4 *)((longlong)&(pLVar2->fields).action + 4) = uStack_88._4_4_;
    pLVar7->m_Items[(int)uVar3].fields.param = local_80;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar16 = 0;
    auStack_a4[3] = 0;
    local_a8 = 0xa9;
    if (cVar12 != '\0') {
      if (pSVar5 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
        uVar15 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      FUN_18011d730(pSVar5);
    }
    if (local_a8 == 0xa9) {
      return;
    }
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar13 = Loom__get_Current((MethodInfo *)0x0);
  if (pLVar13 != (Loom_o *)0x0) {
    pSVar9 = (pLVar13->fields)._actions;
    local_70 = pSVar9;
    if (DAT_1826cd02f == '\0') {
      local_90 = 0;
      uStack_88 = (System_Action_object__o *)0x0;
      local_80 = (Il2CppObject *)0x0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),&local_90)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd02f = '\x01';
    }
    if (pSVar9 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
      uVar15 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar15,STR_obj_271eb88,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,Method_System_Threading_Monitor_ReliableEnterTimeout__);
    }
    cVar12 = FUN_18011d4b0(pSVar9,0xffffffff);
    if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = Loom__get_Current((MethodInfo *)0x0);
    if (pLVar13 == (Loom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (pLVar13->fields)._actions;
    if (pSVar10 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pSVar10->fields)._size;
    pLVar11 = (pSVar10->fields)._items;
    if (pLVar11 == (Loom_NoDelayedQueueItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar4 == (int)pLVar11->max_length) {
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<Loom_NoDelayedQueueItem>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar8)(pSVar10,iVar4 + 1,puVar8);
    }
    pLVar11 = (pSVar10->fields)._items;
    uVar3 = (pSVar10->fields)._size;
    (pSVar10->fields)._size = uVar3 + 1;
    if (pLVar11 == (Loom_NoDelayedQueueItem_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_68 = taction;
    pIStack_60 = tparam;
    if ((uint)pLVar11->max_length <= uVar3) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pLVar11->m_Items[(int)uVar3].fields.action = taction;
    pLVar11->m_Items[(int)uVar3].fields.param = tparam;
    piVar1 = &(pSVar10->fields)._version;
    *piVar1 = *piVar1 + 1;
    auStack_a4[iVar16] = 0xa9;
    if (cVar12 != '\0') {
      if (pSVar9 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
        uVar15 = il2cpp_get_exception_argument_null(&DAT_181f5fdf4);
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      FUN_18011d730(pSVar9);
    }
    return;
  }
LAB_1808fa511:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Loom$$RunAsync @ 1808fa520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Thread_o * Loom__RunAsync(System_Action_o *a,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d6a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d6a = '\x01';
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Loom__Initialize((MethodInfo *)0x0);
  while( true ) {
    if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Loom_TypeInfo);
    }
    if (Loom_TypeInfo->static_fields->numThreads < Loom_TypeInfo->static_fields->maxThreads) break;
    System_Threading_Thread__Sleep(100);
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Loom_TypeInfo);
  }
  LOCK();
  piVar1 = &Loom_TypeInfo->static_fields->numThreads;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  lVar3 = FUN_18011e230(System_Threading_WaitCallback_TypeInfo);
  puVar2 = Method_Loom_RunAction__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_Loom_RunAction__;
  *(undefined8 **)(lVar3 + 0x28) = puVar2;
  *(undefined8 *)(lVar3 + 0x20) = 0;
  System_Threading_ThreadPool__QueueUserWorkItem(lVar3,a,0);
  return (System_Threading_Thread_o *)0x0;
}


// ==== Loom$$RunAction @ 1808fa660

/* WARNING: Removing unreachable block (ram,0x0001808fa784) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom__RunAction(Il2CppObject *action,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_TimerCallback_o *__this;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c4d59 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c24 + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d59 = '\x01';
  }
  if (action == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (FrameWork_TimerCallback_o *)0x0;
  if (action->klass == (Il2CppClass *)System_Action_TypeInfo) {
    __this = (FrameWork_TimerCallback_o *)action;
  }
  if (__this == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(action);
  }
  FrameWork_TimerCallback__Invoke(__this,(MethodInfo *)0x0);
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Loom_TypeInfo);
  }
  LOCK();
  piVar1 = &Loom_TypeInfo->static_fields->numThreads;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  return;
}


// ==== Loom$$OnDisable @ 1808fa790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom__OnDisable(Loom_o *__this,MethodInfo *method)

{
  Loom_o *pLVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dc8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc8 = '\x01';
  }
  if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Loom_TypeInfo);
  }
  pLVar1 = Loom_TypeInfo->static_fields->_current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pLVar1,__this,0);
  if (cVar2 != '\0') {
    if ((((Loom_TypeInfo->_2).bitflags2 & 2) != 0) && ((Loom_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Loom_TypeInfo);
    }
    Loom_TypeInfo->static_fields->_current = (Loom_o *)0x0;
  }
  return;
}


// ==== Loom$$Update @ 1808fa8a0

/* WARNING: Removing unreachable block (ram,0x0001808fae5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom__Update(Loom_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o **ppSVar1;
  int32_t *piVar2;
  System_Collections_Generic_List_Loom_DelayedQueueItem__o **ppSVar3;
  longlong *plVar4;
  Loom_DelayedQueueItem_o *pLVar5;
  uint uVar6;
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *pSVar7;
  undefined8 *puVar8;
  Loom_NoDelayedQueueItem_array *pLVar9;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *pSVar10;
  Loom_DelayedQueueItem_array *pLVar11;
  System_Collections_Generic_List_Loom_DelayedQueueItem__o *pSVar12;
  Il2CppObject *pIVar13;
  Loom_DelayedQueueItem_array *pLVar14;
  intptr_t *piVar15;
  System_Action_object__o *pSVar16;
  char cVar17;
  int iVar18;
  System_Func_Loom_DelayedQueueItem__bool__o *pSVar19;
  undefined8 uVar20;
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *pSVar21;
  System_Collections_Generic_List_Loom_DelayedQueueItem__o *pSVar22;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  int iVar26;
  undefined1 local_b8 [16];
  Loom_DelayedQueueItem_array *local_a8;
  Il2CppObject *local_98;
  System_Action_object__o *pSStack_90;
  Il2CppObject *local_88;
  Loom_DelayedQueueItem_array *local_78;
  Il2CppObject *pIStack_70;
  Loom_DelayedQueueItem_Fields local_68;
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *local_50;
  
  uVar23 = 0;
  local_68.param = (Il2CppObject *)__this;
  if (DAT_1826c4d55 == '\0') {
    local_78 = (Loom_DelayedQueueItem_array *)0x0;
    pIStack_70 = (Il2CppObject *)0x0;
    local_68.time = 0.0;
    local_68._4_4_ = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c34 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d55 = '\x01';
  }
  local_68.action = (System_Action_object__o *)0x0;
  local_a8 = (Loom_DelayedQueueItem_array *)local_b8;
  iVar26 = -1;
  pSVar21 = (__this->fields)._actions;
  local_78 = local_a8;
  if (pSVar21 != (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
    if ((pSVar21->fields)._size < 1) {
LAB_1808fab49:
      pLVar11 = (Loom_DelayedQueueItem_array *)(__this->fields)._delayed;
      if (pLVar11 != (Loom_DelayedQueueItem_array *)0x0) {
        if ((int)pLVar11->max_length < 1) {
          return;
        }
        local_78 = pLVar11;
        if (DAT_1826cd02f == '\0') {
          local_98 = (Il2CppObject *)0x0;
          pSStack_90 = (System_Action_object__o *)0x0;
          local_88 = (Il2CppObject *)0x0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),
                        &local_98);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826cd02f = '\x01';
        }
        cVar17 = FUN_18011d4b0(pLVar11,0xffffffff);
        ppSVar3 = &(__this->fields)._currentDelayed;
        pSVar22 = *ppSVar3;
        if (pSVar22 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar18 = (pSVar22->fields)._size;
        if (0 < iVar18) {
          System_Array__Clear((pSVar22->fields)._items,0,iVar18,0);
          (pSVar22->fields)._size = 0;
        }
        piVar2 = &(pSVar22->fields)._version;
        *piVar2 = *piVar2 + 1;
        pSVar22 = *ppSVar3;
        pSVar12 = (__this->fields)._delayed;
        if ((((Loom_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Loom_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar19 = Loom_<>c_TypeInfo->static_fields->__9__19_0;
        if (pSVar19 == (System_Func_Loom_DelayedQueueItem__bool__o *)0x0) {
          if ((((Loom_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Loom_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar13 = (Il2CppObject *)Loom_<>c_TypeInfo->static_fields->__9;
          pSVar19 = (System_Func_Loom_DelayedQueueItem__bool__o *)
                    FUN_18011e230(System_Func<Loom_DelayedQueueItem,_bool>_TypeInfo);
          piVar15 = Method_Loom_<>c_<Update>b__19_0__;
          (pSVar19->fields).super.super.method_ptr = *Method_Loom_<>c_<Update>b__19_0__;
          (pSVar19->fields).super.super.method = (intptr_t)piVar15;
          (pSVar19->fields).super.super.m_target = pIVar13;
          Loom_<>c_TypeInfo->static_fields->__9__19_0 = pSVar19;
        }
        uVar20 = System_Linq_Enumerable__Where<Loom_DelayedQueueItem>
                           (pSVar12,pSVar19,
                            Method_System_Linq_Enumerable_Where<Loom_DelayedQueueItem>__);
        if (pSVar22 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<Loom_DelayedQueueItem>_AddRange__ +
                      0x18) + 0xc0) + 0x70);
        (*(code *)*puVar8)(pSVar22,(pSVar22->fields)._size,uVar20,puVar8);
        uVar25 = 0;
        while( true ) {
          pSVar16 = local_68.action;
          lVar24 = Method_System_Collections_Generic_List<Loom_DelayedQueueItem>_Remove__;
          pSVar22 = *ppSVar3;
          if (pSVar22 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar6 = (pSVar22->fields)._size;
          if ((int)uVar6 <= (int)uVar25) break;
          pSVar12 = (__this->fields)._delayed;
          if (uVar6 <= uVar25) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pLVar14 = (pSVar22->fields)._items;
          if (pSVar12 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pLVar5 = pLVar14->m_Items + (int)uVar25;
          local_98 = *(Il2CppObject **)&pLVar5->fields;
          pSStack_90 = (pLVar5->fields).action;
          local_88 = pLVar14->m_Items[(int)uVar25].fields.param;
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<Loom_DelayedQueueItem>_Remove__ +
                        0x18) + 0xc0) + 0x110);
          iVar18 = (*(code *)*puVar8)(pSVar12,&local_98,puVar8);
          if (-1 < iVar18) {
            puVar8 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar24 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar8)(pSVar12,iVar18,puVar8);
          }
          uVar25 = uVar25 + 1;
        }
        *(undefined4 *)((longlong)local_a8->m_Items + (longlong)iVar26 * 4 + -0x1c) = 0x133;
        if (cVar17 != '\0') {
          FUN_18011d730(pLVar11);
        }
        if (pSVar16 != (System_Action_object__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(pSVar16,0);
        }
        pSVar22 = *ppSVar3;
        if (pSVar22 != (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) {
          lVar24 = 0;
          do {
            if ((pSVar22->fields)._size <= (int)uVar23) {
              return;
            }
            if (pSVar22 == (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0) break;
            if ((uint)(pSVar22->fields)._size <= uVar23) {
LAB_1808fae96:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pLVar11 = (pSVar22->fields)._items;
            pSVar10 = *(System_Xml_Serialization_XmlSerializationWriteCallback_o **)
                       ((longlong)&pLVar11->m_Items[0].fields.action + lVar24);
            local_88 = *(Il2CppObject **)((longlong)&pLVar11->m_Items[0].fields.param + lVar24);
            if (pSVar10 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) break;
            System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                      (pSVar10,local_88,Method_System_Action<object>_Invoke__);
            uVar23 = uVar23 + 1;
            lVar24 = lVar24 + 0x18;
            pSVar22 = *ppSVar3;
          } while (pSVar22 != (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)0x0);
        }
      }
    }
    else {
      local_50 = pSVar21;
      if (DAT_1826cd02f == '\0') {
        local_98 = (Il2CppObject *)0x0;
        pSStack_90 = (System_Action_object__o *)0x0;
        local_88 = (Il2CppObject *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33480 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33484 + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cd02f = '\x01';
      }
      cVar17 = FUN_18011d4b0(pSVar21,0xffffffff);
      ppSVar1 = &(__this->fields)._currentActions;
      pSVar7 = *ppSVar1;
      if (pSVar7 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar26 = (pSVar7->fields)._size;
      if (0 < iVar26) {
        System_Array__Clear((pSVar7->fields)._items,0,iVar26,0);
        (pSVar7->fields)._size = 0;
      }
      piVar2 = &(pSVar7->fields)._version;
      *piVar2 = *piVar2 + 1;
      pSVar7 = *ppSVar1;
      if (pSVar7 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<Loom_NoDelayedQueueItem>_AddRange__ +
                    0x18) + 0xc0) + 0x70);
      (*(code *)*puVar8)(pSVar7,(pSVar7->fields)._size,(__this->fields)._actions,puVar8);
      pSVar7 = (__this->fields)._actions;
      if (pSVar7 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar26 = (pSVar7->fields)._size;
      if (0 < iVar26) {
        System_Array__Clear((pSVar7->fields)._items,0,iVar26,0);
        (pSVar7->fields)._size = 0;
      }
      piVar2 = &(pSVar7->fields)._version;
      *piVar2 = *piVar2 + 1;
      iVar26 = 0;
      *(undefined4 *)&(local_a8->obj).klass = 0x55;
      if (cVar17 != '\0') {
        FUN_18011d730(pSVar21);
      }
      if (*(int *)&(local_a8->obj).klass == 0x55) {
        iVar26 = -1;
      }
      uVar25 = 0;
      pSVar21 = *ppSVar1;
      if (pSVar21 != (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) {
        lVar24 = 0x20;
        do {
          if ((pSVar21->fields)._size <= (int)uVar25) goto LAB_1808fab49;
          if (pSVar21 == (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0) break;
          if ((uint)(pSVar21->fields)._size <= uVar25) goto LAB_1808fae96;
          pLVar9 = (pSVar21->fields)._items;
          plVar4 = (longlong *)
                   ((longlong)
                    &(((Loom_NoDelayedQueueItem_array *)(pLVar9->m_Items + -2))->obj).klass + lVar24
                   );
          local_78 = (Loom_DelayedQueueItem_array *)*plVar4;
          pIStack_70 = (Il2CppObject *)plVar4[1];
          pSVar10 = *(System_Xml_Serialization_XmlSerializationWriteCallback_o **)
                     ((longlong)
                      &(((Loom_NoDelayedQueueItem_array *)(pLVar9->m_Items + -2))->obj).klass +
                     lVar24);
          if (pSVar10 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) break;
          System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                    (pSVar10,pIStack_70,Method_System_Action<object>_Invoke__);
          uVar25 = uVar25 + 1;
          lVar24 = lVar24 + 0x10;
          pSVar21 = *ppSVar1;
        } while (pSVar21 != (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Loom$$.ctor @ 1808faea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom___ctor(Loom_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *pSVar1;
  System_Collections_Generic_List_Loom_DelayedQueueItem__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d9a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d9a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)
           FUN_18011e230(System_Collections_Generic_List<Loom_NoDelayedQueueItem>_TypeInfo);
  FUN_18001db40(pSVar1);
  (__this->fields)._actions = pSVar1;
  pSVar2 = (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)
           FUN_18011e230(System_Collections_Generic_List<Loom_DelayedQueueItem>_TypeInfo);
  FUN_18001dc20(pSVar2);
  (__this->fields)._delayed = pSVar2;
  pSVar2 = (System_Collections_Generic_List_Loom_DelayedQueueItem__o *)
           FUN_18011e230(System_Collections_Generic_List<Loom_DelayedQueueItem>_TypeInfo);
  FUN_18001dc20(pSVar2);
  (__this->fields)._currentDelayed = pSVar2;
  pSVar1 = (System_Collections_Generic_List_Loom_NoDelayedQueueItem__o *)
           FUN_18011e230(System_Collections_Generic_List<Loom_NoDelayedQueueItem>_TypeInfo);
  FUN_18001db40(pSVar1);
  (__this->fields)._currentActions = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== Loom$$.cctor @ 1808faf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d3e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d3e = '\x01';
  }
  Loom_TypeInfo->static_fields->maxThreads = 8;
  return;
}


// ==== Loom.<>c$$.cctor @ 1808fb010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Loom_<>c___cctor(MethodInfo *method)

{
  Loom___c_o *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d97 = '\x01';
  }
  pLVar1 = (Loom___c_o *)FUN_18011e230(Loom_<>c_TypeInfo);
  Loom_<>c_TypeInfo->static_fields->__9 = pLVar1;
  return;
}


// ==== Loom.<>c$$<Update>b__19_0 @ 1808fb090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Loom_<>c__<Update>b__19_0(Loom___c_o *__this,Loom_DelayedQueueItem_o *d,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb258)();
  return (d->fields).time <= fVar3;
}


