// ==== BRICKPlayer$$Awake @ 180a58da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__Awake(BRICKPlayer_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c560b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb138 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb13c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c560b = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<CharacterController>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d31b0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d31b0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a58e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d31b0)(lVar1,0);
  return;
}


// ==== BRICKPlayer$$InitPlayerCtrl @ 180a58e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__InitPlayerCtrl(BRICKPlayer_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  BRICKPlayerController_o *pBVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Animator_o *pUVar8;
  BRICKPlayer_o *pBVar9;
  undefined8 uVar10;
  UnityEngine_Transform_array *pUVar11;
  uint uVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c565d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb150 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb154 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c565d = '\x01';
  }
  uVar12 = 0;
  pUVar11 = (__this->fields).TAKEBRICK;
  if (pUVar11 != (UnityEngine_Transform_array *)0x0) {
    do {
      if ((int)pUVar11->max_length <= (int)uVar12) {
        pBVar6 = (BRICKPlayerController_o *)FUN_18011e230(BRICKPlayerController_TypeInfo);
        if (DAT_1826c567a == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb130 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb134 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c567a = '\x01';
        }
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(UnityEngine_Vector3_TypeInfo);
        }
        if (DAT_1826d21d3 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bf8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bfc + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d21d3 = '\x01';
        }
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(UnityEngine_Vector3_TypeInfo);
        }
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar3 = (pUVar2->zeroVector).fields.y;
        (pBVar6->fields).moveDir.fields.x = (pUVar2->zeroVector).fields.x;
        (pBVar6->fields).moveDir.fields.y = fVar3;
        (pBVar6->fields).moveDir.fields.z = (pUVar2->zeroVector).fields.z;
        (__this->fields).playerCtrl = pBVar6;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        pUVar7 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
        if (DAT_1826c5621 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb11c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5621 = '\x01';
        }
        (pBVar6->fields).PlayerPrefab = pUVar7;
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          pUVar8 = (UnityEngine_Animator_o *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar7,Method_UnityEngine_GameObject_GetComponent<Animator>__);
          (pBVar6->fields).animator = pUVar8;
          pUVar7 = (pBVar6->fields).PlayerPrefab;
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            pBVar9 = (BRICKPlayer_o *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar7,Method_UnityEngine_GameObject_GetComponent<BRICKPlayer>__);
            (pBVar6->fields).player = pBVar9;
            (pBVar6->fields).tween = (DG_Tweening_Tween_o *)0x0;
            (pBVar6->fields).isUpdate = true;
            pBVar6 = (__this->fields).playerCtrl;
            if (pBVar6 != (BRICKPlayerController_o *)0x0) {
              if (DAT_1826c5632 == '\0') {
                local_38 = 0;
                local_30 = 0;
                local_28 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb108 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb10c + DAT_1826bf490),
                              &local_38);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c5632 = '\x01';
              }
              uVar10 = STR_speed_2705da0;
              pUVar8 = (pBVar6->fields).animator;
              if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826d2088 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Animator::SetFloatString(System.String,System.Single)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Animator::SetFloatString(System.String,System.Single)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826d2088 = pcVar4;
                }
                (*DAT_1826d2088)(pUVar8,uVar10,speed);
                lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                  (__this,
                                   Method_UnityEngine_Component_GetComponent<CharacterController>__)
                ;
                if (lVar5 != 0) {
                  if (DAT_1826d31b0 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826d31b0 = pcVar4;
                  }
                  (*DAT_1826d31b0)(lVar5,1);
                  (__this->fields).isUpdate = true;
                  (__this->fields).isAnimator = false;
                  (__this->fields).isTake = false;
                  (__this->fields).isPick = false;
                  (__this->fields).isTakeCom = false;
                  return;
                }
              }
            }
          }
        }
        break;
      }
      if (pUVar11 == (UnityEngine_Transform_array *)0x0) break;
      if ((uint)pUVar11->max_length <= uVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pUVar1 = pUVar11->m_Items[(int)uVar12];
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar1);
      if (lVar5 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      uVar12 = uVar12 + 1;
      pUVar11 = (__this->fields).TAKEBRICK;
    } while (pUVar11 != (UnityEngine_Transform_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$get_IsBrickOkCtrlUpdate @ 180a59340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BRICKPlayer__get_IsBrickOkCtrlUpdate(BRICKPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  BRICKPlayerController_o *pBVar2;
  
  pBVar2 = (__this->fields).playerCtrl;
  if (pBVar2 == (BRICKPlayerController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pBVar2->fields).curstate;
  if (iVar1 - 3U < 2) {
    return false;
  }
  return iVar1 != 0;
}


// ==== BRICKPlayer$$Update @ 180a59370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__Update(BRICKPlayer_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  BRICKPlayerController_o *pBVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c560e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb198 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c560e = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
    if (pBVar1 == (BrickGameManager_o *)0x0) goto LAB_180a59458;
    if ((pBVar1->fields).enable != false) {
      pBVar2 = (__this->fields).playerCtrl;
      if (pBVar2 == (BRICKPlayerController_o *)0x0) goto LAB_180a59458;
      (__this->fields).curstate = (pBVar2->fields).curstate;
      BRICKPlayer__Loading(__this,(MethodInfo *)0x0);
      BRICKPlayer__SearchBrickTakeComs(__this,(MethodInfo *)0x0);
      BRICKPlayer__SearchBrickOKComs(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isAnimator != false) {
    pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
    if (pBVar1 == (BrickGameManager_o *)0x0) {
LAB_180a59458:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pBVar1->fields).enable != false) {
      BRICKPlayer__OnChangeAnimator(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== BRICKPlayer$$SearchBrickOKComs @ 180a59460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__SearchBrickOKComs(BRICKPlayer_o *__this,MethodInfo *method)

{
  BRICKOKCom_array *pBVar1;
  BrickGameManager_o *pBVar2;
  UnityEngine_Collider_o *pUVar3;
  uint uVar4;
  char cVar5;
  UnityEngine_Vector3_array *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  BrickGameManager_c *pBVar10;
  BRICKOKCom_o *com;
  uint uVar11;
  BrickGameManager_o *pBVar12;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  uVar11 = 0;
  if (DAT_1826c5672 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb168 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb16c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5672 = '\x01';
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  pUVar6 = BRICKPlayer__BoxColliderBertexPositionsArray(__this,(MethodInfo *)0x0);
  pBVar12 = BrickGameManager_TypeInfo->static_fields->SP;
  pBVar10 = BrickGameManager_TypeInfo;
  while ((pBVar12 != (BrickGameManager_o *)0x0 &&
         (pBVar1 = (pBVar12->fields).BrickCom, pBVar1 != (BRICKOKCom_array *)0x0))) {
    if ((int)pBVar1->max_length <= (int)uVar11) {
      com = (BRICKOKCom_o *)0x0;
LAB_180a596d2:
      BRICKPlayer__SetBrickCom(__this,com,(MethodInfo *)0x0);
      return;
    }
    pBVar2 = pBVar10->static_fields->SP;
    if ((pBVar2 == (BrickGameManager_o *)0x0) ||
       (pBVar1 = (pBVar2->fields).BrickCom, pBVar1 == (BRICKOKCom_array *)0x0)) break;
    lVar9 = (longlong)(int)uVar11;
    if ((uint)pBVar1->max_length <= uVar11) {
      uVar8 = FUN_180115770(lVar9,pBVar10,pBVar12,uVar11);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pBVar1->m_Items[lVar9] == (BRICKOKCom_o *)0x0) break;
    if ((pBVar1->m_Items[lVar9]->fields).isTrue != false) {
      if (pUVar6 == (UnityEngine_Vector3_array *)0x0) break;
      uVar4 = (uint)pUVar6->max_length;
      while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
        pBVar12 = pBVar10->static_fields->SP;
        if ((pBVar12 == (BrickGameManager_o *)0x0) ||
           (pBVar1 = (pBVar12->fields).BrickCom, pBVar1 == (BRICKOKCom_array *)0x0))
        goto LAB_180a5970b;
        if ((uint)pBVar1->max_length <= uVar11) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((pBVar1->m_Items[lVar9] == (BRICKOKCom_o *)0x0) ||
           (pUVar3 = (pBVar1->m_Items[lVar9]->fields).comCollider,
           pUVar3 == (UnityEngine_Collider_o *)0x0)) goto LAB_180a5970b;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        if (DAT_1826d2ff8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d2ff8 = pcVar7;
        }
        (*DAT_1826d2ff8)(pUVar3,&local_48);
        local_30 = local_48;
        uStack_28 = uStack_40;
        local_20 = local_38;
        if ((uint)pUVar6->max_length <= uVar4) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        local_58._0_4_ = pUVar6->m_Items[(int)uVar4].fields.x;
        local_58._4_4_ = pUVar6->m_Items[(int)uVar4].fields.y;
        local_50 = pUVar6->m_Items[(int)uVar4].fields.z;
        if (DAT_1826ce558 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ce558 = pcVar7;
        }
        cVar5 = (*DAT_1826ce558)(&local_30,&local_58);
        pBVar10 = BrickGameManager_TypeInfo;
        if (cVar5 != '\0') {
          pBVar12 = BrickGameManager_TypeInfo->static_fields->SP;
          if ((pBVar12 == (BrickGameManager_o *)0x0) ||
             (pBVar1 = (pBVar12->fields).BrickCom, pBVar1 == (BRICKOKCom_array *)0x0))
          goto LAB_180a5970b;
          if ((uint)pBVar1->max_length <= uVar11) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          com = pBVar1->m_Items[lVar9];
          goto LAB_180a596d2;
        }
      }
    }
    uVar11 = uVar11 + 1;
    pBVar12 = pBVar10->static_fields->SP;
  }
LAB_180a5970b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$SearchBrickTakeComs @ 180a59770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__SearchBrickTakeComs(BRICKPlayer_o *__this,MethodInfo *method)

{
  BRICKTakeCtrl_array *pBVar1;
  UnityEngine_Collider_o *pUVar2;
  uint uVar3;
  char cVar4;
  UnityEngine_Vector3_array *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  BrickGameManager_c *pBVar8;
  BRICKTakeCtrl_o *com;
  uint uVar9;
  BrickGameManager_o *pBVar10;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  uVar9 = 0;
  if (DAT_1826c563c == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb170 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb174 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c563c = '\x01';
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  pUVar5 = BRICKPlayer__BoxColliderBertexPositionsArray(__this,(MethodInfo *)0x0);
  pBVar10 = BrickGameManager_TypeInfo->static_fields->SP;
  pBVar8 = BrickGameManager_TypeInfo;
  while ((pBVar10 != (BrickGameManager_o *)0x0 &&
         (pBVar1 = (pBVar10->fields).BIKTkCtrls, pBVar1 != (BRICKTakeCtrl_array *)0x0))) {
    if ((int)pBVar1->max_length <= (int)uVar9) {
      com = (BRICKTakeCtrl_o *)0x0;
LAB_180a5999d:
      BRICKPlayer__SetTakeCom(__this,com,(MethodInfo *)0x0);
      return;
    }
    if (pUVar5 == (UnityEngine_Vector3_array *)0x0) break;
    uVar3 = (uint)pUVar5->max_length;
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      pBVar10 = pBVar8->static_fields->SP;
      if ((pBVar10 == (BrickGameManager_o *)0x0) ||
         (pBVar1 = (pBVar10->fields).BIKTkCtrls, pBVar1 == (BRICKTakeCtrl_array *)0x0))
      goto LAB_180a599d6;
      if ((uint)pBVar1->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((pBVar1->m_Items[(int)uVar9] == (BRICKTakeCtrl_o *)0x0) ||
         (pUVar2 = (pBVar1->m_Items[(int)uVar9]->fields).Colliders,
         pUVar2 == (UnityEngine_Collider_o *)0x0)) goto LAB_180a599d6;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d2ff8 = pcVar6;
      }
      (*DAT_1826d2ff8)(pUVar2,&local_48);
      local_30 = local_48;
      uStack_28 = uStack_40;
      local_20 = local_38;
      if ((uint)pUVar5->max_length <= uVar3) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      local_58._0_4_ = pUVar5->m_Items[(int)uVar3].fields.x;
      local_58._4_4_ = pUVar5->m_Items[(int)uVar3].fields.y;
      local_50 = pUVar5->m_Items[(int)uVar3].fields.z;
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce558 = pcVar6;
      }
      cVar4 = (*DAT_1826ce558)(&local_30,&local_58);
      pBVar8 = BrickGameManager_TypeInfo;
      if (cVar4 != '\0') {
        pBVar10 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar10 == (BrickGameManager_o *)0x0) ||
           (pBVar1 = (pBVar10->fields).BIKTkCtrls, pBVar1 == (BRICKTakeCtrl_array *)0x0))
        goto LAB_180a599d6;
        if ((uint)pBVar1->max_length <= uVar9) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        com = pBVar1->m_Items[(int)uVar9];
        goto LAB_180a5999d;
      }
    }
    uVar9 = uVar9 + 1;
    pBVar10 = pBVar8->static_fields->SP;
  }
LAB_180a599d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$Loading @ 180a59a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__Loading(BRICKPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Animator_o *pUVar2;
  BRICKTakeCtrl_o *pBVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  BrickGameManager_o *pBVar5;
  System_Int32_array *pSVar6;
  BRICKOKCom_o *pBVar7;
  bool bVar8;
  char cVar9;
  undefined8 uVar10;
  BRICKPlayerController_o *pBVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5664 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb158 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5664 = '\x01';
  }
  pBVar11 = (__this->fields).playerCtrl;
  if (pBVar11 == (BRICKPlayerController_o *)0x0) goto LAB_180a59e75;
  if ((1 < (pBVar11->fields).curstate - 3U) && ((pBVar11->fields).isUpdate != false)) {
    BRICKPlayerController__HandleCharacterMovement(pBVar11,(MethodInfo *)0x0);
  }
  bVar8 = SmallGameControl__getShift((MethodInfo *)0x0);
  if ((bVar8) && ((__this->fields).NotRun == false)) {
    (__this->fields).isRun = true;
    pBVar11 = (__this->fields).playerCtrl;
    if ((pBVar11 == (BRICKPlayerController_o *)0x0) ||
       (pUVar2 = (pBVar11->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0))
    goto LAB_180a59e75;
    UnityEngine_Animator__SetBoolString(pUVar2,STR_jogging_26e1e80,1,0);
  }
  bVar8 = SmallGameControl__getShiftUp((MethodInfo *)0x0);
  if ((bVar8) && ((__this->fields).NotRun == false)) {
    (__this->fields).isRun = false;
    pBVar11 = (__this->fields).playerCtrl;
    if ((pBVar11 == (BRICKPlayerController_o *)0x0) ||
       (pUVar2 = (pBVar11->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0))
    goto LAB_180a59e75;
    UnityEngine_Animator__SetBoolString(pUVar2,STR_jogging_26e1e80,0,0);
  }
  bVar8 = SmallGameControl__getF((MethodInfo *)0x0);
  if (!bVar8) {
    return;
  }
  if ((__this->fields).isRun != false) {
    return;
  }
  pBVar3 = (__this->fields).takeCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Inequality(pBVar3,0);
  if (((cVar9 != '\0') && ((__this->fields).isTake == false)) &&
     ((__this->fields).isTakeCom == false)) {
    (__this->fields).NotRun = true;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_Brick_PickUp_27361e0,(MethodInfo *)0x0);
      pBVar11 = (__this->fields).playerCtrl;
      if (pBVar11 != (BRICKPlayerController_o *)0x0) {
        BRICKPlayerController__SetPlayState(pBVar11,3,(MethodInfo *)0x0);
        uVar1 = (__this->fields).newState;
        (__this->fields).nowState = uVar1;
        pBVar5 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar5 != (BrickGameManager_o *)0x0) &&
           (pSVar6 = (pBVar5->fields).bricksPile, pSVar6 != (System_Int32_array *)0x0)) {
          if ((uint)pSVar6->max_length <= uVar1) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          (__this->fields).brickCount = pSVar6->m_Items[(int)uVar1];
          (__this->fields).isUpdate = false;
          (__this->fields).isAnimator = true;
          (__this->fields).isTake = true;
          return;
        }
      }
    }
    goto LAB_180a59e75;
  }
  if ((__this->fields).isRun != false) {
    return;
  }
  pBVar7 = (__this->fields).nowBrickCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Inequality(pBVar7,0);
  if (((cVar9 == '\0') || ((__this->fields).isPick != false)) ||
     ((__this->fields).isTakeCom == false)) {
LAB_180a59d9a:
    if ((__this->fields).isRun != false) {
      return;
    }
    pBVar3 = (__this->fields).takeCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar9 = UnityEngine_Object__op_Inequality(pBVar3,0,0);
    if (cVar9 == '\0') {
      return;
    }
    if ((__this->fields).isTake != false) {
      return;
    }
    if ((__this->fields).isAnimator != false) {
      return;
    }
    pBVar3 = (__this->fields).takeCom;
    if (pBVar3 == (BRICKTakeCtrl_o *)0x0) goto LAB_180a59e75;
    if ((pBVar3->fields).brickState != (__this->fields).nowState) {
      return;
    }
    pBVar11 = (__this->fields).playerCtrl;
    if (pBVar11 == (BRICKPlayerController_o *)0x0) goto LAB_180a59e75;
    if (DAT_1826c567b == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb128 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb12c + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
LAB_180a59d20:
      DAT_1826c567b = '\x01';
    }
  }
  else {
    pBVar7 = (__this->fields).nowBrickCom;
    if (pBVar7 == (BRICKOKCom_o *)0x0) goto LAB_180a59e75;
    bVar8 = BRICKOKCom__IsPutDown(pBVar7,(__this->fields).nowState,(MethodInfo *)0x0);
    if (!bVar8) goto LAB_180a59d9a;
    pBVar11 = (__this->fields).playerCtrl;
    if (pBVar11 == (BRICKPlayerController_o *)0x0) goto LAB_180a59e75;
    if (DAT_1826c567b == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb128 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb12c + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      goto LAB_180a59d20;
    }
  }
  pUVar2 = (pBVar11->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar9 == '\0') {
    pUVar2 = (pBVar11->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
LAB_180a59e75:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(pUVar2,STR_carry_26dd458,0,0);
    (pBVar11->fields).curstate = 4;
  }
  (__this->fields).isUpdate = false;
  (__this->fields).isAnimator = true;
  (__this->fields).isPick = true;
  return;
}


// ==== BRICKPlayer$$OnChangeAnimator @ 180a59e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__OnChangeAnimator(BRICKPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  BRICKPlayerController_o *pBVar2;
  UnityEngine_Animator_o *pUVar3;
  BRICKOKCom_o *pBVar4;
  System_Int32_array *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *pFVar8;
  BrickGameManager_o *pBVar9;
  RZBrickUIPanel_o *pRVar10;
  char cVar11;
  int iVar12;
  int32_t iVar13;
  undefined8 *puVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 uVar17;
  bool bVar18;
  bool bVar19;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined1 local_30 [40];
  
  if (DAT_1826c5675 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb160 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb164 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5675 = '\x01';
  }
  if ((__this->fields).isTake != false) {
    if ((__this->fields).isAnimaActive == false) {
      pBVar2 = (__this->fields).playerCtrl;
      if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
         (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
      goto LAB_180a5a764;
      puVar14 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar3,0,0)
      ;
      uVar17 = STR_carry2_26de318;
      local_58 = *puVar14;
      uStack_50 = puVar14[1];
      local_48 = puVar14[2];
      uStack_40 = puVar14[3];
      local_38 = *(undefined4 *)(puVar14 + 4);
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar15 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826d1b88 = pcVar15;
      }
      iVar12 = (*DAT_1826d1b88)(uVar17);
      if (((iVar12 == (int)uStack_50) || (iVar12 == (int)local_58)) || (iVar12 == local_58._4_4_)) {
        pBVar9 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar9 == (BrickGameManager_o *)0x0) ||
           (pSVar5 = (pBVar9->fields).bricksVal, pSVar5 == (System_Int32_array *)0x0))
        goto LAB_180a5a764;
        uVar1 = (__this->fields).nowState;
        if ((uint)pSVar5->max_length <= uVar1) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pRVar10 = (pBVar9->fields).UIPanel;
        if (pRVar10 == (RZBrickUIPanel_o *)0x0) goto LAB_180a5a764;
        RZBrickUIPanel__ShowPlayerUI
                  (pRVar10,uVar1,(__this->fields).brickCount * pSVar5->m_Items[(int)uVar1],true,
                   (MethodInfo *)0x0);
        BRICKPlayer__ShowBrickLight(__this,(MethodInfo *)0x0);
        BRICKPlayer__PickUpBricks(__this,(MethodInfo *)0x0);
        (__this->fields).isAnimaActive = true;
      }
    }
    pBVar2 = (__this->fields).playerCtrl;
    if ((pBVar2 != (BRICKPlayerController_o *)0x0) &&
       (pUVar3 = (pBVar2->fields).animator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d1998 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0(
                                       "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                       );
        if (pcVar15 == (code *)0x0) {
          uVar17 = FUN_180116240(
                                "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826d1998 = pcVar15;
      }
      (*DAT_1826d1998)(pUVar3,0,0,&local_58);
      uVar17 = STR_carryIdle_26ddca8;
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar15 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826d1b88 = pcVar15;
      }
      iVar12 = (*DAT_1826d1b88)(uVar17);
      if (((iVar12 == (int)uStack_50) || (iVar12 == (int)local_58)) || (iVar12 == local_58._4_4_)) {
        pBVar2 = (__this->fields).playerCtrl;
        if (pBVar2 == (BRICKPlayerController_o *)0x0) goto LAB_180a5a764;
        BRICKPlayerController__SetPlayState(pBVar2,1,(MethodInfo *)0x0);
        (__this->fields).isAnimator = false;
        (__this->fields).isTakeCom = true;
        (__this->fields).isAnimaActive = false;
        (__this->fields).isTake = false;
        (__this->fields).isUpdate = true;
      }
      return;
    }
    goto LAB_180a5a764;
  }
  if ((__this->fields).isPick == false) {
    return;
  }
  bVar19 = true;
  if ((__this->fields).isAnimaActive == false) {
    pBVar2 = (__this->fields).playerCtrl;
    if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
       ((pBVar2->fields).animator == (UnityEngine_Animator_o *)0x0)) goto LAB_180a5a764;
    puVar14 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30);
    uVar17 = STR_carryPutMid_26de440;
    local_58 = *puVar14;
    uStack_50 = puVar14[1];
    local_48 = puVar14[2];
    uStack_40 = puVar14[3];
    local_38 = *(undefined4 *)(puVar14 + 4);
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar15 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826d1b88 = pcVar15;
    }
    iVar12 = (*DAT_1826d1b88)(uVar17);
    if ((iVar12 == (int)uStack_50) || (iVar12 == (int)local_58)) {
      bVar18 = true;
    }
    else {
      bVar18 = iVar12 == local_58._4_4_;
    }
    if (bVar18) {
      pBVar2 = (__this->fields).playerCtrl;
      if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
         (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
      goto LAB_180a5a764;
      UnityEngine_Animator__SetBoolString(pUVar3,STR_walk_2736828,0);
      (__this->fields).isAnimaActive = true;
      pBVar4 = (__this->fields).nowBrickCom;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar11 = UnityEngine_Object__op_Inequality(pBVar4,0,0);
      if (cVar11 == '\0') {
        pBVar2 = (__this->fields).playerCtrl;
        if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
           (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180a5a764;
        UnityEngine_Animator__SetBoolString(pUVar3,STR_pick_27360c8,1,0);
        pBVar2 = (__this->fields).playerCtrl;
        if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
           (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180a5a764;
        UnityEngine_Animator__SetBoolString(pUVar3,STR_carry_26dd458,1,0);
        BRICKPlayer__OnDisappear(__this,(__this->fields).brickCount,(MethodInfo *)0x0);
        (__this->fields).brickCount = 0;
      }
      else {
        pBVar4 = (__this->fields).nowBrickCom;
        if (pBVar4 == (BRICKOKCom_o *)0x0) goto LAB_180a5a764;
        iVar13 = BRICKOKCom__ShowBrick
                           (pBVar4,(__this->fields).nowState,(__this->fields).brickCount,
                            (MethodInfo *)0x0);
        pBVar9 = BrickGameManager_TypeInfo->static_fields->SP;
        if (pBVar9 == (BrickGameManager_o *)0x0) goto LAB_180a5a764;
        pRVar10 = (pBVar9->fields).UIPanel;
        uVar1 = (__this->fields).nowState;
        pSVar5 = (pBVar9->fields).bricksVal;
        if (pSVar5 == (System_Int32_array *)0x0) goto LAB_180a5a764;
        if ((uint)pSVar5->max_length <= uVar1) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if (pRVar10 == (RZBrickUIPanel_o *)0x0) goto LAB_180a5a764;
        RZBrickUIPanel__ShowPlayerUI
                  (pRVar10,uVar1,pSVar5->m_Items[(int)uVar1] * iVar13,false,(MethodInfo *)0x0);
        BRICKPlayer__OnDisappear(__this,(__this->fields).brickCount - iVar13,(MethodInfo *)0x0);
        (__this->fields).brickCount = iVar13;
        pBVar2 = (__this->fields).playerCtrl;
        if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
           (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180a5a764;
        UnityEngine_Animator__SetBoolString(pUVar3,STR_pick_27360c8,0,0);
        pBVar2 = (__this->fields).playerCtrl;
        if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
           (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180a5a764;
        UnityEngine_Animator__SetBoolString(pUVar3,STR_carry_26dd458,1,0);
      }
      if ((__this->fields).brickCount == 0) {
        pBVar2 = (__this->fields).playerCtrl;
        if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
           (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180a5a764;
        UnityEngine_Animator__SetBoolString(pUVar3,STR_pick_27360c8,1,0);
        pBVar2 = (__this->fields).playerCtrl;
        if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
           (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180a5a764;
        UnityEngine_Animator__SetBoolString(pUVar3,STR_carry_26dd458,0,0);
        (__this->fields).nowBrickCom = (BRICKOKCom_o *)0x0;
        pUVar6 = (__this->fields).TAKEBRICK;
        uVar1 = (__this->fields).nowState;
        if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_180a5a764;
        if ((uint)pUVar6->max_length <= uVar1) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((pUVar6->m_Items[(int)uVar1] == (UnityEngine_Transform_o *)0x0) ||
           (lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar6->m_Items[(int)uVar1],0), lVar16 == 0)) goto LAB_180a5a764;
        UnityEngine_GameObject__SetActive(lVar16,0);
      }
    }
  }
  pBVar2 = (__this->fields).playerCtrl;
  if ((pBVar2 == (BRICKPlayerController_o *)0x0) ||
     (pUVar3 = (pBVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
  goto LAB_180a5a764;
  puVar14 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar3,0,0);
  uVar17 = STR_idle01_2711618;
  local_58 = *puVar14;
  uStack_50 = puVar14[1];
  local_48 = puVar14[2];
  uStack_40 = puVar14[3];
  local_38 = *(undefined4 *)(puVar14 + 4);
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826d1b88 = pcVar15;
  }
  iVar12 = (*DAT_1826d1b88)(uVar17);
  if ((iVar12 == (int)uStack_50) || (iVar12 == (int)local_58)) {
    bVar18 = true;
  }
  else {
    bVar18 = iVar12 == local_58._4_4_;
  }
  if (bVar18) {
    (__this->fields).NotRun = false;
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar8 = (pFVar7->fields).m_AudioManager, pFVar8 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180a5a764;
    FrameWork_AudioManager__PlaySound(pFVar8,STR_Brick_PutDown_2736080,(MethodInfo *)0x0);
    pBVar9 = BrickGameManager_TypeInfo->static_fields->SP;
    if ((pBVar9 == (BrickGameManager_o *)0x0) ||
       (pRVar10 = (pBVar9->fields).UIPanel, pRVar10 == (RZBrickUIPanel_o *)0x0)) goto LAB_180a5a764;
    RZBrickUIPanel__HidePutDownTip(pRVar10,(MethodInfo *)0x0);
    pBVar9 = BrickGameManager_TypeInfo->static_fields->SP;
    if ((pBVar9 == (BrickGameManager_o *)0x0) ||
       (pRVar10 = (pBVar9->fields).UIPanel, pRVar10 == (RZBrickUIPanel_o *)0x0)) goto LAB_180a5a764;
    RZBrickUIPanel__HideBrickLight(pRVar10,(MethodInfo *)0x0);
    pBVar9 = BrickGameManager_TypeInfo->static_fields->SP;
    if ((pBVar9 == (BrickGameManager_o *)0x0) ||
       (pRVar10 = (pBVar9->fields).UIPanel, pRVar10 == (RZBrickUIPanel_o *)0x0)) goto LAB_180a5a764;
    RZBrickUIPanel__HidePlayerUI(pRVar10,(MethodInfo *)0x0);
    (__this->fields).isTakeCom = false;
    pBVar2 = (__this->fields).playerCtrl;
    if (pBVar2 == (BRICKPlayerController_o *)0x0) goto LAB_180a5a764;
    BRICKPlayerController__SetPlayState(pBVar2,0,(MethodInfo *)0x0);
    (__this->fields).isAnimaActive = false;
    (__this->fields).isPick = false;
    (__this->fields).isUpdate = true;
    (__this->fields).isAnimator = false;
    (__this->fields).brickCount = 0;
  }
  pBVar2 = (__this->fields).playerCtrl;
  if ((pBVar2 != (BRICKPlayerController_o *)0x0) &&
     (pUVar3 = (pBVar2->fields).animator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
    puVar14 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar3,0,0);
    uVar17 = STR_carryIdle_26ddca8;
    local_58 = *puVar14;
    uStack_50 = puVar14[1];
    local_48 = puVar14[2];
    uStack_40 = puVar14[3];
    local_38 = *(undefined4 *)(puVar14 + 4);
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar15 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826d1b88 = pcVar15;
    }
    iVar12 = (*DAT_1826d1b88)(uVar17);
    if ((iVar12 != (int)uStack_50) && (iVar12 != (int)local_58)) {
      bVar19 = iVar12 == local_58._4_4_;
    }
    if (!bVar19) {
      return;
    }
    if ((__this->fields).isAnimaActive == false) {
      return;
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar8 = (pFVar7->fields).m_AudioManager, pFVar8 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar8,STR_Brick_PutDown_2736080,(MethodInfo *)0x0);
      pBVar9 = BrickGameManager_TypeInfo->static_fields->SP;
      if ((pBVar9 != (BrickGameManager_o *)0x0) &&
         (pRVar10 = (pBVar9->fields).UIPanel, pRVar10 != (RZBrickUIPanel_o *)0x0)) {
        RZBrickUIPanel__HidePutDownTip(pRVar10,(MethodInfo *)0x0);
        (__this->fields).isAnimaActive = false;
        (__this->fields).isUpdate = true;
        (__this->fields).isAnimator = false;
        (__this->fields).isPick = false;
        pBVar2 = (__this->fields).playerCtrl;
        if (pBVar2 != (BRICKPlayerController_o *)0x0) {
          if (DAT_1826c561b == '\0') {
            local_58 = 0;
            uStack_50 = 0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb120 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb124 + DAT_1826bf490),
                          &local_58);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c561b = '\x01';
          }
          (pBVar2->fields).curstate = 2;
          pUVar3 = (pBVar2->fields).animator;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__CrossFade
                      (pUVar3,STR_carryIdle_26ddca8,0,0xffffffff,DAT_182366b58,0,0);
            BRICKPlayer__ShowBrickLight(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180a5a764:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$ShowBrickLight @ 180a5a810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__ShowBrickLight(BRICKPlayer_o *__this,MethodInfo *method)

{
  int32_t index_i;
  BrickGameManager_o *pBVar1;
  RZBrickUIPanel_o *__this_00;
  RZBIKUIDemand_array *pRVar2;
  int index_uid;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  index_uid = 0;
  if (DAT_1826c5669 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb190 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5669 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BrickGameManager_o *)0x0) {
    __this_00 = (pBVar1->fields).UIPanel;
    index_i = (__this->fields).nowState;
    if (__this_00 != (RZBrickUIPanel_o *)0x0) {
      pRVar2 = (__this_00->fields).UIDemands;
      while (pRVar2 != (RZBIKUIDemand_array *)0x0) {
        if ((int)pRVar2->max_length <= index_uid) {
          return;
        }
        RZBrickUIPanel__ShowIndexBrickLight(__this_00,index_uid,index_i,(MethodInfo *)0x0);
        index_uid = index_uid + 1;
        pRVar2 = (__this_00->fields).UIDemands;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$PickUpBricks @ 180a5a8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__PickUpBricks(BRICKPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_array *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  
  pUVar2 = (__this->fields).TAKEBRICK;
  if (pUVar2 != (UnityEngine_Transform_array *)0x0) {
    uVar1 = (__this->fields).nowState;
    if ((uint)pUVar2->max_length <= uVar1) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar3 = pUVar2->m_Items[(int)uVar1];
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar3);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,1);
        iVar8 = 0;
        pUVar2 = (__this->fields).TAKEBRICK;
        while (pUVar2 != (UnityEngine_Transform_array *)0x0) {
          uVar1 = (__this->fields).nowState;
          if ((uint)pUVar2->max_length <= uVar1) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pUVar3 = pUVar2->m_Items[(int)uVar1];
          if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ca918 = pcVar5;
          }
          iVar4 = (*DAT_1826ca918)(pUVar3);
          if (iVar4 <= iVar8) {
            return;
          }
          pUVar2 = (__this->fields).TAKEBRICK;
          if (pUVar2 == (UnityEngine_Transform_array *)0x0) break;
          uVar1 = (__this->fields).nowState;
          if ((uint)pUVar2->max_length <= uVar1) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pUVar3 = pUVar2->m_Items[(int)uVar1];
          if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cac48 = pcVar5;
          }
          lVar6 = (*DAT_1826cac48)(pUVar3,iVar8);
          if (lVar6 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(lVar6);
          if (lVar6 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6);
          iVar8 = iVar8 + 1;
          pUVar2 = (__this->fields).TAKEBRICK;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$OnDisappear @ 180a5abc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__OnDisappear(BRICKPlayer_o *__this,int32_t length,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_array *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  pUVar2 = (__this->fields).TAKEBRICK;
  if (pUVar2 != (UnityEngine_Transform_array *)0x0) {
    uVar1 = (__this->fields).nowState;
    if ((uint)pUVar2->max_length <= uVar1) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pUVar3 = pUVar2->m_Items[(int)uVar1];
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca918 = pcVar6;
      }
      iVar5 = (*DAT_1826ca918)(pUVar3);
      while( true ) {
        iVar5 = iVar5 + -1;
        if (iVar5 < 1) {
          return;
        }
        pUVar2 = (__this->fields).TAKEBRICK;
        if (pUVar2 == (UnityEngine_Transform_array *)0x0) break;
        uVar1 = (__this->fields).nowState;
        if ((uint)pUVar2->max_length <= uVar1) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar3 = pUVar2->m_Items[(int)uVar1];
        if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar6;
        }
        lVar7 = (*DAT_1826cac48)(pUVar3);
        if (lVar7 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(lVar7);
        if (lVar7 == 0) break;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cc9b8 = pcVar6;
        }
        cVar4 = (*DAT_1826cc9b8)(lVar7);
        if (cVar4 != '\0') {
          pUVar2 = (__this->fields).TAKEBRICK;
          if (pUVar2 == (UnityEngine_Transform_array *)0x0) break;
          uVar1 = (__this->fields).nowState;
          if ((uint)pUVar2->max_length <= uVar1) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if (((pUVar2->m_Items[(int)uVar1] == (UnityEngine_Transform_o *)0x0) ||
              (lVar7 = UnityEngine_Transform__GetChild(pUVar2->m_Items[(int)uVar1],iVar5,0),
              lVar7 == 0)) ||
             (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar7), lVar7 == 0)) break;
          UnityEngine_GameObject__SetActive(lVar7);
          length = length + -1;
        }
        if (length < 1) {
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$BoxColliderVertexPositions @ 180a5ae10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
BRICKPlayer__BoxColliderVertexPositions(BRICKPlayer_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Collider_o *pUVar2;
  bool bVar3;
  float fVar4;
  uint uVar5;
  UnityEngine_Vector3_array *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_Collider_o *pUVar10;
  float fVar11;
  float fVar12;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c563d == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb148 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb14c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c563d = '\x01';
  }
  pUVar2 = (__this->fields).TriggerColiider;
  if (pUVar2 == (UnityEngine_Collider_o *)0x0) {
    FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,8);
  }
  else {
    bVar1 = (UnityEngine_BoxCollider_TypeInfo->_2).typeHierarchyDepth;
    if (((pUVar2->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)UnityEngine_BoxCollider_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    pUVar10 = (UnityEngine_Collider_o *)0x0;
    if (bVar3) {
      pUVar10 = pUVar2;
    }
    pUVar6 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,8);
    if (pUVar10 != (UnityEngine_Collider_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar10);
      local_88 = 0;
      local_80 = 0.0;
      if (DAT_1826d2de8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2de8 = pcVar7;
      }
      (*DAT_1826d2de8)(pUVar10,&local_88);
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2e68 = pcVar7;
      }
      (*DAT_1826d2e68)(pUVar10,&local_68);
      local_78 = 0;
      local_70 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2e68 = pcVar7;
      }
      (*DAT_1826d2e68)(pUVar10,&local_78);
      local_58 = 0;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2e68 = pcVar7;
      }
      (*DAT_1826d2e68)(pUVar10,&local_58);
      uVar5 = DAT_182367740;
      fVar12 = (float)(local_78._4_4_ ^ DAT_182367740);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar4 = DAT_182365e44;
      fVar11 = (float)local_50 * DAT_182365e44 + local_80;
      if (lVar8 != 0) {
        local_68 = CONCAT44(fVar12 * DAT_182365e44 + local_88._4_4_,
                            (float)local_68 * DAT_182365e44 + (float)local_88);
        local_88 = 0;
        local_80 = 0.0;
        local_60 = fVar11;
        if (DAT_1826cac28 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac28 = pcVar7;
        }
        (*DAT_1826cac28)(lVar8,&local_68,&local_88);
        if (pUVar6 != (UnityEngine_Vector3_array *)0x0) {
          if ((int)pUVar6->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pUVar6->m_Items[0].fields.x = (float)local_88;
          pUVar6->m_Items[0].fields.y = local_88._4_4_;
          pUVar6->m_Items[0].fields.z = local_80;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(pUVar10);
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826d2de8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d2de8 = pcVar7;
          }
          (*DAT_1826d2de8)(pUVar10,&local_88);
          local_58 = 0;
          local_50 = local_50 & 0xffffffff00000000;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d2e68 = pcVar7;
          }
          (*DAT_1826d2e68)(pUVar10,&local_58);
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d2e68 = pcVar7;
          }
          (*DAT_1826d2e68)(pUVar10,&local_68);
          local_78 = 0;
          local_70 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d2e68 = pcVar7;
          }
          (*DAT_1826d2e68)(pUVar10,&local_78);
          if (lVar8 != 0) {
            local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar5) * fVar4 + local_88._4_4_,
                                (float)((uint)(float)local_58 ^ uVar5) * fVar4 + (float)local_88);
            local_50 = CONCAT44(local_50._4_4_,local_70 * fVar4 + local_80);
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826cac28 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cac28 = pcVar7;
            }
            (*DAT_1826cac28)(lVar8,&local_58,&local_88);
            if ((uint)pUVar6->max_length < 2) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pUVar6->m_Items[1].fields.x = (float)local_88;
            pUVar6->m_Items[1].fields.y = local_88._4_4_;
            pUVar6->m_Items[1].fields.z = local_80;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar10);
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826d2de8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d2de8 = pcVar7;
            }
            (*DAT_1826d2de8)(pUVar10,&local_88);
            local_58 = 0;
            local_50 = local_50 & 0xffffffff00000000;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d2e68 = pcVar7;
            }
            (*DAT_1826d2e68)(pUVar10,&local_58);
            local_68 = 0;
            local_60 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d2e68 = pcVar7;
            }
            (*DAT_1826d2e68)(pUVar10,&local_68);
            local_78 = 0;
            local_70 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d2e68 = pcVar7;
            }
            (*DAT_1826d2e68)(pUVar10,&local_78);
            if (lVar8 != 0) {
              local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar5) * fVar4 + local_88._4_4_,
                                  (float)((uint)(float)local_58 ^ uVar5) * fVar4 + (float)local_88);
              local_50 = CONCAT44(local_50._4_4_,(float)((uint)local_70 ^ uVar5) * fVar4 + local_80)
              ;
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cac28 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cac28 = pcVar7;
              }
              (*DAT_1826cac28)(lVar8,&local_58,&local_88);
              if ((uint)pUVar6->max_length < 3) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pUVar6->m_Items[2].fields.x = (float)local_88;
              pUVar6->m_Items[2].fields.y = local_88._4_4_;
              pUVar6->m_Items[2].fields.z = local_80;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar7;
              }
              lVar8 = (*DAT_1826cdc30)(pUVar10);
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826d2de8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826d2de8 = pcVar7;
              }
              (*DAT_1826d2de8)(pUVar10,&local_88);
              local_58 = 0;
              local_50 = local_50 & 0xffffffff00000000;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826d2e68 = pcVar7;
              }
              (*DAT_1826d2e68)(pUVar10,&local_58);
              local_68 = 0;
              local_60 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826d2e68 = pcVar7;
              }
              (*DAT_1826d2e68)(pUVar10,&local_68);
              local_78 = 0;
              local_70 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826d2e68 = pcVar7;
              }
              (*DAT_1826d2e68)(pUVar10,&local_78);
              if (lVar8 != 0) {
                local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar5) * fVar4 + local_88._4_4_,
                                    (float)local_58 * fVar4 + (float)local_88);
                local_50 = CONCAT44(local_50._4_4_,
                                    (float)((uint)local_70 ^ uVar5) * fVar4 + local_80);
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cac28 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cac28 = pcVar7;
                }
                (*DAT_1826cac28)(lVar8,&local_58,&local_88);
                if ((uint)pUVar6->max_length < 4) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pUVar6->m_Items[3].fields.x = (float)local_88;
                pUVar6->m_Items[3].fields.y = local_88._4_4_;
                pUVar6->m_Items[3].fields.z = local_80;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar7;
                }
                lVar8 = (*DAT_1826cdc30)(pUVar10);
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826d2de8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d2de8 = pcVar7;
                }
                (*DAT_1826d2de8)(pUVar10,&local_88);
                local_58 = 0;
                local_50 = local_50 & 0xffffffff00000000;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d2e68 = pcVar7;
                }
                (*DAT_1826d2e68)(pUVar10,&local_58);
                local_68 = 0;
                local_60 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d2e68 = pcVar7;
                }
                (*DAT_1826d2e68)(pUVar10,&local_68);
                local_78 = 0;
                local_70 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d2e68 = pcVar7;
                }
                (*DAT_1826d2e68)(pUVar10,&local_78);
                if (lVar8 != 0) {
                  local_58 = CONCAT44(local_68._4_4_ * fVar4 + local_88._4_4_,
                                      (float)local_58 * fVar4 + (float)local_88);
                  local_50 = CONCAT44(local_50._4_4_,local_70 * fVar4 + local_80);
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826cac28 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cac28 = pcVar7;
                  }
                  (*DAT_1826cac28)(lVar8,&local_58,&local_88);
                  if ((uint)pUVar6->max_length < 5) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pUVar6->m_Items[4].fields.x = (float)local_88;
                  pUVar6->m_Items[4].fields.y = local_88._4_4_;
                  pUVar6->m_Items[4].fields.z = local_80;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cdc30)(pUVar10);
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826d2de8 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826d2de8 = pcVar7;
                  }
                  (*DAT_1826d2de8)(pUVar10,&local_88);
                  local_58 = 0;
                  local_50 = local_50 & 0xffffffff00000000;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826d2e68 = pcVar7;
                  }
                  (*DAT_1826d2e68)(pUVar10,&local_58);
                  local_68 = 0;
                  local_60 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826d2e68 = pcVar7;
                  }
                  (*DAT_1826d2e68)(pUVar10,&local_68);
                  local_78 = 0;
                  local_70 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826d2e68 = pcVar7;
                  }
                  (*DAT_1826d2e68)(pUVar10,&local_78);
                  if (lVar8 != 0) {
                    local_58 = CONCAT44(local_68._4_4_ * fVar4 + local_88._4_4_,
                                        (float)((uint)(float)local_58 ^ uVar5) * fVar4 +
                                        (float)local_88);
                    local_50 = CONCAT44(local_50._4_4_,local_70 * fVar4 + local_80);
                    local_88 = 0;
                    local_80 = 0.0;
                    if (DAT_1826cac28 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cac28 = pcVar7;
                    }
                    (*DAT_1826cac28)(lVar8,&local_58,&local_88);
                    if ((uint)pUVar6->max_length < 6) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    pUVar6->m_Items[5].fields.x = (float)local_88;
                    pUVar6->m_Items[5].fields.y = local_88._4_4_;
                    pUVar6->m_Items[5].fields.z = local_80;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cdc30 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cdc30)(pUVar10);
                    local_88 = 0;
                    local_80 = 0.0;
                    if (DAT_1826d2de8 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826d2de8 = pcVar7;
                    }
                    (*DAT_1826d2de8)(pUVar10,&local_88);
                    local_58 = 0;
                    local_50 = local_50 & 0xffffffff00000000;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826d2e68 = pcVar7;
                    }
                    (*DAT_1826d2e68)(pUVar10,&local_58);
                    local_68 = 0;
                    local_60 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826d2e68 = pcVar7;
                    }
                    (*DAT_1826d2e68)(pUVar10,&local_68);
                    local_78 = 0;
                    local_70 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826d2e68 = pcVar7;
                    }
                    (*DAT_1826d2e68)(pUVar10,&local_78);
                    if (lVar8 != 0) {
                      local_58 = CONCAT44(local_68._4_4_ * fVar4 + local_88._4_4_,
                                          (float)((uint)(float)local_58 ^ uVar5) * fVar4 +
                                          (float)local_88);
                      local_50 = CONCAT44(local_50._4_4_,
                                          (float)((uint)local_70 ^ uVar5) * fVar4 + local_80);
                      local_88 = 0;
                      local_80 = 0.0;
                      if (DAT_1826cac28 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cac28 = pcVar7;
                      }
                      (*DAT_1826cac28)(lVar8,&local_58,&local_88);
                      if ((uint)pUVar6->max_length < 7) {
                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      pUVar6->m_Items[6].fields.x = (float)local_88;
                      pUVar6->m_Items[6].fields.y = local_88._4_4_;
                      pUVar6->m_Items[6].fields.z = local_80;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cdc30 = pcVar7;
                      }
                      lVar8 = (*DAT_1826cdc30)(pUVar10);
                      local_88 = 0;
                      local_80 = 0.0;
                      if (DAT_1826d2de8 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d2de8 = pcVar7;
                      }
                      (*DAT_1826d2de8)(pUVar10,&local_88);
                      local_58 = 0;
                      local_50 = local_50 & 0xffffffff00000000;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d2e68 = pcVar7;
                      }
                      (*DAT_1826d2e68)(pUVar10,&local_58);
                      local_68 = 0;
                      local_60 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d2e68 = pcVar7;
                      }
                      (*DAT_1826d2e68)(pUVar10,&local_68);
                      local_78 = 0;
                      local_70 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d2e68 = pcVar7;
                      }
                      (*DAT_1826d2e68)(pUVar10,&local_78);
                      if (lVar8 != 0) {
                        local_58 = CONCAT44(local_68._4_4_ * fVar4 + local_88._4_4_,
                                            (float)local_58 * fVar4 + (float)local_88);
                        local_50 = CONCAT44(local_50._4_4_,
                                            (float)((uint)local_70 ^ uVar5) * fVar4 + local_80);
                        local_88 = 0;
                        local_80 = 0.0;
                        if (DAT_1826cac28 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cac28 = pcVar7;
                        }
                        (*DAT_1826cac28)(lVar8,&local_58,&local_88);
                        if ((uint)pUVar6->max_length < 8) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pUVar6->m_Items[7].fields.x = (float)local_88;
                        pUVar6->m_Items[7].fields.y = local_88._4_4_;
                        pUVar6->m_Items[7].fields.z = local_80;
                        return pUVar6;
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


// ==== BRICKPlayer$$BoxColliderBertexPositionsArray @ 180a5c200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
BRICKPlayer__BoxColliderBertexPositionsArray(BRICKPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  byte bVar2;
  UnityEngine_Collider_o *pUVar3;
  bool bVar4;
  float fVar5;
  uint uVar6;
  UnityEngine_Vector3_array *pUVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint *puVar11;
  float *pfVar12;
  undefined8 uVar13;
  UnityEngine_Collider_o *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c5625 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb140 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb144 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5625 = '\x01';
  }
  pUVar3 = (__this->fields).TriggerColiider;
  if (pUVar3 == (UnityEngine_Collider_o *)0x0) {
    FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,0x16);
  }
  else {
    bVar2 = (UnityEngine_BoxCollider_TypeInfo->_2).typeHierarchyDepth;
    if (((pUVar3->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pUVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)UnityEngine_BoxCollider_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pUVar14 = (UnityEngine_Collider_o *)0x0;
    if (bVar4) {
      pUVar14 = pUVar3;
    }
    pUVar7 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,0x16);
    if (pUVar14 != (UnityEngine_Collider_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(pUVar14);
      local_c8 = 0;
      local_c0 = 0.0;
      if (DAT_1826d2de8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2de8 = pcVar8;
      }
      (*DAT_1826d2de8)(pUVar14,&local_c8);
      local_a8 = 0;
      local_a0 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2e68 = pcVar8;
      }
      (*DAT_1826d2e68)(pUVar14,&local_a8);
      local_b8 = 0;
      local_b0 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2e68 = pcVar8;
      }
      (*DAT_1826d2e68)(pUVar14,&local_b8);
      local_98 = 0;
      local_90 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2e68 = pcVar8;
      }
      (*DAT_1826d2e68)(pUVar14,&local_98);
      uVar6 = DAT_182367740;
      fVar17 = (float)(local_b8._4_4_ ^ DAT_182367740);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar5 = DAT_182365e44;
      fVar15 = local_90 * DAT_182365e44 + local_c0;
      if (lVar9 != 0) {
        local_a8 = CONCAT44(fVar17 * DAT_182365e44 + local_c8._4_4_,
                            (float)local_a8 * DAT_182365e44 + (float)local_c8);
        local_c8 = 0;
        local_c0 = 0.0;
        local_a0 = fVar15;
        if (DAT_1826cac28 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cac28 = pcVar8;
        }
        (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
        if (pUVar7 != (UnityEngine_Vector3_array *)0x0) {
          if ((int)pUVar7->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pUVar7->m_Items[0].fields.x = (float)local_c8;
          pUVar7->m_Items[0].fields.y = local_c8._4_4_;
          pUVar7->m_Items[0].fields.z = local_c0;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(pUVar14);
          local_c8 = 0;
          local_c0 = 0.0;
          if (DAT_1826d2de8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2de8 = pcVar8;
          }
          (*DAT_1826d2de8)(pUVar14,&local_c8);
          local_98 = 0;
          local_90 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2e68 = pcVar8;
          }
          (*DAT_1826d2e68)(pUVar14,&local_98);
          local_a8 = 0;
          local_a0 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2e68 = pcVar8;
          }
          (*DAT_1826d2e68)(pUVar14,&local_a8);
          local_b8 = 0;
          local_b0 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2e68 = pcVar8;
          }
          (*DAT_1826d2e68)(pUVar14,&local_b8);
          fVar17 = local_b0 * fVar5 + local_c0;
          if (lVar9 != 0) {
            local_98 = CONCAT44((float)((uint)local_a8._4_4_ ^ uVar6) * fVar5 + local_c8._4_4_,
                                (float)((uint)(float)local_98 ^ uVar6) * fVar5 + (float)local_c8);
            local_c8 = 0;
            local_c0 = 0.0;
            local_90 = fVar17;
            if (DAT_1826cac28 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cac28 = pcVar8;
            }
            (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
            if ((uint)pUVar7->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pUVar7->m_Items[1].fields.x = (float)local_c8;
            pUVar7->m_Items[1].fields.y = local_c8._4_4_;
            pUVar7->m_Items[1].fields.z = local_c0;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cdc30 = pcVar8;
            }
            lVar9 = (*DAT_1826cdc30)(pUVar14);
            local_c8 = 0;
            local_c0 = 0.0;
            if (DAT_1826d2de8 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2de8 = pcVar8;
            }
            (*DAT_1826d2de8)(pUVar14,&local_c8);
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2e68 = pcVar8;
            }
            (*DAT_1826d2e68)(pUVar14,&local_98);
            local_a8 = 0;
            local_a0 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2e68 = pcVar8;
            }
            (*DAT_1826d2e68)(pUVar14,&local_a8);
            local_b8 = 0;
            local_b0 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2e68 = pcVar8;
            }
            (*DAT_1826d2e68)(pUVar14,&local_b8);
            fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
            if (lVar9 != 0) {
              local_98 = CONCAT44((float)((uint)local_a8._4_4_ ^ uVar6) * fVar5 + local_c8._4_4_,
                                  (float)((uint)(float)local_98 ^ uVar6) * fVar5 + (float)local_c8);
              local_c8 = 0;
              local_c0 = 0.0;
              local_90 = fVar17;
              if (DAT_1826cac28 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cac28 = pcVar8;
              }
              (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
              if ((uint)pUVar7->max_length < 3) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pUVar7->m_Items[2].fields.x = (float)local_c8;
              pUVar7->m_Items[2].fields.y = local_c8._4_4_;
              pUVar7->m_Items[2].fields.z = local_c0;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdc30 = pcVar8;
              }
              lVar9 = (*DAT_1826cdc30)(pUVar14);
              local_c8 = 0;
              local_c0 = 0.0;
              if (DAT_1826d2de8 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2de8 = pcVar8;
              }
              (*DAT_1826d2de8)(pUVar14,&local_c8);
              local_98 = 0;
              local_90 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2e68 = pcVar8;
              }
              (*DAT_1826d2e68)(pUVar14,&local_98);
              local_a8 = 0;
              local_a0 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2e68 = pcVar8;
              }
              (*DAT_1826d2e68)(pUVar14,&local_a8);
              local_b8 = 0;
              local_b0 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2e68 = pcVar8;
              }
              (*DAT_1826d2e68)(pUVar14,&local_b8);
              fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
              if (lVar9 != 0) {
                local_98 = CONCAT44((float)((uint)local_a8._4_4_ ^ uVar6) * fVar5 + local_c8._4_4_,
                                    (float)local_98 * fVar5 + (float)local_c8);
                local_c8 = 0;
                local_c0 = 0.0;
                local_90 = fVar17;
                if (DAT_1826cac28 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cac28 = pcVar8;
                }
                (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                if ((uint)pUVar7->max_length < 4) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pUVar7->m_Items[3].fields.x = (float)local_c8;
                pUVar7->m_Items[3].fields.y = local_c8._4_4_;
                pUVar7->m_Items[3].fields.z = local_c0;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar9 = (*DAT_1826cdc30)(pUVar14);
                local_c8 = 0;
                local_c0 = 0.0;
                if (DAT_1826d2de8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2de8 = pcVar8;
                }
                (*DAT_1826d2de8)(pUVar14,&local_c8);
                local_98 = 0;
                local_90 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2e68 = pcVar8;
                }
                (*DAT_1826d2e68)(pUVar14,&local_98);
                local_a8 = 0;
                local_a0 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2e68 = pcVar8;
                }
                (*DAT_1826d2e68)(pUVar14,&local_a8);
                local_b8 = 0;
                local_b0 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2e68 = pcVar8;
                }
                (*DAT_1826d2e68)(pUVar14,&local_b8);
                fVar17 = local_b0 * fVar5 + local_c0;
                if (lVar9 != 0) {
                  local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                      (float)local_98 * fVar5 + (float)local_c8);
                  local_c8 = 0;
                  local_c0 = 0.0;
                  local_90 = fVar17;
                  if (DAT_1826cac28 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cac28 = pcVar8;
                  }
                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                  if ((uint)pUVar7->max_length < 5) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pUVar7->m_Items[4].fields.x = (float)local_c8;
                  pUVar7->m_Items[4].fields.y = local_c8._4_4_;
                  pUVar7->m_Items[4].fields.z = local_c0;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cdc30 = pcVar8;
                  }
                  lVar9 = (*DAT_1826cdc30)(pUVar14);
                  local_c8 = 0;
                  local_c0 = 0.0;
                  if (DAT_1826d2de8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2de8 = pcVar8;
                  }
                  (*DAT_1826d2de8)(pUVar14,&local_c8);
                  local_98 = 0;
                  local_90 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2e68 = pcVar8;
                  }
                  (*DAT_1826d2e68)(pUVar14,&local_98);
                  local_a8 = 0;
                  local_a0 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2e68 = pcVar8;
                  }
                  (*DAT_1826d2e68)(pUVar14,&local_a8);
                  local_b8 = 0;
                  local_b0 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2e68 = pcVar8;
                  }
                  (*DAT_1826d2e68)(pUVar14,&local_b8);
                  fVar17 = local_b0 * fVar5 + local_c0;
                  if (lVar9 != 0) {
                    local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                        (float)((uint)(float)local_98 ^ uVar6) * fVar5 +
                                        (float)local_c8);
                    local_c8 = 0;
                    local_c0 = 0.0;
                    local_90 = fVar17;
                    if (DAT_1826cac28 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cac28 = pcVar8;
                    }
                    (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                    if ((uint)pUVar7->max_length < 6) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    pUVar7->m_Items[5].fields.x = (float)local_c8;
                    pUVar7->m_Items[5].fields.y = local_c8._4_4_;
                    pUVar7->m_Items[5].fields.z = local_c0;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cdc30 = pcVar8;
                    }
                    lVar9 = (*DAT_1826cdc30)(pUVar14);
                    local_c8 = 0;
                    local_c0 = 0.0;
                    if (DAT_1826d2de8 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2de8 = pcVar8;
                    }
                    (*DAT_1826d2de8)(pUVar14,&local_c8);
                    local_98 = 0;
                    local_90 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2e68 = pcVar8;
                    }
                    (*DAT_1826d2e68)(pUVar14,&local_98);
                    local_a8 = 0;
                    local_a0 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2e68 = pcVar8;
                    }
                    (*DAT_1826d2e68)(pUVar14,&local_a8);
                    local_b8 = 0;
                    local_b0 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2e68 = pcVar8;
                    }
                    (*DAT_1826d2e68)(pUVar14,&local_b8);
                    fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
                    if (lVar9 != 0) {
                      local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                          (float)((uint)(float)local_98 ^ uVar6) * fVar5 +
                                          (float)local_c8);
                      local_c8 = 0;
                      local_c0 = 0.0;
                      local_90 = fVar17;
                      if (DAT_1826cac28 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cac28 = pcVar8;
                      }
                      (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                      if ((uint)pUVar7->max_length < 7) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pUVar7->m_Items[6].fields.x = (float)local_c8;
                      pUVar7->m_Items[6].fields.y = local_c8._4_4_;
                      pUVar7->m_Items[6].fields.z = local_c0;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cdc30 = pcVar8;
                      }
                      lVar9 = (*DAT_1826cdc30)(pUVar14);
                      local_c8 = 0;
                      local_c0 = 0.0;
                      if (DAT_1826d2de8 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2de8 = pcVar8;
                      }
                      (*DAT_1826d2de8)(pUVar14,&local_c8);
                      local_98 = 0;
                      local_90 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2e68 = pcVar8;
                      }
                      (*DAT_1826d2e68)(pUVar14,&local_98);
                      local_a8 = 0;
                      local_a0 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2e68 = pcVar8;
                      }
                      (*DAT_1826d2e68)(pUVar14,&local_a8);
                      local_b8 = 0;
                      local_b0 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2e68 = pcVar8;
                      }
                      (*DAT_1826d2e68)(pUVar14,&local_b8);
                      fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
                      if (lVar9 != 0) {
                        local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                            (float)local_98 * fVar5 + (float)local_c8);
                        local_c8 = 0;
                        local_c0 = 0.0;
                        local_90 = fVar17;
                        if (DAT_1826cac28 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cac28 = pcVar8;
                        }
                        (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                        if ((uint)pUVar7->max_length < 8) {
                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        pUVar7->m_Items[7].fields.x = (float)local_c8;
                        pUVar7->m_Items[7].fields.y = local_c8._4_4_;
                        pUVar7->m_Items[7].fields.z = local_c0;
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cdc30 = pcVar8;
                        }
                        lVar9 = (*DAT_1826cdc30)(pUVar14);
                        local_c8 = 0;
                        local_c0 = 0.0;
                        if (DAT_1826d2de8 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826d2de8 = pcVar8;
                        }
                        (*DAT_1826d2de8)(pUVar14,&local_c8);
                        local_98 = 0;
                        local_90 = 0.0;
                        if (DAT_1826d2e68 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826d2e68 = pcVar8;
                        }
                        (*DAT_1826d2e68)(pUVar14,&local_98);
                        fVar17 = local_90 * fVar5 + local_c0;
                        if (lVar9 != 0) {
                          local_a8 = CONCAT44(local_c8._4_4_ + 0.0,(float)local_c8 + 0.0);
                          local_c8 = 0;
                          local_c0 = 0.0;
                          local_a0 = fVar17;
                          if (DAT_1826cac28 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826cac28 = pcVar8;
                          }
                          (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                          if ((uint)pUVar7->max_length < 9) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          pUVar7->m_Items[8].fields.x = (float)local_c8;
                          pUVar7->m_Items[8].fields.y = local_c8._4_4_;
                          pUVar7->m_Items[8].fields.z = local_c0;
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826cdc30 = pcVar8;
                          }
                          lVar9 = (*DAT_1826cdc30)(pUVar14);
                          local_c8 = 0;
                          local_c0 = 0.0;
                          if (DAT_1826d2de8 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826d2de8 = pcVar8;
                          }
                          (*DAT_1826d2de8)(pUVar14,&local_c8);
                          local_98 = 0;
                          local_90 = 0.0;
                          if (DAT_1826d2e68 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826d2e68 = pcVar8;
                          }
                          (*DAT_1826d2e68)(pUVar14,&local_98);
                          fVar17 = local_c0 + 0.0;
                          if (lVar9 != 0) {
                            local_a8 = CONCAT44(local_c8._4_4_ + 0.0,
                                                (float)((uint)(float)local_98 ^ uVar6) * fVar5 +
                                                (float)local_c8);
                            local_c8 = 0;
                            local_c0 = 0.0;
                            local_a0 = fVar17;
                            if (DAT_1826cac28 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cac28 = pcVar8;
                            }
                            (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                            if ((uint)pUVar7->max_length < 10) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            pUVar7->m_Items[9].fields.x = (float)local_c8;
                            pUVar7->m_Items[9].fields.y = local_c8._4_4_;
                            pUVar7->m_Items[9].fields.z = local_c0;
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cdc30 = pcVar8;
                            }
                            lVar9 = (*DAT_1826cdc30)(pUVar14);
                            local_c8 = 0;
                            local_c0 = 0.0;
                            if (DAT_1826d2de8 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826d2de8 = pcVar8;
                            }
                            (*DAT_1826d2de8)(pUVar14,&local_c8);
                            local_98 = 0;
                            local_90 = 0.0;
                            if (DAT_1826d2e68 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826d2e68 = pcVar8;
                            }
                            (*DAT_1826d2e68)(pUVar14,&local_98);
                            fVar17 = (float)((uint)local_90 ^ uVar6) * fVar5 + local_c0;
                            if (lVar9 != 0) {
                              local_a8 = CONCAT44(local_c8._4_4_ + 0.0,(float)local_c8 + 0.0);
                              local_c8 = 0;
                              local_c0 = 0.0;
                              local_a0 = fVar17;
                              if (DAT_1826cac28 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826cac28 = pcVar8;
                              }
                              (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                              if ((uint)pUVar7->max_length < 0xb) {
                                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar13,0);
                              }
                              pUVar7->m_Items[10].fields.x = (float)local_c8;
                              pUVar7->m_Items[10].fields.y = local_c8._4_4_;
                              pUVar7->m_Items[10].fields.z = local_c0;
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826cdc30 = pcVar8;
                              }
                              lVar9 = (*DAT_1826cdc30)(pUVar14);
                              local_c8 = 0;
                              local_c0 = 0.0;
                              if (DAT_1826d2de8 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826d2de8 = pcVar8;
                              }
                              (*DAT_1826d2de8)(pUVar14,&local_c8);
                              local_98 = 0;
                              local_90 = 0.0;
                              if (DAT_1826d2e68 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826d2e68 = pcVar8;
                              }
                              (*DAT_1826d2e68)(pUVar14,&local_98);
                              fVar17 = local_c0 + 0.0;
                              if (lVar9 != 0) {
                                local_a8 = CONCAT44(local_c8._4_4_ + 0.0,
                                                    (float)local_98 * fVar5 + (float)local_c8);
                                local_c8 = 0;
                                local_c0 = 0.0;
                                local_a0 = fVar17;
                                if (DAT_1826cac28 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826cac28 = pcVar8;
                                }
                                (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                                if ((uint)pUVar7->max_length < 0xc) {
                                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar13,0);
                                }
                                pUVar7->m_Items[0xb].fields.x = (float)local_c8;
                                pUVar7->m_Items[0xb].fields.y = local_c8._4_4_;
                                pUVar7->m_Items[0xb].fields.z = local_c0;
                                lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                  (pUVar14,0);
                                local_c8 = 0;
                                local_c0 = 0.0;
                                if (DAT_1826d2de8 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826d2de8 = pcVar8;
                                }
                                (*DAT_1826d2de8)(pUVar14,&local_c8);
                                local_98 = 0;
                                local_90 = 0.0;
                                if (DAT_1826d2e68 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826d2e68 = pcVar8;
                                }
                                (*DAT_1826d2e68)(pUVar14,&local_98);
                                local_a8 = 0;
                                local_a0 = 0.0;
                                if (DAT_1826d2e68 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826d2e68 = pcVar8;
                                }
                                (*DAT_1826d2e68)(pUVar14,&local_a8);
                                fVar17 = DAT_182365d18;
                                fVar15 = local_a0 * fVar5 + local_c0;
                                if (lVar9 != 0) {
                                  local_98 = CONCAT44(local_c8._4_4_ + 0.0,
                                                      (float)local_98 * DAT_182365d18 +
                                                      (float)local_c8);
                                  local_c8 = 0;
                                  local_c0 = 0.0;
                                  local_90 = fVar15;
                                  if (DAT_1826cac28 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826cac28 = pcVar8;
                                  }
                                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                  if ((uint)pUVar7->max_length < 0xd) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  pUVar7->m_Items[0xc].fields.x = (float)local_c8;
                                  pUVar7->m_Items[0xc].fields.y = local_c8._4_4_;
                                  pUVar7->m_Items[0xc].fields.z = local_c0;
                                  lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                    (pUVar14,0);
                                  local_c8 = 0;
                                  local_c0 = 0.0;
                                  if (DAT_1826d2de8 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826d2de8 = pcVar8;
                                  }
                                  (*DAT_1826d2de8)(pUVar14,&local_c8);
                                  local_98 = 0;
                                  local_90 = 0.0;
                                  if (DAT_1826d2e68 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826d2e68 = pcVar8;
                                  }
                                  (*DAT_1826d2e68)(pUVar14,&local_98);
                                  local_a8 = 0;
                                  local_a0 = 0.0;
                                  if (DAT_1826d2e68 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826d2e68 = pcVar8;
                                  }
                                  (*DAT_1826d2e68)(pUVar14,&local_a8);
                                  fVar16 = local_a0 * fVar5 + local_c0;
                                  fVar15 = local_90;
                                  if (lVar9 != 0) {
                                    local_98 = CONCAT44(local_c8._4_4_ + 0.0,
                                                        (float)((uint)(float)local_98 ^ uVar6) *
                                                        fVar17 + (float)local_c8);
                                    local_c8 = 0;
                                    local_c0 = 0.0;
                                    local_90 = fVar16;
                                    if (DAT_1826cac28 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826cac28 = pcVar8;
                                    }
                                    (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                    if ((uint)pUVar7->max_length < 0xe) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    pUVar7->m_Items[0xd].fields.x = (float)local_c8;
                                    pUVar7->m_Items[0xd].fields.y = local_c8._4_4_;
                                    pUVar7->m_Items[0xd].fields.z = local_c0;
                                    lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                      (pUVar14,0);
                                    local_c8 = 0;
                                    local_c0 = 0.0;
                                    if (DAT_1826d2de8 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826d2de8 = pcVar8;
                                    }
                                    (*DAT_1826d2de8)(pUVar14,&local_c8);
                                    local_98 = 0;
                                    local_90 = 0.0;
                                    if (DAT_1826d2e68 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826d2e68 = pcVar8;
                                    }
                                    (*DAT_1826d2e68)(pUVar14,&local_98);
                                    local_a8 = 0;
                                    local_a0 = 0.0;
                                    if (DAT_1826d2e68 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826d2e68 = pcVar8;
                                    }
                                    (*DAT_1826d2e68)(pUVar14,&local_a8);
                                    fVar17 = DAT_182365d78;
                                    fVar16 = local_a0 * fVar5 + local_c0;
                                    fVar15 = local_90;
                                    if (lVar9 != 0) {
                                      local_98 = CONCAT44(local_c8._4_4_ + 0.0,
                                                          (float)local_98 * DAT_182365d78 +
                                                          (float)local_c8);
                                      local_c8 = 0;
                                      local_c0 = 0.0;
                                      local_90 = fVar16;
                                      if (DAT_1826cac28 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar8 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cac28 = pcVar8;
                                      }
                                      (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                      if ((uint)pUVar7->max_length < 0xf) {
                                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar13,0);
                                      }
                                      pUVar7->m_Items[0xe].fields.x = (float)local_c8;
                                      pUVar7->m_Items[0xe].fields.y = local_c8._4_4_;
                                      pUVar7->m_Items[0xe].fields.z = local_c0;
                                      lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                        (pUVar14,0);
                                      puVar10 = (undefined8 *)
                                                UnityEngine_BoxCollider__get_center
                                                          (&local_98,pUVar14,0);
                                      uVar13 = *puVar10;
                                      local_a0 = *(float *)(puVar10 + 1);
                                      puVar11 = (uint *)UnityEngine_BoxCollider__get_size
                                                                  (&local_b8,pUVar14,0);
                                      uVar1 = *puVar11;
                                      puVar10 = (undefined8 *)
                                                UnityEngine_BoxCollider__get_size
                                                          (&local_88,pUVar14,0);
                                      local_98 = *puVar10;
                                      local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                      fVar15 = *(float *)(puVar10 + 1);
                                      if (lVar9 != 0) {
                                        local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20) + 0.0
                                                            ,(float)(uVar1 ^ uVar6) * fVar17 +
                                                             (float)uVar13);
                                        local_c8 = 0;
                                        local_c0 = 0.0;
                                        if (DAT_1826cac28 == (code *)0x0) {
                                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                          if (pcVar8 == (code *)0x0) {
                                            uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar13,0);
                                          }
                                          DAT_1826cac28 = pcVar8;
                                        }
                                        (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                        if ((uint)pUVar7->max_length < 0x10) {
                                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar13,0);
                                        }
                                        pUVar7->m_Items[0xf].fields.x = (float)local_c8;
                                        pUVar7->m_Items[0xf].fields.y = local_c8._4_4_;
                                        pUVar7->m_Items[0xf].fields.z = local_c0;
                                        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                          (pUVar14,0);
                                        puVar10 = (undefined8 *)
                                                  UnityEngine_BoxCollider__get_center
                                                            (&local_88,pUVar14,0);
                                        uVar13 = *puVar10;
                                        local_a0 = *(float *)(puVar10 + 1);
                                        pfVar12 = (float *)UnityEngine_BoxCollider__get_size
                                                                     (&local_98,pUVar14,0);
                                        fVar17 = *pfVar12;
                                        puVar10 = (undefined8 *)
                                                  UnityEngine_BoxCollider__get_size
                                                            (&local_b8,pUVar14,0);
                                        fVar16 = DAT_182365db4;
                                        local_98 = *puVar10;
                                        local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                        fVar15 = *(float *)(puVar10 + 1);
                                        if (lVar9 != 0) {
                                          local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20) +
                                                              0.0,fVar17 * DAT_182365db4 +
                                                                  (float)uVar13);
                                          local_c8 = 0;
                                          local_c0 = 0.0;
                                          if (DAT_1826cac28 == (code *)0x0) {
                                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                            if (pcVar8 == (code *)0x0) {
                                              uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar13,0);
                                            }
                                            DAT_1826cac28 = pcVar8;
                                          }
                                          (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                          if ((uint)pUVar7->max_length < 0x11) {
                                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar13,0);
                                          }
                                          pUVar7->m_Items[0x10].fields.x = (float)local_c8;
                                          pUVar7->m_Items[0x10].fields.y = local_c8._4_4_;
                                          pUVar7->m_Items[0x10].fields.z = local_c0;
                                          lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                          puVar10 = (undefined8 *)
                                                    UnityEngine_BoxCollider__get_center
                                                              (&local_88,pUVar14,0);
                                          uVar13 = *puVar10;
                                          local_a0 = *(float *)(puVar10 + 1);
                                          puVar11 = (uint *)UnityEngine_BoxCollider__get_size
                                                                      (&local_98,pUVar14,0);
                                          uVar1 = *puVar11;
                                          puVar10 = (undefined8 *)
                                                    UnityEngine_BoxCollider__get_size
                                                              (&local_b8,pUVar14,0);
                                          local_98 = *puVar10;
                                          local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                          fVar15 = *(float *)(puVar10 + 1);
                                          if (lVar9 != 0) {
                                            local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20) +
                                                                0.0,(float)(uVar1 ^ uVar6) * fVar16
                                                                    + (float)uVar13);
                                            local_c8 = 0;
                                            local_c0 = 0.0;
                                            if (DAT_1826cac28 == (code *)0x0) {
                                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                              if (pcVar8 == (code *)0x0) {
                                                uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar13,0);
                                              }
                                              DAT_1826cac28 = pcVar8;
                                            }
                                            (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                            if ((uint)pUVar7->max_length < 0x12) {
                                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar13,0);
                                            }
                                            pUVar7->m_Items[0x11].fields.x = (float)local_c8;
                                            pUVar7->m_Items[0x11].fields.y = local_c8._4_4_;
                                            pUVar7->m_Items[0x11].fields.z = local_c0;
                                            lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                            puVar10 = (undefined8 *)
                                                      UnityEngine_BoxCollider__get_center
                                                                (&local_88,pUVar14,0);
                                            uVar13 = *puVar10;
                                            local_a0 = *(float *)(puVar10 + 1);
                                            pfVar12 = (float *)UnityEngine_BoxCollider__get_size
                                                                         (&local_98,pUVar14,0);
                                            fVar17 = *pfVar12;
                                            puVar10 = (undefined8 *)
                                                      UnityEngine_BoxCollider__get_size
                                                                (&local_b8,pUVar14,0);
                                            fVar16 = DAT_182365df8;
                                            local_98 = *puVar10;
                                            local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                            fVar15 = *(float *)(puVar10 + 1);
                                            if (lVar9 != 0) {
                                              local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20)
                                                                  + 0.0,fVar17 * DAT_182365df8 +
                                                                        (float)uVar13);
                                              local_c8 = 0;
                                              local_c0 = 0.0;
                                              if (DAT_1826cac28 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                }
                                                DAT_1826cac28 = pcVar8;
                                              }
                                              (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                              if ((uint)pUVar7->max_length < 0x13) {
                                                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar13,0);
                                              }
                                              pUVar7->m_Items[0x12].fields.x = (float)local_c8;
                                              pUVar7->m_Items[0x12].fields.y = local_c8._4_4_;
                                              pUVar7->m_Items[0x12].fields.z = local_c0;
                                              lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                              puVar10 = (undefined8 *)
                                                        UnityEngine_BoxCollider__get_center
                                                                  (&local_88,pUVar14,0);
                                              uVar13 = *puVar10;
                                              local_a0 = *(float *)(puVar10 + 1);
                                              puVar11 = (uint *)UnityEngine_BoxCollider__get_size
                                                                          (&local_98,pUVar14,0);
                                              uVar1 = *puVar11;
                                              puVar10 = (undefined8 *)
                                                        UnityEngine_BoxCollider__get_size
                                                                  (&local_b8,pUVar14,0);
                                              local_98 = *puVar10;
                                              local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                              fVar15 = *(float *)(puVar10 + 1);
                                              if (lVar9 != 0) {
                                                local_98 = CONCAT44((float)((ulonglong)uVar13 >>
                                                                           0x20) + 0.0,
                                                                    (float)(uVar1 ^ uVar6) * fVar16
                                                                    + (float)uVar13);
                                                local_c8 = 0;
                                                local_c0 = 0.0;
                                                if (DAT_1826cac28 == (code *)0x0) {
                                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac28 = pcVar8;
                                                }
                                                (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                                if ((uint)pUVar7->max_length < 0x14) {
                                                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar13,0);
                                                }
                                                pUVar7->m_Items[0x13].fields.x = (float)local_c8;
                                                pUVar7->m_Items[0x13].fields.y = local_c8._4_4_;
                                                pUVar7->m_Items[0x13].fields.z = local_c0;
                                                lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                                puVar10 = (undefined8 *)
                                                          UnityEngine_BoxCollider__get_center
                                                                    (&local_88,pUVar14,0);
                                                uVar13 = *puVar10;
                                                local_a0 = *(float *)(puVar10 + 1);
                                                pfVar12 = (float *)UnityEngine_BoxCollider__get_size
                                                                             (&local_98,pUVar14,0);
                                                fVar17 = *pfVar12;
                                                puVar10 = (undefined8 *)
                                                          UnityEngine_BoxCollider__get_size
                                                                    (&local_b8,pUVar14,0);
                                                local_98 = *puVar10;
                                                local_90 = *(float *)(puVar10 + 1) * fVar5 +
                                                           local_a0;
                                                fVar15 = *(float *)(puVar10 + 1);
                                                if (lVar9 != 0) {
                                                  local_98 = CONCAT44((float)((ulonglong)uVar13 >>
                                                                             0x20) + 0.0,
                                                                      fVar17 * fVar5 + (float)uVar13
                                                                     );
                                                  local_c8 = 0;
                                                  local_c0 = 0.0;
                                                  if (DAT_1826cac28 == (code *)0x0) {
                                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac28 = pcVar8;
                                                  }
                                                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                                  if ((uint)pUVar7->max_length < 0x15) {
                                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar13,0);
                                                  }
                                                  pUVar7->m_Items[0x14].fields.x = (float)local_c8;
                                                  pUVar7->m_Items[0x14].fields.y = local_c8._4_4_;
                                                  pUVar7->m_Items[0x14].fields.z = local_c0;
                                                  lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                                  puVar10 = (undefined8 *)
                                                            UnityEngine_BoxCollider__get_center
                                                                      (&local_88,pUVar14,0);
                                                  uVar13 = *puVar10;
                                                  local_a0 = *(float *)(puVar10 + 1);
                                                  puVar11 = (uint *)
                                                  UnityEngine_BoxCollider__get_size
                                                            (&local_98,pUVar14,0);
                                                  uVar1 = *puVar11;
                                                  puVar10 = (undefined8 *)
                                                            UnityEngine_BoxCollider__get_size
                                                                      (&local_b8,pUVar14,0);
                                                  local_98 = *puVar10;
                                                  local_90 = *(float *)(puVar10 + 1) * fVar5 +
                                                             local_a0;
                                                  fVar15 = *(float *)(puVar10 + 1);
                                                  if (lVar9 != 0) {
                                                    local_98 = CONCAT44((float)((ulonglong)uVar13 >>
                                                                               0x20) + 0.0,
                                                                        (float)(uVar1 ^ uVar6) *
                                                                        fVar5 + (float)uVar13);
                                                    local_c8 = 0;
                                                    local_c0 = 0.0;
                                                    if (DAT_1826cac28 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac28 = pcVar8;
                                                  }
                                                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                                  if ((uint)pUVar7->max_length < 0x16) {
                                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar13,0);
                                                  }
                                                  pUVar7->m_Items[0x15].fields.x = (float)local_c8;
                                                  pUVar7->m_Items[0x15].fields.y = local_c8._4_4_;
                                                  pUVar7->m_Items[0x15].fields.z = local_c0;
                                                  return pUVar7;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  local_90 = fVar15;
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$SetBrickCom @ 180a5e9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__SetBrickCom(BRICKPlayer_o *__this,BRICKOKCom_o *com,MethodInfo *method)

{
  BRICKOKCom_o *pBVar1;
  BrickGameManager_o *pBVar2;
  RZBrickUIPanel_o *pRVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  
  if (DAT_1826c5679 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb178 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb17c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5679 = '\x01';
  }
  if ((__this->fields).isAnimator != false) {
    return;
  }
  pBVar1 = (__this->fields).nowBrickCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pBVar1);
  if (cVar4 != '\0') {
    return;
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(com);
  cVar4 = (__this->fields).isTakeCom;
  if (cVar5 != '\0') {
    if ((bool)cVar4 != false) {
      if (com == (BRICKOKCom_o *)0x0) goto LAB_180a5ebec;
      bVar6 = BRICKOKCom__IsPutDown(com,(__this->fields).nowState,(MethodInfo *)0x0);
      if (bVar6) {
        pBVar2 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((pBVar2 == (BrickGameManager_o *)0x0) ||
           (pRVar3 = (pBVar2->fields).UIPanel, pRVar3 == (RZBrickUIPanel_o *)0x0))
        goto LAB_180a5ebec;
        RZBrickUIPanel__ShowPutDownTip(pRVar3,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).isTakeCom == false) {
      pBVar2 = BrickGameManager_TypeInfo->static_fields->SP;
      if ((pBVar2 == (BrickGameManager_o *)0x0) ||
         (pRVar3 = (pBVar2->fields).UIPanel, pRVar3 == (RZBrickUIPanel_o *)0x0)) goto LAB_180a5ebec;
      RZBrickUIPanel__HidePutDownTip(pRVar3,(MethodInfo *)0x0);
      if ((__this->fields).isTakeCom == false) goto LAB_180a5eb09;
    }
    if (com == (BRICKOKCom_o *)0x0) goto LAB_180a5ebec;
    cVar4 = BRICKOKCom__IsPutDown(com,(__this->fields).nowState,(MethodInfo *)0x0);
  }
  if (cVar4 == '\0') {
    pBVar2 = BrickGameManager_TypeInfo->static_fields->SP;
    if ((pBVar2 == (BrickGameManager_o *)0x0) ||
       (pRVar3 = (pBVar2->fields).UIPanel, pRVar3 == (RZBrickUIPanel_o *)0x0)) {
LAB_180a5ebec:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZBrickUIPanel__HidePutDownTip(pRVar3,(MethodInfo *)0x0);
  }
LAB_180a5eb09:
  pBVar1 = (__this->fields).nowBrickCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pBVar1,com,0);
  if (cVar4 != '\0') {
    (__this->fields).nowBrickCom = com;
  }
  return;
}


// ==== BRICKPlayer$$SetTakeCom @ 180a5ec00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__SetTakeCom(BRICKPlayer_o *__this,BRICKTakeCtrl_o *com,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  RZBrickUIPanel_o *pRVar2;
  BIKUIFollow_o *pBVar3;
  BRICKOKCom_o *pBVar4;
  BRICKTakeCtrl_o *pBVar5;
  char cVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5658 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb188 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb18c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5658 = '\x01';
  }
  if ((__this->fields).isAnimator == false) {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(com,0,0);
    if (cVar6 == '\0') {
      pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
      if ((pBVar1 == (BrickGameManager_o *)0x0) ||
         (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 == (RZBrickUIPanel_o *)0x0)) goto LAB_180a5ef33;
      if (DAT_1826d5a54 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b640 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b644 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5a54 = '\x01';
      }
      if ((pRVar2->fields).isPickUp != false) {
        (pRVar2->fields).isPickUp = false;
        pBVar3 = (pRVar2->fields).PickUpTip;
        if ((pBVar3 == (BIKUIFollow_o *)0x0) ||
           (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pBVar3,Method_UnityEngine_Component_GetComponent<Animator>__),
           lVar7 == 0)) goto LAB_180a5ef33;
        UnityEngine_Animator__Play(lVar7,STR_end_2703578,0,0,0);
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdea0 = pcVar8;
        }
        (*DAT_1826cdea0)(lVar7);
      }
      if ((__this->fields).isTakeCom != false) {
        pBVar4 = (__this->fields).nowBrickCom;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar6 = UnityEngine_Object__op_Equality(pBVar4,0,0);
        if (cVar6 != '\0') {
          pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
          if ((pBVar1 == (BrickGameManager_o *)0x0) ||
             (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 == (RZBrickUIPanel_o *)0x0))
          goto LAB_180a5ef33;
          RZBrickUIPanel__HidePutDownTip(pRVar2,(MethodInfo *)0x0);
        }
      }
    }
    else {
      if ((__this->fields).isTakeCom == false) {
        pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
        if (((pBVar1 == (BrickGameManager_o *)0x0) ||
            (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 == (RZBrickUIPanel_o *)0x0)) ||
           (RZBrickUIPanel__ShowPickUpTip(pRVar2,(MethodInfo *)0x0), com == (BRICKTakeCtrl_o *)0x0))
        {
LAB_180a5ef33:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        if (com == (BRICKTakeCtrl_o *)0x0) goto LAB_180a5ef33;
        pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
        if ((__this->fields).nowState == (com->fields).brickState) {
          if ((pBVar1 == (BrickGameManager_o *)0x0) ||
             (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 == (RZBrickUIPanel_o *)0x0))
          goto LAB_180a5ef33;
          RZBrickUIPanel__ShowPutDownTip(pRVar2,(MethodInfo *)0x0);
        }
        else {
          if ((pBVar1 == (BrickGameManager_o *)0x0) ||
             (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 == (RZBrickUIPanel_o *)0x0))
          goto LAB_180a5ef33;
          RZBrickUIPanel__HidePutDownTip(pRVar2,(MethodInfo *)0x0);
        }
      }
      (__this->fields).newState = (com->fields).brickState;
    }
    pBVar5 = (__this->fields).takeCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pBVar5,com,0);
    if (cVar6 != '\0') {
      (__this->fields).takeCom = com;
    }
  }
  return;
}


// ==== BRICKPlayer$$SetPlayerTipsState @ 180a5ef40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__SetPlayerTipsState(BRICKPlayer_o *__this,bool isTrue,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  RZBrickUIPanel_o *__this_00;
  
  if (DAT_1826c564b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb180 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb184 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c564b = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if ((pBVar1 == (BrickGameManager_o *)0x0) ||
     (__this_00 = (pBVar1->fields).UIPanel, __this_00 == (RZBrickUIPanel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZBrickUIPanel__PlayerTips(__this_00,isTrue,(MethodInfo *)0x0);
  return;
}


// ==== BRICKPlayer$$OnTimeOver @ 180a5efe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__OnTimeOver(BRICKPlayer_o *__this,MethodInfo *method)

{
  BRICKPlayerController_o *pBVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pBVar1 = (__this->fields).playerCtrl;
  (__this->fields).isUpdate = false;
  if (pBVar1 != (BRICKPlayerController_o *)0x0) {
    pUVar2 = (pBVar1->fields).animator;
    (pBVar1->fields).isUpdate = false;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a5f02e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayer$$OnContinue @ 180a5f050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayer__OnContinue(BRICKPlayer_o *__this,MethodInfo *method)

{
  BRICKPlayerController_o *pBVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  pBVar1 = (__this->fields).playerCtrl;
  (__this->fields).isUpdate = true;
  if (pBVar1 != (BRICKPlayerController_o *)0x0) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb258 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb258)();
    (pBVar1->fields).curTime = fVar5;
    (pBVar1->fields).isUpdate = true;
    pUVar2 = (pBVar1->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a5f0c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


