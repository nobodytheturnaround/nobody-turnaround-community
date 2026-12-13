// ==== TrafficFlowSystem.<NoticeStartTrafficFlow>d__15$$MoveNext @ 18000f380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem_<NoticeStartTrafficFlow>d__15__MoveNext
               (TrafficFlowSystem__NoticeStartTrafficFlow_d__15_o *__this,MethodInfo *method)

{
  FUN_180422780(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TrafficFlowSystem$$Awake @ 180421490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__Awake(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  TrafficFlowSystem_o *pTVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a4 = '\x01';
  }
  pTVar1 = TrafficFlowSystem_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pTVar1,0,0);
  if (cVar2 == '\0') {
    TrafficFlowSystem_TypeInfo->static_fields->Instance = __this;
    return;
  }
  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Log__Error(STR_____TrafficFlowSystem__________2732d80,(MethodInfo *)0x0);
  return;
}


// ==== TrafficFlowSystem$$OnFrozenCars @ 180421590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__OnFrozenCars(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_GameObject_array *pUVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c305c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c305c = '\x01';
  }
  (__this->fields).isUpdate = false;
  uVar8 = 0;
  pUVar6 = (__this->fields).cars;
  if (pUVar6 != (UnityEngine_GameObject_array *)0x0) {
    do {
      if ((int)pUVar6->max_length <= (int)uVar8) {
        pUVar6 = (__this->fields).NoActionCars;
        if (pUVar6 != (UnityEngine_GameObject_array *)0x0) goto LAB_1804216f0;
        break;
      }
      if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar8) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar1 = pUVar6->m_Items[(int)uVar8];
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(pUVar1);
      if (cVar2 != '\0') {
        pUVar6 = (__this->fields).cars;
        if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
        if ((uint)pUVar6->max_length <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((pUVar6->m_Items[(int)uVar8] == (UnityEngine_GameObject_o *)0x0) ||
           (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar6->m_Items[(int)uVar8],
                               Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar4 == 0))
        break;
        UnityEngine_Behaviour__set_enabled(lVar4,0,0);
      }
      uVar8 = uVar8 + 1;
      pUVar6 = (__this->fields).cars;
    } while (pUVar6 != (UnityEngine_GameObject_array *)0x0);
  }
  goto LAB_1804217c7;
  while( true ) {
    uVar7 = uVar7 + 1;
    pUVar6 = (__this->fields).NoActionCars;
    if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
LAB_1804216f0:
    if ((int)pUVar6->max_length <= (int)uVar7) {
      return;
    }
    if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar6->max_length <= uVar7) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar1 = pUVar6->m_Items[(int)uVar7];
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar3;
    }
    cVar2 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar2 != '\0') {
      pUVar6 = (__this->fields).NoActionCars;
      if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((pUVar6->m_Items[(int)uVar7] == (UnityEngine_GameObject_o *)0x0) ||
         (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6->m_Items[(int)uVar7],
                             Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar4 == 0))
      break;
      UnityEngine_Behaviour__set_enabled(lVar4,0,0);
    }
  }
LAB_1804217c7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrafficFlowSystem$$OnRecover @ 180421830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__OnRecover(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_GameObject_array *pUVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c30c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c2 = '\x01';
  }
  if ((__this->fields).isStart == false) {
    return;
  }
  (__this->fields).isUpdate = true;
  uVar8 = 0;
  pUVar6 = (__this->fields).cars;
  if (pUVar6 != (UnityEngine_GameObject_array *)0x0) {
    do {
      if ((int)pUVar6->max_length <= (int)uVar8) {
        pUVar6 = (__this->fields).NoActionCars;
        if (pUVar6 != (UnityEngine_GameObject_array *)0x0) goto LAB_180421995;
        break;
      }
      if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar8) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar1 = pUVar6->m_Items[(int)uVar8];
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(pUVar1);
      if (cVar2 != '\0') {
        pUVar6 = (__this->fields).cars;
        if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
        if ((uint)pUVar6->max_length <= uVar8) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((pUVar6->m_Items[(int)uVar8] == (UnityEngine_GameObject_o *)0x0) ||
           (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar6->m_Items[(int)uVar8],
                               Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar4 == 0))
        break;
        UnityEngine_Behaviour__set_enabled(lVar4,1,0);
      }
      uVar8 = uVar8 + 1;
      pUVar6 = (__this->fields).cars;
    } while (pUVar6 != (UnityEngine_GameObject_array *)0x0);
  }
  goto LAB_180421a6c;
  while( true ) {
    uVar7 = uVar7 + 1;
    pUVar6 = (__this->fields).NoActionCars;
    if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
LAB_180421995:
    if ((int)pUVar6->max_length <= (int)uVar7) {
      return;
    }
    if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar6->max_length <= uVar7) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar1 = pUVar6->m_Items[(int)uVar7];
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cc9b8 = pcVar3;
    }
    cVar2 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar2 != '\0') {
      pUVar6 = (__this->fields).NoActionCars;
      if (pUVar6 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((pUVar6->m_Items[(int)uVar7] == (UnityEngine_GameObject_o *)0x0) ||
         (lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar6->m_Items[(int)uVar7],
                             Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar4 == 0))
      break;
      UnityEngine_Behaviour__set_enabled(lVar4,1,0);
    }
  }
LAB_180421a6c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrafficFlowSystem$$Start @ 180421ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__Start(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar4;
  code *pcVar5;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar6;
  UnityEngine_GameObject_array *pUVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c306d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c306d = '\x01';
  }
  pUVar7 = (__this->fields).cars;
  if (pUVar7 != (UnityEngine_GameObject_array *)0x0) {
    do {
      if ((int)pUVar7->max_length <= (int)uVar8) {
        (__this->fields).isShowNOActiove = false;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_MessageManager;
          pCallback = (FrameWork_MessageCallback_o *)
                      FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
          piVar4 = Method_TrafficFlowSystem_NoticeCarStop__;
          (pCallback->fields).super.super.method_ptr = *Method_TrafficFlowSystem_NoticeCarStop__;
          (pCallback->fields).super.super.method = (intptr_t)piVar4;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__AddHandler(__this_00,0x1395,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
        break;
      }
      pSVar1 = (__this->fields).carsqueue;
      if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pSVar1 == (System_Collections_Generic_Queue_GameObject__o *)0x0) break;
      System_Collections_Generic_Queue<Transform>__Enqueue
                (pSVar1,pUVar7->m_Items[(int)uVar8],
                 Method_System_Collections_Generic_Queue<GameObject>_Enqueue__);
      pUVar7 = (__this->fields).cars;
      if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar2 = pUVar7->m_Items[(int)uVar8];
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      uVar8 = uVar8 + 1;
      pUVar7 = (__this->fields).cars;
    } while (pUVar7 != (UnityEngine_GameObject_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrafficFlowSystem$$NoticeStartTrafficFlow @ 180421ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__NoticeStartTrafficFlow(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  TrafficFlowSystem_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c30d5 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbe4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d5 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180421d5b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180421d5b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca18e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TrafficFlowSystem_<NoticeStartTrafficFlow>d__15>__
               );
  return;
}


// ==== TrafficFlowSystem$$OnDestroy @ 180421dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__OnDestroy(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c307a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c307a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_TrafficFlowSystem_NoticeCarStop__;
    (pCallback->fields).super.super.method_ptr = *Method_TrafficFlowSystem_NoticeCarStop__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x1395,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrafficFlowSystem$$NoticeCarStop @ 180421ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__NoticeCarStop
               (TrafficFlowSystem_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *__this_01;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_GameObject_array *pUVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0;
  if (DAT_1826c3078 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cbdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3078 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(__this,0);
  if ((cVar4 != '\0') || ((__this->fields).isUpdate == false)) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_carCrash_27319c0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
        (__this_01 = (pFVar2->fields).PlayerMove, __this_01 != (PlayerMoveController_o *)0x0)))) {
      PlayerMoveController__SetPlayState(__this_01,0x14,(MethodInfo *)0x0);
      uVar8 = 0;
      pUVar7 = (__this->fields).cars;
      if (pUVar7 != (UnityEngine_GameObject_array *)0x0) {
        do {
          if ((int)pUVar7->max_length <= (int)uVar8) {
            pUVar7 = (__this->fields).NoActionCars;
            if (pUVar7 != (UnityEngine_GameObject_array *)0x0) goto LAB_1804220e0;
            break;
          }
          if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
          if ((uint)pUVar7->max_length <= uVar8) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pUVar3 = pUVar7->m_Items[(int)uVar8];
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar4 = UnityEngine_Object__op_Equality(pUVar3,0);
          if (cVar4 == '\0') {
            pUVar7 = (__this->fields).cars;
            if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
            if ((uint)pUVar7->max_length <= uVar8) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            if ((pUVar7->m_Items[(int)uVar8] == (UnityEngine_GameObject_o *)0x0) ||
               (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (pUVar7->m_Items[(int)uVar8],
                                   Method_UnityEngine_GameObject_GetComponent<Animator>__),
               lVar5 == 0)) break;
            UnityEngine_Behaviour__set_enabled(lVar5,0,0);
          }
          uVar8 = uVar8 + 1;
          pUVar7 = (__this->fields).cars;
        } while (pUVar7 != (UnityEngine_GameObject_array *)0x0);
      }
    }
  }
  goto LAB_1804221c1;
  while( true ) {
    uVar9 = uVar9 + 1;
    pUVar7 = (__this->fields).NoActionCars;
    if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
LAB_1804220e0:
    if ((int)pUVar7->max_length <= (int)uVar9) {
      (__this->fields).isUpdate = false;
      UnityEngine_Behaviour__set_enabled(__this,0,0);
      return;
    }
    if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar7->max_length <= uVar9) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pUVar3 = pUVar7->m_Items[(int)uVar9];
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pUVar3,0);
    if (cVar4 == '\0') {
      pUVar7 = (__this->fields).NoActionCars;
      if (pUVar7 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar7->max_length <= uVar9) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((pUVar7->m_Items[(int)uVar9] == (UnityEngine_GameObject_o *)0x0) ||
         (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar7->m_Items[(int)uVar9],
                             Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar5 == 0))
      break;
      UnityEngine_Behaviour__set_enabled(lVar5,0,0);
    }
  }
LAB_1804221c1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrafficFlowSystem$$Update @ 180422200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem__Update(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  System_Collections_Generic_List_CaringInfo__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_Queue_GameObject__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_GameObject_array *pUVar8;
  uint uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3105 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3105 = '\x01';
  }
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).isstartReflush == false) {
      return;
    }
    pSVar2 = (__this->fields).CaringInfoList;
    if (pSVar2 != (System_Collections_Generic_List_CaringInfo__o *)0x0) {
      uVar9 = (pSVar2->fields)._size - 1;
      if (-1 < (int)uVar9) {
        lVar10 = (longlong)(int)uVar9 * 8 + 0x20;
        do {
          pSVar2 = (__this->fields).CaringInfoList;
          if (pSVar2 == (System_Collections_Generic_List_CaringInfo__o *)0x0) goto LAB_180422581;
          if ((uint)(pSVar2->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar6 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
          if (lVar6 == 0) goto LAB_180422581;
          fVar12 = *(float *)(lVar6 + 0x18);
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0();
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb4a8 = pcVar5;
          }
          fVar11 = (float)(*DAT_1826cb4a8)();
          fVar11 = fVar11 + fVar12;
          *(float *)(lVar6 + 0x18) = fVar11;
          if (*(float *)(lVar6 + 0x1c) <= fVar11) {
            if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_180422581;
            UnityEngine_GameObject__SetActive(*(longlong *)(lVar6 + 0x10),0,0);
            pSVar4 = (__this->fields).carsqueue;
            if (pSVar4 == (System_Collections_Generic_Queue_GameObject__o *)0x0) goto LAB_180422581;
            System_Collections_Generic_Queue<Transform>__Enqueue
                      (pSVar4,*(undefined8 *)(lVar6 + 0x10),
                       Method_System_Collections_Generic_Queue<GameObject>_Enqueue__);
            pSVar2 = (__this->fields).CaringInfoList;
            if (pSVar2 == (System_Collections_Generic_List_CaringInfo__o *)0x0) goto LAB_180422581;
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (pSVar2,uVar9,Method_System_Collections_Generic_List<CaringInfo>_RemoveAt__);
            break;
          }
          lVar10 = lVar10 + -8;
          uVar9 = uVar9 - 1;
        } while (-1 < (int)uVar9);
      }
      if ((__this->fields).isShowNOActiove == false) {
        (__this->fields).isShowNOActiove = true;
        uVar9 = 0;
        pUVar8 = (__this->fields).NoActionCars;
        if (pUVar8 != (UnityEngine_GameObject_array *)0x0) {
          do {
            if ((int)pUVar8->max_length <= (int)uVar9) goto LAB_18042241c;
            if (pUVar8 == (UnityEngine_GameObject_array *)0x0) break;
            if ((uint)pUVar8->max_length <= uVar9) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pUVar3 = pUVar8->m_Items[(int)uVar9];
            if (pUVar3 == (UnityEngine_GameObject_o *)0x0) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(pUVar3,1);
            uVar9 = uVar9 + 1;
            pUVar8 = (__this->fields).NoActionCars;
          } while (pUVar8 != (UnityEngine_GameObject_array *)0x0);
        }
      }
      else {
LAB_18042241c:
        fVar12 = (__this->fields).timetemp;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb4a8 = pcVar5;
        }
        fVar11 = (float)(*DAT_1826cb4a8)();
        fVar11 = fVar11 + fVar12;
        (__this->fields).timetemp = fVar11;
        if (fVar11 < (__this->fields).IntervalTime) {
          return;
        }
        (__this->fields).timetemp = 0.0;
        pSVar4 = (__this->fields).carsqueue;
        if (pSVar4 != (System_Collections_Generic_Queue_GameObject__o *)0x0) {
          if ((pSVar4->fields)._size < 1) {
            (__this->fields).IntervalTime = 1.0;
            return;
          }
          if (DAT_1826ce7a8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)")
            ;
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce7a8 = pcVar5;
          }
          fVar12 = (float)(*DAT_1826ce7a8)(DAT_1823663e8,DAT_182366580);
          (__this->fields).IntervalTime = fVar12;
          pSVar4 = (__this->fields).carsqueue;
          if ((pSVar4 != (System_Collections_Generic_Queue_GameObject__o *)0x0) &&
             (lVar10 = System_Collections_Generic_Queue<object>__Dequeue
                                 (pSVar4,
                                  Method_System_Collections_Generic_Queue<GameObject>_Dequeue__),
             lVar10 != 0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar10,1);
            pSVar2 = (__this->fields).CaringInfoList;
            lVar6 = FUN_18011e230(CaringInfo_TypeInfo);
            if (lVar6 != 0) {
              *(undefined4 *)(lVar6 + 0x18) = 0;
              *(undefined4 *)(lVar6 + 0x1c) = 0x41800000;
              *(longlong *)(lVar6 + 0x10) = lVar10;
              if (pSVar2 != (System_Collections_Generic_List_CaringInfo__o *)0x0) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar2,lVar6,Method_System_Collections_Generic_List<CaringInfo>_Add__);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180422581:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TrafficFlowSystem$$_CallDelay @ 180422600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
TrafficFlowSystem___CallDelay
          (TrafficFlowSystem_o *__this,float pDelaySeconds,System_Action_o *pCallback,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3058 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3058 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(TrafficFlowSystem_<_CallDelay>d__19_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  *(float *)&pSVar1[2].klass = pDelaySeconds;
  pSVar1[2].monitor = pCallback;
  return pSVar1;
}


// ==== TrafficFlowSystem$$.ctor @ 1804226a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem___ctor(TrafficFlowSystem_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Queue_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Collections_Generic_List_CaringInfo__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3069 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3069 = '\x01';
  }
  (__this->fields).IntervalTime = 4.0;
  pSVar2 = (System_Collections_Generic_Queue_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Queue<GameObject>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Queue_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Queue<GameObject>__ctor__ + 0x18) +
             0xc0);
  pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pUVar3;
  (__this->fields).carsqueue = pSVar2;
  pSVar4 = (System_Collections_Generic_List_CaringInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<CaringInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<CaringInfo>__ctor__);
  (__this->fields).CaringInfoList = pSVar4;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TrafficFlowSystem.<_CallDelay>d__19$$MoveNext @ 1804229a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TrafficFlowSystem_<_CallDelay>d__19__MoveNext
               (TrafficFlowSystem___CallDelay_d__19_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_TimerCallback_o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3077 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53abc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3077 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).pDelaySeconds;
    if (0.0 < fVar1) {
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(float *)&pIVar3[1].klass = fVar1;
      (__this->fields).__2__current = pIVar3;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).pCallback;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return false;
}


// ==== TrafficFlowSystem.<_CallDelay>d__19$$System.Collections.IEnumerator.Reset @ 180422a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrafficFlowSystem_<_CallDelay>d__19__System_Collections_IEnumerator_Reset
               (TrafficFlowSystem___CallDelay_d__19_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c30b6 == '\0') {
    FUN_18011c880(0xa758);
    DAT_1826c30b6 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_TrafficFlowSystem_<_CallDelay>d__19_System_Collections_IEnumerator_Reset__);
}


