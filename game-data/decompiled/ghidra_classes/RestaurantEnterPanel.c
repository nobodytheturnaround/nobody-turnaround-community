// ==== RestaurantEnterPanel.<>c.<<ShowPanel>b__2_0>d$$MoveNext @ 18000eb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel_<>c_<<ShowPanel>b__2_0>d__MoveNext
               (RestaurantEnterPanel___c___ShowPanel_b__2_0_d_o *__this,MethodInfo *method)

{
  FUN_1803eade0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantEnterPanel.<>c.<<ShowPanel>b__2_1>d$$MoveNext @ 18000eb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel_<>c_<<ShowPanel>b__2_1>d__MoveNext
               (RestaurantEnterPanel___c___ShowPanel_b__2_1_d_o *__this,MethodInfo *method)

{
  FUN_1803eb070(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantEnterPanel$$HidePanel @ 1803ea510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel__HidePanel(RestaurantEnterPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3040 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f25c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3040 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826c2fb9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f26c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x28;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x90,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEnterPanel$$UpdateCameraFieldOfView @ 1803ea6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel__UpdateCameraFieldOfView
               (RestaurantEnterPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fb9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f26c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEnterPanel$$ShowPanel @ 1803ea800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel__ShowPanel
               (RestaurantEnterPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  System_Action_o *pCallback;
  undefined8 uVar5;
  undefined4 local_res10 [2];
  
  if (DAT_1826c301e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f264 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c301e = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10[0] = 0x19;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[0] = pIVar3;
      local_res10[0] = 0x3f800000;
      pIVar3 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res10);
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar1->fields).m_CoroutineManager;
          if ((((RestaurantEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pCallback = RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9__2_0;
          if (pCallback == (System_Action_o *)0x0) {
            if ((((RestaurantEnterPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RestaurantEnterPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar3 = (Il2CppObject *)RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar2 = Method_RestaurantEnterPanel_<>c_<ShowPanel>b__2_0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_RestaurantEnterPanel_<>c_<ShowPanel>b__2_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar2;
            (pCallback->fields).super.super.m_target = pIVar3;
            RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9__2_0 = pCallback;
          }
          if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_01,DAT_182365f50,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEnterPanel.<>c$$.cctor @ 1803eaa90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel_<>c___cctor(MethodInfo *method)

{
  RestaurantEnterPanel___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2faf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5336c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2faf = '\x01';
  }
  pRVar1 = (RestaurantEnterPanel___c_o *)FUN_18011e230(RestaurantEnterPanel_<>c_TypeInfo);
  RestaurantEnterPanel_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantEnterPanel.<>c$$<ShowPanel>b__2_0 @ 1803eab10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel_<>c__<ShowPanel>b__2_0
               (RestaurantEnterPanel___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_1826c303f == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5113c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c303f = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803eabbb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803eabbb:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9e410(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantEnterPanel_<>c_<<ShowPanel>b__2_0>d>__
               );
  return;
}


// ==== RestaurantEnterPanel.<>c$$<ShowPanel>b__2_1 @ 1803eac20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel_<>c__<ShowPanel>b__2_1
               (RestaurantEnterPanel___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  if (DAT_1826c3044 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3044 = '\x01';
  }
  local_34 = 0;
  local_10 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803eacd0;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803eacd0:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9e500(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantEnterPanel_<>c_<<ShowPanel>b__2_1>d>__
               );
  return;
}


// ==== RestaurantEnterPanel.<>c$$<ShowPanel>b__2_2 @ 1803ead30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEnterPanel_<>c__<ShowPanel>b__2_2
               (RestaurantEnterPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *pTVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fc4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar2 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0xce,Method_FrameWork_UIManager_GetPanel<RestaurantSceneLoading>__
                       );
    if (pTVar2 != (TransitionPanel_o *)0x0) {
      *(undefined1 *)&(pTVar2->fields).BlackObj = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


