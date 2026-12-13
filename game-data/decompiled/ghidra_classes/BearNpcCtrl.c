// ==== BearNpcCtrl$$Init @ 1806e2610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__Init(BearNpcCtrl_o *__this,int32_t _id,float time,UnityEngine_Vector3_o *pos,
                      MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (pos->fields).y;
  fVar1 = (pos->fields).z;
  (__this->fields).endPos.fields.x = (pos->fields).x;
  (__this->fields).endPos.fields.y = fVar2;
  (__this->fields).endPos.fields.z = fVar1;
  (__this->fields).stagnaTime = time;
  (__this->fields).NPCID = _id;
  (__this->fields).m_ActionState = 1;
  return;
}


// ==== BearNpcCtrl$$GetProp @ 1806e2640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__GetProp(BearNpcCtrl_o *__this,UnityEngine_Transform_o *player,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbed8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbedc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41df = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    uVar3 = STR_walk_2736828;
    if (lVar2 != 0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d1a40 = pcVar1;
      }
      (*DAT_1826d1a40)(lVar2,uVar3,0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(__this);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar2,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
        if (lVar2 != 0) {
          if (DAT_1826d3670 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826d3670 = pcVar1;
          }
          (*DAT_1826d3670)(lVar2,1);
          if (DAT_1826c418f == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbed0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbed4 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c418f = '\x01';
          }
          lVar2 = FUN_18011e230(BearNpcCtrl_<DOLookAt>d__8_TypeInfo);
          *(undefined4 *)(lVar2 + 0x10) = 0;
          *(BearNpcCtrl_o **)(lVar2 + 0x28) = __this;
          *(UnityEngine_Transform_o **)(lVar2 + 0x20) = player;
          UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar2,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearNpcCtrl$$DOLookAt @ 1806e28c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
BearNpcCtrl__DOLookAt(BearNpcCtrl_o *__this,UnityEngine_Transform_o *player,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c418f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbed0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbed4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c418f = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(BearNpcCtrl_<DOLookAt>d__8_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)player;
  return pSVar1;
}


// ==== BearNpcCtrl$$OnStop @ 1806e2960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__OnStop(BearNpcCtrl_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbef0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41cb = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    uVar3 = STR_walk_2736828;
    if (lVar2 != 0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d1a40 = pcVar1;
      }
      (*DAT_1826d1a40)(lVar2,uVar3,0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(__this);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar2,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
        if (lVar2 != 0) {
          if (DAT_1826d3670 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826d3670 = pcVar1;
          }
          (*DAT_1826d3670)(lVar2,1);
          (__this->fields).m_ActionState = 0;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearNpcCtrl$$OnCountinue @ 1806e2b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__OnCountinue(BearNpcCtrl_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbee0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ff = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar2,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
    if (lVar2 != 0) {
      if (DAT_1826d3670 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)")
        ;
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d3670 = pcVar1;
      }
      (*DAT_1826d3670)(lVar2,0);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(__this);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar2,Method_UnityEngine_GameObject_GetComponent<RZNPCConfig>__);
        if ((lVar2 != 0) && (lVar2 = *(longlong *)(lVar2 + 0x58), lVar2 != 0)) {
          local_28._0_4_ = (__this->fields).endPos.fields.x;
          local_28._4_4_ = (__this->fields).endPos.fields.y;
          local_20 = CONCAT44(local_20._4_4_,(__this->fields).endPos.fields.z);
          if (DAT_1826d3630 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240(
                                   "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826d3630 = pcVar1;
          }
          (*DAT_1826d3630)(lVar2,&local_28);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cda70 = pcVar1;
          }
          lVar2 = (*DAT_1826cda70)(__this);
          if (lVar2 != 0) {
            lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
            uVar3 = STR_walk_2736828;
            if (lVar2 != 0) {
              if (DAT_1826d1a40 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826d1a40 = pcVar1;
              }
              (*DAT_1826d1a40)(lVar2,uVar3,1);
              (__this->fields).m_ActionState = 2;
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


// ==== BearNpcCtrl$$OnHold @ 1806e2e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__OnHold(BearNpcCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbee8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbeec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a6 = '\x01';
  }
  pUVar1 = (__this->fields).Props;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar3,1);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(__this);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        uVar4 = STR_prop_26d9aa0;
        if (lVar3 != 0) {
          if (DAT_1826d1a40 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d1a40 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806e2f62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d1a40)(lVar3,uVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearNpcCtrl$$OnToWalk @ 1806e2fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__OnToWalk(BearNpcCtrl_o *__this,float time,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c41b9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbef8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbefc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_BearNpcCtrl_<OnToWalk>b__12_0__;
    (pCallback->fields).super.super.method_ptr = *Method_BearNpcCtrl_<OnToWalk>b__12_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,time,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearNpcCtrl$$<OnToWalk>b__12_0 @ 1806e30b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl__<OnToWalk>b__12_0(BearNpcCtrl_o *__this,MethodInfo *method)

{
  if ((__this->fields).m_ActionState == 0) {
    BearNpcCtrl__OnCountinue(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== BearNpcCtrl.<DOLookAt>d__8$$MoveNext @ 1806e30c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BearNpcCtrl_<DOLookAt>d__8__MoveNext(BearNpcCtrl__DOLookAt_d__8_o *__this,MethodInfo *method)

{
  BearNpcCtrl_o *pBVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  pBVar1 = (__this->fields).__4__this;
  if ((__this->fields).__1__state != 0) {
    return false;
  }
  pUVar2 = (__this->fields).player;
  (__this->fields).__1__state = -1;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    uVar4 = (*DAT_1826cdc30)(pUVar2);
    if (pBVar1 != (BearNpcCtrl_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar5 = (*DAT_1826cda70)(pBVar1);
      if (lVar5 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar5 = (*DAT_1826cbf40)(lVar5);
        if (lVar5 != 0) {
          local_48 = 0;
          local_40 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cade8 = pcVar3;
          }
          (*DAT_1826cade8)(lVar5,&local_48);
          local_30 = local_40;
          local_28 = 0;
          uStack_20 = 0;
          local_38 = local_48;
          DG_Tweening_ShortcutExtensions__DOLookAt(uVar4,&local_38,DAT_182365d78,0,&local_28,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          uVar4 = (*DAT_1826cdc30)(pBVar1);
          pUVar2 = (__this->fields).player;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar5 = (*DAT_1826cdc30)(pUVar2);
            if (lVar5 != 0) {
              local_48 = 0;
              local_40 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar4 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cade8 = pcVar3;
              }
              (*DAT_1826cade8)(lVar5,&local_48);
              local_30 = local_40;
              local_28 = 0;
              uStack_20 = 0;
              local_38 = local_48;
              DG_Tweening_ShortcutExtensions__DOLookAt(uVar4,&local_38,DAT_182365d78,0,&local_28,0);
              return false;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearNpcCtrl.<DOLookAt>d__8$$System.Collections.IEnumerator.Reset @ 1806e3410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcCtrl_<DOLookAt>d__8__System_Collections_IEnumerator_Reset
               (BearNpcCtrl__DOLookAt_d__8_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c41a5 == '\0') {
    FUN_18011c880(0x9ea7);
    DAT_1826c41a5 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_BearNpcCtrl_<DOLookAt>d__8_System_Collections_IEnumerator_Reset__);
}


