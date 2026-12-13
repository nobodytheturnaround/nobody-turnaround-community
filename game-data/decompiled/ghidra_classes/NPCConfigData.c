// ==== NPCConfigData$$set_curstate @ 1804f81b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__set_curstate(NPCConfigData_o *__this,int32_t value,MethodInfo *method)

{
  NPCNormal_o *pNVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Animator_o *pUVar6;
  Il2CppMethodPointer local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (value != (__this->fields)._curstate) {
    (__this->fields)._curstate = value;
    pNVar1 = (__this->fields).npcnoraml;
    if (pNVar1 == (NPCNormal_o *)0x0) goto LAB_1804f8314;
    if (DAT_1826c368d == '\0') {
      local_28 = (Il2CppMethodPointer)0x0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341c0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341c4 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c368d = '\x01';
    }
    if (value == 0) {
      pUVar2 = (pNVar1->fields).agent;
      if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804f8314;
      if (DAT_1826d3670 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)")
        ;
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3670 = pcVar4;
      }
      (*DAT_1826d3670)(pUVar2,0);
      pUVar6 = (pNVar1->fields).at;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1804f8314;
      uVar5 = 1;
    }
    else {
      if (value != 1) {
        return;
      }
      pUVar2 = (pNVar1->fields).agent;
      if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
LAB_1804f8314:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d3790 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3790 = pcVar4;
      }
      cVar3 = (*DAT_1826d3790)(pUVar2);
      if (cVar3 != '\0') {
        pUVar2 = (pNVar1->fields).agent;
        if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804f8314;
        UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar2,1,0);
      }
      pUVar6 = (pNVar1->fields).at;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1804f8314;
      uVar5 = 0;
    }
    UnityEngine_Animator__SetBoolString(pUVar6,STR_walk_2736828,uVar5,0);
  }
  return;
}


// ==== NPCConfigData$$Awake @ 1804f8340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__Awake(NPCConfigData_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  NPCNormal_o *pNVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3409c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36fe = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).at = pUVar1;
  pUVar2 = (UnityEngine_AI_NavMeshAgent_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
  (__this->fields).ag = pUVar2;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  pUVar4 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
  (__this->fields).mtransform = pUVar4;
  pNVar5 = (NPCNormal_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NPCNormal>__);
  (__this->fields).npcnoraml = pNVar5;
  return;
}


// ==== NPCConfigData$$Start @ 1804f8430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__Start(NPCConfigData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_StallType__int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  SceneConf_o *pSVar6;
  UnityEngine_AI_NavMeshAgent_o *pUVar7;
  char cVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (DAT_1826c368e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c368e = '\x01';
  }
  NPCConfigData__set_curstate(__this,0,(MethodInfo *)0x0);
  (__this->fields).totalProbably = 0;
  pSVar2 = (__this->fields).stallattackprobably;
  if (pSVar2 != (System_Collections_Generic_Dictionary_StallType__int__o *)0x0) {
    iStack_38 = (pSVar2->fields).version;
    local_60 = SUB84(pSVar2,0);
    uStack_5c = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_40 = local_60;
    uStack_3c = uStack_5c;
    uStack_34 = 0;
    local_30 = 0;
    uStack_28 = 2;
    while( true ) {
      cVar8 = FUN_180c83db0(&local_40,
                            Method_System_Collections_Generic_Dictionary_Enumerator<StallType,_int>_MoveNext__
                           );
      if (cVar8 == '\0') break;
      piVar1 = &(__this->fields).totalProbably;
      *piVar1 = *piVar1 + (int)((ulonglong)local_30 >> 0x20);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields).PlayerPrefab = (pFVar4->fields).PlayerPrefab;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar5 = (pFVar3->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0 &&
          (pSVar6 = (pFVar5->fields).m_sceneConf, pSVar6 != (SceneConf_o *)0x0)))) {
        (__this->fields).destroydistance = (pSVar6->fields).NPCDestroyDistance;
        pUVar7 = (__this->fields).ag;
        if (pUVar7 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          if (DAT_1826d3810 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d3810 = pcVar9;
          }
          (*DAT_1826d3810)(pUVar7,0);
          pUVar7 = (__this->fields).ag;
          if (pUVar7 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (DAT_1826d3780 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826d3780 = pcVar9;
            }
            (*DAT_1826d3780)(pUVar7,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCConfigData$$OnAnimatorMove @ 1804f8660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__OnAnimatorMove(NPCConfigData_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  local_28 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  if ((__this->fields).isIdle != false) {
    return;
  }
  pUVar1 = (__this->fields).at;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    local_78 = 0;
    local_70 = 0;
    if (DAT_1826d1d58 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1d58 = pcVar5;
    }
    (*DAT_1826d1d58)(pUVar1,&local_78);
    uVar7 = local_70;
    pUVar2 = (__this->fields).ag;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      local_68 = 0;
      local_60 = 0;
      uVar6 = local_78;
      if (DAT_1826d3738 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d3738 = pcVar5;
      }
      uVar8 = (undefined4)uVar6;
      (*DAT_1826d3738)(pUVar2,&local_68);
      local_50 = local_70;
      local_58 = CONCAT44(local_68._4_4_,(int)local_78);
      if (DAT_1826d37c8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d37c8 = pcVar5;
      }
      (*DAT_1826d37c8)(pUVar2,&local_58);
      pUVar2 = (__this->fields).ag;
      if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826d3738 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d3738 = pcVar5;
        }
        (*DAT_1826d3738)(pUVar2,&local_58);
        uVar9 = local_58._4_4_;
        local_60 = uVar7;
        uVar6 = CONCAT44(local_58._4_4_,uVar8);
        local_68 = uVar6;
        if (DAT_1826d3820 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(uVar8);
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d3820 = pcVar5;
        }
        cVar4 = (*DAT_1826d3820)(&local_68,&local_48,DAT_182366168,1,uVar6);
        if (cVar4 != '\0') {
          uVar8 = (undefined4)local_48;
          uVar9 = local_48._4_4_;
          uVar7 = (undefined4)uStack_40;
        }
        pUVar3 = (__this->fields).mtransform;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_58 = CONCAT44(uVar9,uVar8);
          local_50 = uVar7;
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cb220 = pcVar5;
          }
          (*DAT_1826cb220)(pUVar3,&local_58);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCConfigData$$Init @ 1804f8970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__Init(NPCConfigData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  NPCConf_o *pNVar3;
  System_Collections_Generic_Dictionary_StallType__int__o *pSVar4;
  undefined8 *puVar5;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar6;
  char cVar7;
  System_Collections_Generic_Dictionary_StallType__int__o *pSVar8;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  NPCNormal_o *pNVar10;
  Il2CppObject *message;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (DAT_1826c3693 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3693 = '\x01';
  }
  pNVar3 = (__this->fields).PCConf;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Inequality(pNVar3);
  if (cVar7 != '\0') {
    pNVar3 = (__this->fields).PCConf;
    if (pNVar3 == (NPCConf_o *)0x0) goto LAB_1804f8bf6;
    if ((pNVar3->fields).NPCCurType != 0) {
      message = (Il2CppObject *)
                System_String__Concat
                          (STR_NPC________270f6c0,(pNVar3->fields).prefabName,STR_________27103b0,0)
      ;
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(message,(MethodInfo *)0x0);
      return;
    }
    fVar2 = (pNVar3->fields).speedrange.fields.y;
    (__this->fields).minmaxspeed.fields.x = (pNVar3->fields).speedrange.fields.x;
    (__this->fields).minmaxspeed.fields.y = fVar2;
    pSVar4 = (pNVar3->fields).stallattackprobably;
    pSVar8 = (System_Collections_Generic_Dictionary_StallType__int__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<StallType,_int>_TypeInfo);
    if (pSVar8 == (System_Collections_Generic_Dictionary_StallType__int__o *)0x0)
    goto LAB_1804f8bf6;
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<StallType,_int>__ctor__ + 0x18) +
                0xc0) + 0x20);
    (*(code *)*puVar5)(pSVar8,pSVar4,0,puVar5);
    (__this->fields).stallattackprobably = pSVar8;
    pNVar3 = (__this->fields).PCConf;
    if (pNVar3 == (NPCConf_o *)0x0) goto LAB_1804f8bf6;
    (__this->fields).NPCId = (pNVar3->fields).NPCid;
    pSVar6 = (pNVar3->fields).pCDialogInfos;
    if (pSVar6 == (System_Collections_Generic_List_NPCDialogInfo__o *)0x0) goto LAB_1804f8bf6;
    if ((pSVar6->fields)._size < 1) {
      (__this->fields).pCDialogInfos = (System_Collections_Generic_List_NPCDialogInfo__o *)0x0;
    }
  }
  NPCConfigData__set_curstate(__this,0,(MethodInfo *)0x0);
  (__this->fields).totalProbably = 0;
  pUVar9 = (UnityEngine_AI_NavMeshAgent_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
  (__this->fields).ag = pUVar9;
  pNVar10 = (NPCNormal_o *)
            UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<NPCNormal>__);
  (__this->fields).npcnoraml = pNVar10;
  pSVar4 = (__this->fields).stallattackprobably;
  if (pSVar4 != (System_Collections_Generic_Dictionary_StallType__int__o *)0x0) {
    iStack_38 = (pSVar4->fields).version;
    local_60 = SUB84(pSVar4,0);
    uStack_5c = (undefined4)((ulonglong)pSVar4 >> 0x20);
    local_40 = local_60;
    uStack_3c = uStack_5c;
    uStack_34 = 0;
    local_30 = 0;
    uStack_28 = 2;
    while (cVar7 = FUN_180c83db0(&local_40,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<StallType,_int>_MoveNext__
                                ), cVar7 != '\0') {
      piVar1 = &(__this->fields).totalProbably;
      *piVar1 = *piVar1 + (int)((ulonglong)local_30 >> 0x20);
    }
    return;
  }
LAB_1804f8bf6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCConfigData$$isGroupNPC @ 1804f8c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NPCConfigData__isGroupNPC(NPCConfigData_o *__this,MethodInfo *method)

{
  NPCNormal_o *pNVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c367a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c367a = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pNVar1 = (__this->fields).npcnoraml;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pNVar1,0,0);
    if (cVar2 == '\0') {
      pNVar1 = (__this->fields).npcnoraml;
      if (pNVar1 == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      return (pNVar1->fields).isGroup;
    }
  }
  return false;
}


// ==== NPCConfigData$$GetGroupNPC @ 1804f8d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o * NPCConfigData__GetGroupNPC(NPCConfigData_o *__this,MethodInfo *method)

{
  NPCNormal_o *pNVar1;
  
  pNVar1 = (__this->fields).npcnoraml;
  if (pNVar1 == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pNVar1->fields).GroupNPC;
}


// ==== NPCConfigData$$UpdateData @ 1804f8d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__UpdateData(NPCConfigData_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SceneManager_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c370b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c370b = '\x01';
  }
  if ((__this->fields)._curstate != 1) {
    return;
  }
  pUVar2 = (__this->fields).mtransform;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0;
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
    (*DAT_1826cade8)(pUVar2,&local_38);
    pUVar3 = (__this->fields).PlayerPrefab;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar3);
      if (lVar6 != 0) {
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar6,&local_48);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_28 = local_48;
        local_20 = CONCAT44(local_20._4_4_,local_40);
        local_48 = local_38;
        local_40 = local_30;
        fVar8 = (float)UnityEngine_Vector3__Distance(&local_48,&local_28);
        pfVar1 = &(__this->fields).destroydistance;
        if (fVar8 < *pfVar1 || fVar8 == *pfVar1) {
          return;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar4->fields).m_SceneManager,
           __this_00 != (FrameWork_SceneManager_o *)0x0)) {
          FrameWork_SceneManager__ReducePlayer(__this_00,__this,(MethodInfo *)0x0);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(__this);
          if (lVar6 != 0) {
            UnityEngine_GameObject__SetActive(lVar6,0,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCConfigData$$SetAttrackTarget @ 1804f8fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__SetAttrackTarget(NPCConfigData_o *__this,StallNode_o *sn,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  NPCNormal_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  intptr_t *piVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *pUVar8;
  longlong lVar9;
  System_Action_o *oncomplete;
  undefined8 uVar10;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c3645 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340bc + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3645 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(NPCConfigData_<>c__DisplayClass29_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)__this;
    pUVar2 = (__this->fields).ag;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826d3790 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d3790 = pcVar7;
      }
      cVar5 = (*DAT_1826d3790)(pUVar2);
      if (cVar5 != '\0') {
        pUVar2 = (__this->fields).ag;
        if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804f9298;
        if (DAT_1826d39a0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d39a0 = pcVar7;
        }
        (*DAT_1826d39a0)(pUVar2);
        pUVar2 = (__this->fields).ag;
        if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804f9298;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
        (*DAT_1826cdea0)(pUVar2,0);
        pUVar2 = (__this->fields).ag;
        if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804f9298;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
        (*DAT_1826cdea0)(pUVar2,1);
      }
      if (sn != (StallNode_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        pUVar8 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(sn);
        pIVar6[1].monitor = pUVar8;
        (__this->fields).targetattractTemp = pUVar8;
        __this_00 = (__this->fields).npcnoraml;
        pSVar3 = (sn->fields).containChildNode;
        if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          iVar1 = (sn->fields).CurAttrackNum;
          if ((uint)(pSVar3->fields)._size <= iVar1 - 1U) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pUVar8 = ((pSVar3->fields)._items)->m_Items[(longlong)iVar1 + -1];
          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar9 = (*DAT_1826cbf40)(pUVar8);
            if (lVar9 != 0) {
              local_38.x = 0.0;
              local_38.y = 0.0;
              local_38.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cade8 = pcVar7;
              }
              (*DAT_1826cade8)(lVar9,&local_38);
              oncomplete = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar4 = Method_NPCConfigData_<>c__DisplayClass29_0_<SetAttrackTarget>b__0__;
              (oncomplete->fields).super.super.method_ptr =
                   *Method_NPCConfigData_<>c__DisplayClass29_0_<SetAttrackTarget>b__0__;
              (oncomplete->fields).super.super.method = (intptr_t)piVar4;
              (oncomplete->fields).super.super.m_target = pIVar6;
              if (__this_00 != (NPCNormal_o *)0x0) {
                local_28._0_4_ = local_38.x;
                local_28._4_4_ = local_38.y;
                local_28._8_4_ = local_38.z;
                NPCNormal__SetDestion
                          (__this_00,(UnityEngine_Vector3_o *)local_28,oncomplete,(MethodInfo *)0x0)
                ;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1804f9298:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCConfigData$$SetAgentSpeed @ 1804f9340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__SetAgentSpeed(NPCConfigData_o *__this,float _speed,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36cb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36cb = '\x01';
  }
  pUVar2 = (__this->fields).at;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    (__this->fields).at = pUVar2;
  }
  pUVar2 = (__this->fields).at;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1d00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1d00 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804f943f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1d00)(pUVar2,_speed);
  return;
}


// ==== NPCConfigData$$RandomSpeed @ 1804f9460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData__RandomSpeed(NPCConfigData_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3672 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3672 = '\x01';
  }
  pUVar2 = (__this->fields).at;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    (__this->fields).at = pUVar2;
  }
  pUVar2 = (__this->fields).at;
  uVar5 = UnityEngine_Random__Range
                    ((__this->fields).minmaxspeed.fields.x,(__this->fields).minmaxspeed.fields.y,0);
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1d00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1d00 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804f9571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1d00)(pUVar2,uVar5);
  return;
}


// ==== NPCConfigData$$.ctor @ 1804f95a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData___ctor(NPCConfigData_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_Dictionary_StallType__int__o *pSVar2;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f8 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_StallType__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<StallType,_int>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_StallType__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar4 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<StallType,_int>__ctor__ + 0x18) + 0xc0)
  ;
  (*(code *)*puVar4)(pSVar2,0,0,puVar4);
  (__this->fields).stallattackprobably = pSVar2;
  (__this->fields).lastspeed = 1.0;
  pSVar3 = (System_Collections_Generic_List_NPCDialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
  (__this->fields).pCDialogInfos = pSVar3;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar4;
  (__this->fields).lastpos.fields.x = (float)(int)uVar1;
  (__this->fields).lastpos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).lastpos.fields.z = *(float *)(puVar4 + 1);
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== NPCConfigData.<>c__DisplayClass29_0$$<SetAttrackTarget>b__0 @ 1804f96d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConfigData_<>c__DisplayClass29_0__<SetAttrackTarget>b__0
               (NPCConfigData___c__DisplayClass29_0_o *__this,MethodInfo *method)

{
  NPCConfigData_o *pNVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52234 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ea = '\x01';
  }
  pNVar1 = (__this->fields).__4__this;
  if (pNVar1 == (NPCConfigData_o *)0x0) {
LAB_1804f9a5a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NPCConfigData__set_curstate(pNVar1,1,(MethodInfo *)0x0);
  pNVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pNVar1,0,0);
  if (cVar3 == '\0') {
    pUVar2 = (__this->fields).target;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 == '\0') {
      pNVar1 = (__this->fields).__4__this;
      if (pNVar1 != (NPCConfigData_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pNVar1);
        pUVar2 = (__this->fields).target;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar6 = (*DAT_1826cbf40)(pUVar2);
          if (lVar6 != 0) {
            local_68 = 0;
            local_60 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar4;
            }
            (*DAT_1826cade8)(lVar6,&local_68);
            pNVar1 = (__this->fields).__4__this;
            if (pNVar1 != (NPCConfigData_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar6 = (*DAT_1826cdc30)(pNVar1);
              if (lVar6 != 0) {
                local_58 = 0;
                local_50 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar8 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cade8 = pcVar4;
                }
                (*DAT_1826cade8)(lVar6,&local_58);
                pUVar2 = (__this->fields).target;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cbf40 = pcVar4;
                  }
                  lVar6 = (*DAT_1826cbf40)(pUVar2);
                  if (lVar6 != 0) {
                    local_48 = 0;
                    local_40 = 0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar8 = FUN_180116240(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cade8 = pcVar4;
                    }
                    (*DAT_1826cade8)(lVar6,&local_48);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    puVar7 = (undefined8 *)UnityEngine_Vector3__get_up(&local_28,0);
                    if (lVar5 != 0) {
                      local_38 = *puVar7;
                      local_30 = *(undefined4 *)(puVar7 + 1);
                      local_68 = CONCAT44(local_58._4_4_,(int)local_68);
                      local_60 = local_40;
                      if (DAT_1826caf10 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::Internal_LookAt_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar8 = FUN_180116240(
                                               "UnityEngine.Transform::Internal_LookAt_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826caf10 = pcVar4;
                      }
                      (*DAT_1826caf10)(lVar5,&local_68,&local_38);
                      pNVar1 = (__this->fields).__4__this;
                      if (pNVar1 != (NPCConfigData_o *)0x0) {
                        (pNVar1->fields).targetattractTemp = (__this->fields).target;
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
      goto LAB_1804f9a5a;
    }
  }
  return;
}


