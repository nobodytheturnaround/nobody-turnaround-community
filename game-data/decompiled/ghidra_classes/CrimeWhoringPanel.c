// ==== CrimeWhoringPanel.<>c.<<ShowPanel>b__7_3>d$$MoveNext @ 180015d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel_<>c_<<ShowPanel>b__7_3>d__MoveNext
               (CrimeWhoringPanel___c___ShowPanel_b__7_3_d_o *__this,MethodInfo *method)

{
  FUN_180617f00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CrimeWhoringPanel$$OnWillShowPanel @ 1806156f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel__OnWillShowPanel(CrimeWhoringPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).stealObj;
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
    (*DAT_1826ccce0)(pUVar1,1);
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
                    /* WARNING: Could not recover jumptable at 0x0001806157a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeWhoringPanel$$HidePanel @ 180617040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel__HidePanel(CrimeWhoringPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3e08 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e08 = '\x01';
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
                FrameWork_UIManager__UnloadPanel(__this_01,0x21,(MethodInfo *)0x0);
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


// ==== CrimeWhoringPanel$$ShowPanel @ 1806172b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel__ShowPanel
               (CrimeWhoringPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_AudioManager_o *__this_01;
  bool bVar6;
  intptr_t *piVar7;
  int iVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  longlong lVar10;
  code *pcVar11;
  System_Action_o *pCallback;
  undefined8 uVar12;
  FrameWork_CoroutineManager_o *__this_02;
  float fVar13;
  undefined1 local_res10 [8];
  
  if (DAT_1826c3da5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1414c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da5 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180617665;
  __this_00 = (pFVar1->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10[0] = 0;
  pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
  if (pParam == (System_Object_array *)0x0) goto LAB_180617665;
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)pParam->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pParam->m_Items[0] = pIVar9;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_180617665;
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_180617665;
  fVar13 = (float)(pPVar4->fields).evilValue;
  fVar13 = fVar13 + fVar13;
  bVar6 = false;
  if (DAT_1823666f8 <= fVar13) {
LAB_18061746c:
    bVar6 = true;
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar11;
    }
    iVar8 = (*DAT_1826cef00)(0,100);
    if ((float)iVar8 < fVar13) goto LAB_18061746c;
  }
  pUVar5 = (__this->fields).SliderObj;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar10 = (*DAT_1826cbf40)(pUVar5);
    if (lVar10 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cac48 = pcVar11;
      }
      lVar10 = (*DAT_1826cac48)(lVar10,0);
      if ((lVar10 != 0) &&
         (lVar10 = UnityEngine_Component__GetComponent<Renderer>(lVar10), lVar10 != 0)) {
        UnityEngine_UI_Image__set_fillAmount(lVar10,0);
        if (bVar6) {
          if (DAT_1826ce7a8 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ce7a8 = pcVar11;
          }
          fVar13 = (float)(*DAT_1826ce7a8)();
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar1->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar7 = Method_CrimeWhoringPanel_<ShowPanel>b__7_1__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_CrimeWhoringPanel_<ShowPanel>b__7_1__;
            (pCallback->fields).super.super.method = (intptr_t)piVar7;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
LAB_1806175a5:
              FrameWork_CoroutineManager__CallDelay(__this_02,fVar13,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
        else {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar1->fields).m_AudioManager,
             __this_01 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__set_EnvirSwitch(__this_01,false,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_02 = (pFVar1->fields).m_CoroutineManager;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar7 = Method_CrimeWhoringPanel_<ShowPanel>b__7_0__;
              (pCallback->fields).super.super.method_ptr =
                   *Method_CrimeWhoringPanel_<ShowPanel>b__7_0__;
              (pCallback->fields).super.super.method = (intptr_t)piVar7;
              (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                fVar13 = DAT_1823663b4;
                goto LAB_1806175a5;
              }
            }
          }
        }
      }
    }
  }
LAB_180617665:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeWhoringPanel$$<ShowPanel>b__7_1 @ 1806176d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel__<ShowPanel>b__7_1(CrimeWhoringPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  System_Action_o *pCallback;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dd8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1415c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd8 = '\x01';
  }
  pUVar1 = (__this->fields).stealObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).grabObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar1,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_CrimeWhoringPanel_<ShowPanel>b__7_2__;
        (pCallback->fields).super.super.method_ptr = *Method_CrimeWhoringPanel_<ShowPanel>b__7_2__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_18236609c,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeWhoringPanel$$<ShowPanel>b__7_2 @ 180617840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel__<ShowPanel>b__7_2(CrimeWhoringPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  code *pcVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d9f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d9f = '\x01';
  }
  pUVar1 = (__this->fields).maskObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_CoroutineManager;
      if ((((CrimeWhoringPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CrimeWhoringPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pCallback = CrimeWhoringPanel_<>c_TypeInfo->static_fields->__9__7_3;
      if (pCallback == (System_Action_o *)0x0) {
        if ((((CrimeWhoringPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CrimeWhoringPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)CrimeWhoringPanel_<>c_TypeInfo->static_fields->__9;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar4 = Method_CrimeWhoringPanel_<>c_<ShowPanel>b__7_3__;
        (pCallback->fields).super.super.method_ptr =
             *Method_CrimeWhoringPanel_<>c_<ShowPanel>b__7_3__;
        (pCallback->fields).super.super.method = (intptr_t)piVar4;
        (pCallback->fields).super.super.m_target = pIVar3;
        CrimeWhoringPanel_<>c_TypeInfo->static_fields->__9__7_3 = pCallback;
      }
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeWhoringPanel$$<ShowPanel>b__7_0 @ 1806179e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel__<ShowPanel>b__7_0(CrimeWhoringPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  UnityEngine_GameObject_o *pUVar7;
  FrameWork_CoroutineManager_o *__this_00;
  float pDelaySeconds;
  intptr_t *piVar8;
  Il2CppObject *pIVar9;
  Il2CppClass *pIVar10;
  longlong lVar11;
  code *pcVar12;
  System_Action_o *pCallback;
  undefined8 uVar13;
  uint uVar14;
  longlong local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c3d6b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14154 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d6b = '\x01';
  }
  pIVar9 = (Il2CppObject *)FUN_18011e230(CrimeWhoringPanel_<>c__DisplayClass7_0_TypeInfo);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar9[1].monitor = __this;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
       (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
      piVar1 = &(pPVar6->fields).evilValue;
      *piVar1 = *piVar1 + 3;
      pUVar7 = (__this->fields).stealObj;
      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
        pIVar10 = (Il2CppClass *)
                  (**(code **)**(undefined8 **)
                                (
                                Method_UnityEngine_GameObject_GetComponentsInChildren<MaskableGraphic>__
                                + 0x30))
                            (pUVar7,0,(undefined8 *)
                                      **(undefined8 **)
                                        (
                                        Method_UnityEngine_GameObject_GetComponentsInChildren<MaskableGraphic>__
                                        + 0x30));
        pIVar9[1].klass = pIVar10;
        pDelaySeconds = DAT_182365f50;
        uVar14 = 0;
        while (pIVar10 = pIVar9[1].klass, pIVar10 != (Il2CppClass *)0x0) {
          uVar2 = *(uint *)&(pIVar10->_1).namespaze;
          if ((int)uVar2 <= (int)uVar14) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cdc30 = pcVar12;
            }
            lVar11 = (*DAT_1826cdc30)(__this);
            if (lVar11 != 0) {
              lVar11 = UnityEngine_Transform__Find(lVar11,STR_Bg_26f27b0,0);
              if (lVar11 != 0) {
                uVar13 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
                lVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar13,0,pDelaySeconds);
                if (lVar11 != 0) {
                  if (*(char *)(lVar11 + 0xe8) == '\0') {
                    if (lVar11 == 0) goto LAB_180617c17;
                  }
                  else {
                    *(undefined4 *)(lVar11 + 0xb4) = 1;
                    *(undefined8 *)(lVar11 + 0xb8) = 0;
                  }
                  if ((*(char *)(lVar11 + 0xe8) != '\0') && (*(char *)(lVar11 + 0x100) == '\0')) {
                    *(undefined1 *)(lVar11 + 0x9c) = 1;
                  }
                }
LAB_180617c17:
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pUVar7 = (pFVar4->fields).PlayerPrefab,
                   pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar12 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cbf40 = pcVar12;
                  }
                  lVar11 = (*DAT_1826cbf40)(pUVar7);
                  if (lVar11 != 0) {
                    local_38 = (ulonglong)DAT_18236674c << 0x20;
                    local_30 = local_30 & 0xffffffff00000000;
                    UnityEngine_Transform__set_localEulerAngles(lVar11,&local_38,0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar3->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar8 = Method_CrimeWhoringPanel_<>c__DisplayClass7_0_<ShowPanel>b__4__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_CrimeWhoringPanel_<>c__DisplayClass7_0_<ShowPanel>b__4__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar8;
                      (pCallback->fields).super.super.m_target = pIVar9;
                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_00,pDelaySeconds,pCallback,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          if (uVar2 <= uVar14) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          lVar11 = DG_Tweening_DOTweenModuleUI__DOFade
                             ((&((Il2CppType *)(pIVar10->vtable + -0x11))->data)[(int)uVar14],0,
                              pDelaySeconds);
          if (lVar11 != 0) {
            if (*(char *)(lVar11 + 0xe8) == '\0') {
              if (lVar11 == 0) goto LAB_180617b61;
            }
            else {
              *(undefined4 *)(lVar11 + 0xb4) = 1;
              *(undefined8 *)(lVar11 + 0xb8) = 0;
            }
            if ((*(char *)(lVar11 + 0xe8) != '\0') && (*(char *)(lVar11 + 0x100) == '\0')) {
              *(undefined1 *)(lVar11 + 0x9c) = 1;
            }
          }
LAB_180617b61:
          uVar14 = uVar14 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CrimeWhoringPanel.<>c$$.cctor @ 180617d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel_<>c___cctor(MethodInfo *method)

{
  CrimeWhoringPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dd5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53114 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd5 = '\x01';
  }
  pCVar1 = (CrimeWhoringPanel___c_o *)FUN_18011e230(CrimeWhoringPanel_<>c_TypeInfo);
  CrimeWhoringPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CrimeWhoringPanel.<>c$$<ShowPanel>b__7_3 @ 180617df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel_<>c__<ShowPanel>b__7_3(CrimeWhoringPanel___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3da7 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da7 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180617ea0;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180617ea0:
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
  FUN_180c1d8c0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CrimeWhoringPanel_<>c_<<ShowPanel>b__7_3>d>__
               );
  return;
}


// ==== CrimeWhoringPanel.<>c__DisplayClass7_0$$<ShowPanel>b__4 @ 180618400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CrimeWhoringPanel_<>c__DisplayClass7_0__<ShowPanel>b__4
               (CrimeWhoringPanel___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_MaskableGraphic_array *pUVar1;
  UnityEngine_UI_MaskableGraphic_o *pUVar2;
  UnityEngine_UI_MaskableGraphic_o *pUVar3;
  CrimeWhoringPanel_o *pCVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *pFVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  FrameWork_AudioManager_o *__this_00;
  Il2CppClass *pIVar9;
  UnityEngine_Vector3_StaticFields *pUVar10;
  System_String_c *pSVar11;
  char cVar12;
  undefined4 *puVar13;
  longlong lVar14;
  code *pcVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *plVar18;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  Il2CppObject *pIVar21;
  System_String_o *pSVar22;
  Il2CppObject *pIVar23;
  undefined8 uVar24;
  uint uVar25;
  undefined4 local_res8 [2];
  undefined8 local_98;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3def == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c2c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3def = '\x01';
  }
  uVar25 = 0;
  pUVar1 = (__this->fields).msgriphicarray;
  do {
    if (pUVar1 == (UnityEngine_UI_MaskableGraphic_array *)0x0) {
LAB_180618dd1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pUVar1->max_length <= (int)uVar25) {
      pCVar4 = (__this->fields).__4__this;
      if (pCVar4 != (CrimeWhoringPanel_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar15 == (code *)0x0) {
            uVar24 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar24,0);
          }
          DAT_1826cdc30 = pcVar15;
        }
        lVar14 = (*DAT_1826cdc30)(pCVar4);
        if (((lVar14 != 0) &&
            (lVar14 = UnityEngine_Transform__Find(lVar14,STR_Bg_26f27b0,0), lVar14 != 0)) &&
           (plVar16 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar14,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar16 != (longlong *)0x0)) {
          local_78 = _DAT_182366f90;
          uStack_74 = _UNK_182366f94;
          fStack_70 = _UNK_182366f98;
          uStack_6c = _UNK_182366f9c;
          (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_78);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar5->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
            FrameWork_UIManager__ExitPanel(pFVar6,0x21,(MethodInfo *)0x0);
            plVar17 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
            plVar16 = STR__________26f1730;
            if (plVar17 != (longlong *)0x0) {
              if (STR__________26f1730 != (longlong *)0x0) {
                pIVar7 = *(Il2CppClass **)(*plVar17 + 0x40);
                lVar14 = *STR__________26f1730;
                cVar12 = FUN_180110520(pIVar7,lVar14);
                if (cVar12 == '\0') {
                  if ((*(byte *)(lVar14 + 0x12f) & 8) == 0) {
LAB_180618e1e:
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((((((pIVar7->_2).flags & 0x20) == 0) &&
                       (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                       cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                     (((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                      (lVar14 = FUN_180137c50(plVar16), lVar14 == 0)))) {
                    plVar18 = (longlong *)0x0;
                    if (pIVar7 == DAT_1826be1d8) {
                      plVar18 = plVar16;
                    }
                    if (plVar18 == (longlong *)0x0) goto LAB_180618e1e;
                  }
                }
              }
              if ((int)plVar17[3] == 0) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              plVar17[4] = (longlong)STR__________26f1730;
              plVar16 = STR________26f2738;
              if (STR________26f2738 != (longlong *)0x0) {
                pIVar7 = *(Il2CppClass **)(*plVar17 + 0x40);
                lVar14 = *STR________26f2738;
                cVar12 = FUN_180110520(pIVar7,lVar14);
                if (cVar12 == '\0') {
                  if ((*(byte *)(lVar14 + 0x12f) & 8) == 0) {
LAB_180618e3e:
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if (((((((pIVar7->_2).flags & 0x20) == 0) &&
                        (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                        cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                      ((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                     (lVar14 = FUN_180137c50(plVar16), lVar14 == 0)) {
                    plVar18 = (longlong *)0x0;
                    if (pIVar7 == DAT_1826be1d8) {
                      plVar18 = plVar16;
                    }
                    if (plVar18 == (longlong *)0x0) goto LAB_180618e3e;
                  }
                }
              }
              if (*(uint *)(plVar17 + 3) < 2) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              plVar17[5] = (longlong)STR________26f2738;
              plVar16 = STR_______26f26a0;
              if (STR_______26f26a0 != (longlong *)0x0) {
                pIVar7 = *(Il2CppClass **)(*plVar17 + 0x40);
                lVar14 = *STR_______26f26a0;
                cVar12 = FUN_180110520(pIVar7,lVar14);
                if (cVar12 == '\0') {
                  if ((*(byte *)(lVar14 + 0x12f) & 8) == 0) {
LAB_180618e5e:
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if (((((((pIVar7->_2).flags & 0x20) == 0) &&
                        (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                        cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                      ((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                     (lVar14 = FUN_180137c50(plVar16), lVar14 == 0)) {
                    plVar18 = (longlong *)0x0;
                    if (pIVar7 == DAT_1826be1d8) {
                      plVar18 = plVar16;
                    }
                    if (plVar18 == (longlong *)0x0) goto LAB_180618e5e;
                  }
                }
              }
              if (*(uint *)(plVar17 + 3) < 3) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              plVar17[6] = (longlong)STR_______26f26a0;
              plVar16 = STR_____________26f0eb8;
              if (STR_____________26f0eb8 != (longlong *)0x0) {
                pIVar7 = *(Il2CppClass **)(*plVar17 + 0x40);
                lVar14 = *STR_____________26f0eb8;
                cVar12 = FUN_180110520(pIVar7,lVar14);
                if (cVar12 == '\0') {
                  if ((*(byte *)(lVar14 + 0x12f) & 8) == 0) {
LAB_180618e7e:
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((((((pIVar7->_2).flags & 0x20) == 0) &&
                       (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                       cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                     (((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                      (lVar14 = FUN_180137c50(plVar16), lVar14 == 0)))) {
                    plVar18 = (longlong *)0x0;
                    if (pIVar7 == DAT_1826be1d8) {
                      plVar18 = plVar16;
                    }
                    if (plVar18 == (longlong *)0x0) goto LAB_180618e7e;
                  }
                }
              }
              if (*(uint *)(plVar17 + 3) < 4) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              plVar17[7] = (longlong)STR_____________26f0eb8;
              plVar16 = STR___________26f0f28;
              if (STR___________26f0f28 != (longlong *)0x0) {
                pIVar7 = *(Il2CppClass **)(*plVar17 + 0x40);
                lVar14 = *STR___________26f0f28;
                cVar12 = FUN_180110520(pIVar7,lVar14);
                if (cVar12 == '\0') {
                  if ((*(byte *)(lVar14 + 0x12f) & 8) == 0) {
LAB_180618e9e:
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((((((pIVar7->_2).flags & 0x20) == 0) &&
                       (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                       cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                     (((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                      (lVar14 = FUN_180137c50(plVar16), lVar14 == 0)))) {
                    plVar18 = (longlong *)0x0;
                    if (pIVar7 == DAT_1826be1d8) {
                      plVar18 = plVar16;
                    }
                    if (plVar18 == (longlong *)0x0) goto LAB_180618e9e;
                  }
                }
              }
              if (*(uint *)(plVar17 + 3) < 5) {
                uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar24,0);
              }
              plVar17[8] = (longlong)STR___________26f0f28;
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar5->fields).m_AudioManager,
                 __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar15 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                 );
                  if (pcVar15 == (code *)0x0) {
                    uVar24 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar24,0);
                  }
                  DAT_1826cef00 = pcVar15;
                }
                uVar25 = (*DAT_1826cef00)(0,5);
                if (*(uint *)(plVar17 + 3) <= uVar25) {
                  uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar24,0);
                }
                pIVar21 = (Il2CppObject *)plVar17[(longlong)(int)uVar25 + 4];
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar19 != (System_Object_array *)0x0) {
                  if (pIVar21 != (Il2CppObject *)0x0) {
                    pIVar7 = (((pSVar19->obj).klass)->_1).element_class;
                    pIVar9 = pIVar21->klass;
                    cVar12 = FUN_180110520(pIVar7,pIVar9);
                    if (cVar12 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180618ee5:
                        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar24,0);
                      }
                      if ((((((pIVar7->_2).flags & 0x20) == 0) &&
                           (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                           cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                         (((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                          (lVar14 = FUN_180137c50(pIVar21), lVar14 == 0)))) {
                        pIVar23 = (Il2CppObject *)0x0;
                        if (pIVar7 == DAT_1826be1d8) {
                          pIVar23 = pIVar21;
                        }
                        if (pIVar23 == (Il2CppObject *)0x0) goto LAB_180618ee5;
                      }
                    }
                  }
                  if ((int)pSVar19->max_length == 0) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pSVar19->m_Items[0] = pIVar21;
                  if (__this_01 != (LanguageTools_o *)0x0) {
                    pSVar20 = LanguageTools__GetLanguage(__this_01,pSVar19,(MethodInfo *)0x0);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                      pFVar6 = (pFVar5->fields).m_UIManager;
                      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      if (DAT_1826d21d3 == '\0') {
                        local_48 = 0;
                        local_40 = 0;
                        local_38 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bf8 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bfc +
                                       DAT_1826bf490));
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826d21d3 = '\x01';
                      }
                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
                      local_98._0_4_ = (pUVar10->zeroVector).fields.x;
                      local_98._4_4_ = (pUVar10->zeroVector).fields.y;
                      fStack_90 = (pUVar10->zeroVector).fields.z;
                      pIVar21 = (Il2CppObject *)FUN_18011de60((undefined4)local_98,&local_98);
                      if (pSVar19 != (System_Object_array *)0x0) {
                        if (pIVar21 != (Il2CppObject *)0x0) {
                          pIVar7 = (((pSVar19->obj).klass)->_1).element_class;
                          pIVar9 = pIVar21->klass;
                          cVar12 = FUN_180110520(pIVar7,pIVar9);
                          if (cVar12 == '\0') {
                            if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180618f05:
                              uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar24,0);
                            }
                            if (((((((pIVar7->_2).flags & 0x20) == 0) &&
                                  (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                                  cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                                ((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                               (lVar14 = FUN_180137c50(pIVar21), lVar14 == 0)) {
                              pIVar23 = (Il2CppObject *)0x0;
                              if (pIVar7 == DAT_1826be1d8) {
                                pIVar23 = pIVar21;
                              }
                              if (pIVar23 == (Il2CppObject *)0x0) goto LAB_180618f05;
                            }
                          }
                        }
                        if ((int)pSVar19->max_length == 0) {
                          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        pSVar19->m_Items[0] = pIVar21;
                        if (pSVar20 != (System_String_o *)0x0) {
                          pIVar7 = (((pSVar19->obj).klass)->_1).element_class;
                          pSVar11 = pSVar20->klass;
                          cVar12 = FUN_180110520(pIVar7,pSVar11);
                          if (cVar12 == '\0') {
                            if (((pSVar11->_2).bitflags2 & 8) == 0) {
LAB_180618f25:
                              uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar24,0);
                            }
                            if ((((((pIVar7->_2).flags & 0x20) == 0) &&
                                 (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                                 cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                               (((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                                (lVar14 = FUN_180137c50(pSVar20), lVar14 == 0)))) {
                              pSVar22 = (System_String_o *)0x0;
                              if (pIVar7 == DAT_1826be1d8) {
                                pSVar22 = pSVar20;
                              }
                              if (pSVar22 == (System_String_o *)0x0) goto LAB_180618f25;
                            }
                          }
                        }
                        if ((uint)pSVar19->max_length < 2) {
                          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        pSVar19->m_Items[1] = (Il2CppObject *)pSVar20;
                        local_res8[0] = 1;
                        pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                        if (pIVar21 != (Il2CppObject *)0x0) {
                          pIVar7 = (((pSVar19->obj).klass)->_1).element_class;
                          pIVar9 = pIVar21->klass;
                          cVar12 = FUN_180110520(pIVar7,pIVar9);
                          if (cVar12 == '\0') {
                            if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180618f45:
                              uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar24,0);
                            }
                            if ((((((pIVar7->_2).flags & 0x20) == 0) &&
                                 (cVar12 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2),
                                 cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                               (((pvVar8 = (pIVar7->_1).interopData, pvVar8 == (void *)0x0 ||
                                 (*(longlong *)((longlong)pvVar8 + 0x28) == 0)) ||
                                (lVar14 = FUN_180137c50(pIVar21), lVar14 == 0)))) {
                              pIVar23 = (Il2CppObject *)0x0;
                              if (pIVar7 == DAT_1826be1d8) {
                                pIVar23 = pIVar21;
                              }
                              if (pIVar23 == (Il2CppObject *)0x0) goto LAB_180618f45;
                            }
                          }
                        }
                        if ((uint)pSVar19->max_length < 3) {
                          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        pSVar19->m_Items[2] = pIVar21;
                        if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
                          FrameWork_UIManager__ShowTopUI
                                    (pFVar6,0x1a,false,pSVar19,(MethodInfo *)0x0);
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
      }
      goto LAB_180618dd1;
    }
    if (pUVar1 == (UnityEngine_UI_MaskableGraphic_array *)0x0) goto LAB_180618dd1;
    if ((uint)pUVar1->max_length <= uVar25) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar25];
    if (pUVar2 == (UnityEngine_UI_MaskableGraphic_o *)0x0) goto LAB_180618dd1;
    puVar13 = (undefined4 *)
              (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                        (local_68,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
    local_88 = *puVar13;
    uStack_84 = puVar13[1];
    uStack_80 = puVar13[2];
    uStack_7c = puVar13[3];
    pUVar1 = (__this->fields).msgriphicarray;
    if (pUVar1 == (UnityEngine_UI_MaskableGraphic_array *)0x0) goto LAB_180618dd1;
    if ((uint)pUVar1->max_length <= uVar25) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pUVar3 = pUVar1->m_Items[(int)uVar25];
    if (pUVar3 == (UnityEngine_UI_MaskableGraphic_o *)0x0) goto LAB_180618dd1;
    puVar13 = (undefined4 *)
              (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                        (local_58,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
    local_78 = *puVar13;
    uStack_74 = puVar13[1];
    fStack_70 = (float)puVar13[2];
    uStack_6c = puVar13[3];
    pUVar1 = (__this->fields).msgriphicarray;
    if (pUVar1 == (UnityEngine_UI_MaskableGraphic_array *)0x0) goto LAB_180618dd1;
    if ((uint)pUVar1->max_length <= uVar25) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pUVar3 = pUVar1->m_Items[(int)uVar25];
    if (pUVar3 == (UnityEngine_UI_MaskableGraphic_o *)0x0) goto LAB_180618dd1;
    lVar14 = (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                       (&local_48,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
    fStack_90 = *(float *)(lVar14 + 8);
    local_98 = CONCAT44(uStack_74,local_88);
    uStack_8c = 0x3f800000;
    local_78 = local_88;
    uStack_6c = 0x3f800000;
    fStack_70 = fStack_90;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_78);
    uVar25 = uVar25 + 1;
    pUVar1 = (__this->fields).msgriphicarray;
  } while( true );
}


