// ==== ClawCraneJointControl$$Init @ 1806bbf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__Init(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationClip_o *pUVar1;
  ClawCraneGameManager_o *pCVar2;
  SmallGameTriggerEnter_o *pSVar3;
  intptr_t *piVar4;
  code *pcVar5;
  System_Action_Collider__o *pSVar6;
  longlong lVar7;
  DelayAciton_o *pDVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1146c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e3 = '\x01';
  }
  (__this->fields).nowDoll = (ClawCraneDoll_o *)0x0;
  pUVar1 = (__this->fields).down;
  if (pUVar1 != (UnityEngine_AnimationClip_o *)0x0) {
    if (DAT_1826d18c8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AnimationClip::get_length()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.AnimationClip::get_length()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d18c8 = pcVar5;
    }
    fVar10 = (float)(*DAT_1826d18c8)(pUVar1);
    (__this->fields).downTime = fVar10;
    pUVar1 = (__this->fields).down;
    if (pUVar1 != (UnityEngine_AnimationClip_o *)0x0) {
      if (DAT_1826d18c8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.AnimationClip::get_length()");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.AnimationClip::get_length()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d18c8 = pcVar5;
      }
      fVar10 = (float)(*DAT_1826d18c8)(pUVar1);
      (__this->fields).upTime = fVar10;
      pCVar2 = (__this->fields).gameManager;
      if (pCVar2 != (ClawCraneGameManager_o *)0x0) {
        (__this->fields).clawAim = (pCVar2->fields).clawRopeAim;
        pSVar3 = (__this->fields).topCollider;
        pSVar6 = (System_Action_Collider__o *)FUN_18011e230(System_Action<Collider>_TypeInfo);
        piVar4 = Method_ClawCraneJointControl_TopTrigget__;
        (pSVar6->fields).super.super.method_ptr = *Method_ClawCraneJointControl_TopTrigget__;
        (pSVar6->fields).super.super.method = (intptr_t)piVar4;
        (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pSVar3 != (SmallGameTriggerEnter_o *)0x0) {
          (pSVar3->fields).TriggerEnter = pSVar6;
          pSVar3 = (__this->fields).topCollider;
          pSVar6 = (System_Action_Collider__o *)FUN_18011e230(System_Action<Collider>_TypeInfo);
          piVar4 = Method_ClawCraneJointControl_TopTrigget__;
          (pSVar6->fields).super.super.method_ptr = *Method_ClawCraneJointControl_TopTrigget__;
          (pSVar6->fields).super.super.method = (intptr_t)piVar4;
          (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pSVar3 != (SmallGameTriggerEnter_o *)0x0) {
            (pSVar3->fields).CollisionEnter = pSVar6;
            pSVar3 = (__this->fields).topCollider;
            if (pSVar3 != (SmallGameTriggerEnter_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar7 = (*DAT_1826cda70)(pSVar3);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar7,0);
                pSVar3 = (__this->fields).lowestCollider;
                pSVar6 = (System_Action_Collider__o *)
                         FUN_18011e230(System_Action<Collider>_TypeInfo);
                piVar4 = Method_ClawCraneJointControl_PauseBottom__;
                (pSVar6->fields).super.super.method_ptr =
                     *Method_ClawCraneJointControl_PauseBottom__;
                (pSVar6->fields).super.super.method = (intptr_t)piVar4;
                (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pSVar3 != (SmallGameTriggerEnter_o *)0x0) {
                  (pSVar3->fields).TriggerEnter = pSVar6;
                  pSVar3 = (__this->fields).lowestCollider;
                  pSVar6 = (System_Action_Collider__o *)
                           FUN_18011e230(System_Action<Collider>_TypeInfo);
                  piVar4 = Method_ClawCraneJointControl_PauseBottom__;
                  (pSVar6->fields).super.super.method_ptr =
                       *Method_ClawCraneJointControl_PauseBottom__;
                  (pSVar6->fields).super.super.method = (intptr_t)piVar4;
                  (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (pSVar3 != (SmallGameTriggerEnter_o *)0x0) {
                    (pSVar3->fields).CollisionEnter = pSVar6;
                    pSVar3 = (__this->fields).lowestCollider;
                    if (pSVar3 != (SmallGameTriggerEnter_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar5 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cda70 = pcVar5;
                      }
                      lVar7 = (*DAT_1826cda70)(pSVar3);
                      if (lVar7 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826ccce0 = pcVar5;
                        }
                        (*DAT_1826ccce0)(lVar7,0);
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar5 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cda70 = pcVar5;
                        }
                        lVar7 = (*DAT_1826cda70)(__this);
                        if (lVar7 != 0) {
                          pDVar8 = (DelayAciton_o *)
                                   UnityEngine_GameObject__AddComponent<object>
                                             (lVar7,
                                              Method_UnityEngine_GameObject_AddComponent<DelayAciton>__
                                             );
                          (__this->fields).delayac = pDVar8;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$OnInspection @ 1806bc2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__OnInspection
               (ClawCraneJointControl_o *__this,bool isEnable,MethodInfo *method)

{
  SmallGameTriggerEnter_o *pSVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pSVar1 = (__this->fields).topCollider;
  if (pSVar1 != (SmallGameTriggerEnter_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,isEnable));
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pSVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,isEnable);
      pSVar1 = (__this->fields).lowestCollider;
      if (pSVar1 != (SmallGameTriggerEnter_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pSVar1);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806bc3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,isEnable);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$SetNowDoll @ 1806bc420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__SetNowDoll
               (ClawCraneJointControl_o *__this,ClawCraneDoll_o *doll,MethodInfo *method)

{
  ClawCraneDoll_o *pCVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c410d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1148c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c410d = '\x01';
  }
  pCVar1 = (__this->fields).nowDoll;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pCVar1,0);
  if (cVar2 != '\0') {
    return;
  }
  (__this->fields).nowDoll = doll;
  if (doll != (ClawCraneDoll_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(doll);
    if (lVar4 != 0) {
      UnityEngine_Transform__SetParent(lVar4,(__this->fields).ClawTrans);
      pCVar1 = (__this->fields).nowDoll;
      if (pCVar1 != (ClawCraneDoll_o *)0x0) {
        ClawCraneDoll__SetRigidbody(pCVar1,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$TopTrigget @ 1806bc550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__TopTrigget
               (ClawCraneJointControl_o *__this,UnityEngine_Collider_o *collider,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4130 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4130 = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(collider);
    if (lVar3 != 0) {
      cVar1 = UnityEngine_Component__CompareTag(lVar3,STR_Ball_2708f80,0);
      if (cVar1 == '\0') {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdc30 = pcVar2;
        }
        lVar3 = (*DAT_1826cdc30)(collider);
        if (lVar3 == 0) goto LAB_1806bc67f;
        cVar1 = UnityEngine_Component__CompareTag(lVar3,STR_Finish_26de748,0);
        if (cVar1 == '\0') {
          return;
        }
      }
      ClawCraneJointControl__LowestAim(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806bc67f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$PauseBottom @ 1806bc6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__PauseBottom
               (ClawCraneJointControl_o *__this,UnityEngine_Collider_o *collider,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f3 = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(collider);
    if (lVar3 != 0) {
      cVar1 = UnityEngine_Component__CompareTag(lVar3,STR_Cushion_26f9260,0);
      if (cVar1 != '\0') {
        ClawCraneJointControl__LowestAim(__this,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$LowestAim @ 1806bc790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__LowestAim(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  DelayAciton_o *pDVar3;
  UnityEngine_Animator_o *pUVar4;
  ClawCraneGameManager_o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1826c40e6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11478 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e6 = '\x01';
  }
  lVar7 = FUN_18011e230(ClawCraneJointControl_<>c__DisplayClass21_0_TypeInfo);
  if (lVar7 != 0) {
    *(ClawCraneJointControl_o **)(lVar7 + 0x10) = __this;
    if ((__this->fields).usedBottom != false) {
      return;
    }
    pDVar3 = (__this->fields).delayac;
    if (pDVar3 != (DelayAciton_o *)0x0) {
      (pDVar3->fields).IsUpdate = false;
      (pDVar3->fields).moveTime = 0.0;
      ClawCraneJointControl__OnInspection(__this,false,(MethodInfo *)0x0);
      (__this->fields).usedBottom = true;
      pUVar4 = (__this->fields).clawAim;
      if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1998 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d1998 = pcVar8;
        }
        (*DAT_1826d1998)(pUVar4,0,0);
        *(undefined4 *)(lVar7 + 0x18) = 0;
        pUVar4 = (__this->fields).clawAim;
        if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdea0 = pcVar8;
          }
          (*DAT_1826cdea0)(pUVar4,0);
          __this_00 = (__this->fields).gameManager;
          if (__this_00 != (ClawCraneGameManager_o *)0x0) {
            ClawCraneGameManager__SetConnect
                      (__this_00,(__this->fields)._________,0.0,(MethodInfo *)0x0);
            pDVar3 = (__this->fields).delayac;
            fVar1 = (__this->fields)._________;
            fVar2 = (__this->fields).________;
            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar6 = Method_ClawCraneJointControl_<>c__DisplayClass21_0_<LowestAim>b__0__;
            *(undefined8 *)(lVar9 + 0x10) =
                 *Method_ClawCraneJointControl_<>c__DisplayClass21_0_<LowestAim>b__0__;
            *(undefined8 **)(lVar9 + 0x28) = puVar6;
            *(longlong *)(lVar9 + 0x20) = lVar7;
            if ((pDVar3 != (DelayAciton_o *)0x0) &&
               (pUVar5 = (pDVar3->fields).m_event, pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0)
               ) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
              pUVar5 = (pDVar3->fields).m_event;
              if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                (pDVar3->fields).time = fVar2 + fVar1;
                (pDVar3->fields).moveTime = 0.0;
                (pDVar3->fields).IsUpdate = true;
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


// ==== ClawCraneJointControl$$StopLRFDAim @ 1806bc9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__StopLRFDAim(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1149c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d8 = '\x01';
  }
  pUVar1 = (__this->fields).clawAim;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(pUVar1,STR_None_26de288,1,0,0);
  return;
}


// ==== ClawCraneJointControl$$StartJointAim @ 1806bca80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__StartJointAim(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *pUVar2;
  DelayAciton_o *pDVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c4158 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4158 = '\x01';
  }
  ClawCraneJointControl__OnInspection(__this,true,(MethodInfo *)0x0);
  uVar8 = STR_hold_26ddea8;
  pUVar2 = (__this->fields).clawAim;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d1a40 = pcVar6;
    }
    (*DAT_1826d1a40)(pUVar2,uVar8,1);
    pDVar3 = (__this->fields).delayac;
    fVar1 = (__this->fields).downTime;
    lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar5 = Method_ClawCraneJointControl_<StartJointAim>b__23_0__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_ClawCraneJointControl_<StartJointAim>b__23_0__;
    *(undefined8 **)(lVar7 + 0x28) = puVar5;
    *(ClawCraneJointControl_o **)(lVar7 + 0x20) = __this;
    if ((pDVar3 != (DelayAciton_o *)0x0) &&
       (pUVar4 = (pDVar3->fields).m_event, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar4 = (pDVar3->fields).m_event;
      if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
        (pDVar3->fields).time = fVar1;
        (pDVar3->fields).moveTime = 0.0;
        (pDVar3->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$Judge @ 1806bcbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__Judge(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  int iVar3;
  int iVar4;
  ClawCraneDoll_o *pCVar5;
  ClawCraneGameManager_o *pCVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  DelayAciton_o *pDVar11;
  UnityEngine_Events_UnityEvent_o *pUVar12;
  intptr_t *piVar13;
  undefined8 *puVar14;
  char cVar15;
  int iVar16;
  code *pcVar17;
  UnityEngine_Events_UnityAction_o *action;
  longlong lVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c40ba == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11474 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ba = '\x01';
  }
  pCVar5 = (__this->fields).nowDoll;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Inequality(pCVar5,0,0);
  if (cVar15 != '\0') {
    pCVar6 = (__this->fields).gameManager;
    if (pCVar6 == (ClawCraneGameManager_o *)0x0) goto LAB_1806bcec1;
    if (DAT_1826c40b4 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11390 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11394 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c40b4 = '\x01';
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar8 = (pFVar7->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar9 = (pFVar8->fields).GetPlayerDataSystem, pPVar9 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar10 = (pPVar9->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)) goto LAB_1806bcec1;
    (pCVar6->fields).count = (pPVar10->fields).clawCount;
    iVar2 = (pCVar6->fields).probability;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar17 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cef00 = pcVar17;
    }
    iVar16 = (*DAT_1826cef00)(0,iVar2);
    iVar20 = (pCVar6->fields).defaultPrice;
    iVar3 = (pCVar6->fields).count;
    iVar4 = (pCVar6->fields).degree;
    if (iVar4 < iVar3) {
      iVar20 = iVar20 + ((iVar3 - iVar4) / (pCVar6->fields).degreeCount) * (pCVar6->fields).price;
    }
    if ((iVar16 < 0) || (iVar20 <= iVar16)) {
      ClawCraneJointControl__ClawDown(__this,(MethodInfo *)0x0);
      pCVar6 = (__this->fields).gameManager;
      if (pCVar6 != (ClawCraneGameManager_o *)0x0) {
        ClawCraneGameManager__SetConnect
                  (pCVar6,(__this->fields)._________,(__this->fields).letAng,(MethodInfo *)0x0);
        pDVar11 = (__this->fields).delayac;
        fVar1 = (__this->fields)._________;
        action = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar13 = Method_ClawCraneJointControl_<Judge>b__24_0__;
        (action->fields).super.super.method_ptr = *Method_ClawCraneJointControl_<Judge>b__24_0__;
        (action->fields).super.super.method = (intptr_t)piVar13;
        (action->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pDVar11 != (DelayAciton_o *)0x0) {
          DelayAciton__SetEvent(pDVar11,fVar1 + DAT_182365e44,action,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_1806bcec1;
    }
  }
  pDVar11 = (__this->fields).delayac;
  fVar1 = (__this->fields).letTime;
  lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar14 = Method_ClawCraneJointControl_<Judge>b__24_1__;
  *(undefined8 *)(lVar18 + 0x10) = *Method_ClawCraneJointControl_<Judge>b__24_1__;
  *(undefined8 **)(lVar18 + 0x28) = puVar14;
  *(ClawCraneJointControl_o **)(lVar18 + 0x20) = __this;
  if ((pDVar11 != (DelayAciton_o *)0x0) &&
     (pUVar12 = (pDVar11->fields).m_event, pUVar12 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
    pUVar12 = (pDVar11->fields).m_event;
    if (pUVar12 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar18,0);
      (pDVar11->fields).time = fVar1 + DAT_182365e44;
      (pDVar11->fields).moveTime = 0.0;
      (pDVar11->fields).IsUpdate = true;
      return;
    }
  }
LAB_1806bcec1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$ClawDown @ 1806bced0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__ClawDown(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  ClawCraneDoll_o *pCVar1;
  ClawCraneGameManager_o *__this_00;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c40c9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11464 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c9 = '\x01';
  }
  pCVar1 = (__this->fields).nowDoll;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pCVar1,0);
  if (cVar2 != '\0') {
    return;
  }
  pCVar1 = (__this->fields).nowDoll;
  if (pCVar1 != (ClawCraneDoll_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pCVar1);
    __this_00 = ClawCraneGameManager_TypeInfo->static_fields->SP;
    if ((__this_00 != (ClawCraneGameManager_o *)0x0) &&
       (ClawCraneGameManager__get_GetNowDollTrans(__this_00,(MethodInfo *)0x0), lVar4 != 0)) {
      UnityEngine_Transform__SetParent(lVar4);
      pCVar1 = (__this->fields).nowDoll;
      if (pCVar1 != (ClawCraneDoll_o *)0x0) {
        ClawCraneDoll__SetRigidbody(pCVar1,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$<Judge>b__24_1 @ 1806bd010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__<Judge>b__24_1(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  ClawCraneGameManager_o *pCVar1;
  
  pCVar1 = (__this->fields).gameManager;
  if (pCVar1 == (ClawCraneGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pCVar1->fields).isHold = true;
  return;
}


// ==== ClawCraneJointControl$$<StartJointAim>b__23_0 @ 1806bd030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__<StartJointAim>b__23_0
               (ClawCraneJointControl_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ClawCraneGameManager_o *__this_00;
  UnityEngine_Animator_o *pUVar3;
  DelayAciton_o *pDVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c40db == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40db = '\x01';
  }
  if ((__this->fields).usedBottom != false) {
    return;
  }
  (__this->fields).usedBottom = true;
  __this_00 = (__this->fields).gameManager;
  if (__this_00 != (ClawCraneGameManager_o *)0x0) {
    ClawCraneGameManager__SetConnect(__this_00,(__this->fields)._________,0.0,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).clawAim;
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(pUVar3,0);
      pDVar4 = (__this->fields).delayac;
      fVar1 = (__this->fields)._________;
      fVar2 = (__this->fields).________;
      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_ClawCraneJointControl_<StartJointAim>b__23_1__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_ClawCraneJointControl_<StartJointAim>b__23_1__;
      *(undefined8 **)(lVar8 + 0x28) = puVar6;
      *(ClawCraneJointControl_o **)(lVar8 + 0x20) = __this;
      if ((pDVar4 != (DelayAciton_o *)0x0) &&
         (pUVar5 = (pDVar4->fields).m_event, pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
        pUVar5 = (pDVar4->fields).m_event;
        if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
          (pDVar4->fields).time = fVar2 + fVar1;
          (pDVar4->fields).moveTime = 0.0;
          (pDVar4->fields).IsUpdate = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$<StartJointAim>b__23_1 @ 1806bd1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__<StartJointAim>b__23_1
               (ClawCraneJointControl_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *pUVar2;
  DelayAciton_o *pDVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c416d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114bc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c416d = '\x01';
  }
  pUVar2 = (__this->fields).clawAim;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar2,1);
    uVar8 = STR_hold_26ddea8;
    pUVar2 = (__this->fields).clawAim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d1a40 = pcVar6;
      }
      (*DAT_1826d1a40)(pUVar2,uVar8,0);
      pUVar2 = (__this->fields).clawAim;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar2,STR_MoveUp_26de308,0,0,0);
        pDVar3 = (__this->fields).delayac;
        fVar1 = (__this->fields).upTime;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_ClawCraneJointControl_<StartJointAim>b__23_2__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_ClawCraneJointControl_<StartJointAim>b__23_2__;
        *(undefined8 **)(lVar7 + 0x28) = puVar5;
        *(ClawCraneJointControl_o **)(lVar7 + 0x20) = __this;
        if ((pDVar3 != (DelayAciton_o *)0x0) &&
           (pUVar4 = (pDVar3->fields).m_event, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
          pUVar4 = (pDVar3->fields).m_event;
          if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
            (pDVar3->fields).time = fVar1;
            (pDVar3->fields).moveTime = 0.0;
            (pDVar3->fields).IsUpdate = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl$$<StartJointAim>b__23_2 @ 1806bd390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__<StartJointAim>b__23_2
               (ClawCraneJointControl_o *__this,MethodInfo *method)

{
  ClawCraneJointControl__Judge(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneJointControl$$<Judge>b__24_0 @ 1806bd3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl__<Judge>b__24_0(ClawCraneJointControl_o *__this,MethodInfo *method)

{
  float fVar1;
  ClawCraneGameManager_o *__this_00;
  DelayAciton_o *pDVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c416c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c416c = '\x01';
  }
  __this_00 = (__this->fields).gameManager;
  if (__this_00 != (ClawCraneGameManager_o *)0x0) {
    ClawCraneGameManager__SetConnect(__this_00,(__this->fields).letTime,0.0,(MethodInfo *)0x0);
    pDVar2 = (__this->fields).delayac;
    fVar1 = (__this->fields).letTime;
    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar4 = Method_ClawCraneJointControl_<Judge>b__24_2__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_ClawCraneJointControl_<Judge>b__24_2__;
    *(undefined8 **)(lVar5 + 0x28) = puVar4;
    *(ClawCraneJointControl_o **)(lVar5 + 0x20) = __this;
    if ((pDVar2 != (DelayAciton_o *)0x0) &&
       (pUVar3 = (pDVar2->fields).m_event, pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar3 = (pDVar2->fields).m_event;
      if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar5,0);
        (pDVar2->fields).time = fVar1 + DAT_182365e44;
        (pDVar2->fields).moveTime = 0.0;
        (pDVar2->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl.<>c__DisplayClass21_0$$<LowestAim>b__0 @ 1806bd4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl_<>c__DisplayClass21_0__<LowestAim>b__0
               (ClawCraneJointControl___c__DisplayClass21_0_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ClawCraneJointControl_o *pCVar3;
  UnityEngine_Animator_o *pUVar4;
  DelayAciton_o *pDVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c414a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51f6c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414a = '\x01';
  }
  pCVar3 = (__this->fields).__4__this;
  if ((pCVar3 != (ClawCraneJointControl_o *)0x0) &&
     (pUVar4 = (pCVar3->fields).clawAim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar8;
    }
    (*DAT_1826cdea0)(pUVar4,1);
    uVar10 = STR_hold_26ddea8;
    pCVar3 = (__this->fields).__4__this;
    if ((pCVar3 != (ClawCraneJointControl_o *)0x0) &&
       (pUVar4 = (pCVar3->fields).clawAim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1a40 = pcVar8;
      }
      (*DAT_1826d1a40)(pUVar4,uVar10,0);
      pCVar3 = (__this->fields).__4__this;
      if ((pCVar3 != (ClawCraneJointControl_o *)0x0) &&
         (pUVar4 = (pCVar3->fields).clawAim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__Play
                  (pUVar4,STR_MoveUp_26de308,0,DAT_182365f50 - (__this->fields).aimTime,0);
        pCVar3 = (__this->fields).__4__this;
        if (pCVar3 != (ClawCraneJointControl_o *)0x0) {
          pDVar5 = (pCVar3->fields).delayac;
          pUVar9 = (__this->fields).__9__1;
          fVar1 = (pCVar3->fields).upTime;
          fVar2 = (__this->fields).aimTime;
          if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
            pUVar9 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar7 = Method_ClawCraneJointControl_<>c__DisplayClass21_0_<LowestAim>b__1__;
            (pUVar9->fields).super.super.method_ptr =
                 *Method_ClawCraneJointControl_<>c__DisplayClass21_0_<LowestAim>b__1__;
            (pUVar9->fields).super.super.method = (intptr_t)piVar7;
            (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
            (__this->fields).__9__1 = pUVar9;
          }
          if ((pDVar5 != (DelayAciton_o *)0x0) &&
             (pUVar6 = (pDVar5->fields).m_event, pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0))
          {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
            pUVar6 = (pDVar5->fields).m_event;
            if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar9,0);
              (pDVar5->fields).time = fVar1 * fVar2;
              (pDVar5->fields).moveTime = 0.0;
              (pDVar5->fields).IsUpdate = true;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneJointControl.<>c__DisplayClass21_0$$<LowestAim>b__1 @ 1806bd6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneJointControl_<>c__DisplayClass21_0__<LowestAim>b__1
               (ClawCraneJointControl___c__DisplayClass21_0_o *__this,MethodInfo *method)

{
  ClawCraneJointControl_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (ClawCraneJointControl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ClawCraneJointControl__Judge(__this_00,(MethodInfo *)0x0);
  return;
}


