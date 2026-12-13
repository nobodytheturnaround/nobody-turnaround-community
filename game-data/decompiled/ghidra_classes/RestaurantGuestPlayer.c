// ==== RestaurantGuestPlayer$$Awake @ 1803f3ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__Awake(RestaurantGuestPlayer_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_AI_NavMeshAgent_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ff4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f36c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff4 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(__this);
  if (lVar7 != 0) {
    pUVar8 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar7,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields)._animator = pUVar8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(__this);
    if (lVar7 != 0) {
      pUVar9 = (UnityEngine_AI_NavMeshAgent_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
      (__this->fields)._agent = pUVar9;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(__this);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar7,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Inequality(lVar7,0,0);
        if (cVar4 != '\0') {
          if (lVar7 == 0) goto LAB_1803f415f;
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d31b0 = pcVar6;
          }
          (*DAT_1826d31b0)(lVar7,0);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
          pUVar8 = (__this->fields)._animator;
          pSVar3 = (pFVar2->fields).restaurantConfig;
          if (pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
            iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                              (pSVar3,STR_WaiterSpeed_26d66e8,
                               Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__)
            ;
            if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826d1d00 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
                if (pcVar6 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826d1d00 = pcVar6;
              }
              (*DAT_1826d1d00)(pUVar8,(float)iVar5 * DAT_182365c88);
              pUVar9 = (__this->fields)._agent;
              if (pUVar9 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cdea0 = pcVar6;
                }
                    /* WARNING: Could not recover jumptable at 0x0001803f4145. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826cdea0)(pUVar9,1);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1803f415f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGuestPlayer$$Start @ 1803f41e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__Start(RestaurantGuestPlayer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(lVar2,&local_18);
  (__this->fields)._oriPos.fields.x = (float)(undefined4)local_18;
  (__this->fields)._oriPos.fields.y = (float)local_18._4_4_;
  (__this->fields)._oriPos.fields.z = local_10;
  return;
}


// ==== RestaurantGuestPlayer$$get_IsMoveEnd @ 1803f42b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGuestPlayer__get_IsMoveEnd(RestaurantGuestPlayer_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMoveEnd;
}


// ==== RestaurantGuestPlayer$$set_IsMoveEnd @ 1803f42c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__set_IsMoveEnd
               (RestaurantGuestPlayer_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields)._agent;
  (__this->fields)._isMoveEnd = value;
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
                    /* WARNING: Could not recover jumptable at 0x0001803f430d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,value);
  return;
}


// ==== RestaurantGuestPlayer$$MoveTo @ 1803f4330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__MoveTo
               (RestaurantGuestPlayer_o *__this,UnityEngine_GameObject_o *targetObj,int32_t tableId,
               int32_t seatIndex,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  int local_res18 [2];
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c302a == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f374 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c302a = '\x01';
  }
  (__this->fields)._seatIndex = seatIndex;
  (__this->fields)._tableId = tableId;
  if (targetObj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(targetObj);
    local_res18[0] = seatIndex + 1;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar3 = System_String__Concat(STR_Customer_stop__26d6b70,uVar3,0);
    if (lVar2 != 0) {
      lVar2 = UnityEngine_Transform__Find(lVar2,uVar3,0);
      if (lVar2 != 0) {
        local_38.x = 0.0;
        local_38.y = 0.0;
        local_38.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cade8 = pcVar1;
        }
        (*DAT_1826cade8)(lVar2,&local_38);
        local_28._0_4_ = local_38.x;
        local_28._4_4_ = local_38.y;
        local_28._8_4_ = local_38.z;
        RestaurantGuestPlayer__MoveTo
                  (__this,(UnityEngine_Vector3_o *)local_28,targetObj,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGuestPlayer$$MoveTo @ 1803f44e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__MoveTo
               (RestaurantGuestPlayer_o *__this,UnityEngine_Vector3_o *targetPos,
               UnityEngine_GameObject_o *targetObj,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Vector3_array *pUVar7;
  float fVar8;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2fc7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f37c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc7 = '\x01';
  }
  pDVar1 = (__this->fields)._tween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  (__this->fields)._target = targetObj;
  fVar8 = (targetPos->fields).y;
  (__this->fields)._targetPos.fields.x = (targetPos->fields).x;
  (__this->fields)._targetPos.fields.y = fVar8;
  (__this->fields)._targetPos.fields.z = (targetPos->fields).z;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 == 0) {
LAB_1803f47a8:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = 0;
  local_50 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(lVar5,&local_58);
  local_48._0_4_ = (__this->fields)._targetPos.fields.x;
  local_48._4_4_ = (__this->fields)._targetPos.fields.y;
  local_40 = (__this->fields)._targetPos.fields.z;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38 = CONCAT44(local_58._4_4_ - local_48._4_4_,(float)local_58 - (float)local_48);
  local_30 = CONCAT44(local_30._4_4_,local_50 - local_40);
  fVar8 = (float)FUN_181c174b0(&local_38);
  if (DAT_182365fc0 <= (double)fVar8) {
    lVar5 = FUN_18011e230(UnityEngine_AI_NavMeshPath_TypeInfo);
    if (DAT_1826d3638 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshPath::InitializeNavMeshPath()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AI.NavMeshPath::InitializeNavMeshPath()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d3638 = pcVar4;
    }
    uVar6 = (*DAT_1826d3638)();
    *(undefined8 *)(lVar5 + 0x10) = uVar6;
    pUVar2 = (__this->fields)._agent;
    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1803f47a8;
    uVar6._0_4_ = (__this->fields)._targetPos.fields.x;
    uVar6._4_4_ = (__this->fields)._targetPos.fields.y;
    fVar8 = (__this->fields)._targetPos.fields.z;
    if (DAT_1826d39f8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshPath::ClearCornersInternal()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AI.NavMeshPath::ClearCornersInternal()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d39f8 = pcVar4;
    }
    (*DAT_1826d39f8)(lVar5);
    *(undefined8 *)(lVar5 + 0x18) = 0;
    local_30 = CONCAT44(local_30._4_4_,fVar8);
    local_38 = uVar6;
    if (DAT_1826d39b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::CalculatePathInternal_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshPath)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.AI.NavMeshAgent::CalculatePathInternal_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshPath)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d39b8 = pcVar4;
    }
    cVar3 = (*DAT_1826d39b8)(pUVar2);
    if (cVar3 != '\0') {
      pUVar7 = (UnityEngine_Vector3_array *)UnityEngine_AI_NavMeshPath__get_corners(lVar5);
      (__this->fields)._path = pUVar7;
      (__this->fields)._pathIndex = 0;
      RestaurantGuestPlayer__set_IsMoveEnd(__this,false,(MethodInfo *)0x0);
      (__this->fields)._isMove = true;
    }
  }
  return;
}


// ==== RestaurantGuestPlayer$$WalkOut @ 1803f4810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__WalkOut(RestaurantGuestPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_Fields local_18 [2];
  
  local_18[0].x = (__this->fields)._oriPos.fields.x;
  local_18[0].y = (__this->fields)._oriPos.fields.y;
  local_18[0].z = (__this->fields)._oriPos.fields.z;
  RestaurantGuestPlayer__MoveTo
            (__this,(UnityEngine_Vector3_o *)local_18,(UnityEngine_GameObject_o *)0x0,
             (MethodInfo *)0x0);
  return;
}


// ==== RestaurantGuestPlayer$$Update @ 1803f4840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer__Update(RestaurantGuestPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector3_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  RestaurantSystem_o *pRVar7;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  RestaurantTableItem_o *__this_00;
  undefined8 uVar12;
  undefined7 uVar13;
  float fVar14;
  float fVar15;
  float local_58;
  float local_54;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2fcc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f384 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fcc = '\x01';
  }
  if ((__this->fields)._isMove == false) {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cdc30 = pcVar10;
  }
  lVar11 = (*DAT_1826cdc30)(__this);
  if (lVar11 != 0) {
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cade8 = pcVar10;
    }
    (*DAT_1826cade8)(lVar11,&local_48);
    local_38._0_4_ = (__this->fields)._targetPos.fields.x;
    local_38._4_4_ = (__this->fields)._targetPos.fields.y;
    local_30 = CONCAT44(local_30._4_4_,(__this->fields)._targetPos.fields.z);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_58 = (float)local_48 - (float)local_38;
    local_54 = local_48._4_4_ - local_38._4_4_;
    local_50 = local_40 - (float)local_30;
    fVar14 = (float)FUN_181c174b0(&local_58);
    if (DAT_1826cae80 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_timeScale()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Time::get_timeScale()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cae80 = pcVar10;
    }
    fVar15 = (float)(*DAT_1826cae80)();
    if (fVar14 < fVar15 * DAT_182365d78) {
      (__this->fields)._isMove = false;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      lVar11 = (*DAT_1826cdc30)(__this);
      if (lVar11 != 0) {
        local_38._0_4_ = (__this->fields)._targetPos.fields.x;
        local_38._4_4_ = (__this->fields)._targetPos.fields.y;
        local_30 = CONCAT44(local_30._4_4_,(__this->fields)._targetPos.fields.z);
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
        (*DAT_1826cb220)(lVar11,&local_38);
        pUVar3 = (__this->fields)._target;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar12 = 0;
        UnityEngine_Object__op_Inequality(pUVar3,0);
        uVar13 = (undefined7)((ulonglong)uVar12 >> 8);
        RestaurantGuestPlayer__set_IsMoveEnd(__this,true,(MethodInfo *)0x0);
        pUVar4 = (__this->fields)._agent;
        if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar4,CONCAT71(uVar13,1),0);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar6 = (pFVar5->fields).m_PlayerManager,
               pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pRVar7 = (pFVar6->fields).restaurantSystem, pRVar7 != (RestaurantSystem_o *)0x0)) &&
             ((pSVar8 = (pRVar7->fields).tableDic,
              pSVar8 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0 &&
              (__this_00 = (RestaurantTableItem_o *)
                           System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar8,(__this->fields)._tableId),
              __this_00 != (RestaurantTableItem_o *)0x0)))) {
            RestaurantTableItem__WalkEnd(__this_00,(__this->fields)._seatIndex,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      pUVar2 = (__this->fields)._path;
      if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar2->max_length + -1 < (__this->fields)._pathIndex) {
          return;
        }
        lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        pUVar2 = (__this->fields)._path;
        if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
          uVar1 = (__this->fields)._pathIndex;
          if ((uint)pUVar2->max_length <= uVar1) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (lVar11 != 0) {
            local_38._0_4_ = pUVar2->m_Items[(int)uVar1].fields.x;
            local_38._4_4_ = pUVar2->m_Items[(int)uVar1].fields.y;
            local_30 = CONCAT44(local_30._4_4_,pUVar2->m_Items[(int)uVar1].fields.z);
            UnityEngine_Transform__LookAt(lVar11,&local_38,0);
            lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (lVar11 != 0) {
              local_48 = 0;
              local_40 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cade8 = pcVar10;
              }
              (*DAT_1826cade8)(lVar11,&local_48);
              pUVar2 = (__this->fields)._path;
              if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                uVar1 = (__this->fields)._pathIndex;
                if ((uint)pUVar2->max_length <= uVar1) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                local_38._0_4_ = pUVar2->m_Items[(int)uVar1].fields.x;
                local_38._4_4_ = pUVar2->m_Items[(int)uVar1].fields.y;
                local_30 = CONCAT44(local_30._4_4_,pUVar2->m_Items[(int)uVar1].fields.z);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_58 = (float)local_48 - (float)local_38;
                local_54 = local_48._4_4_ - local_38._4_4_;
                local_50 = local_40 - (float)local_30;
                fVar14 = (float)FUN_181c174b0(&local_58);
                fVar15 = RestaurantPlayer__get_StopDistance
                                   ((RestaurantPlayer_o *)__this,(MethodInfo *)0x0);
                if (fVar15 < fVar14) {
                  return;
                }
                lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0)
                ;
                pUVar2 = (__this->fields)._path;
                if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                  uVar1 = (__this->fields)._pathIndex;
                  if ((uint)pUVar2->max_length <= uVar1) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (lVar11 != 0) {
                    local_38._0_4_ = pUVar2->m_Items[(int)uVar1].fields.x;
                    local_38._4_4_ = pUVar2->m_Items[(int)uVar1].fields.y;
                    local_30 = CONCAT44(local_30._4_4_,pUVar2->m_Items[(int)uVar1].fields.z);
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
                    (*DAT_1826cb220)(lVar11,&local_38);
                    iVar9 = (__this->fields)._pathIndex + 1;
                    (__this->fields)._pathIndex = iVar9;
                    pUVar2 = (__this->fields)._path;
                    if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                      if ((int)pUVar2->max_length != iVar9) {
                        return;
                      }
                      lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (__this,0);
                      pUVar2 = (__this->fields)._path;
                      if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                        iVar9 = (__this->fields)._pathIndex;
                        if ((uint)pUVar2->max_length <= iVar9 - 1U) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if (lVar11 != 0) {
                          local_38._0_4_ = pUVar2->m_Items[(longlong)iVar9 + -1].fields.x;
                          local_38._4_4_ = pUVar2->m_Items[(longlong)iVar9 + -1].fields.y;
                          local_30 = CONCAT44(local_30._4_4_,
                                              pUVar2->m_Items[(longlong)iVar9 + -1].fields.z);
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
                          (*DAT_1826cb220)(lVar11,&local_38);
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


// ==== RestaurantGuestPlayer$$.ctor @ 1803f4ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGuestPlayer___ctor(RestaurantGuestPlayer_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fbe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f38c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fbe = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields)._targetPos.fields.x = (float)(int)uVar1;
  (__this->fields)._targetPos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields)._targetPos.fields.z = *(float *)(puVar2 + 1);
  (__this->fields)._tableId = -1;
  (__this->fields)._seatIndex = -1;
  (__this->fields)._isMoveEnd = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


