// ==== CrimeToiletPanel.<<ShowPanel>b__5_1>d$$MoveNext @ 180015d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel_<<ShowPanel>b__5_1>d__MoveNext
               (CrimeToiletPanel___ShowPanel_b__5_1_d_o *__this,MethodInfo *method)

{
  FUN_180616910(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CrimeToiletPanel.<>c.<<ShowPanel>b__5_2>d$$MoveNext @ 180015d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel_<>c_<<ShowPanel>b__5_2>d__MoveNext
               (CrimeToiletPanel___c___ShowPanel_b__5_2_d_o *__this,MethodInfo *method)

{
  FUN_180616d20(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CrimeToiletPanel$$HidePanel @ 1806164a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel__HidePanel(CrimeToiletPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).grabObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).maskObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180616524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeToiletPanel$$ShowPanel @ 180616560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel__ShowPanel
               (CrimeToiletPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  
  if (DAT_1826c3dcd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14124 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dcd = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_crimeTolit_26f19e8,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar2 = Method_CrimeToiletPanel_<ShowPanel>b__5_0__;
      (pCallback->fields).super.super.method_ptr = *Method_CrimeToiletPanel_<ShowPanel>b__5_0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar2;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeToiletPanel$$<ShowPanel>b__5_0 @ 180616670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel__<ShowPanel>b__5_0(CrimeToiletPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d69 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1412c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d69 = '\x01';
  }
  pUVar1 = (__this->fields).grabObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).grabObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
      if (lVar5 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(lVar5,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_CoroutineManager;
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar3 = Method_CrimeToiletPanel_<ShowPanel>b__5_1__;
          (pCallback->fields).super.super.method_ptr = *Method_CrimeToiletPanel_<ShowPanel>b__5_1__;
          (pCallback->fields).super.super.method = (intptr_t)piVar3;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_00,DAT_182366380,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeToiletPanel$$<ShowPanel>b__5_1 @ 180616800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel__<ShowPanel>b__5_1(CrimeToiletPanel_o *__this,MethodInfo *method)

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
  CrimeToiletPanel_o *local_10;
  
  if (DAT_1826c3df6 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14134 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df6 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806168b3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806168b3:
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
  FUN_180c1d6e0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CrimeToiletPanel_<<ShowPanel>b__5_1>d>__
               );
  return;
}


// ==== CrimeToiletPanel.<>c$$.cctor @ 180616b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel_<>c___cctor(MethodInfo *method)

{
  CrimeToiletPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d9e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5370c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d9e = '\x01';
  }
  pCVar1 = (CrimeToiletPanel___c_o *)FUN_18011e230(CrimeToiletPanel_<>c_TypeInfo);
  CrimeToiletPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CrimeToiletPanel.<>c$$<ShowPanel>b__5_2 @ 180616c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeToiletPanel_<>c__<ShowPanel>b__5_2(CrimeToiletPanel___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3db9 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51284 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db9 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180616cc0;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180616cc0:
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
  FUN_180c1d7d0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CrimeToiletPanel_<>c_<<ShowPanel>b__5_2>d>__
               );
  return;
}


