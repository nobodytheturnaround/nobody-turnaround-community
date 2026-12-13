// ==== CarRepairCarCtrl$$Start @ 180530b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCarCtrl__Start(CarRepairCarCtrl_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c37a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a0 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    pUVar4 = (UnityEngine_AI_NavMeshAgent_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_GameObject_GetComponent<NavMeshAgent>__);
    (__this->fields)._agent = pUVar4;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        ((pFVar1->fields).m_DataManager != (FrameWork_DataManager_o *)0x0)) &&
       (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(pUVar4,1);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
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
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(lVar3,&local_28);
        (__this->fields)._oriPos.fields.x = (float)(undefined4)local_28;
        (__this->fields)._oriPos.fields.y = (float)local_28._4_4_;
        (__this->fields)._oriPos.fields.z = (float)local_20;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCarCtrl$$MoveTo @ 180530d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCarCtrl__MoveTo
               (CarRepairCarCtrl_o *__this,UnityEngine_GameObject_o *targetObj,int32_t tableId,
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
  
  if (DAT_1826c378a == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0e4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c378a = '\x01';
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
        CarRepairCarCtrl__MoveTo
                  (__this,(UnityEngine_Vector3_o *)&local_78,targetObj,tableId,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCarCtrl$$MoveTo @ 180531090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCarCtrl__MoveTo
               (CarRepairCarCtrl_o *__this,UnityEngine_Vector3_o *targetPos,
               UnityEngine_GameObject_o *targetObj,int32_t tableId,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Vector3_array *pUVar7;
  float fVar8;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3747 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3747 = '\x01';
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
  if (lVar5 != 0) {
    local_68 = 0;
    local_60 = 0.0;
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
    (*DAT_1826cade8)(lVar5,&local_68);
    local_58._0_4_ = (__this->fields)._targetPos.fields.x;
    local_58._4_4_ = (__this->fields)._targetPos.fields.y;
    local_50 = (__this->fields)._targetPos.fields.z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = CONCAT44(local_68._4_4_ - local_58._4_4_,(float)local_68 - (float)local_58);
    local_40 = CONCAT44(local_40._4_4_,local_60 - local_50);
    fVar8 = (float)FUN_181c174b0(&local_48);
    if ((double)fVar8 < DAT_182365fc0) {
      return;
    }
    pUVar2 = (__this->fields)._agent;
    if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar2,1);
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
      if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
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
        local_40 = CONCAT44(local_40._4_4_,fVar8);
        local_48 = uVar6;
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
        cVar3 = (*DAT_1826d39b8)(pUVar2,&local_48,lVar5);
        if (cVar3 == '\0') {
          pUVar2 = (__this->fields)._agent;
          if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(pUVar2,0,0);
            return;
          }
        }
        else {
          pUVar7 = (UnityEngine_Vector3_array *)UnityEngine_AI_NavMeshPath__get_corners(lVar5,0);
          (__this->fields)._path = pUVar7;
          (__this->fields)._pathIndex = 0;
          (__this->fields)._isMove = true;
          pUVar2 = (__this->fields)._agent;
          if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (DAT_1826d39a0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d39a0 = pcVar4;
            }
            (*DAT_1826d39a0)(pUVar2);
            pUVar2 = (__this->fields)._agent;
            if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              local_48._0_4_ = (__this->fields)._targetPos.fields.x;
              local_48._4_4_ = (__this->fields)._targetPos.fields.y;
              local_40 = CONCAT44(local_40._4_4_,(__this->fields)._targetPos.fields.z);
              if (DAT_1826d3630 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d3630 = pcVar4;
              }
              (*DAT_1826d3630)(pUVar2,&local_48);
              pUVar2 = (__this->fields)._agent;
              if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar2,0,0);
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


// ==== CarRepairCarCtrl$$Update @ 1805314f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCarCtrl__Update(CarRepairCarCtrl_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_AI_NavMeshAgent_o *pUVar2;
  CarRepairCar_o *__this_00;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int32_t value;
  float fVar7;
  float fVar8;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c37c8 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c8 = '\x01';
  }
  uVar6 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  (*DAT_1826d4a90)(uVar6);
  uVar6 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  (*DAT_1826d4a90)(uVar6);
  if ((__this->fields)._isMove == false) {
    return;
  }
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
  if (lVar5 != 0) {
    local_78 = 0;
    local_70 = 0.0;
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
    (*DAT_1826cade8)(lVar5,&local_78);
    uVar3 = _UNK_182366fc8;
    uVar6 = _DAT_182366fc0;
    local_58._0_4_ = (__this->fields)._targetPos.fields.x;
    local_58._4_4_ = (__this->fields)._targetPos.fields.y;
    local_50 = (__this->fields)._targetPos.fields.z;
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = uVar6;
    uStack_40 = uVar3;
    local_68 = local_78;
    local_60 = local_70;
    UnityEngine_Debug__DrawLine(&local_68,&local_58,&local_48,0);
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
    if (lVar5 != 0) {
      local_78 = 0;
      local_70 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_78);
      local_68._0_4_ = (__this->fields)._targetPos.fields.x;
      local_68._4_4_ = (__this->fields)._targetPos.fields.y;
      local_60 = (__this->fields)._targetPos.fields.z;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_58 = CONCAT44(local_78._4_4_ - local_68._4_4_,(float)local_78 - (float)local_68);
      local_50 = local_70 - local_60;
      fVar7 = (float)FUN_181c174b0(&local_58);
      if (DAT_1826cae80 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_timeScale()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Time::get_timeScale()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cae80 = pcVar4;
      }
      fVar8 = (float)(*DAT_1826cae80)();
      if (fVar8 <= fVar7) {
        return;
      }
      (__this->fields)._isMove = false;
      pUVar2 = (__this->fields)._agent;
      if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar2,1);
        pUVar2 = (__this->fields)._agent;
        if (pUVar2 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar2,0);
          __this_00 = (__this->fields).car;
          if (__this_00 != (CarRepairCar_o *)0x0) {
            iVar1 = (__this_00->fields)._state;
            if (iVar1 == 4) {
              value = 5;
            }
            else if (iVar1 == 7) {
              value = 8;
            }
            else if (iVar1 == 9) {
              value = 10;
            }
            else {
              if (iVar1 != 0xb) {
                return;
              }
              value = 0xc;
            }
            CarRepairCar__set_State(__this_00,value,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCarCtrl$$get_StopDistance @ 180531900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CarRepairCarCtrl__get_StopDistance(CarRepairCarCtrl_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x00018053192c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar3 = (float)(*DAT_1826cae80)();
  return fVar3;
}


// ==== CarRepairCarCtrl$$.ctor @ 180531950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCarCtrl___ctor(CarRepairCarCtrl_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3738 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3738 = '\x01';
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


