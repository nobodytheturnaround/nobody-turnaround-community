// ==== SingSmallEnter.<>c.<<ShowPanel>b__2_1>d$$MoveNext @ 180018180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter_<>c_<<ShowPanel>b__2_1>d__MoveNext
               (SingSmallEnter___c___ShowPanel_b__2_1_d_o *__this,MethodInfo *method)

{
  FUN_18074eb60(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SingSmallEnter.<>c__DisplayClass2_0.<<ShowPanel>b__0>d$$MoveNext @ 180018190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__0>d__MoveNext
               (SingSmallEnter___c__DisplayClass2_0___ShowPanel_b__0_d_o *__this,MethodInfo *method)

{
  FUN_18074ed10(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SingSmallEnter$$HidePanel @ 18074e440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter__HidePanel(SingSmallEnter_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4332 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4332 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826c4364 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4364 = '\x01';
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
          FrameWork_UIManager__UnloadPanel(__this_01,0x27,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingSmallEnter$$UpdateCameraFieldOfView @ 18074e600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter__UpdateCameraFieldOfView
               (SingSmallEnter_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c4364 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4364 = '\x01';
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


// ==== SingSmallEnter$$ShowPanel @ 18074e730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter__ShowPanel
               (SingSmallEnter_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar2;
  Il2CppObject *pIVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  System_Action_o *pCallback;
  undefined4 local_res10 [2];
  
  if (DAT_1826c4331 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4406c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4331 = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(SingSmallEnter_<>c__DisplayClass2_0_TypeInfo);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if ((pIVar3 != (Il2CppObject *)0x0) &&
     (*(undefined4 *)&pIVar3[1].klass = 0, objs != (System_Object_array *)0x0)) {
    if (objs->max_length != 0) {
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pIVar6 = objs->m_Items[0];
      if (pIVar6 == (Il2CppObject *)0x0) goto LAB_18074e983;
      uVar4 = (*pIVar6->klass->vtable[3].methodPtr)(pIVar6,pIVar6->klass->vtable[3].method);
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      System_Number__TryParseInt32(uVar4,7,uVar5,pIVar3 + 1,0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10[0] = 0x19;
      pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar6 != (Il2CppObject *)0x0) {
          lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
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
        pParam->m_Items[0] = pIVar6;
        local_res10[0] = 0x3f800000;
        pIVar6 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res10);
        if (pIVar6 != (Il2CppObject *)0x0) {
          lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((uint)pParam->max_length < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[1] = pIVar6;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar1->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar2 = Method_SingSmallEnter_<>c__DisplayClass2_0_<ShowPanel>b__0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_SingSmallEnter_<>c__DisplayClass2_0_<ShowPanel>b__0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar2;
            (pCallback->fields).super.super.m_target = pIVar3;
            if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_01,DAT_182365f50,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18074e983:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingSmallEnter.<>c$$.cctor @ 18074e9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter_<>c___cctor(MethodInfo *method)

{
  SingSmallEnter___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4379 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5328c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4379 = '\x01';
  }
  pSVar1 = (SingSmallEnter___c_o *)FUN_18011e230(SingSmallEnter_<>c_TypeInfo);
  SingSmallEnter_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SingSmallEnter.<>c$$<ShowPanel>b__2_1 @ 18074ea50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter_<>c__<ShowPanel>b__2_1(SingSmallEnter___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4350 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511b4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4350 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18074eafb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18074eafb:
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
  FUN_181ca0210(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SingSmallEnter_<>c_<<ShowPanel>b__2_1>d>__
               );
  return;
}


// ==== SingSmallEnter.<>c__DisplayClass2_0$$<ShowPanel>b__0 @ 18074ebf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingSmallEnter_<>c__DisplayClass2_0__<ShowPanel>b__0
               (SingSmallEnter___c__DisplayClass2_0_o *__this,MethodInfo *method)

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
  SingSmallEnter___c__DisplayClass2_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4312 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5228c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4312 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18074ecab;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18074ecab:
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
  FUN_181ca0300(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SingSmallEnter_<>c__DisplayClass2_0_<<ShowPanel>b__0>d>__
               );
  return;
}


