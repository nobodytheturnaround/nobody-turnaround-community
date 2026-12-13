// ==== PlayerMoveController.<CheckMainPlayerRainState>d__53$$MoveNext @ 1800165e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController_<CheckMainPlayerRainState>d__53__MoveNext
               (PlayerMoveController__CheckMainPlayerRainState_d__53_o *__this,MethodInfo *method)

{
  FUN_180691e70(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PlayerMoveController.<CheckWrapAgentPos>d__39$$MoveNext @ 1800165f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController_<CheckWrapAgentPos>d__39__MoveNext
               (PlayerMoveController__CheckWrapAgentPos_d__39_o *__this,MethodInfo *method)

{
  FUN_180692b80(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PlayerMoveController$$set_CurMoveType @ 18068d760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__set_CurMoveType
               (PlayerMoveController_o *__this,int32_t value,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  FrameWork_PlayerManager_o *__this_00;
  undefined4 in_register_00000014;
  
  if (value == (__this->fields)._moveType) {
    __this_00 = (__this->fields).playerManager;
    if (value == 0) {
      if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
        FrameWork_PlayerManager__set_isCheckElevator(__this_00,false,(MethodInfo *)0x0);
        return;
      }
    }
    else if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
      FrameWork_PlayerManager__set_isCheckElevator(__this_00,true,(MethodInfo *)0x0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._moveType = value;
  if (value == 1) {
    PlayerMoveController__ReleaseMouse(__this,(MethodInfo *)0x0);
    return;
  }
  if (((value == 0) && (pDVar1 = (__this->fields).tween, pDVar1 != (DG_Tweening_Tween_o *)0x0)) &&
     ((pDVar1->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar1,CONCAT44(in_register_00000014,value),0);
    return;
  }
  return;
}


// ==== PlayerMoveController$$get_isCanMove @ 18068d7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController__get_isCanMove(PlayerMoveController_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4015 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3951c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4015 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar2->fields)._istakeoutstate == false) {
    return (__this->fields)._isCanMove;
  }
  return true;
}


// ==== PlayerMoveController$$set_isCanMove @ 18068d890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__set_isCanMove
               (PlayerMoveController_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res10 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4099 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3952c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4099 = '\x01';
  }
  if ((value) && ((8 < (__this->fields).curstate || ((__this->fields).fill == false)))) {
    return;
  }
  (__this->fields)._isCanMove = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = (__this->fields)._isCanMove;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1399,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$get_isMove @ 18068d9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController__get_isMove(PlayerMoveController_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4056 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4056 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar2->fields)._istakeoutstate == false) {
    return (__this->fields)._ismove;
  }
  return true;
}


// ==== PlayerMoveController$$set_isMove @ 18068daa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__set_isMove(PlayerMoveController_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40af = '\x01';
  }
  (__this->fields)._ismove = value;
  uVar4 = STR_jogging_26e1e80;
  if (!value) {
    pUVar1 = (__this->fields).animator;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_18068db9d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d1ca0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::GetBoolString(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::GetBoolString(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1ca0 = pcVar3;
    }
    cVar2 = (*DAT_1826d1ca0)(pUVar1,uVar4);
    if (cVar2 != '\0') {
      pUVar1 = (__this->fields).animator;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_18068db9d;
      UnityEngine_Animator__SetBoolString(pUVar1,STR_jogging_26e1e80,0,0);
    }
  }
  return;
}


// ==== PlayerMoveController$$Init @ 18068dbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__Init
               (PlayerMoveController_o *__this,UnityEngine_GameObject_o *prefab,float speed,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  int32_t iVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_CharacterController_o *pUVar7;
  UnityEngine_AI_NavMeshObstacle_o *pUVar8;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  code *pcVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_GameObject_o *pUVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4029 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3949c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4029 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    (__this->fields).playerManager = (pFVar1->fields).m_PlayerManager;
    (__this->fields).PlayerPrefab = prefab;
    if (prefab != (UnityEngine_GameObject_o *)0x0) {
      pUVar6 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      (__this->fields).animator = pUVar6;
      pUVar14 = (__this->fields).PlayerPrefab;
      if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
        pUVar7 = (UnityEngine_CharacterController_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar14,
                            Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
        (__this->fields).character = pUVar7;
        pUVar14 = (__this->fields).PlayerPrefab;
        if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
          pUVar8 = (UnityEngine_AI_NavMeshObstacle_o *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar14,Method_UnityEngine_GameObject_GetComponent<NavMeshObstacle>__)
          ;
          (__this->fields).obstacle = pUVar8;
          pUVar14 = (__this->fields).PlayerPrefab;
          if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
            pUVar9 = (UnityEngine_AI_NavMeshAgent_o *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar14,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
            (__this->fields).agent = pUVar9;
            (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
            pUVar7 = (__this->fields).character;
            if (pUVar7 != (UnityEngine_CharacterController_o *)0x0) {
              if (DAT_1826d31b0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)")
                ;
                if (pcVar10 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826d31b0 = pcVar10;
              }
              (*DAT_1826d31b0)(pUVar7);
              pUVar6 = (__this->fields).animator;
              if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826d1d00 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
                  if (pcVar10 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826d1d00 = pcVar10;
                }
                (*DAT_1826d1d00)(pUVar6);
                uVar12 = STR_idle_26f5270;
                if (DAT_1826d1b88 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Animator::StringToHash(System.String)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826d1b88 = pcVar10;
                }
                iVar5 = (*DAT_1826d1b88)(uVar12);
                (__this->fields).idleTagHash = iVar5;
                PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
                (__this->fields).fill = true;
                PlayerMoveController__set_isCanMove(__this,true,(MethodInfo *)0x0);
                PlayerMoveController__CheckSpeedBuff(__this,0.0,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  if ((pFVar1->fields).testVersion == 2) {
                    pUVar6 = (__this->fields).animator;
                    if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_18068e11f;
                    if (DAT_1826d1d00 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::set_speed(System.Single)");
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826d1d00 = pcVar10;
                    }
                    (*DAT_1826d1d00)(pUVar6,DAT_1823663b4);
                  }
                  if ((__this->fields)._moveType == 1) {
                    __this_00 = (__this->fields).playerManager;
                    if (__this_00 == (FrameWork_PlayerManager_o *)0x0) goto LAB_18068e11f;
                    FrameWork_PlayerManager__set_isCheckElevator(__this_00,true,(MethodInfo *)0x0);
                  }
                  else {
                    (__this->fields)._moveType = 1;
                    PlayerMoveController__ReleaseMouse(__this,(MethodInfo *)0x0);
                  }
                  if (DAT_1826c405b == '\0') {
                    local_38 = 0;
                    local_30 = 0;
                    local_28 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39490 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39494 +
                                   DAT_1826bf490),&local_38);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c405b = '\x01';
                  }
                  pUVar9 = (__this->fields).agent;
                  if (pUVar9 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    if (DAT_1826d3810 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240(
                                              "UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826d3810 = pcVar10;
                    }
                    (*DAT_1826d3810)(pUVar9,0);
                    pUVar11 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar3 = Method_PlayerMoveController_<InitMouseClick>b__40_0__;
                    (pUVar11->fields).super.super.method_ptr =
                         *Method_PlayerMoveController_<InitMouseClick>b__40_0__;
                    (pUVar11->fields).super.super.method = (intptr_t)piVar3;
                    (pUVar11->fields).super.super.m_target = (Il2CppObject *)__this;
                    (__this->fields).DoubleClickAction = pUVar11;
                    pUVar11 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar3 = Method_PlayerMoveController_<InitMouseClick>b__40_1__;
                    (pUVar11->fields).super.super.method_ptr =
                         *Method_PlayerMoveController_<InitMouseClick>b__40_1__;
                    (pUVar11->fields).super.super.method = (intptr_t)piVar3;
                    (pUVar11->fields).super.super.m_target = (Il2CppObject *)__this;
                    (__this->fields).SingleClickAction = pUVar11;
                    pUVar14 = (__this->fields).moveEffect;
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    cVar4 = UnityEngine_Object__op_Equality(pUVar14,0,0);
                    if (cVar4 == '\0') {
                      return;
                    }
                    uVar12 = UnityEngine_Resources__Load<object>
                                       (STR_Prefab_MoveEffect_26e2e98,
                                        Method_UnityEngine_Resources_Load<GameObject>__);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar2 = (pFVar1->fields).m_SceneManager,
                        pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
                       (pUVar14 = (pFVar2->fields).currentScene,
                       pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar10 == (code *)0x0) {
                          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cbf40 = pcVar10;
                      }
                      uVar13 = (*DAT_1826cbf40)(pUVar14);
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pUVar14 = (UnityEngine_GameObject_o *)
                                UnityEngine_Object__Instantiate<object>
                                          (uVar12,uVar13,
                                           Method_UnityEngine_Object_Instantiate<GameObject>__);
                      (__this->fields).moveEffect = pUVar14;
                      if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826cbf40 = pcVar10;
                        }
                        lVar15 = (*DAT_1826cbf40)(pUVar14);
                        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        puVar16 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                        if (lVar15 != 0) {
                          local_48 = *puVar16;
                          local_40 = *(undefined4 *)(puVar16 + 1);
                          if (DAT_1826cb220 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar10 == (code *)0x0) {
                              uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar12,0);
                            }
                            DAT_1826cb220 = pcVar10;
                          }
                          (*DAT_1826cb220)(lVar15,&local_48);
                          pUVar14 = (__this->fields).moveEffect;
                          if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar10 == (code *)0x0) {
                                uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar12,0);
                              }
                              DAT_1826ccce0 = pcVar10;
                            }
                            (*DAT_1826ccce0)(pUVar14,0);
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
  }
LAB_18068e11f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$CheckWrapAgentPos @ 18068e1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__CheckWrapAgentPos(PlayerMoveController_o *__this,MethodInfo *method)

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
  PlayerMoveController_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c40a6 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39484 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a6 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18068e29b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18068e29b:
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
  FUN_181c9d150(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PlayerMoveController_<CheckWrapAgentPos>d__39>__
               );
  return;
}


// ==== PlayerMoveController$$InitMouseClick @ 18068e300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__InitMouseClick(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  intptr_t *piVar2;
  code *pcVar3;
  UnityEngine_Events_UnityAction_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c405b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405b = '\x01';
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3810 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_updatePosition(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d3810 = pcVar3;
  }
  (*DAT_1826d3810)(pUVar1,0);
  pUVar4 = (UnityEngine_Events_UnityAction_o *)
           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar2 = Method_PlayerMoveController_<InitMouseClick>b__40_0__;
  (pUVar4->fields).super.super.method_ptr = *Method_PlayerMoveController_<InitMouseClick>b__40_0__;
  (pUVar4->fields).super.super.method = (intptr_t)piVar2;
  (pUVar4->fields).super.super.m_target = (Il2CppObject *)__this;
  (__this->fields).DoubleClickAction = pUVar4;
  pUVar4 = (UnityEngine_Events_UnityAction_o *)
           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar2 = Method_PlayerMoveController_<InitMouseClick>b__40_1__;
  (pUVar4->fields).super.super.method_ptr = *Method_PlayerMoveController_<InitMouseClick>b__40_1__;
  (pUVar4->fields).super.super.method = (intptr_t)piVar2;
  (pUVar4->fields).super.super.m_target = (Il2CppObject *)__this;
  (__this->fields).SingleClickAction = pUVar4;
  return;
}


// ==== PlayerMoveController$$SetMoveEffect @ 18068e420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__SetMoveEffect
               (PlayerMoveController_o *__this,bool isShow,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_PlayerManager_o *__this_00;
  ulonglong uVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4082 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4082 = '\x01';
  }
  pUVar5 = (__this->fields).moveEffect;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pUVar5,0);
  if (cVar7 != '\0') {
    return;
  }
  pUVar5 = (__this->fields).moveEffect;
  if (isShow) {
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cc9b8 = pcVar8;
      }
      cVar7 = (*DAT_1826cc9b8)(pUVar5);
      if (cVar7 != '\0') {
        pUVar5 = (__this->fields).moveEffect;
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18068e81a;
        UnityEngine_GameObject__SetActive(pUVar5,0,0);
      }
      pUVar5 = (__this->fields).moveEffect;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar5,1,0);
        pUVar5 = (__this->fields).moveEffect;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar9 = (*DAT_1826cbf40)(pUVar5);
          if (lVar9 != 0) {
            local_78._0_4_ = (pos->fields).x;
            local_78._4_4_ = (pos->fields).y;
            local_70 = (pos->fields).z;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cb220 = pcVar8;
            }
            (*DAT_1826cb220)(lVar9,&local_78);
            pUVar5 = (__this->fields).PlayerPrefab;
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar5);
              if (lVar9 != 0) {
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cade8 = pcVar8;
                }
                (*DAT_1826cade8)(lVar9,&local_88);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                uVar1 = (pos->fields).x;
                uVar3 = (pos->fields).y;
                local_60 = (pos->fields).z;
                local_78 = CONCAT44((float)uVar3 - local_88._4_4_,(float)uVar1 - (float)local_88);
                local_70 = local_60 - local_80;
                puVar10 = (undefined8 *)FUN_181c169d0(&local_88,&local_78);
                local_78 = *puVar10;
                local_70 = *(float *)(puVar10 + 1);
                uVar2 = (pos->fields).x;
                uVar4 = (pos->fields).y;
                local_60 = (pos->fields).z;
                fVar12 = (float)local_78;
                uVar6 = (ulonglong)local_78 >> 0x20;
                fVar13 = local_60 + local_70;
                pUVar5 = (__this->fields).moveEffect;
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar8 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cbf40 = pcVar8;
                  }
                  lVar9 = (*DAT_1826cbf40)(pUVar5);
                  if (lVar9 != 0) {
                    local_78 = CONCAT44((float)uVar4 + (float)uVar6,(float)uVar2 + fVar12);
                    local_70 = fVar13;
                    UnityEngine_Transform__LookAt(lVar9,&local_78,0);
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
  else if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cc9b8 = pcVar8;
    }
    cVar7 = (*DAT_1826cc9b8)(pUVar5);
    if (cVar7 != '\0') {
      pUVar5 = (__this->fields).moveEffect;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18068e81a;
      UnityEngine_GameObject__SetActive(pUVar5,0);
    }
    __this_00 = (__this->fields).playerManager;
    if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
      FrameWork_PlayerManager__set_isCheckElevator(__this_00,true,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18068e81a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$StartPath @ 18068e8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController__StartPath(PlayerMoveController_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 uVar8;
  DG_Tweening_Tween_o *pDVar9;
  longlong lVar10;
  DG_Tweening_TweenCallback_o *pDVar11;
  undefined8 uVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_58;
  float fStack_54;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  pDVar13 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c4028 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394cc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4028 = '\x01';
  }
  uVar1 = (__this->fields).targetPos.fields.x;
  uVar2 = (__this->fields).targetPos.fields.y;
  fVar14 = (__this->fields).targetPos.fields.z;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
  local_48 = *puVar6;
  fVar16 = (float)uVar1 - (float)local_48;
  fVar15 = (float)uVar2 - (float)((ulonglong)local_48 >> 0x20);
  uStack_40 = CONCAT44(uStack_40._4_4_,*(float *)(puVar6 + 1));
  fVar14 = fVar14 - *(float *)(puVar6 + 1);
  if (fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14 < DAT_182365c3c) {
    return false;
  }
  (__this->fields).isWalk = false;
  pUVar3 = (__this->fields).agent;
  if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar7 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cde70 = pcVar7;
    }
    cVar5 = (*DAT_1826cde70)(pUVar3);
    if (cVar5 != '\0') {
      pUVar3 = (__this->fields).agent;
      if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068ebbe;
      UnityEngine_Behaviour__set_enabled(pUVar3,0,0);
    }
    pDVar9 = (__this->fields).rotateTween;
    if ((pDVar9 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar9->fields)._active_k__BackingField != false)) {
      DG_Tweening_TweenExtensions__Kill(pDVar9,0,0);
    }
    pUVar4 = (__this->fields).PlayerPrefab;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      uVar8 = (*DAT_1826cbf40)(pUVar4);
      uVar12._0_4_ = (__this->fields).targetPos.fields.x;
      uVar12._4_4_ = (__this->fields).targetPos.fields.y;
      fVar14 = (__this->fields).targetPos.fields.z;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = 0;
      uStack_40 = 0;
      puVar6 = (undefined8 *)UnityEngine_Vector3__get_up(&local_38,0);
      uStack_40 = CONCAT35(uStack_40._5_3_,0x100000000);
      local_38 = *puVar6;
      uStack_30 = CONCAT44(uStack_40._4_4_,*(undefined4 *)(puVar6 + 1));
      uStack_40 = CONCAT44(uStack_40._4_4_,fVar14);
      local_48 = uVar12;
      pDVar9 = (DG_Tweening_Tween_o *)
               DG_Tweening_ShortcutExtensions__DOLookAt(uVar8,&local_48,DAT_182365d78,4,&local_38,0)
      ;
      if ((pDVar9 == (DG_Tweening_Tween_o *)0x0) ||
         ((pDVar9->fields)._active_k__BackingField == false)) {
        (__this->fields).rotateTween = pDVar9;
        if (pDVar9 == (DG_Tweening_Tween_o *)0x0) goto LAB_18068ebbe;
      }
      else {
        (pDVar9->fields).easeType = 1;
        (pDVar9->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
        (__this->fields).rotateTween = pDVar9;
      }
      pDVar11 = (pDVar9->fields).onComplete;
      lVar10 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar6 = Method_PlayerMoveController_<StartPath>b__42_0__;
      *(undefined8 *)(lVar10 + 0x10) = *Method_PlayerMoveController_<StartPath>b__42_0__;
      *(undefined8 **)(lVar10 + 0x28) = puVar6;
      *(PlayerMoveController_o **)(lVar10 + 0x20) = __this;
      pDVar11 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar11,lVar10,0);
      if (pDVar11 != (DG_Tweening_TweenCallback_o *)0x0) {
        if (pDVar11->klass == DG_Tweening_TweenCallback_TypeInfo) {
          pDVar13 = pDVar11;
        }
        if (pDVar13 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pDVar11);
        }
      }
      (pDVar9->fields).onComplete = pDVar13;
      return true;
    }
  }
LAB_18068ebbe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$StopAgent @ 18068ec00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController__StopAgent(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4036 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4036 = '\x01';
  }
  pUVar1 = (__this->fields).agent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return true;
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826d3790 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3790 = pcVar3;
    }
    cVar2 = (*DAT_1826d3790)(pUVar1);
    if (cVar2 == '\0') {
      return true;
    }
    pUVar1 = (__this->fields).agent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826d3910 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_remainingDistance()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_remainingDistance()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3910 = pcVar3;
      }
      fVar5 = (float)(*DAT_1826d3910)(pUVar1);
      pUVar1 = (__this->fields).agent;
      if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_1826d3698 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_stoppingDistance()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_stoppingDistance()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d3698 = pcVar3;
        }
        fVar6 = (float)(*DAT_1826d3698)(pUVar1);
        return fVar5 <= fVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$DoneAgent @ 18068edd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController__DoneAgent(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  bool bVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  bVar2 = PlayerMoveController__StopAgent(__this,(MethodInfo *)0x0);
  if (!bVar2) {
    return false;
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3778 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_pathPending()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_pathPending()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d3778 = pcVar4;
  }
  cVar3 = (*DAT_1826d3778)(pUVar1);
  return cVar3 == '\0';
}


// ==== PlayerMoveController$$ToRayCheckTerrain @ 18068ee50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController__ToRayCheckTerrain(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  UnityEngine_Vector3_Fields *pos;
  float fVar8;
  undefined4 local_res8 [2];
  UnityEngine_Vector3_Fields local_c8;
  UnityEngine_Vector3_Fields local_b8;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  UnityEngine_Vector3_Fields local_98 [2];
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  if (DAT_1826c400c == '\0') {
    local_b8.x = 0.0;
    local_b8.y = 0.0;
    local_b8.z = 0.0;
    fStack_ac = 0.0;
    fStack_a8 = 0.0;
    fStack_a4 = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394e4 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c400c = '\x01';
  }
  local_78._0_4_ = 0.0;
  local_78._4_4_ = 0.0;
  local_78._8_8_ = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  pUVar1 = (__this->fields).agent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cde70 = pcVar4;
    }
    cVar3 = (*DAT_1826cde70)(pUVar1);
    if (cVar3 != '\0') {
      pUVar1 = (__this->fields).agent;
      if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068f252;
      if (DAT_1826d3790 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d3790 = pcVar4;
      }
      cVar3 = (*DAT_1826d3790)(pUVar1);
      if (cVar3 == '\0') {
        return false;
      }
    }
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdb48 = pcVar4;
    }
    lVar5 = (*DAT_1826cdb48)();
    local_98[0].x = 0.0;
    local_98[0].y = 0.0;
    local_98[0].z = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4ac8 = pcVar4;
    }
    (*DAT_1826d4ac8)(local_98);
    if (lVar5 != 0) {
      local_c8.x = local_98[0].x;
      local_c8.y = local_98[0].y;
      local_c8.z = local_98[0].z;
      puVar6 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(local_98,lVar5,&local_c8,0);
      local_b8._0_8_ = *puVar6;
      local_b8.z = *(float *)(puVar6 + 1);
      fStack_ac = *(float *)((longlong)puVar6 + 0xc);
      fStack_a8 = (float)puVar6[2];
      fStack_a4 = (float)((ulonglong)puVar6[2] >> 0x20);
      local_res8[0] = 0;
      if (DAT_1826d2e80 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d2e80 = pcVar4;
      }
      (*DAT_1826d2e80)(local_res8);
      local_c8.y = fStack_a8;
      local_c8.x = fStack_ac;
      local_c8.z = fStack_a4;
      local_98[0].x = local_b8.x;
      local_98[0].y = local_b8.y;
      local_98[0].z = local_b8.z;
      cVar3 = FUN_181c550a0(local_res8,local_98,&local_c8,local_78,DAT_182366690,0x6000100,0);
      if (cVar3 != '\0') {
        (__this->fields).targetPos.fields.x = (float)local_78._0_4_;
        (__this->fields).targetPos.fields.y = (float)local_78._4_4_;
        (__this->fields).targetPos.fields.z = (float)local_78._8_4_;
        local_c8.x = (float)local_78._0_4_;
        local_c8.y = (float)local_78._4_4_;
        local_c8.z = (float)local_78._8_4_;
        if (DAT_1826d3820 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d3820 = pcVar4;
        }
        cVar3 = (*DAT_1826d3820)(&local_c8,&local_48,DAT_182365db4);
        if (cVar3 == '\0') {
          local_c8.x = 0.0;
          local_c8.y = 0.0;
          local_c8.z = 0.0;
          pos = &local_c8;
        }
        else {
          (__this->fields).targetPos.fields.x = (float)local_78._0_4_;
          (__this->fields).targetPos.fields.y = (float)local_78._4_4_;
          (__this->fields).targetPos.fields.z = (float)local_78._8_4_;
          pUVar2 = (__this->fields).PlayerPrefab;
          if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar5 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar5 == 0))
          goto LAB_18068f252;
          local_98[0].x = 0.0;
          local_98[0].y = 0.0;
          local_98[0].z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(lVar5,local_98);
          uVar7._0_4_ = (__this->fields).targetPos.fields.x;
          uVar7._4_4_ = (__this->fields).targetPos.fields.y;
          fVar8 = (__this->fields).targetPos.fields.z;
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_b8.x = local_98[0].x;
          local_b8.y = local_98[0].y;
          local_b8.z = local_98[0].z;
          local_c8._0_8_ = uVar7;
          local_c8.z = fVar8;
          fVar8 = (float)UnityEngine_Vector3__Distance(&local_b8,&local_c8,0);
          pos = &local_b8;
          if (DAT_182365e44 < fVar8) {
            local_b8.x = (__this->fields).targetPos.fields.x;
            local_b8.y = (__this->fields).targetPos.fields.y;
            local_b8.z = (__this->fields).targetPos.fields.z;
            PlayerMoveController__SetMoveEffect
                      (__this,true,(UnityEngine_Vector3_o *)pos,(MethodInfo *)0x0);
            return true;
          }
          local_b8.x = 0.0;
          local_b8.y = 0.0;
          local_b8.z = 0.0;
        }
        local_98[0].x = 0.0;
        local_98[0].y = 0.0;
        PlayerMoveController__SetMoveEffect
                  (__this,false,(UnityEngine_Vector3_o *)pos,(MethodInfo *)0x0);
      }
      return false;
    }
  }
LAB_18068f252:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$SetDestion @ 18068f2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__SetDestion(PlayerMoveController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  uint8_t uVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  FrameWork_TimerCallback_o *pFVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  UnityEngine_Events_UnityAction_o *__this_00;
  float fVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4046 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4046 = '\x01';
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826d4a70 = pcVar7;
  }
  cVar5 = (*DAT_1826d4a70)(0);
  if (cVar5 == '\0') {
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d4af0 = pcVar7;
    }
    cVar5 = (*DAT_1826d4af0)(0);
    if (cVar5 != '\0') {
      (__this->fields).isClickDown = false;
    }
  }
  else {
    if ((((UnityEngine_EventSystems_EventSystem_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_EventSystems_EventSystem_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar8 = UnityEngine_EventSystems_EventSystem__get_current(0);
    if (lVar8 == 0) goto LAB_18068f665;
    cVar5 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(lVar8);
    if (cVar5 != '\0') {
      return;
    }
    (__this->fields).isClickDown = true;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb258 = pcVar7;
    }
    fVar11 = (float)(*DAT_1826cb258)();
    (__this->fields).______________ = fVar11;
    pUVar3 = (__this->fields).agent;
    if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068f665;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cde70 = pcVar7;
    }
    cVar5 = (*DAT_1826cde70)(pUVar3);
    if (cVar5 != '\0') {
      if ((__this->fields).agent == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068f665;
      cVar5 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh();
      if (cVar5 == '\0') {
        return;
      }
    }
    bVar6 = PlayerMoveController__ToRayCheckTerrain(__this,(MethodInfo *)0x0);
    if (!bVar6) {
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28);
      uVar10 = *puVar9;
      (__this->fields).targetPos.fields.x = (float)(int)uVar10;
      (__this->fields).targetPos.fields.y = (float)(int)((ulonglong)uVar10 >> 0x20);
      (__this->fields).targetPos.fields.z = *(float *)(puVar9 + 1);
    }
    fVar11 = (float)UnityEngine_Time__get_time(0);
    fVar11 = fVar11 - (__this->fields).lastClickTime;
    pfVar1 = &(__this->fields).IntervalTime;
    if (*pfVar1 <= fVar11 && fVar11 != *pfVar1) {
      fVar11 = (float)UnityEngine_Time__get_time(0);
      (__this->fields).lastClickTime = fVar11;
      (__this->fields).isSingleClick = true;
    }
    else {
      (__this->fields).isSingleClick = false;
      pFVar4 = (FrameWork_TimerCallback_o *)(__this->fields).DoubleClickAction;
      if (pFVar4 == (FrameWork_TimerCallback_o *)0x0) goto LAB_18068f665;
      FrameWork_TimerCallback__Invoke(pFVar4,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isClickDown != false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb258 = pcVar7;
    }
    fVar11 = (float)(*DAT_1826cb258)();
    if (DAT_182365e74 <= fVar11 - (__this->fields).______________) {
      bVar6 = PlayerMoveController__ToRayCheckTerrain(__this,(MethodInfo *)0x0);
      if (!bVar6) {
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28);
        uVar10 = *puVar9;
        (__this->fields).targetPos.fields.x = (float)(int)uVar10;
        (__this->fields).targetPos.fields.y = (float)(int)((ulonglong)uVar10 >> 0x20);
        (__this->fields).targetPos.fields.z = *(float *)(puVar9 + 1);
      }
      fVar11 = (float)UnityEngine_Time__get_time(0);
      (__this->fields).______________ = fVar11;
      uVar2 = (__this->fields).MoveState;
      if (uVar2 == 0) {
        __this_00 = (__this->fields).SingleClickAction;
      }
      else {
        if (uVar2 != 1) goto LAB_18068f5f3;
        __this_00 = (__this->fields).DoubleClickAction;
      }
      if (__this_00 == (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18068f665;
      FrameWork_TimerCallback__Invoke((FrameWork_TimerCallback_o *)__this_00,(MethodInfo *)0x0);
    }
  }
LAB_18068f5f3:
  if ((((__this->fields).isSingleClick != false) && ((__this->fields).isClickDown == false)) &&
     (fVar11 = (float)UnityEngine_Time__get_time(0),
     fVar11 = fVar11 - (__this->fields).lastClickTime, pfVar1 = &(__this->fields).IntervalTime,
     *pfVar1 <= fVar11 && fVar11 != *pfVar1)) {
    fVar11 = (float)UnityEngine_Time__get_time(0);
    (__this->fields).______________ = fVar11;
    (__this->fields).isSingleClick = false;
    pFVar4 = (FrameWork_TimerCallback_o *)(__this->fields).SingleClickAction;
    if (pFVar4 == (FrameWork_TimerCallback_o *)0x0) {
LAB_18068f665:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TimerCallback__Invoke(pFVar4,(MethodInfo *)0x0);
  }
  return;
}


// ==== PlayerMoveController$$ReleaseMouse @ 18068f6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__ReleaseMouse(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  char cVar2;
  undefined1 local_28 [8];
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4039 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4039 = '\x01';
  }
  if (__this != (PlayerMoveController_o *)0x0) {
    pUVar1 = (__this->fields).agent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar1);
    if (cVar2 != '\0') {
      return;
    }
    if ((__this->fields).MoveState == 1) {
      if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_18068f905;
      cVar2 = UnityEngine_Animator__GetBoolString();
      if (cVar2 != '\0') {
        if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_18068f905;
        UnityEngine_Animator__SetBoolString();
        PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
      }
    }
    (__this->fields).isClickDown = false;
    (__this->fields).MoveState = 0;
    (__this->fields).isSingleClick = false;
    (__this->fields).isReadyWalk = false;
    (__this->fields).isWalk = false;
    pUVar1 = (__this->fields).agent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar2 != '\0') {
      if ((__this->fields).agent == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068f905;
      cVar2 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh();
      if (cVar2 != '\0') {
        if ((__this->fields).agent == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068f905;
        UnityEngine_AI_NavMeshAgent__ResetPath();
      }
    }
    pUVar1 = (__this->fields).agent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).agent;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
      if (cVar2 != '\0') {
        if ((__this->fields).agent == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
LAB_18068f905:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar2 = UnityEngine_Behaviour__get_enabled();
        if (cVar2 != '\0') {
          pUVar1 = (__this->fields).agent;
          if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068f905;
          UnityEngine_Behaviour__set_enabled(pUVar1,0,0);
        }
      }
      local_28._0_4_ = 0.0;
      local_28._4_4_ = 0.0;
      local_20 = local_20 & 0xffffffff00000000;
      PlayerMoveController__SetMoveEffect
                (__this,false,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== PlayerMoveController$$UpdateMouse @ 18068f910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__UpdateMouse(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o **ppUVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c40ae == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394fc + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ae = '\x01';
  }
  if ((7 < (__this->fields).curstate) && ((__this->fields).MoveState == 1)) {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18068fd08;
    UnityEngine_Animator__SetBoolString(pUVar2,STR_jogging_26e1e80,0);
    (__this->fields).MoveState = 0;
  }
  PlayerMoveController__SetDestion(__this,(MethodInfo *)0x0);
  ppUVar1 = &(__this->fields).agent;
  if ((__this->fields).isReadyWalk == false) {
LAB_18068fa8c:
    if (((__this->fields).isWalk != false) &&
       (bVar6 = PlayerMoveController__StopAgent(__this,(MethodInfo *)0x0), bVar6)) {
      pUVar3 = *ppUVar1;
      if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068fd08;
      if (DAT_1826d3778 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_pathPending()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_pathPending()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d3778 = pcVar7;
      }
      cVar5 = (*DAT_1826d3778)(pUVar3);
      if (cVar5 == '\0') {
        local_38._0_4_ = 0.0;
        local_38._4_4_ = 0.0;
        local_48.x = 0.0;
        local_48.y = 0.0;
        local_48.z = 0.0;
        PlayerMoveController__SetMoveEffect
                  (__this,false,(UnityEngine_Vector3_o *)&local_48,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).animator;
        if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18068fd08;
        UnityEngine_Animator__SetBoolString(pUVar2,STR_walk_2736828,0,0);
        if ((__this->fields).MoveState == 1) {
          pUVar2 = (__this->fields).animator;
          if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18068fd08;
          UnityEngine_Animator__SetBoolString(pUVar2,STR_jogging_26e1e80,0,0);
        }
        PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
        (__this->fields).isWalk = false;
      }
    }
  }
  else {
    pUVar3 = *ppUVar1;
    if (pUVar3 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_18068fd08;
    if (DAT_1826d3778 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_pathPending()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_pathPending()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d3778 = pcVar7;
    }
    cVar5 = (*DAT_1826d3778)(pUVar3);
    if (cVar5 != '\0') goto LAB_18068fa8c;
    (__this->fields).isReadyWalk = false;
    (__this->fields).isWalk = true;
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18068fd08;
    cVar5 = UnityEngine_Animator__GetBoolString(pUVar2,STR_walk_2736828,0);
    if (cVar5 == '\0') {
      pUVar2 = (__this->fields).animator;
      if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18068fd08;
      UnityEngine_Animator__SetBoolString(pUVar2,STR_walk_2736828,1,0);
    }
    if ((__this->fields).MoveState == 1) {
      pUVar2 = (__this->fields).animator;
      if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18068fd08;
      UnityEngine_Animator__SetBoolString(pUVar2,STR_jogging_26e1e80,1,0);
    }
  }
  if ((__this->fields).isWalk == false) {
    return;
  }
  pUVar3 = *ppUVar1;
  pUVar2 = (__this->fields).animator;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    local_48.x = 0.0;
    local_48.y = 0.0;
    local_48.z = 0.0;
    if (DAT_1826d1d58 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Animator::get_rootPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d1d58 = pcVar7;
    }
    (*DAT_1826d1d58)(pUVar2,&local_48);
    if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      local_38._0_4_ = local_48.x;
      local_38._4_4_ = local_48.y;
      local_38._8_4_ = local_48.z;
      if (DAT_1826d37c8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.AI.NavMeshAgent::set_nextPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d37c8 = pcVar7;
      }
      (*DAT_1826d37c8)(pUVar3,local_38);
      pUVar4 = (__this->fields).PlayerPrefab;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pUVar4);
        pUVar3 = *ppUVar1;
        if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          local_48.x = 0.0;
          local_48.y = 0.0;
          local_48.z = 0.0;
          if (DAT_1826d3738 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.AI.NavMeshAgent::get_nextPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d3738 = pcVar7;
          }
          (*DAT_1826d3738)(pUVar3,&local_48);
          if (lVar8 != 0) {
            local_38._0_4_ = local_48.x;
            local_38._4_4_ = local_48.y;
            local_38._8_4_ = local_48.z;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cb220 = pcVar7;
            }
            (*DAT_1826cb220)(lVar8,local_38);
            return;
          }
        }
      }
    }
  }
LAB_18068fd08:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$CheckSpeedBuff @ 18068fda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__CheckSpeedBuff
               (PlayerMoveController_o *__this,float _xishu,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Animator_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *__this_00;
  char cVar4;
  int32_t iVar5;
  System_ValueTuple_EmotionState__int__o SVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c407f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3947c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c407f = '\x01';
  }
  pUVar2 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar4 == '\0') {
    if (_xishu == 0.0) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      fVar1 = OptionValue_TypeInfo->static_fields->agaSpeedParam;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar3->fields).m_PlayerManager,
         __this_00 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18068ff1a;
      iVar5 = FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
      _xishu = (float)iVar5 * fVar1;
      SVar6 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
      if (SVar6.fields.Item1 == 0) {
        _xishu = _xishu + DAT_182365d78;
      }
    }
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
LAB_18068ff1a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetFloatString(pUVar2,STR_speed_2705da0,_xishu + DAT_182365f50,0);
  }
  return;
}


// ==== PlayerMoveController$$SetSpeed @ 18068ff20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__SetSpeed(PlayerMoveController_o *__this,float precent,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c40a0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pUVar2 = (__this->fields).animator;
    if ((pFVar1->fields).testVersion == 2) {
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d1d00 = pcVar4;
        }
        (*DAT_1826d1d00)(pUVar2,DAT_1823663b4);
        return;
      }
    }
    else if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1bc0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::get_speed()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Animator::get_speed()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1bc0 = pcVar4;
      }
      fVar6 = (float)(*DAT_1826d1bc0)(pUVar2);
      pUVar3 = (__this->fields).animator;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1bc0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::get_speed()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Animator::get_speed()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d1bc0 = pcVar4;
        }
        fVar7 = (float)(*DAT_1826d1bc0)(pUVar3);
        UnityEngine_Animator__set_speed(pUVar2,fVar7 * precent + fVar6,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$SetPlayState @ 1806900e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__SetPlayState
               (PlayerMoveController_o *__this,int32_t player,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *pFVar2;
  UnityEngine_AI_NavMeshObstacle_o *pUVar3;
  char cVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_Animator_o *pUVar12;
  undefined1 local_res8 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined1 local_40 [40];
  
  if (DAT_1826c404a == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c404a = '\x01';
  }
  pUVar12 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar12,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TimerManager, pFVar2 == (FrameWork_TimerManager_o *)0x0)) ||
     (FrameWork_TimerManager__RemoveTimer(pFVar2,STR_starvestate_26e26f8,false,(MethodInfo *)0x0),
     (__this->fields).animator == (UnityEngine_Animator_o *)0x0)) {
LAB_180690ac7:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__SetBoolString();
  (__this->fields).curstate = player;
  if (player < 9) {
    PlayerMoveController__set_isCanMove(__this,true,(MethodInfo *)0x0);
  }
  else {
    PlayerMoveController__set_isCanMove(__this,false,(MethodInfo *)0x0);
    PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
  }
  switch(player) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar9 = STR_idle01_2711618;
    break;
  default:
    goto switchD_18069022c_caseD_4;
  case 10:
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar9 = STR_injuredidle_26e21d8;
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar9 = STR_idle02_27373f8;
    break;
  case 0xf:
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar9 = STR_idle03_26e2110;
    break;
  case 0x10:
    if ((__this->fields).animator != (UnityEngine_Animator_o *)0x0) {
      puVar5 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_40);
      local_68 = *puVar5;
      uStack_60 = puVar5[1];
      local_58 = puVar5[2];
      uStack_50 = *(undefined4 *)(puVar5 + 3);
      uStack_4c = *(undefined4 *)((longlong)puVar5 + 0x1c);
      local_48 = *(undefined4 *)(puVar5 + 4);
      cVar4 = FUN_181c01640(&local_68,STR_idle04_26e1e18);
      if (cVar4 != '\0') {
        return;
      }
      if ((__this->fields).animator != (UnityEngine_Animator_o *)0x0) {
        puVar5 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_40);
        local_68 = *puVar5;
        uStack_60 = puVar5[1];
        local_58 = puVar5[2];
        uStack_50 = *(undefined4 *)(puVar5 + 3);
        uStack_4c = *(undefined4 *)((longlong)puVar5 + 0x1c);
        local_48 = *(undefined4 *)(puVar5 + 4);
        cVar4 = FUN_181c01640(&local_68,STR_fall_26e1dd8);
        if (cVar4 != '\0') {
          return;
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_TimerManager, pFVar2 != (FrameWork_TimerManager_o *)0x0)) {
          FrameWork_TimerManager__RemoveTimer
                    (pFVar2,STR_starvestate_26e26f8,false,(MethodInfo *)0x0);
          pUVar12 = (__this->fields).animator;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(pUVar12,STR_idle03_26e2110,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
          pUVar12 = (__this->fields).animator;
          if (pUVar12 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBoolString(pUVar12,STR_idle04_26e1e18,1,0);
            pUVar3 = (__this->fields).obstacle;
            if (pUVar3 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
              cVar4 = UnityEngine_Behaviour__get_enabled(pUVar3,0);
              if (cVar4 == '\0') {
                pUVar3 = (__this->fields).obstacle;
                if (pUVar3 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_180690ac7;
                UnityEngine_Behaviour__set_enabled(pUVar3,1);
              }
              pUVar12 = (__this->fields).animator;
              if (pUVar12 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__SetBoolString(pUVar12,STR_walk_2736828,0,0);
                goto switchD_18069022c_caseD_4;
              }
            }
          }
        }
      }
    }
    goto LAB_180690ac7;
  case 0x11:
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar9 = STR_carryidle_26e2028;
    break;
  case 0x12:
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(pUVar12,STR_upset_26e20a0,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
    goto LAB_180690ac7;
    if ((__this_00->fields).currentCorePanel == 0x15) goto switchD_18069022c_caseD_4;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180690ac7;
    if ((STR________________26e1fe0 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR________________26e1fe0,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = STR________________26e1fe0;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180690ac7;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_jjt_01_26e2cd8,(((objs->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[1] = STR_jjt_01_26e2cd8;
    local_res8[0] = 1;
    pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    goto LAB_180690697;
  case 0x13:
    pUVar12 = (__this->fields).animator;
    if (pUVar12 == (UnityEngine_Animator_o *)0x0) goto LAB_180690ac7;
    UnityEngine_Animator__SetBoolString(pUVar12,STR_die_26e2d10,1,0);
    pUVar12 = (__this->fields).animator;
    if (pUVar12 == (UnityEngine_Animator_o *)0x0) goto LAB_180690ac7;
    UnityEngine_Animator__SetBoolString(pUVar12,STR_walk_2736828,0,0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
    goto LAB_180690ac7;
    if ((__this_00->fields).currentCorePanel == 0x15) goto switchD_18069022c_caseD_4;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180690ac7;
    if ((STR___________26e2a08 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR___________26e2a08,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = STR___________26e2a08;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180690ac7;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((STR_jjt_04_26e2c98 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_jjt_04_26e2c98,(((objs->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[1] = STR_jjt_04_26e2c98;
    local_res8[0] = 1;
    pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
LAB_180690697:
    objs->m_Items[2] = pIVar10;
LAB_180690a5e:
    FrameWork_UIManager__ShowPanel(__this_00,0x44,false,objs,(MethodInfo *)0x0);
    goto switchD_18069022c_caseD_4;
  case 0x14:
    pUVar12 = (__this->fields).animator;
    if (pUVar12 == (UnityEngine_Animator_o *)0x0) goto LAB_180690ac7;
    UnityEngine_Animator__SetBoolString(pUVar12,STR_walk_2736828);
    pUVar12 = (__this->fields).animator;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(pUVar12,STR_carDeath_26e2d80,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180690ac7;
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_180690ac7;
    if ((STR_____________26e2898 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_____________26e2898,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar7->m_Items[0] = STR_____________26e2898;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180690ac7;
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((STR_jjt_03_26e2fc0 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_jjt_03_26e2fc0,(((objs->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[1] = STR_jjt_03_26e2fc0;
    local_res8[0] = 0;
    pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    objs->m_Items[2] = pIVar10;
    if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_180690ac7;
    goto LAB_180690a5e;
  }
  Tools__ForceCrossFade(pUVar12,pSVar9,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
switchD_18069022c_caseD_4:
  PlayerMoveController__CheckSpeedBuff(__this,0.0,(MethodInfo *)0x0);
  PlayerMoveController__CheckMainPlayerRainState(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerMoveController$$CheckMainPlayerRainState @ 180690c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__CheckMainPlayerRainState
               (PlayerMoveController_o *__this,MethodInfo *method)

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
  PlayerMoveController_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4064 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39474 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4064 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180690d4b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180690d4b:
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
  FUN_181c9d060(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PlayerMoveController_<CheckMainPlayerRainState>d__53>__
               );
  return;
}


// ==== PlayerMoveController$$����������� @ 180690db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerMoveController_____________
               (PlayerMoveController_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c403e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403e = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (__this->fields).curstate;
  if ((pFVar3->fields)._istakeoutstate == false) {
    return iVar1 < 9;
  }
  return iVar1 < 0xb;
}


// ==== PlayerMoveController$$Update @ 180690e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__Update(PlayerMoveController_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_Animator_o *pUVar4;
  int iVar5;
  char cVar6;
  GameMainPanel_o *__this_01;
  bool bVar7;
  bool bVar8;
  
  if (DAT_1826c4026 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39500 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4026 = '\x01';
  }
  iVar1 = (__this->fields).curstate;
  if (iVar1 == 0x10) {
    return;
  }
  if (iVar1 == 0x13) {
    return;
  }
  PlayerMoveController__UpdateMouse(__this,(MethodInfo *)0x0);
  if (DAT_1826c403e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39510 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403e = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180691111;
  iVar1 = (__this->fields).curstate;
  if ((pFVar3->fields)._istakeoutstate == false) {
    bVar8 = SBORROW4(iVar1,8);
    iVar5 = iVar1 + -8;
    bVar7 = iVar1 == 8;
  }
  else {
    bVar8 = SBORROW4(iVar1,10);
    iVar5 = iVar1 + -10;
    bVar7 = iVar1 == 10;
  }
  if (!bVar7 && bVar8 == iVar5 < 0) {
    cVar6 = UnityEngine_Input__GetKey();
    if (cVar6 != '\0') {
      if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_180691111;
      cVar6 = UnityEngine_Animator__GetBoolString();
      if (cVar6 != '\0') {
        if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_180691111;
        UnityEngine_Animator__SetBoolString();
        PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
      }
    }
    goto LAB_1806910fc;
  }
  cVar6 = UnityEngine_Input__GetKeyDown(0x130);
  if ((cVar6 == '\0') ||
     (bVar7 = PlayerMoveController__get_isCanMove(__this,(MethodInfo *)0x0), !bVar7)) {
    cVar6 = UnityEngine_Input__GetKeyUp(0x130);
    if (cVar6 == '\0') goto LAB_1806910fc;
    if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_180691111;
    cVar6 = UnityEngine_Animator__GetBoolString();
    if (cVar6 != '\0') {
      if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_180691111;
      UnityEngine_Animator__SetBoolString();
      bVar7 = false;
      goto LAB_1806910c2;
    }
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (__this_00 = (pFVar2->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) ||
       (__this_01 = (GameMainPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
       __this_01 == (GameMainPanel_o *)0x0)) goto LAB_180691111;
    GameMainPanel__SetGuiderOperation(__this_01,1,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).animator;
    if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_180691111;
    UnityEngine_Animator__SetBoolString(pUVar4,STR_jogging_26e1e80,1,0);
    bVar7 = true;
LAB_1806910c2:
    PlayerMoveController__set_isMove(__this,bVar7,(MethodInfo *)0x0);
  }
  if ((__this->fields)._moveType == 1) {
    pFVar3 = (__this->fields).playerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
LAB_180691111:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__set_isCheckElevator(pFVar3,true,(MethodInfo *)0x0);
  }
  else {
    (__this->fields)._moveType = 1;
    PlayerMoveController__ReleaseMouse(__this,(MethodInfo *)0x0);
  }
LAB_1806910fc:
  PlayerMoveController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerMoveController$$Stop @ 180691120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__Stop(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 local_30 [40];
  
  if (DAT_1826c408d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c408d = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar1);
  if (cVar5 != '\0') {
    return;
  }
  if ((__this->fields).curstate == 0) {
    pUVar1 = (__this->fields).animator;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1806912f4;
    piVar7 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar1,0,0);
    uVar9 = STR_jogging_26e1e80;
    iVar2 = *piVar7;
    iVar3 = piVar7[1];
    iVar4 = piVar7[2];
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d1b88 = pcVar8;
    }
    iVar6 = (*DAT_1826d1b88)(uVar9);
    if (((iVar6 == iVar4) || (iVar6 == iVar2)) || (iVar6 == iVar3)) {
      pUVar1 = (__this->fields).animator;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1806912f4;
      UnityEngine_Animator__CrossFade(pUVar1,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    }
  }
  PlayerMoveController__ReleaseMouse(__this,(MethodInfo *)0x0);
  PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBoolString(pUVar1,STR_walk_2736828,0,0);
    pUVar1 = (__this->fields).animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBoolString(pUVar1,STR_jogging_26e1e80,0,0);
      return;
    }
  }
LAB_1806912f4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$HandleCharacterMovement @ 180691300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__HandleCharacterMovement
               (PlayerMoveController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  FrameWork_PlayerManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_AI_NavMeshObstacle_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_01;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  DG_Tweening_Tween_o *pDVar13;
  GameMainPanel_o *__this_02;
  UnityEngine_Animator_o *pUVar14;
  uint uVar15;
  float fVar16;
  longlong local_a8;
  float local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [80];
  
  if (DAT_1826c40ab == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39488 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ab = '\x01';
  }
  pUVar14 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pUVar14);
  uVar12 = STR_Horizontal_26f4fb8;
  if (cVar7 != '\0') {
    return;
  }
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a90 = pcVar8;
  }
  uVar15 = (*DAT_1826d4a90)(uVar12);
  uVar12 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a90 = pcVar8;
  }
  fVar16 = (float)(*DAT_1826d4a90)(uVar12);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)uVar15;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar15 >> 0x20);
  (__this->fields).moveDir.fields.z = fVar16;
  uStack_90._0_4_ = fVar16;
  fVar16 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  iVar3 = (__this->fields)._moveType;
  if (fVar16 <= 0.0) {
    if (iVar3 == 0) {
      return;
    }
    pUVar14 = (__this->fields).animator;
    if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_1806918d4;
    lVar9 = UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar14,0,0);
    if (*(int *)(lVar9 + 0x1c) == (__this->fields).idleTagHash) {
      return;
    }
    pUVar14 = (__this->fields).animator;
    if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_1806918d4;
    uVar12 = 0;
    goto LAB_180691490;
  }
  if (iVar3 == 1) {
    __this_00 = (__this->fields).playerManager;
    if (__this_00 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806918d4;
    FrameWork_PlayerManager__set_isCheckElevator(__this_00,true,(MethodInfo *)0x0);
  }
  else {
    (__this->fields)._moveType = 1;
    PlayerMoveController__ReleaseMouse(__this,(MethodInfo *)0x0);
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar10 = (longlong *)UnityEngine_Vector3__get_zero(&local_98,0);
  local_a8 = *plVar10;
  local_a0 = *(float *)(plVar10 + 1);
  pDVar13 = (__this->fields).tween;
  if ((pDVar13 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar13->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar13,0,0);
  }
  pDVar13 = (__this->fields).rotateTween;
  if ((pDVar13 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar13->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar13,0,0);
  }
  fVar16 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar16) {
LAB_1806915cf:
    if ((fVar16 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_a8 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_18069166b;
    }
    if (0.0 < fVar16) {
      fVar2 = (__this->fields).moveDir.fields.z;
      if (fVar2 < 0.0) {
        local_a8 = (ulonglong)DAT_182366724 << 0x20;
      }
      else if (fVar2 == 0.0) {
        local_a8 = (ulonglong)DAT_1823666ec << 0x20;
      }
      else {
        if (fVar2 <= 0.0) goto LAB_180691652;
        local_a8 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_18069166b;
    }
LAB_180691652:
    if ((fVar16 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_a8 = 0;
      goto LAB_18069166b;
    }
  }
  else {
    fVar2 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar2) {
      local_a8 = (ulonglong)DAT_182366a50 << 0x20;
    }
    else if (fVar2 == 0.0) {
      local_a8 = (ulonglong)DAT_182366a9c << 0x20;
    }
    else {
      if (0.0 <= fVar2) goto LAB_1806915cf;
      local_a8 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_18069166b:
    local_a0 = 0.0;
  }
  pUVar4 = (__this->fields).PlayerPrefab;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar4);
    if (lVar9 != 0) {
      puVar11 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_98,lVar9,0);
      local_68 = *puVar11;
      local_60 = *(undefined4 *)(puVar11 + 1);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_98 = local_a8;
      uStack_90._0_4_ = local_a0;
      cVar7 = UnityEngine_Vector3__op_Inequality(&local_98,&local_68,0);
      if (cVar7 != '\0') {
        pUVar14 = (__this->fields).animator;
        if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_1806918d4;
        plVar10 = (longlong *)
                  UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar14,0,0);
        uVar12 = STR_idle0301_26e2600;
        local_98 = *plVar10;
        uStack_90._0_4_ = *(float *)(plVar10 + 1);
        uStack_90._4_4_ = *(undefined4 *)((longlong)plVar10 + 0xc);
        local_88 = plVar10[2];
        lStack_80 = plVar10[3];
        local_78 = (undefined4)plVar10[4];
        if (DAT_1826d1b88 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826d1b88 = pcVar8;
        }
        fVar16 = (float)(*DAT_1826d1b88)(uVar12);
        if (((fVar16 != (float)uStack_90) && (fVar16 != (float)local_98)) &&
           (fVar16 != local_98._4_4_)) {
          pUVar4 = (__this->fields).PlayerPrefab;
          if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806918d4;
          uVar12 = UnityEngine_GameObject__get_transform(pUVar4,0);
          local_98 = local_a8;
          uStack_90._0_4_ = local_a0;
          pDVar13 = (DG_Tweening_Tween_o *)
                    DG_Tweening_ShortcutExtensions__DOLocalRotate
                              (uVar12,&local_98,DAT_182365d78,0,0);
          (__this->fields).tween = pDVar13;
        }
      }
      pUVar5 = (__this->fields).obstacle;
      if (pUVar5 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
        if (DAT_1826cde70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cde70 = pcVar8;
        }
        cVar7 = (*DAT_1826cde70)(pUVar5);
        if (cVar7 != '\0') {
          pUVar5 = (__this->fields).obstacle;
          if (pUVar5 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_1806918d4;
          UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
        }
        pUVar14 = (__this->fields).animator;
        if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
          lVar9 = UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar14,0,0);
          if (*(int *)(lVar9 + 0x1c) != (__this->fields).idleTagHash) {
            return;
          }
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
              (__this_01 = (pFVar6->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
             && (__this_02 = (GameMainPanel_o *)
                             FrameWork_UIManager__GetPanel<TransitionPanel>
                                       (__this_01,7,
                                        Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
                __this_02 != (GameMainPanel_o *)0x0)) {
            GameMainPanel__SetGuiderOperation(__this_02,0,(MethodInfo *)0x0);
            pUVar14 = (__this->fields).animator;
            if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
              uVar12 = 1;
LAB_180691490:
              UnityEngine_Animator__SetBoolString(pUVar14,STR_walk_2736828,uVar12,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806918d4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerMoveController$$.ctor @ 180691940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController___ctor(PlayerMoveController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4058 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3950c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4058 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).moveDir.fields.x = (float)(int)uVar1;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).moveDir.fields.z = *(float *)(puVar2 + 1);
  (__this->fields)._moveType = 1;
  (__this->fields).IntervalTime = 0.2;
  (__this->fields)._isCanMove = true;
  return;
}


// ==== PlayerMoveController$$<InitMouseClick>b__40_0 @ 180691a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__<InitMouseClick>b__40_0
               (PlayerMoveController_o *__this,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  FrameWork_PlayerManager_o *__this_00;
  bool bVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar1 = (__this->fields).tween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill();
  }
  bVar2 = PlayerMoveController__StartPath(__this,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  if ((__this->fields)._moveType == 0) {
    __this_00 = (__this->fields).playerManager;
    if (__this_00 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__set_isCheckElevator(__this_00,false,(MethodInfo *)0x0);
  }
  else {
    (__this->fields)._moveType = 0;
    pDVar1 = (__this->fields).tween;
    if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar1->fields)._active_k__BackingField != false)) {
      DG_Tweening_TweenExtensions__Kill();
    }
  }
  if (((__this->fields).curstate < 8) &&
     (bVar2 = PlayerMoveController__get_isCanMove(__this,(MethodInfo *)0x0), bVar2)) {
    (__this->fields).MoveState = 1;
    if (DAT_1826c40af == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39530 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39534 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c40af = '\x01';
    }
    (__this->fields)._ismove = true;
    return;
  }
  PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
  (__this->fields).MoveState = 0;
  return;
}


// ==== PlayerMoveController$$<InitMouseClick>b__40_1 @ 180691b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__<InitMouseClick>b__40_1
               (PlayerMoveController_o *__this,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_Animator_o *pUVar2;
  FrameWork_PlayerManager_o *__this_00;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4087 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4087 = '\x01';
  }
  pDVar1 = (__this->fields).tween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill();
  }
  if ((__this->fields).MoveState == 1) {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180691cb2;
    if (DAT_1826d1ca0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Animator::GetBoolString(System.String)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Animator::GetBoolString(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1ca0 = pcVar5;
    }
    cVar3 = (*DAT_1826d1ca0)(pUVar2);
    if (cVar3 != '\0') {
      if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_180691cb2;
      UnityEngine_Animator__SetBoolString();
      PlayerMoveController__set_isMove(__this,false,(MethodInfo *)0x0);
    }
  }
  bVar4 = PlayerMoveController__StartPath(__this,(MethodInfo *)0x0);
  if (bVar4) {
    if ((__this->fields)._moveType == 0) {
      __this_00 = (__this->fields).playerManager;
      if (__this_00 == (FrameWork_PlayerManager_o *)0x0) {
LAB_180691cb2:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_PlayerManager__set_isCheckElevator(__this_00,false,(MethodInfo *)0x0);
    }
    else {
      (__this->fields)._moveType = 0;
      pDVar1 = (__this->fields).tween;
      if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) &&
         ((pDVar1->fields)._active_k__BackingField != false)) {
        DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
      }
    }
    (__this->fields).MoveState = 0;
  }
  return;
}


// ==== PlayerMoveController$$<StartPath>b__42_0 @ 180691cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerMoveController__<StartPath>b__42_0(PlayerMoveController_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c408c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x394f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c408c = '\x01';
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
  (*DAT_1826cdea0)(pUVar1,1);
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3998 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_updateRotation(System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_updateRotation(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3998 = pcVar2;
  }
  (*DAT_1826d3998)(pUVar1,1);
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28._0_4_ = (__this->fields).targetPos.fields.x;
  local_28._4_4_ = (__this->fields).targetPos.fields.y;
  local_20 = CONCAT44(local_20._4_4_,(__this->fields).targetPos.fields.z);
  if (DAT_1826d3848 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.AI.NavMeshAgent::set_destination_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3848 = pcVar2;
  }
  (*DAT_1826d3848)(pUVar1,&local_28);
  (__this->fields).isReadyWalk = true;
  return;
}


