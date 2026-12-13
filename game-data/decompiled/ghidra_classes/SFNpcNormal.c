// ==== SFNpcNormal$$Init @ 180934760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__Init(SFNpcNormal_o *__this,MethodInfo *method)

{
  SFGameManager_o *pSVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_AI_NavMeshAgent_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f5b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4040c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f5b = '\x01';
  }
  pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 != (SFGameManager_o *)0x0) {
    pSVar2 = (pSVar1->fields).npclist;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    uVar4 = (*DAT_1826cda70)(__this);
    if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar2,uVar4,Method_System_Collections_Generic_List<GameObject>_Add__);
      (__this->fields).isIder = true;
      (__this->fields).isFlyers = false;
      pUVar5 = (UnityEngine_AI_NavMeshAgent_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
      (__this->fields).ag = pUVar5;
      pUVar6 = (UnityEngine_Animator_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
      (__this->fields).at = pUVar6;
      pUVar5 = (__this->fields).ag;
      if (pUVar5 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_1826d3810 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d3810 = pcVar3;
        }
        (*DAT_1826d3810)(pUVar5,0);
        pUVar5 = (__this->fields).ag;
        if (pUVar5 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          if (DAT_1826d3780 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d3780 = pcVar3;
          }
          (*DAT_1826d3780)(pUVar5,1);
          pUVar6 = (__this->fields).at;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(pUVar6,STR_idle01_2711618,0.0,0,DAT_182365eb0,(MethodInfo *)0x0);
          uVar4 = STR_walk_2736828;
          pUVar6 = (__this->fields).at;
          if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826d1a40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240(
                                     "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826d1a40 = pcVar3;
            }
                    /* WARNING: Could not recover jumptable at 0x00018093496d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826d1a40)(pUVar6,uVar4,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal$$OnAnimatorMove @ 1809349e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__OnAnimatorMove(SFNpcNormal_o *__this,MethodInfo *method)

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
  
  local_48 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  if ((__this->fields).isIder != false) {
    return;
  }
  pUVar1 = (__this->fields).at;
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
          if (lVar6 == 0) goto LAB_180934c80;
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
LAB_180934c80:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal$$Update @ 180934d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__Update(SFNpcNormal_o *__this,MethodInfo *method)

{
  SFGameManager_o *pSVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4efe == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4042c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4efe = '\x01';
  }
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
  if (lVar6 != 0) {
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar5;
    }
    (*DAT_1826cade8)(lVar6,&local_58);
    local_48._0_4_ = (__this->fields).targetpos.fields.x;
    local_48._4_4_ = (__this->fields).targetpos.fields.y;
    local_40 = (__this->fields).targetpos.fields.z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_38 = local_58;
    local_30 = CONCAT44(local_30._4_4_,local_50);
    fVar8 = (float)UnityEngine_Vector3__Distance(&local_38,&local_48,0);
    if (DAT_18236609c < fVar8) {
      return;
    }
    pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 != (SFGameManager_o *)0x0) {
      pSVar2 = (pSVar1->fields).npclist;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      uVar7 = (*DAT_1826cda70)(__this);
      lVar6 = Method_System_Collections_Generic_List<GameObject>_Remove__;
      if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<GameObject>_Remove__ + 0x18) + 0xc0) +
                  0x110);
        iVar4 = (*(code *)*puVar3)(pSVar2,uVar7,puVar3);
        if (-1 < iVar4) {
          puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120);
          (*(code *)*puVar3)(pSVar2,iVar4,puVar3);
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        uVar7 = (*DAT_1826cda70)(__this);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar7,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal$$SetDestion @ 180934ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__SetDestion(SFNpcNormal_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  float fVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_18;
  float local_10;
  
  pUVar2 = (__this->fields).ag;
  (__this->fields).isIder = false;
  if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_10 = (pos->fields).z;
  local_18._0_4_ = (pos->fields).x;
  local_18._4_4_ = (pos->fields).y;
  if (DAT_1826d3630 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d3630 = pcVar4;
  }
  (*DAT_1826d3630)(pUVar2,&local_18);
  fVar3 = (pos->fields).y;
  fVar1 = (pos->fields).z;
  (__this->fields).targetpos.fields.x = (pos->fields).x;
  (__this->fields).targetpos.fields.y = fVar3;
  (__this->fields).targetpos.fields.z = fVar1;
  return;
}


// ==== SFNpcNormal$$SetIder @ 180935090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__SetIder(SFNpcNormal_o *__this,SFMainPlayer_o *player,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f46 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f46 = '\x01';
  }
  if ((__this->fields).isFlyers != false) {
    return;
  }
  (__this->fields).isIder = true;
  (__this->fields).isFlyers = true;
  pUVar1 = (__this->fields).ag;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826d3670 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d3670 = pcVar3;
    }
    (*DAT_1826d3670)(pUVar1,1);
    pUVar2 = (__this->fields).at;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBoolString(pUVar2,STR_walk_2736828,0,0);
      if (DAT_1826c4eb6 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40430 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40434 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4eb6 = '\x01';
      }
      lVar4 = FUN_18011e230(SFNpcNormal_<delayIdle>d__14_TypeInfo);
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(SFNpcNormal_o **)(lVar4 + 0x20) = __this;
      *(SFMainPlayer_o **)(lVar4 + 0x28) = player;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal$$NoticeToF @ 180935220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__NoticeToF(SFNpcNormal_o *__this,MethodInfo *method)

{
  SFMainPlayer_o *pSVar1;
  SFPlayerController_o *__this_00;
  SFGameManager_o *__this_01;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_02;
  int iVar3;
  code *pcVar4;
  TransitionPanel_o *pTVar5;
  longlong *plVar6;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4f25 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4041c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f25 = '\x01';
  }
  pSVar1 = (__this->fields).player;
  if ((pSVar1 != (SFMainPlayer_o *)0x0) &&
     (__this_00 = (pSVar1->fields).controller, __this_00 != (SFPlayerController_o *)0x0)) {
    SFPlayerController__SetPlayState(__this_00,1,(MethodInfo *)0x0);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    iVar3 = (*DAT_1826cef00)(0,100);
    uVar11 = 0;
    __this_01 = SFGameManager_TypeInfo->static_fields->Instance;
    if (__this_01 != (SFGameManager_o *)0x0) {
      if ((__this_01->fields).acceptDice < iVar3) {
LAB_1809354aa:
        if (DAT_1826c4ebf == '\0') {
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40448 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4044c + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4ebf = '\x01';
        }
        lVar7 = FUN_18011e230(SFNpcNormal_<tryfly>d__11_TypeInfo);
        *(undefined4 *)(lVar7 + 0x10) = 0;
        *(SFNpcNormal_o **)(lVar7 + 0x28) = __this;
        *(undefined1 *)(lVar7 + 0x20) = uVar11;
        UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar7,0);
        return;
      }
      uVar11 = 1;
      SFGameManager__set_SendOutNum
                (__this_01,(__this_01->fields)._sendoutnum + (__this_01->fields).singleleafnum,
                 (MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_02 = (pFVar2->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)) {
        pTVar5 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_02,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______26f70f0 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR______26f70f0,(((pars->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR______26f70f0;
          if ((__this_03 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
             plVar6 != (longlong *)0x0)) {
            if ((pSVar8 != (System_String_o *)0x0) &&
               (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)plVar6[3] == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar6[4] = (longlong)pSVar8;
            local_res8[0] = 1;
            lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar7 != 0) &&
               (lVar9 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if (*(uint *)(plVar6 + 3) < 2) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            plVar6[5] = lVar7;
            if (pTVar5 != (TransitionPanel_o *)0x0) {
              (*(pTVar5->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar5,plVar6,(pTVar5->klass->vtable)._10_ShowPanel.method);
              goto LAB_1809354aa;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal$$tryfly @ 1809355c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SFNpcNormal__tryfly(SFNpcNormal_o *__this,bool isaccept,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ebf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4044c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ebf = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(SFNpcNormal_<tryfly>d__11_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  *(bool *)&pSVar1[2].klass = isaccept;
  return pSVar1;
}


// ==== SFNpcNormal$$NPCGoAway @ 180935660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal__NPCGoAway(SFNpcNormal_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  SFMainPlayer_o *pSVar3;
  SFPlayerController_o *pSVar4;
  DG_Tweening_Tween_o *pDVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f45 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f45 = '\x01';
  }
  (__this->fields).isIder = false;
  uVar7 = STR_walk_2736828;
  pUVar1 = (__this->fields).at;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d1a40 = pcVar6;
    }
    (*DAT_1826d1a40)(pUVar1,uVar7,1);
    pUVar2 = (__this->fields).ag;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826d3670 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)")
        ;
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d3670 = pcVar6;
      }
      (*DAT_1826d3670)(pUVar2,0);
      pSVar3 = (__this->fields).player;
      if ((pSVar3 != (SFMainPlayer_o *)0x0) &&
         (pSVar4 = (pSVar3->fields).controller, pSVar4 != (SFPlayerController_o *)0x0)) {
        (pSVar4->fields).isUpdate = true;
        pDVar5 = (pSVar4->fields).tween;
        if ((pDVar5 != (DG_Tweening_Tween_o *)0x0) &&
           ((pDVar5->fields)._active_k__BackingField != false)) {
          DG_Tweening_TweenExtensions__Kill(pDVar5,0,0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal$$delayIdle @ 1809357d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SFNpcNormal__delayIdle(SFNpcNormal_o *__this,SFMainPlayer_o *_player,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eb6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40434 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb6 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(SFNpcNormal_<delayIdle>d__14_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  pSVar1[2].monitor = _player;
  return pSVar1;
}


// ==== SFNpcNormal$$.ctor @ 180935870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal___ctor(SFNpcNormal_o *__this,MethodInfo *method)

{
  (__this->fields).isIder = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SFNpcNormal.<delayIdle>d__14$$MoveNext @ 180935880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SFNpcNormal_<delayIdle>d__14__MoveNext
               (SFNpcNormal__delayIdle_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  SFNpcNormal_o *sfn;
  SFGameManager_o *pSVar2;
  SFMainPlayer_o *pSVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4f1f == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f1f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  sfn = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (sfn == (SFNpcNormal_o *)0x0) goto LAB_180935cbc;
    (sfn->fields).player = (__this->fields)._player;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    bVar4 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      pSVar2 = SFGameManager_TypeInfo->static_fields->Instance;
      if (pSVar2 == (SFGameManager_o *)0x0) goto LAB_180935cbc;
      if ((pSVar2->fields).isGameOver == false) {
        if ((sfn == (SFNpcNormal_o *)0x0) ||
           (pSVar3 = (sfn->fields).player, pSVar3 == (SFMainPlayer_o *)0x0)) {
LAB_180935cbc:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(sfn,0);
        if (lVar6 == 0) goto LAB_180935cbc;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar6,&local_68);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SFMainPlayer_o *)0x0) goto LAB_180935cbc;
        lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        if (lVar6 == 0) goto LAB_180935cbc;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar6,&local_58);
        lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(sfn,0);
        if (lVar6 == 0) goto LAB_180935cbc;
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar6,&local_48);
        local_38 = 0;
        uStack_30 = 0;
        local_68 = CONCAT44(local_58._4_4_,(int)local_68);
        local_60 = local_40;
        lVar6 = DG_Tweening_ShortcutExtensions__DOLookAt
                          (uVar5,&local_68,DAT_182365d78,0,&local_38,0);
        if ((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar6 + 0xb4) = 1;
          *(undefined8 *)(lVar6 + 0xb8) = 0;
        }
        uVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(sfn,0);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SFMainPlayer_o *)0x0) goto LAB_180935cbc;
        lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        if (lVar6 == 0) goto LAB_180935cbc;
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar6,&local_48);
        lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(sfn,0);
        if (lVar6 == 0) goto LAB_180935cbc;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar6,&local_58);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SFMainPlayer_o *)0x0) goto LAB_180935cbc;
        lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        if (lVar6 == 0) goto LAB_180935cbc;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar6,&local_68);
        local_38 = 0;
        uStack_30 = 0;
        local_48 = CONCAT44(local_58._4_4_,(int)local_48);
        local_40 = local_60;
        lVar6 = DG_Tweening_ShortcutExtensions__DOLookAt
                          (uVar5,&local_48,DAT_182365d78,0,&local_38,0);
        if ((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar6 + 0xb4) = 1;
          *(undefined8 *)(lVar6 + 0xb8) = 0;
        }
        pSVar2 = SFGameManager_TypeInfo->static_fields->Instance;
        if (pSVar2 == (SFGameManager_o *)0x0) goto LAB_180935cbc;
        SFGameManager__NoticeFTry(pSVar2,sfn,(MethodInfo *)0x0);
      }
    }
    bVar4 = false;
  }
  return bVar4;
}


// ==== SFNpcNormal.<delayIdle>d__14$$System.Collections.IEnumerator.Reset @ 180935d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal_<delayIdle>d__14__System_Collections_IEnumerator_Reset
               (SFNpcNormal__delayIdle_d__14_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4f75 == '\0') {
    FUN_18011c880(0xa765);
    DAT_1826c4f75 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SFNpcNormal_<delayIdle>d__14_System_Collections_IEnumerator_Reset__);
}


// ==== SFNpcNormal.<tryfly>d__11$$MoveNext @ 180935d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SFNpcNormal_<tryfly>d__11__MoveNext(SFNpcNormal__tryfly_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  SFNpcNormal_o *__this_00;
  SFMainPlayer_o *pSVar2;
  SFGameManager_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  longlong lVar5;
  Il2CppObject *pIVar6;
  SFGameUIPanel_o *__this_02;
  code *pcVar7;
  undefined8 uVar8;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4ef8 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c3c + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef8 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this->fields).isaccept == false) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_01 = (pFVar4->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0)) ||
          (__this_02 = (SFGameUIPanel_o *)
                       FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (__this_01,0x2d,
                                  Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__),
          __this_00 == (SFNpcNormal_o *)0x0)) ||
         (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this_00,0),
         lVar5 == 0)) goto LAB_1809360b8;
      local_38.x = 0.0;
      local_38.y = 0.0;
      local_38.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar5,&local_38);
      if (__this_02 == (SFGameUIPanel_o *)0x0) goto LAB_1809360b8;
      local_28._0_4_ = local_38.x;
      local_28._4_4_ = local_38.y;
      local_28._8_4_ = local_38.z;
      SFGameUIPanel__OpenNPCContent(__this_02,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
    }
    pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar6[1].klass = 0x3f19999a;
    (__this->fields).__1__state = 1;
LAB_18093608b:
    (__this->fields).__2__current = pIVar6;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pSVar3 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar3 != (SFGameManager_o *)0x0) {
      if ((pSVar3->fields).isGameOver != false) {
        return false;
      }
      if ((__this->fields).isaccept != false) {
        if (((__this_00 == (SFNpcNormal_o *)0x0) ||
            (pSVar2 = (__this_00->fields).player, pSVar2 == (SFMainPlayer_o *)0x0)) ||
           ((lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0),
            lVar5 == 0 ||
            ((lVar5 = UnityEngine_Transform__Find(lVar5,STR_xp_Flyers_a_26f71d0,0), lVar5 == 0 ||
             (lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar5,0), lVar5 == 0)))))) goto LAB_1809360b8;
        UnityEngine_GameObject__SetActive(lVar5,0,0);
      }
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar6[1].klass = 0x3f000000;
      (__this->fields).__1__state = 2;
      goto LAB_18093608b;
    }
  }
  else if (iVar1 == 2) {
    (__this->fields).__1__state = -1;
    pSVar3 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar3 != (SFGameManager_o *)0x0) {
      if ((pSVar3->fields).isGameOver != false) {
        return false;
      }
      if (__this_00 != (SFNpcNormal_o *)0x0) {
        SFNpcNormal__NPCGoAway(__this_00,(MethodInfo *)0x0);
        pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)&pIVar6[1].klass = 0x3f000000;
        (__this->fields).__1__state = 3;
        goto LAB_18093608b;
      }
    }
  }
  else {
    if (iVar1 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((__this_00 != (SFNpcNormal_o *)0x0) &&
        (pSVar2 = (__this_00->fields).player, pSVar2 != (SFMainPlayer_o *)0x0)) &&
       ((lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0),
        lVar5 != 0 &&
        (lVar5 = UnityEngine_Transform__Find(lVar5,STR_xp_Flyers_a_26f71d0,0), lVar5 != 0)))) {
      lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5,0);
      if (lVar5 != 0) {
        UnityEngine_GameObject__SetActive(lVar5,1,0);
        return false;
      }
    }
  }
LAB_1809360b8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFNpcNormal.<tryfly>d__11$$System.Collections.IEnumerator.Reset @ 1809360c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFNpcNormal_<tryfly>d__11__System_Collections_IEnumerator_Reset
               (SFNpcNormal__tryfly_d__11_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4f72 == '\0') {
    FUN_18011c880(0xa788);
    DAT_1826c4f72 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SFNpcNormal_<tryfly>d__11_System_Collections_IEnumerator_Reset__);
}


