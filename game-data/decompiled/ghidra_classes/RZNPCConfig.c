// ==== RZNPCConfig$$GetDisContain @ 180a27f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZNPCConfig__GetDisContain(RZNPCConfig_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c5541 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c12c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5541 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(lVar3,&local_28);
    pUVar1 = (__this->fields).ag;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      local_38 = 0;
      local_30 = 0.0;
      if (DAT_1826d3860 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::get_destination_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::get_destination_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3860 = pcVar2;
      }
      (*DAT_1826d3860)(pUVar1,&local_38);
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (((float)local_38 - DAT_182365d78 < (float)local_28) &&
         ((float)local_28 < (float)local_38 + DAT_182365d78)) {
        if ((local_38._4_4_ - DAT_182365d78 < local_28._4_4_) &&
           (local_28._4_4_ < local_38._4_4_ + DAT_182365d78)) {
          if ((local_30 - DAT_182365d78 < (float)local_20) &&
             ((float)local_20 < local_30 + DAT_182365d78)) {
            return true;
          }
        }
      }
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZNPCConfig$$Init @ 180a28150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCConfig__Init(RZNPCConfig_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c552f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c552f = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).at = pUVar1;
  pUVar2 = (UnityEngine_AI_NavMeshAgent_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
  (__this->fields).ag = pUVar2;
  if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826d3810 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3810 = pcVar3;
    }
    (*DAT_1826d3810)(pUVar2,0);
    pUVar2 = (__this->fields).ag;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826d3780 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3780 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a2824f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d3780)(pUVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZNPCConfig$$OnAnimatorMove @ 180a28290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCConfig__OnAnimatorMove(RZNPCConfig_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  undefined4 uVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  pUVar1 = (__this->fields).at;
  local_48 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    local_a8 = 0;
    local_a0 = 0;
    if (DAT_1826d1d58 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d1d58 = pcVar5;
    }
    (*DAT_1826d1d58)(pUVar1,&local_a8);
    uVar3 = local_a0;
    pUVar2 = (__this->fields).ag;
    local_78 = local_a8;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826d3738 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d3738 = pcVar5;
      }
      (*DAT_1826d3738)(pUVar2,&local_98);
      local_80 = local_a0;
      local_88 = CONCAT44(local_98._4_4_,(int)local_a8);
      if (DAT_1826d37c8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d37c8 = pcVar5;
      }
      (*DAT_1826d37c8)(pUVar2,&local_88);
      pUVar2 = (__this->fields).ag;
      if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        local_88 = 0;
        local_80 = 0;
        if (DAT_1826d3738 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d3738 = pcVar5;
        }
        (*DAT_1826d3738)(pUVar2,&local_88);
        local_70 = uVar3;
        local_78 = CONCAT44(local_88._4_4_,(int)local_78);
        if (DAT_1826d3820 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d3820 = pcVar5;
        }
        cVar4 = (*DAT_1826d3820)(&local_78,&local_68,DAT_182365d78,0xffffffff);
        uVar7 = local_68;
        if (cVar4 != '\0') {
          uVar3 = (undefined4)uStack_60;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 == 0) goto LAB_180a28513;
          local_88 = uVar7;
          local_80 = uVar3;
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb220 = pcVar5;
          }
          (*DAT_1826cb220)(lVar6,&local_88);
        }
        return;
      }
    }
  }
LAB_180a28513:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZNPCConfig$$SetDestination @ 180a285c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCConfig__SetDestination
               (RZNPCConfig_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  pUVar1 = (__this->fields).ag;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_10 = (pos->fields).z;
  local_18._0_4_ = (pos->fields).x;
  local_18._4_4_ = (pos->fields).y;
  if (DAT_1826d3630 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3630 = pcVar2;
  }
  (*DAT_1826d3630)(pUVar1,&local_18);
  return;
}


// ==== RZNPCConfig$$DestroyThisNPC @ 180a28640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCConfig__DestroyThisNPC(RZNPCConfig_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5521 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5521 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  uVar2 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar2,0);
  return;
}


// ==== RZNPCConfig$$ChangeDestination @ 180a28720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCConfig__ChangeDestination
               (RZNPCConfig_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e8 = '\x01';
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
  (*DAT_1826cdea0)(__this,0);
  pUVar1 = (__this->fields).ag;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    local_28._0_4_ = (pos->fields).x;
    local_28._4_4_ = (pos->fields).y;
    local_20 = CONCAT44(local_20._4_4_,(pos->fields).z);
    if (DAT_1826d3630 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3630 = pcVar3;
    }
    (*DAT_1826d3630)(pUVar1,&local_28);
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(__this,1);
    pUVar2 = (__this->fields).at;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(pUVar2,STR_idle01_2711618,0.0,0,DAT_182365eb0,(MethodInfo *)0x0);
    uVar4 = STR_walk_2736828;
    pUVar2 = (__this->fields).at;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a288d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d1a40)(pUVar2,uVar4,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZNPCConfig$$ChangeSpeed @ 180a28940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCConfig__ChangeSpeed(RZNPCConfig_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).ag;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d36e0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_speed(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d36e0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a2898b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d36e0)(pUVar1,speed);
  return;
}


