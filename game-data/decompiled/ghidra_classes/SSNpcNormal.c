// ==== SSNpcNormal.<NoticeRelease>d__14$$MoveNext @ 18001e1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal_<NoticeRelease>d__14__MoveNext
               (SSNpcNormal__NoticeRelease_d__14_o *__this,MethodInfo *method)

{
  FUN_1809427b0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SSNpcNormal.<NoticeStop>d__13$$MoveNext @ 18001e1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal_<NoticeStop>d__13__MoveNext
               (SSNpcNormal__NoticeStop_d__13_o *__this,MethodInfo *method)

{
  FUN_1809433b0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SSNpcNormal$$Init @ 180941760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__Init(SSNpcNormal_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  SecurityStaffGameManager_o *pSVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  System_Collections_Generic_List_SecurityPoolCfg__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar7;
  uint uVar8;
  code *pcVar9;
  undefined8 uVar10;
  UnityEngine_AI_NavMeshAgent_o *pUVar11;
  UnityEngine_Animator_o *pUVar12;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ec9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4088c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec9 = '\x01';
  }
  pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (pSVar2 != (SecurityStaffGameManager_o *)0x0) {
    pSVar3 = (pSVar2->fields).npclist;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    uVar10 = (*DAT_1826cda70)(__this);
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar3,uVar10,Method_System_Collections_Generic_List<GameObject>_Add__);
      (__this->fields).isIder = true;
      (__this->fields).isFlyers = false;
      pUVar11 = (UnityEngine_AI_NavMeshAgent_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
      (__this->fields).ag = pUVar11;
      pUVar12 = (UnityEngine_Animator_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
      (__this->fields).at = pUVar12;
      pUVar11 = (__this->fields).ag;
      if (pUVar11 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_1826d3810 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d3810 = pcVar9;
        }
        (*DAT_1826d3810)(pUVar11,0);
        pUVar11 = (__this->fields).ag;
        if (pUVar11 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          if (DAT_1826d3780 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d3780 = pcVar9;
          }
          (*DAT_1826d3780)(pUVar11,1);
          pUVar12 = (__this->fields).at;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(pUVar12,STR_idle01_2711618,0.0,0,DAT_182365eb0,(MethodInfo *)0x0);
          uVar10 = STR_walk_2736828;
          pUVar12 = (__this->fields).at;
          if (pUVar12 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826d1a40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826d1a40 = pcVar9;
            }
            (*DAT_1826d1a40)(pUVar12,uVar10,1);
            pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
            if ((pSVar2 != (SecurityStaffGameManager_o *)0x0) &&
               (pSVar4 = (pSVar2->fields).securityPoolCfgs,
               pSVar4 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0)) {
              if ((pSVar4->fields)._size < 1) {
                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar6 = (pFVar5->fields).m_DataManager,
                   pFVar6 == (FrameWork_DataManager_o *)0x0)) goto LAB_180941b16;
                (pSVar2->fields).securityPoolCfgs = (pFVar6->fields).securityPoolCfgs;
              }
              pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
              if ((pSVar2 != (SecurityStaffGameManager_o *)0x0) &&
                 (pSVar4 = (pSVar2->fields).securityPoolCfgs,
                 pSVar4 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0)) {
                iVar1 = (pSVar4->fields)._size;
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cef00 = pcVar9;
                }
                uVar8 = (*DAT_1826cef00)(0,iVar1);
                (__this->fields).______ = uVar8;
                pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
                if ((pSVar2 != (SecurityStaffGameManager_o *)0x0) &&
                   (pSVar4 = (pSVar2->fields).securityPoolCfgs,
                   pSVar4 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0)) {
                  if ((uint)(pSVar4->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  (__this->fields).poolCfg = ((pSVar4->fields)._items)->m_Items[(int)uVar8];
                  pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
                  if ((pSVar2 != (SecurityStaffGameManager_o *)0x0) &&
                     (pSVar4 = (pSVar2->fields).securityPoolCfgs,
                     pSVar4 != (System_Collections_Generic_List_SecurityPoolCfg__o *)0x0)) {
                    System_Collections_Generic_List<SerieData>__RemoveAt
                              (pSVar4,uVar8,
                               Method_System_Collections_Generic_List<SecurityPoolCfg>_RemoveAt__);
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar5->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar7 = Method_SSNpcNormal_<Init>b__7_0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_SSNpcNormal_<Init>b__7_0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar7;
                      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_00,DAT_1823663e8,pCallback,(MethodInfo *)0x0);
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
LAB_180941b16:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSNpcNormal$$Update @ 180941b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__Update(SSNpcNormal_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager_o *pSVar1;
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
  
  if (DAT_1826c4f42 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408bc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f42 = '\x01';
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
    pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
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


// ==== SSNpcNormal$$SetDestion @ 180941e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__SetDestion(SSNpcNormal_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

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
  if (DAT_1826d3848 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d3848 = pcVar4;
  }
  (*DAT_1826d3848)(pUVar2,&local_18);
  fVar3 = (pos->fields).y;
  fVar1 = (pos->fields).z;
  (__this->fields).targetpos.fields.x = (pos->fields).x;
  (__this->fields).targetpos.fields.y = fVar3;
  (__this->fields).targetpos.fields.z = fVar1;
  return;
}


// ==== SSNpcNormal$$SetIder @ 180941ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__SetIder(SSNpcNormal_o *__this,SSMainPlayer_o *player,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ef6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef6 = '\x01';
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
      if (DAT_1826c4f22 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408c0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408c4 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4f22 = '\x01';
      }
      lVar4 = FUN_18011e230(SSNpcNormal_<delayIdle>d__17_TypeInfo);
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(SSNpcNormal_o **)(lVar4 + 0x20) = __this;
      *(SSMainPlayer_o **)(lVar4 + 0x28) = player;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSNpcNormal$$NoticeStop @ 180942080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__NoticeStop(SSNpcNormal_o *__this,MethodInfo *method)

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
  SSNpcNormal_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f4c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408a4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f4c = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18094213b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18094213b:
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
  FUN_181c9f5e0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SSNpcNormal_<NoticeStop>d__13>__
               );
  return;
}


// ==== SSNpcNormal$$NoticeRelease @ 1809421a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__NoticeRelease(SSNpcNormal_o *__this,MethodInfo *method)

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
  SSNpcNormal_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c4f66 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4089c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f66 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18094225f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18094225f:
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
  FUN_181c9f4f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SSNpcNormal_<NoticeRelease>d__14>__
               );
  return;
}


// ==== SSNpcNormal$$NPCGoAway @ 1809422c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__NPCGoAway(SSNpcNormal_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *pUVar2;
  SSMainPlayer_o *pSVar3;
  SSPlayerController_o *pSVar4;
  DG_Tweening_Tween_o *pDVar5;
  UnityEngine_AI_NavMeshAgent_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4efd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4efd = '\x01';
  }
  (__this->fields).isIder = false;
  uVar8 = STR_walk_2736828;
  pUVar2 = (__this->fields).at;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d1a40 = pcVar7;
    }
    (*DAT_1826d1a40)(pUVar2,uVar8,1);
    pSVar3 = (__this->fields).player;
    if ((pSVar3 != (SSMainPlayer_o *)0x0) &&
       (pSVar4 = (pSVar3->fields).controller, pSVar4 != (SSPlayerController_o *)0x0)) {
      (pSVar4->fields).isUpdate = true;
      pDVar5 = (pSVar4->fields).tween;
      if ((pDVar5 != (DG_Tweening_Tween_o *)0x0) &&
         ((pDVar5->fields)._active_k__BackingField != false)) {
        DG_Tweening_TweenExtensions__Kill(pDVar5,0,0);
      }
      pUVar6 = (__this->fields).ag;
      if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_1826d3670 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d3670 = pcVar7;
        }
        (*DAT_1826d3670)(pUVar6,0);
        pUVar6 = (__this->fields).ag;
        if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          if (DAT_1826d39a0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826d39a0 = pcVar7;
          }
          (*DAT_1826d39a0)(pUVar6);
          pUVar6 = (__this->fields).ag;
          if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdea0 = pcVar7;
            }
            (*DAT_1826cdea0)(pUVar6,0);
            pUVar6 = (__this->fields).ag;
            if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar7;
              }
              (*DAT_1826cdea0)(pUVar6,1);
              uVar8._0_4_ = (__this->fields).inittargetpos.fields.x;
              uVar8._4_4_ = (__this->fields).inittargetpos.fields.y;
              fVar1 = (__this->fields).inittargetpos.fields.z;
              (__this->fields).isIder = false;
              pUVar6 = (__this->fields).ag;
              if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                local_20 = CONCAT44(local_20._4_4_,fVar1);
                local_28 = uVar8;
                if (DAT_1826d3848 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar8 = FUN_180116240(
                                         "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826d3848 = pcVar7;
                }
                (*DAT_1826d3848)(pUVar6,&local_28);
                (__this->fields).targetpos.fields.x = (float)(undefined4)uVar8;
                (__this->fields).targetpos.fields.y = (float)uVar8._4_4_;
                (__this->fields).targetpos.fields.z = fVar1;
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


// ==== SSNpcNormal$$delayIdle @ 1809425a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SSNpcNormal__delayIdle(SSNpcNormal_o *__this,SSMainPlayer_o *_player,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f22 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f22 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(SSNpcNormal_<delayIdle>d__17_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  pSVar1[2].monitor = _player;
  return pSVar1;
}


// ==== SSNpcNormal$$<Init>b__7_0 @ 180942640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal__<Init>b__7_0(SSNpcNormal_o *__this,MethodInfo *method)

{
  SecurityStaffGameManager_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  SecurityPoolCfg_o *pSVar3;
  char cVar4;
  SecurityStaffUIPanel_o *__this_01;
  code *pcVar5;
  UnityEngine_Transform_o *world;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4edb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4edb = '\x01';
  }
  pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pSVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = (SecurityStaffUIPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x47,
                           Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    world = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    pSVar3 = (__this->fields).poolCfg;
    if ((pSVar3 != (SecurityPoolCfg_o *)0x0) && (__this_01 != (SecurityStaffUIPanel_o *)0x0)) {
      SecurityStaffUIPanel__OpenNPCContent
                (__this_01,world,(pSVar3->fields).TextShow,DAT_182366380,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSNpcNormal.<delayIdle>d__17$$MoveNext @ 180943e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SSNpcNormal_<delayIdle>d__17__MoveNext
               (SSNpcNormal__delayIdle_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  SSNpcNormal_o *pSVar2;
  SecurityStaffGameManager_o *pSVar3;
  SSMainPlayer_o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  float fVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  code *pcVar10;
  SecurityStaffUIPanel_o *__this_01;
  UnityEngine_Vector3_Fields local_68;
  undefined8 local_58;
  undefined4 local_50;
  UnityEngine_Vector3_Fields local_48;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4f09 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b44 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f09 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar2 == (SSNpcNormal_o *)0x0) goto LAB_1809443ed;
    (pSVar2->fields).player = (__this->fields)._player;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    bVar7 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      pSVar3 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
      if (pSVar3 == (SecurityStaffGameManager_o *)0x0) goto LAB_1809443ed;
      if ((pSVar3->fields).isGameOver == false) {
        if ((pSVar2 == (SSNpcNormal_o *)0x0) ||
           (pSVar4 = (pSVar2->fields).player, pSVar4 == (SSMainPlayer_o *)0x0)) {
LAB_1809443ed:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar4,0);
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_68.x = 0.0;
        local_68.y = 0.0;
        local_68.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_68);
        pSVar4 = (pSVar2->fields).player;
        if (pSVar4 == (SSMainPlayer_o *)0x0) goto LAB_1809443ed;
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar4,0);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_58);
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_48.x = 0.0;
        local_48.y = 0.0;
        local_48.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_48);
        local_38 = 0;
        uStack_30 = 0;
        fVar6 = local_68.x;
        local_68.y = local_58._4_4_;
        local_68.x = fVar6;
        local_68.z = local_48.z;
        lVar9 = DG_Tweening_ShortcutExtensions__DOLookAt
                          (uVar8,&local_68,DAT_182365d78,0,&local_38,0);
        if ((lVar9 != 0) && (*(char *)(lVar9 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar9 + 0xb4) = 1;
          *(undefined8 *)(lVar9 + 0xb8) = 0;
        }
        uVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0);
        pSVar4 = (pSVar2->fields).player;
        if (pSVar4 == (SSMainPlayer_o *)0x0) goto LAB_1809443ed;
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar4,0);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_48.x = 0.0;
        local_48.y = 0.0;
        local_48.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_48);
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_58);
        pSVar4 = (pSVar2->fields).player;
        if (pSVar4 == (SSMainPlayer_o *)0x0) goto LAB_1809443ed;
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar4,0);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_68.x = 0.0;
        local_68.y = 0.0;
        local_68.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_68);
        local_38 = 0;
        uStack_30 = 0;
        fVar6 = local_48.x;
        local_48.y = local_58._4_4_;
        local_48.x = fVar6;
        local_48.z = local_68.z;
        lVar9 = DG_Tweening_ShortcutExtensions__DOLookAt
                          (uVar8,&local_48,DAT_182365d78,0,&local_38,0);
        if ((lVar9 != 0) && (*(char *)(lVar9 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar9 + 0xb4) = 1;
          *(undefined8 *)(lVar9 + 0xb8) = 0;
        }
        pSVar3 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
        if (pSVar3 == (SecurityStaffGameManager_o *)0x0) goto LAB_1809443ed;
        if (DAT_1826d5799 == '\0') {
          local_38 = 0;
          uStack_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41940 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41944 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d5799 = '\x01';
        }
        (pSVar3->fields).istryf = true;
        (pSVar3->fields).tryftarttime = 0.0;
        (pSVar3->fields).curSFNPC = pSVar2;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar5->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
        goto LAB_1809443ed;
        __this_01 = (SecurityStaffUIPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_00,0x47,
                               Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__);
        pSVar4 = (pSVar3->fields).mainplayer;
        if (pSVar4 == (SSMainPlayer_o *)0x0) goto LAB_1809443ed;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar10;
        }
        lVar9 = (*DAT_1826cdc30)(pSVar4);
        if (lVar9 == 0) goto LAB_1809443ed;
        local_68.x = 0.0;
        local_68.y = 0.0;
        local_68.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_68);
        if (__this_01 == (SecurityStaffUIPanel_o *)0x0) goto LAB_1809443ed;
        local_48.x = local_68.x;
        local_48.y = local_68.y;
        local_48.z = local_68.z;
        SecurityStaffUIPanel__NoticeGuideTxt
                  (__this_01,(UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
      }
    }
    bVar7 = false;
  }
  return bVar7;
}


// ==== SSNpcNormal.<delayIdle>d__17$$System.Collections.IEnumerator.Reset @ 1809444a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSNpcNormal_<delayIdle>d__17__System_Collections_IEnumerator_Reset
               (SSNpcNormal__delayIdle_d__17_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4ee4 == '\0') {
    FUN_18011c880(0xa769);
    DAT_1826c4ee4 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SSNpcNormal_<delayIdle>d__17_System_Collections_IEnumerator_Reset__);
}


