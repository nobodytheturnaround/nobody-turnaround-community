// ==== RestaurantPlayer$$get_StopDistance @ 1803f4e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RestaurantPlayer__get_StopDistance(RestaurantPlayer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826cae80 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_timeScale()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_timeScale()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cae80 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cae80)();
  return fVar3 * DAT_182365d78;
}


// ==== RestaurantPlayer$$Start @ 1803fb650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__Start(RestaurantPlayer_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Animator_o *pUVar7;
  UnityEngine_AI_NavMeshAgent_o *pUVar8;
  undefined8 uVar9;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c3002 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f45c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3002 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 != 0) {
    pUVar7 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields)._animator = pUVar7;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(__this);
    if (lVar6 != 0) {
      pUVar8 = (UnityEngine_AI_NavMeshAgent_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
      (__this->fields)._agent = pUVar8;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        pUVar7 = (__this->fields)._animator;
        pSVar3 = (pFVar2->fields).restaurantConfig;
        if (pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
          iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                            (pSVar3,STR_WaiterSpeed_26d66e8,
                             Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          if (pUVar7 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826d1d00 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d1d00 = pcVar5;
            }
            (*DAT_1826d1d00)(pUVar7,(float)iVar4 * DAT_182365c88);
            pUVar8 = (__this->fields)._agent;
            if (pUVar8 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
              (*DAT_1826cdea0)(pUVar8,1);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(__this);
              if (lVar6 != 0) {
                local_28 = 0;
                local_20 = local_20 & 0xffffffff00000000;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(lVar6,&local_28);
                (__this->fields)._oriPos.fields.x = (float)(undefined4)local_28;
                (__this->fields)._oriPos.fields.y = (float)local_28._4_4_;
                (__this->fields)._oriPos.fields.z = (float)local_20;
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


// ==== RestaurantPlayer$$get_IsOrderOver @ 1803fb950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantPlayer__get_IsOrderOver(RestaurantPlayer_o *__this,MethodInfo *method)

{
  return (__this->fields)._isOrderOver;
}


// ==== RestaurantPlayer$$set_IsOrderOver @ 1803fb960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__set_IsOrderOver(RestaurantPlayer_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_Vector3_Fields local_18 [2];
  
  (__this->fields)._isOrderOver = value;
  if (value) {
    local_18[0].x = (__this->fields)._oriPos.fields.x;
    local_18[0].y = (__this->fields)._oriPos.fields.y;
    local_18[0].z = (__this->fields)._oriPos.fields.z;
    RestaurantPlayer__MoveTo
              (__this,(UnityEngine_Vector3_o *)local_18,(UnityEngine_GameObject_o *)0x0,-1,
               (MethodInfo *)0x0);
  }
  return;
}


// ==== RestaurantPlayer$$get_IsMoveEnd @ 1803fb9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantPlayer__get_IsMoveEnd(RestaurantPlayer_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMoveEnd;
}


// ==== RestaurantPlayer$$MoveTo @ 1803fb9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__MoveTo
               (RestaurantPlayer_o *__this,UnityEngine_GameObject_o *targetObj,int32_t tableId,
               MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_a8 [2];
  undefined8 local_a0;
  float local_98;
  undefined8 local_90;
  float local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3021 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f43c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3021 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar1 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
  fVar9 = (float)*puVar1;
  fVar10 = (float)((ulonglong)*puVar1 >> 0x20);
  fVar5 = *(float *)(puVar1 + 1);
  iVar6 = 1;
  fVar8 = DAT_1823668b8;
  if (targetObj != (UnityEngine_GameObject_o *)0x0) {
    while( true ) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar3 = (*DAT_1826cbf40)(targetObj);
      local_a8[0] = iVar6;
      uVar4 = FUN_18011de60(int_TypeInfo,local_a8);
      uVar4 = System_String__Concat(STR_point__2736530,uVar4,0);
      if (lVar3 == 0) break;
      lVar3 = UnityEngine_Transform__Find(lVar3,uVar4);
      if (lVar3 == 0) break;
      local_a0 = 0;
      local_98 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_a0);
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
      if (lVar3 == 0) break;
      local_90 = 0;
      local_88 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_78.y = local_a0._4_4_ - local_90._4_4_;
      local_78.x = (float)local_a0 - (float)local_90;
      local_78.z = local_98 - local_88;
      fVar7 = (float)FUN_181c174b0(&local_78);
      if (fVar7 < fVar8) {
        fVar9 = (float)local_a0;
        fVar10 = (float)((ulonglong)local_a0 >> 0x20);
        fVar8 = fVar7;
        fVar5 = local_98;
      }
      iVar6 = iVar6 + 1;
      if (4 < iVar6) {
        local_78.y = fVar10;
        local_78.x = fVar9;
        local_78.z = fVar5;
        RestaurantPlayer__MoveTo
                  (__this,(UnityEngine_Vector3_o *)&local_78,targetObj,tableId,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantPlayer$$MoveTo @ 1803fbce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__MoveTo
               (RestaurantPlayer_o *__this,UnityEngine_Vector3_o *targetPos,
               UnityEngine_GameObject_o *targetObj,int32_t tableId,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  UnityEngine_Animator_o *animator;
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
  
  if (DAT_1826c2ff3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f444 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff3 = '\x01';
  }
  pDVar1 = (__this->fields)._tween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  (__this->fields)._isMoveEnd = false;
  (__this->fields)._tableId = tableId;
  (__this->fields)._isOrderOver = tableId == -1;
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
LAB_1803fc00a:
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
    if (pUVar2 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1803fc00a;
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
    cVar3 = (*DAT_1826d39b8)(pUVar2,&local_38,lVar5);
    if (cVar3 != '\0') {
      pUVar7 = (UnityEngine_Vector3_array *)UnityEngine_AI_NavMeshPath__get_corners(lVar5,0);
      (__this->fields)._path = pUVar7;
      (__this->fields)._pathIndex = 0;
      (__this->fields)._isMove = true;
      animator = (__this->fields)._animator;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade
                (animator,STR_walk_2736828,DAT_182365d18,0,DAT_182366b58,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RestaurantPlayer$$Update @ 1803fc070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__Update(RestaurantPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector3_array *pUVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Animator_o *animator;
  undefined8 *puVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  DG_Tweening_Tween_o *pDVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  longlong *plVar13;
  undefined8 uVar14;
  DG_Tweening_TweenCallback_o *pDVar15;
  float fVar16;
  float fVar17;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  
  pDVar15 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c2fdc == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f46c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fdc = '\x01';
  }
  uVar14 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826d4a90 = pcVar9;
  }
  (*DAT_1826d4a90)(uVar14);
  uVar14 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826d4a90 = pcVar9;
  }
  (*DAT_1826d4a90)(uVar14);
  if ((__this->fields)._isMove == false) {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar10 = (*DAT_1826cdc30)(__this);
  if (lVar10 != 0) {
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cade8 = pcVar9;
    }
    (*DAT_1826cade8)(lVar10,&local_58);
    local_48._0_4_ = (__this->fields)._targetPos.fields.x;
    local_48._4_4_ = (__this->fields)._targetPos.fields.y;
    uStack_40 = CONCAT44(uStack_40._4_4_,(__this->fields)._targetPos.fields.z);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_68 = CONCAT44(local_58._4_4_ - local_48._4_4_,(float)local_58 - (float)local_48);
    uStack_60 = CONCAT44(uStack_60._4_4_,local_50 - (float)uStack_40);
    fVar16 = (float)FUN_181c174b0(&local_68);
    if (DAT_1826cae80 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_timeScale()");
      if (pcVar9 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Time::get_timeScale()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cae80 = pcVar9;
    }
    fVar17 = (float)(*DAT_1826cae80)();
    if (fVar16 < fVar17 * DAT_182365d78) {
      (__this->fields)._isMove = false;
      pUVar3 = (__this->fields)._agent;
      if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar3,1,0);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cdc30 = pcVar9;
        }
        lVar10 = (*DAT_1826cdc30)(__this);
        if (lVar10 != 0) {
          local_48._0_4_ = (__this->fields)._targetPos.fields.x;
          local_48._4_4_ = (__this->fields)._targetPos.fields.y;
          uStack_40 = CONCAT44(uStack_40._4_4_,(__this->fields)._targetPos.fields.z);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cb220 = pcVar9;
          }
          (*DAT_1826cb220)(lVar10,&local_48);
          pUVar4 = (__this->fields)._target;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
          animator = (__this->fields)._animator;
          if (cVar7 == '\0') {
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Tools__ForceCrossFade
                      (animator,STR_idle_26f5270,DAT_182365d18,0,DAT_182366b58,(MethodInfo *)0x0);
            uVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            local_48 = (ulonglong)DAT_1823666ec << 0x20;
            uStack_40 = uStack_40 & 0xffffffff00000000;
            pDVar11 = (DG_Tweening_Tween_o *)
                      DG_Tweening_ShortcutExtensions__DOLocalRotate
                                (uVar14,&local_48,DAT_182365db4,0,0);
            (__this->fields)._tween = pDVar11;
            if (pDVar11 != (DG_Tweening_Tween_o *)0x0) {
              pDVar12 = (pDVar11->fields).onComplete;
              lVar10 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
              puVar5 = Method_RestaurantPlayer_<Update>b__26_1__;
              *(undefined8 *)(lVar10 + 0x10) = *Method_RestaurantPlayer_<Update>b__26_1__;
              *(undefined8 **)(lVar10 + 0x28) = puVar5;
              *(RestaurantPlayer_o **)(lVar10 + 0x20) = __this;
              pDVar12 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar12,lVar10,0);
              if (pDVar12 != (DG_Tweening_TweenCallback_o *)0x0) {
                if (pDVar12->klass == DG_Tweening_TweenCallback_TypeInfo) {
                  pDVar15 = pDVar12;
                }
                if (pDVar15 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90(pDVar12);
                }
              }
LAB_1803fc963:
              (pDVar11->fields).onComplete = pDVar15;
              return;
            }
          }
          else {
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Tools__ForceCrossFade(animator,STR_idle_26f5270,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
            pUVar4 = (__this->fields)._target;
            if (((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
                (lVar10 = UnityEngine_GameObject__get_transform(pUVar4,0), lVar10 != 0)) &&
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_point_0_26d68e0,0), lVar10 != 0)) {
              local_48 = 0;
              uStack_40 = uStack_40 & 0xffffffff00000000;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cade8 = pcVar9;
              }
              (*DAT_1826cade8)(lVar10,&local_48);
              uVar6 = (float)uStack_40;
              local_58._0_4_ = (float)local_48;
              local_58 = CONCAT44(DAT_182365d98,(float)local_58);
              lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if (lVar10 != 0) {
                local_68 = 0;
                uStack_60 = 0;
                if (DAT_1826cb1e0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar14 = FUN_180116240(
                                          "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cb1e0 = pcVar9;
                }
                (*DAT_1826cb1e0)(lVar10,&local_68);
                lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0)
                ;
                if (lVar10 != 0) {
                  local_48 = local_58;
                  uStack_40 = CONCAT44(uStack_40._4_4_,uVar6);
                  UnityEngine_Transform__LookAt(lVar10,&local_48,0);
                  lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                     (__this,0);
                  if (lVar10 != 0) {
                    local_48 = 0;
                    uStack_40 = 0;
                    if (DAT_1826cb1e0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar14 = FUN_180116240(
                                              "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cb1e0 = pcVar9;
                    }
                    (*DAT_1826cb1e0)(lVar10,&local_48);
                    local_38 = local_48;
                    uStack_30 = uStack_40;
                    lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                       (__this,0);
                    if (lVar10 != 0) {
                      local_48 = local_68;
                      uStack_40._0_4_ = (float)uStack_60;
                      uStack_40._4_4_ = uStack_60._4_4_;
                      if (DAT_1826cab28 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                        if (pcVar9 == (code *)0x0) {
                          uVar14 = FUN_180116240(
                                                "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826cab28 = pcVar9;
                      }
                      (*DAT_1826cab28)(lVar10,&local_48);
                      uVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (__this,0);
                      plVar13 = (longlong *)FUN_181726830(&local_58,&local_38);
                      local_48 = *plVar13;
                      uStack_40 = CONCAT44(uStack_40._4_4_,(int)plVar13[1]);
                      pDVar11 = (DG_Tweening_Tween_o *)
                                DG_Tweening_ShortcutExtensions__DOLocalRotate
                                          (uVar14,&local_48,DAT_182365db4,0,0);
                      (__this->fields)._tween = pDVar11;
                      if (pDVar11 != (DG_Tweening_Tween_o *)0x0) {
                        pDVar12 = (pDVar11->fields).onComplete;
                        lVar10 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                        puVar5 = Method_RestaurantPlayer_<Update>b__26_0__;
                        *(undefined8 *)(lVar10 + 0x10) = *Method_RestaurantPlayer_<Update>b__26_0__;
                        *(undefined8 **)(lVar10 + 0x28) = puVar5;
                        *(RestaurantPlayer_o **)(lVar10 + 0x20) = __this;
                        pDVar12 = (DG_Tweening_TweenCallback_o *)
                                  System_Delegate__Combine(pDVar12,lVar10,0);
                        if (pDVar12 != (DG_Tweening_TweenCallback_o *)0x0) {
                          if (pDVar12->klass == DG_Tweening_TweenCallback_TypeInfo) {
                            pDVar15 = pDVar12;
                          }
                          if (pDVar15 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bf90(pDVar12);
                          }
                        }
                        goto LAB_1803fc963;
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
    else {
      pUVar2 = (__this->fields)._path;
      if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar2->max_length + -1 < (__this->fields)._pathIndex) {
          return;
        }
        lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        pUVar2 = (__this->fields)._path;
        if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
          uVar1 = (__this->fields)._pathIndex;
          if ((uint)pUVar2->max_length <= uVar1) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if (lVar10 != 0) {
            local_48._0_4_ = pUVar2->m_Items[(int)uVar1].fields.x;
            local_48._4_4_ = pUVar2->m_Items[(int)uVar1].fields.y;
            uStack_40 = CONCAT44(uStack_40._4_4_,pUVar2->m_Items[(int)uVar1].fields.z);
            UnityEngine_Transform__LookAt(lVar10,&local_48,0);
            lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (lVar10 != 0) {
              local_58 = 0;
              local_50 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cade8 = pcVar9;
              }
              (*DAT_1826cade8)(lVar10,&local_58);
              pUVar2 = (__this->fields)._path;
              if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                uVar1 = (__this->fields)._pathIndex;
                if ((uint)pUVar2->max_length <= uVar1) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                local_48._0_4_ = pUVar2->m_Items[(int)uVar1].fields.x;
                local_48._4_4_ = pUVar2->m_Items[(int)uVar1].fields.y;
                uStack_40 = CONCAT44(uStack_40._4_4_,pUVar2->m_Items[(int)uVar1].fields.z);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_68 = CONCAT44(local_58._4_4_ - local_48._4_4_,
                                    (float)local_58 - (float)local_48);
                uStack_60 = CONCAT44(uStack_60._4_4_,local_50 - (float)uStack_40);
                fVar16 = (float)FUN_181c174b0(&local_68);
                fVar17 = RestaurantPlayer__get_StopDistance(__this,(MethodInfo *)0x0);
                if (fVar17 < fVar16) {
                  return;
                }
                lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0)
                ;
                pUVar2 = (__this->fields)._path;
                if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                  uVar1 = (__this->fields)._pathIndex;
                  if ((uint)pUVar2->max_length <= uVar1) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if (lVar10 != 0) {
                    local_48._0_4_ = pUVar2->m_Items[(int)uVar1].fields.x;
                    local_48._4_4_ = pUVar2->m_Items[(int)uVar1].fields.y;
                    uStack_40 = CONCAT44(uStack_40._4_4_,pUVar2->m_Items[(int)uVar1].fields.z);
                    if (DAT_1826cb220 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar14 = FUN_180116240(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cb220 = pcVar9;
                    }
                    (*DAT_1826cb220)(lVar10,&local_48);
                    iVar8 = (__this->fields)._pathIndex + 1;
                    (__this->fields)._pathIndex = iVar8;
                    pUVar2 = (__this->fields)._path;
                    if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                      if ((int)pUVar2->max_length != iVar8) {
                        return;
                      }
                      lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (__this,0);
                      pUVar2 = (__this->fields)._path;
                      if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
                        iVar8 = (__this->fields)._pathIndex;
                        if ((uint)pUVar2->max_length <= iVar8 - 1U) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if (lVar10 != 0) {
                          local_48._0_4_ = pUVar2->m_Items[(longlong)iVar8 + -1].fields.x;
                          local_48._4_4_ = pUVar2->m_Items[(longlong)iVar8 + -1].fields.y;
                          uStack_40 = CONCAT44(uStack_40._4_4_,
                                               pUVar2->m_Items[(longlong)iVar8 + -1].fields.z);
                          if (DAT_1826cb220 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar9 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cb220 = pcVar9;
                          }
                          (*DAT_1826cb220)(lVar10,&local_48);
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


// ==== RestaurantPlayer$$OnTriggerEnter @ 1803fcb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__OnTriggerEnter
               (RestaurantPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  SFPlayerController_o *pSVar1;
  UnityEngine_Animator_o *pUVar2;
  DG_Tweening_Tween_o *pDVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c303b == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f44c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c303b = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(other);
    if (lVar8 != 0) {
      if (DAT_1826cc968 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc968 = pcVar7;
      }
      iVar5 = (*DAT_1826cc968)(lVar8);
      uVar9 = STR_NPC_26d6378;
      if (DAT_1826ccac0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccac0 = pcVar7;
      }
      iVar6 = (*DAT_1826ccac0)(uVar9);
      if (iVar5 == iVar6) {
        pSVar1 = (__this->fields).controller;
        if ((pSVar1 == (SFPlayerController_o *)0x0) ||
           (pUVar2 = (pSVar1->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0))
        goto LAB_1803fcdc8;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        if (DAT_1826d1998 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826d1998 = pcVar7;
        }
        (*DAT_1826d1998)(pUVar2,0,0,&local_38);
        uVar9 = STR_work_26f49b8;
        if (DAT_1826d1b88 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826d1b88 = pcVar7;
        }
        iVar5 = (*DAT_1826d1b88)(uVar9);
        if (((iVar5 != (int)uStack_30) && (iVar5 != (int)local_38)) && (iVar5 != local_38._4_4_)) {
          pSVar1 = (__this->fields).controller;
          if (pSVar1 == (SFPlayerController_o *)0x0) goto LAB_1803fcdc8;
          if ((pSVar1->fields).isUpdate != false) {
            lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (other,0);
            if (lVar8 == 0) goto LAB_1803fcdc8;
            lVar8 = UnityEngine_GameObject__GetComponent<Renderer>(lVar8);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar4 = UnityEngine_Object__op_Inequality(lVar8,0,0);
            if (cVar4 != '\0') {
              if (lVar8 == 0) goto LAB_1803fcdc8;
              if (*(char *)(lVar8 + 0x29) == '\0') {
                pSVar1 = (__this->fields).controller;
                if (pSVar1 == (SFPlayerController_o *)0x0) goto LAB_1803fcdc8;
                (pSVar1->fields).isUpdate = false;
                SFPlayerController__ControllerStop(pSVar1,(MethodInfo *)0x0);
                pDVar3 = (pSVar1->fields).tween;
                if ((pDVar3 != (DG_Tweening_Tween_o *)0x0) &&
                   ((pDVar3->fields)._active_k__BackingField != false)) {
                  DG_Tweening_TweenExtensions__Kill(pDVar3,0,0);
                }
              }
            }
          }
        }
      }
      return;
    }
  }
LAB_1803fcdc8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantPlayer$$SetOrderState @ 1803fce30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__SetOrderState(RestaurantPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *animator;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fdb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fdb = '\x01';
  }
  animator = (__this->fields)._animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(animator,STR_order_26d6ae8,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantPlayer$$.ctor @ 1803fcef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer___ctor(RestaurantPlayer_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fe3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fe3 = '\x01';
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
  (__this->fields)._isMoveEnd = true;
  (__this->fields)._isOrderOver = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantPlayer$$<Update>b__26_0 @ 1803fcfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__<Update>b__26_0(RestaurantPlayer_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar4;
  RestaurantTableItem_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3022 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3022 = '\x01';
  }
  (__this->fields)._isMoveEnd = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) &&
     (pSVar4 = (pRVar3->fields).tableDic,
     pSVar4 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)) {
    __this_00 = (RestaurantTableItem_o *)
                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar4,(__this->fields)._tableId);
    if (__this_00 != (RestaurantTableItem_o *)0x0) {
      RestaurantTableItem__set_State(__this_00,4,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantPlayer$$<Update>b__26_1 @ 1803fd080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantPlayer__<Update>b__26_1(RestaurantPlayer_o *__this,MethodInfo *method)

{
  (__this->fields)._isMoveEnd = true;
  return;
}


