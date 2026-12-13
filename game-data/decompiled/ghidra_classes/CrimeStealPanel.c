// ==== CrimeStealPanel.<>c.<<ShowPanel>b__7_1>d$$MoveNext @ 180015d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeStealPanel_<>c_<<ShowPanel>b__7_1>d__MoveNext
               (CrimeStealPanel___c___ShowPanel_b__7_1_d_o *__this,MethodInfo *method)

{
  FUN_1806160c0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CrimeStealPanel$$HidePanel @ 180615800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeStealPanel__HidePanel(CrimeStealPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  code *pcVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1410c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d76 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).stealObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).grabObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).maskObj;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar1,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res8[0] = 1;
          pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
          if (pParam != (System_Object_array *)0x0) {
            if (pIVar4 != (Il2CppObject *)0x0) {
              lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
            }
            if ((int)pParam->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            pParam->m_Items[0] = pIVar4;
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_00,0x138a,pParam,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_01 = (pFVar2->fields).m_UIManager,
                 __this_01 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__UnloadPanel(__this_01,0x20,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeStealPanel$$ShowPanel @ 180615a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeStealPanel__ShowPanel
               (CrimeStealPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar3;
  System_Object_array *pParam;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  undefined1 local_res10 [8];
  
  if (DAT_1826c3d7c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14114 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d7c = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 0;
    pIVar4 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar4 != (Il2CppObject *)0x0) {
        lVar5 = FUN_18011e180(pIVar4,(((pParam->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[0] = pIVar4;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).stealObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(pUVar2,0);
          pUVar2 = (__this->fields).grabObj;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(pUVar2,1);
            pUVar2 = (__this->fields).grabObj;
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar2,Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
              if (lVar5 != 0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdea0 = pcVar6;
                }
                (*DAT_1826cdea0)(lVar5,1);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar1->fields).m_CoroutineManager;
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar3 = Method_CrimeStealPanel_<ShowPanel>b__7_0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_CrimeStealPanel_<ShowPanel>b__7_0__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar3;
                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (__this_01,DAT_182366380,pCallback,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeStealPanel$$<ShowPanel>b__7_0 @ 180615d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeStealPanel__<ShowPanel>b__7_0(CrimeStealPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3de9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1411c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de9 = '\x01';
  }
  pUVar1 = (__this->fields).maskObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).grabObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<AudioSource>__);
      if (lVar6 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar5;
        }
        (*DAT_1826cdea0)(lVar6,0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_CoroutineManager;
          if ((((CrimeStealPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CrimeStealPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pCallback = CrimeStealPanel_<>c_TypeInfo->static_fields->__9__7_1;
          if (pCallback == (System_Action_o *)0x0) {
            if ((((CrimeStealPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((CrimeStealPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar3 = (Il2CppObject *)CrimeStealPanel_<>c_TypeInfo->static_fields->__9;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar4 = Method_CrimeStealPanel_<>c_<ShowPanel>b__7_1__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_CrimeStealPanel_<>c_<ShowPanel>b__7_1__;
            (pCallback->fields).super.super.method = (intptr_t)piVar4;
            (pCallback->fields).super.super.m_target = pIVar3;
            CrimeStealPanel_<>c_TypeInfo->static_fields->__9__7_1 = pCallback;
          }
          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeStealPanel.<>c$$.cctor @ 180615f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeStealPanel_<>c___cctor(MethodInfo *method)

{
  CrimeStealPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3db6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db6 = '\x01';
  }
  pCVar1 = (CrimeStealPanel___c_o *)FUN_18011e230(CrimeStealPanel_<>c_TypeInfo);
  CrimeStealPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CrimeStealPanel.<>c$$<ShowPanel>b__7_1 @ 180615fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeStealPanel_<>c__<ShowPanel>b__7_1(CrimeStealPanel___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3d9a == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512cc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d9a = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180616060;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180616060:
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
  FUN_180c1d5f0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CrimeStealPanel_<>c_<<ShowPanel>b__7_1>d>__
               );
  return;
}


