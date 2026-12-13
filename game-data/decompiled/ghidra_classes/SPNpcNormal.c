// ==== SPNpcNormal.<NoticePormoteResult>d__12$$MoveNext @ 18001e1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal_<NoticePormoteResult>d__12__MoveNext
               (SPNpcNormal__NoticePormoteResult_d__12_o *__this,MethodInfo *method)

{
  FUN_18093efb0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SPNpcNormal$$Init @ 18093e0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal__Init(SPNpcNormal_o *__this,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_AI_NavMeshAgent_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eb9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40704 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb9 = '\x01';
  }
  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 != (SPGameManager_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x00018093e2fd. Too many branches */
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


// ==== SPNpcNormal$$Update @ 18093e370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal__Update(SPNpcNormal_o *__this,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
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
  
  if (DAT_1826c4f07 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40728 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4072c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f07 = '\x01';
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
    pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 != (SPGameManager_o *)0x0) {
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


// ==== SPNpcNormal$$SetIder @ 18093e630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal__SetIder(SPNpcNormal_o *__this,SPMainPlayer_o *_player,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  SPMainPlayer_o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ee5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee5 = '\x01';
  }
  if ((__this->fields).isFlyers != false) {
    return;
  }
  (__this->fields).isIder = true;
  (__this->fields).isFlyers = true;
  pUVar1 = (__this->fields).ag;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826d3670 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d3670 = pcVar4;
    }
    (*DAT_1826d3670)(pUVar1,1);
    (__this->fields).player = _player;
    pUVar2 = (__this->fields).at;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBoolString(pUVar2,STR_walk_2736828,0,0);
      pSVar3 = (__this->fields).player;
      if (pSVar3 != (SPMainPlayer_o *)0x0) {
        (pSVar3->fields).isWork = true;
        pSVar3 = (__this->fields).player;
        if (DAT_1826c4f2c == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40730 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40734 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4f2c = '\x01';
        }
        lVar5 = FUN_18011e230(SPNpcNormal_<delayIdle>d__15_TypeInfo);
        *(undefined4 *)(lVar5 + 0x10) = 0;
        *(SPNpcNormal_o **)(lVar5 + 0x20) = __this;
        *(SPMainPlayer_o **)(lVar5 + 0x28) = pSVar3;
        UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPNpcNormal$$NPCGoAway @ 18093e7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal__NPCGoAway(SPNpcNormal_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  SPMainPlayer_o *pSVar3;
  SPPlayerController_o *pSVar4;
  DG_Tweening_Tween_o *pDVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4070c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f0d = '\x01';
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
      if ((pSVar3 != (SPMainPlayer_o *)0x0) &&
         (pSVar4 = (pSVar3->fields).controller, pSVar4 != (SPPlayerController_o *)0x0)) {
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


// ==== SPNpcNormal$$NoticeTryEat @ 18093e950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal__NoticeTryEat(SPNpcNormal_o *__this,MethodInfo *method)

{
  SPMainPlayer_o *pSVar1;
  SPPlayerController_o *__this_00;
  SPGameManager_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  int iVar4;
  code *pcVar5;
  TransitionPanel_o *pTVar6;
  longlong *plVar7;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  char cVar12;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4f30 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4071c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f30 = '\x01';
  }
  pSVar1 = (__this->fields).player;
  if ((pSVar1 != (SPMainPlayer_o *)0x0) &&
     (__this_00 = (pSVar1->fields).controller, __this_00 != (SPPlayerController_o *)0x0)) {
    SPPlayerController__SetPlayState(__this_00,1,(MethodInfo *)0x0);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    iVar4 = (*DAT_1826cef00)(0,100);
    cVar12 = '\0';
    pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar2 != (SPGameManager_o *)0x0) {
      if (iVar4 <= (pSVar2->fields).acceptDice) {
        cVar12 = '\x01';
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_01 = (pFVar3->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0))
        goto LAB_18093ecbc;
        pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) goto LAB_18093ecbc;
        if ((STR________26f6f80 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR________26f6f80,(((pars->obj).klass)->_1).element_class),
           lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pars->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pars->m_Items[0] = STR________26f6f80;
        if ((__this_02 == (LanguageTools_o *)0x0) ||
           (pSVar9 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           plVar7 == (longlong *)0x0)) goto LAB_18093ecbc;
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar7 + 0x40)), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)plVar7[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar7[4] = (longlong)pSVar9;
        local_res8[0] = 1;
        lVar8 = FUN_18011de60(int_TypeInfo,local_res8);
        if ((lVar8 != 0) &&
           (lVar10 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (*(uint *)(plVar7 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar7[5] = lVar8;
        if (pTVar6 == (TransitionPanel_o *)0x0) goto LAB_18093ecbc;
        (*(pTVar6->klass->vtable)._10_ShowPanel.methodPtr)(pTVar6,plVar7);
        pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
        if (pSVar2 == (SPGameManager_o *)0x0) goto LAB_18093ecbc;
        SPGameManager__set_SendOutNum(pSVar2,(pSVar2->fields)._sendoutnum + 1,(MethodInfo *)0x0);
      }
      if (DAT_1826c4f12 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40750 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40754 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4f12 = '\x01';
      }
      lVar8 = FUN_18011e230(SPNpcNormal_<tryeat>d__13_TypeInfo);
      *(undefined4 *)(lVar8 + 0x10) = 0;
      *(SPNpcNormal_o **)(lVar8 + 0x28) = __this;
      *(char *)(lVar8 + 0x20) = cVar12;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar8);
      if (cVar12 != '\0') {
        pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
        if (pSVar2 == (SPGameManager_o *)0x0) goto LAB_18093ecbc;
        SPGameManager__NoticeSliderOpen(pSVar2,__this,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18093ecbc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPNpcNormal$$NoticePormoteResult @ 18093ed30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal__NoticePormoteResult(SPNpcNormal_o *__this,bool iswin,MethodInfo *method)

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
  SPNpcNormal_o *local_20;
  undefined1 local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c4eac == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40714 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eac = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_20 = __this;
  local_18 = iswin;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18093ee07;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18093ee07:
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
  FUN_181c9f400(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SPNpcNormal_<NoticePormoteResult>d__12>__
               );
  return;
}


// ==== SPNpcNormal$$tryeat @ 18093ee70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SPNpcNormal__tryeat(SPNpcNormal_o *__this,bool isaccept,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f12 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40754 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f12 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(SPNpcNormal_<tryeat>d__13_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  *(bool *)&pSVar1[2].klass = isaccept;
  return pSVar1;
}


// ==== SPNpcNormal$$delayIdle @ 18093ef10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SPNpcNormal__delayIdle(SPNpcNormal_o *__this,SPMainPlayer_o *_player,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f2c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40730 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f2c = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(SPNpcNormal_<delayIdle>d__15_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  pSVar1[2].monitor = _player;
  return pSVar1;
}


// ==== SPNpcNormal.<delayIdle>d__15$$MoveNext @ 18093f670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SPNpcNormal_<delayIdle>d__15__MoveNext
               (SPNpcNormal__delayIdle_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  SPNpcNormal_o *sfn;
  SPGameManager_o *pSVar2;
  SPMainPlayer_o *pSVar3;
  bool bVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4ecb == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53b34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ecb = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  sfn = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (sfn == (SPNpcNormal_o *)0x0) goto LAB_18093facf;
    (sfn->fields).player = (__this->fields)._player;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    bVar4 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
      if (pSVar2 == (SPGameManager_o *)0x0) goto LAB_18093facf;
      if ((pSVar2->fields).isGameOver == false) {
        if (sfn == (SPNpcNormal_o *)0x0) {
LAB_18093facf:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(sfn,0);
        if (lVar5 == 0) goto LAB_18093facf;
        lVar5 = UnityEngine_GameObject__get_transform(lVar5,0);
        if (lVar5 == 0) goto LAB_18093facf;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_68);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SPMainPlayer_o *)0x0) goto LAB_18093facf;
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        if (lVar5 == 0) goto LAB_18093facf;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_58);
        lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(sfn,0);
        if (lVar5 == 0) goto LAB_18093facf;
        lVar5 = UnityEngine_GameObject__get_transform(lVar5,0);
        if (lVar5 == 0) goto LAB_18093facf;
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_48);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SPMainPlayer_o *)0x0) goto LAB_18093facf;
        uVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        local_38 = 0;
        uStack_30 = 0;
        local_68 = CONCAT44(local_58._4_4_,(int)local_68);
        local_60 = local_40;
        lVar5 = DG_Tweening_ShortcutExtensions__DOLookAt
                          (uVar7,&local_68,DAT_182365d78,0,&local_38,0);
        if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar5 + 0xb4) = 1;
          *(undefined8 *)(lVar5 + 0xb8) = 0;
        }
        uVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(sfn,0);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SPMainPlayer_o *)0x0) goto LAB_18093facf;
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        if (lVar5 == 0) goto LAB_18093facf;
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_48);
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(sfn,0);
        if (lVar5 == 0) goto LAB_18093facf;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_58);
        pSVar3 = (sfn->fields).player;
        if (pSVar3 == (SPMainPlayer_o *)0x0) goto LAB_18093facf;
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar3,0);
        if (lVar5 == 0) goto LAB_18093facf;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_68);
        local_38 = 0;
        uStack_30 = 0;
        local_48 = CONCAT44(local_58._4_4_,(int)local_48);
        local_40 = local_60;
        lVar5 = DG_Tweening_ShortcutExtensions__DOLookAt
                          (uVar7,&local_48,DAT_182365d78,0,&local_38,0);
        if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar5 + 0xb4) = 1;
          *(undefined8 *)(lVar5 + 0xb8) = 0;
        }
        pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
        if (pSVar2 == (SPGameManager_o *)0x0) goto LAB_18093facf;
        SPGameManager__NoticeSliderOpen(pSVar2,sfn,(MethodInfo *)0x0);
      }
    }
    bVar4 = false;
  }
  return bVar4;
}


// ==== SPNpcNormal.<delayIdle>d__15$$System.Collections.IEnumerator.Reset @ 18093fb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal_<delayIdle>d__15__System_Collections_IEnumerator_Reset
               (SPNpcNormal__delayIdle_d__15_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4f00 == '\0') {
    FUN_18011c880(0xa767);
    DAT_1826c4f00 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SPNpcNormal_<delayIdle>d__15_System_Collections_IEnumerator_Reset__);
}


// ==== SPNpcNormal.<tryeat>d__13$$MoveNext @ 18093fba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SPNpcNormal_<tryeat>d__13__MoveNext(SPNpcNormal__tryeat_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  SPNpcNormal_o *__this_00;
  SPMainPlayer_o *pSVar2;
  SPGameManager_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  longlong lVar5;
  Il2CppObject *pIVar6;
  SPGameUIPanel_o *__this_02;
  code *pcVar7;
  undefined8 uVar8;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4f6e == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c2c + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f6e = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this->fields).isaccept == false) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_01 = (pFVar4->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0)) ||
          (__this_02 = (SPGameUIPanel_o *)
                       FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (__this_01,0x31,
                                  Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__),
          __this_00 == (SPNpcNormal_o *)0x0)) ||
         (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this_00,0),
         lVar5 == 0)) goto LAB_18093fece;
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
      if (__this_02 == (SPGameUIPanel_o *)0x0) goto LAB_18093fece;
      local_28._0_4_ = local_38.x;
      local_28._4_4_ = local_38.y;
      local_28._8_4_ = local_38.z;
      SPGameUIPanel__OpenNPCContent(__this_02,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
    }
    pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar6[1].klass = 0x3f8ccccd;
    (__this->fields).__1__state = 1;
LAB_18093fea1:
    (__this->fields).__2__current = pIVar6;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pSVar3 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar3 != (SPGameManager_o *)0x0) {
      if ((pSVar3->fields).isGameOver != false) {
        return false;
      }
      if ((__this->fields).isaccept != false) {
        if (((__this_00 == (SPNpcNormal_o *)0x0) ||
            (pSVar2 = (__this_00->fields).player, pSVar2 == (SPMainPlayer_o *)0x0)) ||
           ((lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0),
            lVar5 == 0 ||
            ((lVar5 = UnityEngine_Transform__Find
                                (lVar5,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26f6b70,0),
             lVar5 == 0 ||
             (lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar5,0), lVar5 == 0)))))) goto LAB_18093fece;
        UnityEngine_GameObject__SetActive(lVar5,0,0);
      }
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar6[1].klass = 0x3f800000;
      (__this->fields).__1__state = 2;
      goto LAB_18093fea1;
    }
  }
  else if (iVar1 == 2) {
    (__this->fields).__1__state = -1;
    pSVar3 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar3 != (SPGameManager_o *)0x0) {
      if ((pSVar3->fields).isGameOver != false) {
        return false;
      }
      if ((__this->fields).isaccept == false) {
        if (__this_00 == (SPNpcNormal_o *)0x0) goto LAB_18093fece;
        SPNpcNormal__NPCGoAway(__this_00,(MethodInfo *)0x0);
      }
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar6[1].klass = 0x3f000000;
      (__this->fields).__1__state = 3;
      goto LAB_18093fea1;
    }
  }
  else {
    if (iVar1 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((__this_00 != (SPNpcNormal_o *)0x0) &&
        (pSVar2 = (__this_00->fields).player, pSVar2 != (SPMainPlayer_o *)0x0)) &&
       ((lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pSVar2,0),
        lVar5 != 0 &&
        (lVar5 = UnityEngine_Transform__Find
                           (lVar5,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26f6b70,0), lVar5 != 0)))
       ) {
      lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5,0);
      if (lVar5 != 0) {
        UnityEngine_GameObject__SetActive(lVar5,1,0);
        return false;
      }
    }
  }
LAB_18093fece:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPNpcNormal.<tryeat>d__13$$System.Collections.IEnumerator.Reset @ 18093fee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPNpcNormal_<tryeat>d__13__System_Collections_IEnumerator_Reset
               (SPNpcNormal__tryeat_d__13_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4f69 == '\0') {
    FUN_18011c880(0xa786);
    DAT_1826c4f69 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SPNpcNormal_<tryeat>d__13_System_Collections_IEnumerator_Reset__);
}


