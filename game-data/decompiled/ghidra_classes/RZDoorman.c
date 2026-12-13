// ==== RZDoorman$$InitDoorman @ 181d9e740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__InitDoorman(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *pDVar1;
  undefined8 *puVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  UnityEngine_CharacterController_o *pUVar6;
  RZDoorman_o *pRVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aa4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b91c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa4 = '\x01';
  }
  (__this->fields).isActive = false;
  (__this->fields).isSleep = false;
  (__this->fields).WorkLoading = false;
  (__this->fields).isPlayWork = false;
  (__this->fields).isUpdate = true;
  pDVar1 = (DoormanController_o *)FUN_18011e230(DoormanController_TypeInfo);
  if (DAT_1826d5965 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5965 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar8 = *puVar2;
  (pDVar1->fields).moveDir.fields.x = (float)(int)uVar8;
  (pDVar1->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  (pDVar1->fields).moveDir.fields.z = *(float *)(puVar2 + 1);
  (__this->fields).doormanCtrl = pDVar1;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  if (DAT_1826d5a02 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a02 = '\x01';
  }
  (pDVar1->fields).PlayerPrefab = pUVar4;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (pDVar1->fields).animator = pUVar5;
    pUVar4 = (pDVar1->fields).PlayerPrefab;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pUVar6 = (UnityEngine_CharacterController_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      (pDVar1->fields).character = pUVar6;
      if (pUVar6 != (UnityEngine_CharacterController_o *)0x0) {
        if (DAT_1826d31b0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d31b0 = pcVar3;
        }
        (*DAT_1826d31b0)(pUVar6,1);
        if ((pDVar1->fields).PlayerPrefab != (UnityEngine_GameObject_o *)0x0) {
          pRVar7 = (RZDoorman_o *)UnityEngine_GameObject__GetComponent<Renderer>();
          (pDVar1->fields).player = pRVar7;
          (pDVar1->fields).tween = (DG_Tweening_Tween_o *)0x0;
          (pDVar1->fields).isUpdate = true;
          pDVar1 = (__this->fields).doormanCtrl;
          if (pDVar1 != (DoormanController_o *)0x0) {
            DoormanController__SetPlayState(pDVar1,0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$Update @ 181d9e9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__Update(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanGameManager_o *pDVar1;
  DoormanController_o *pDVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a6a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b93c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a6a = '\x01';
  }
  pDVar1 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar1 != (DoormanGameManager_o *)0x0) {
    if (((pDVar1->fields)._IsEnable == false) || ((__this->fields).isUpdate == false)) {
      return;
    }
    pDVar2 = (__this->fields).doormanCtrl;
    if (pDVar2 != (DoormanController_o *)0x0) {
      if (((pDVar2->fields).curstate == 0) && ((pDVar2->fields).isUpdate != false)) {
        DoormanController__HandleCharacterMovement(pDVar2,(MethodInfo *)0x0);
      }
      pDVar2 = (__this->fields).doormanCtrl;
      if (pDVar2 != (DoormanController_o *)0x0) {
        if (((pDVar2->fields).curstate == 2) && ((__this->fields).WorkLoading != false)) {
          RZDoorman__AnimaStateWorkToNormal(__this,(MethodInfo *)0x0);
        }
        RZDoorman__InspectionActiveArea(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$Loading @ 181d9eac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__Loading(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *pDVar1;
  
  pDVar1 = (__this->fields).doormanCtrl;
  if (pDVar1 == (DoormanController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pDVar1->fields).curstate == 2) && ((__this->fields).WorkLoading != false)) {
    RZDoorman__AnimaStateWorkToNormal(__this,(MethodInfo *)0x0);
  }
  RZDoorman__InspectionActiveArea(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZDoorman$$AnimaStateWorkToNormal @ 181d9eb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__AnimaStateWorkToNormal(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *pDVar1;
  UnityEngine_Animator_o *pUVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826d5a5b == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b908 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a5b = '\x01';
  }
  pDVar1 = (__this->fields).doormanCtrl;
  if ((pDVar1 != (DoormanController_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).animator, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d1998 = pcVar4;
    }
    (*DAT_1826d1998)(pUVar2,0,0,&local_38);
    uVar5 = STR_work_26f49b8;
    if ((__this->fields).isPlayWork == false) {
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1b88 = pcVar4;
      }
      iVar3 = (*DAT_1826d1b88)(uVar5);
      if (((iVar3 == (int)uStack_30) || (iVar3 == (int)local_38)) || (iVar3 == local_38._4_4_)) {
        (__this->fields).isPlayWork = true;
        return;
      }
      if ((__this->fields).isPlayWork == false) {
        return;
      }
    }
    uVar5 = STR_idle01_2711618;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d1b88 = pcVar4;
    }
    iVar3 = (*DAT_1826d1b88)(uVar5);
    if (((iVar3 != (int)uStack_30) && (iVar3 != (int)local_38)) && (iVar3 != local_38._4_4_)) {
      return;
    }
    pDVar1 = (__this->fields).doormanCtrl;
    if (pDVar1 != (DoormanController_o *)0x0) {
      (pDVar1->fields).isUpdate = true;
      DoormanController__SetPlayState(pDVar1,0,(MethodInfo *)0x0);
      (__this->fields).WorkLoading = false;
      (__this->fields).isPlayWork = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$InspectionSleep @ 181d9ed00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__InspectionSleep(RZDoorman_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  DoormanGameManager_o *pDVar2;
  RZDoormanUIPanel_o *pRVar3;
  RZDoorman_o *pRVar4;
  intptr_t *piVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Transform_o *_trans;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar9;
  UnityEngine_Collider_array *pUVar10;
  uint uVar11;
  bool bVar12;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826d5ac2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b92c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac2 = '\x01';
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  bVar12 = false;
  uVar11 = 0;
  pUVar10 = (__this->fields).SleepColliders;
  if (pUVar10 != (UnityEngine_Collider_array *)0x0) {
    do {
      if ((int)pUVar10->max_length <= (int)uVar11) {
        (__this->fields).isSleep = bVar12;
        if (bVar12 == false) {
          pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
          if (pDVar2 == (DoormanGameManager_o *)0x0) break;
          if ((pDVar2->fields).isSleep != false) {
            (pDVar2->fields).isSleep = false;
            pRVar3 = (pDVar2->fields).UIPanel;
            if (pRVar3 == (RZDoormanUIPanel_o *)0x0) break;
            RZDoormanUIPanel__HideTipFollow(pRVar3,(MethodInfo *)0x0);
          }
        }
        else {
          pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
          if (pDVar2 == (DoormanGameManager_o *)0x0) break;
          if (DAT_1826d5964 == '\0') {
            local_48 = 0;
            uStack_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc58 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc5c + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5964 = '\x01';
          }
          if ((pDVar2->fields).isSleep == false) {
            (pDVar2->fields).isSleep = true;
            pRVar3 = (pDVar2->fields).UIPanel;
            pRVar4 = (pDVar2->fields).player;
            if (pRVar4 == (RZDoorman_o *)0x0) break;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            _trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pRVar4);
            action = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar5 = Method_DoormanGameManager_ShowSleepNoticeUI__;
            (action->fields).super.super.method_ptr = *Method_DoormanGameManager_ShowSleepNoticeUI__
            ;
            (action->fields).super.super.method = (intptr_t)piVar5;
            (action->fields).super.super.m_target = (Il2CppObject *)pDVar2;
            if (pRVar3 == (RZDoormanUIPanel_o *)0x0) break;
            RZDoormanUIPanel__ShowTipFollow(pRVar3,_trans,action,(MethodInfo *)0x0);
          }
        }
        return;
      }
      if (pUVar10 == (UnityEngine_Collider_array *)0x0) break;
      if ((uint)pUVar10->max_length <= uVar11) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pUVar1 = pUVar10->m_Items[(int)uVar11];
      if (pUVar1 == (UnityEngine_Collider_o *)0x0) break;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2ff8 = pcVar7;
      }
      (*DAT_1826d2ff8)(pUVar1,&local_48);
      local_30 = local_48;
      uStack_28 = uStack_40;
      local_20 = local_38;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(__this);
      if (lVar8 == 0) break;
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_68);
      local_58 = local_68;
      local_50 = local_60;
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ce558 = pcVar7;
      }
      cVar6 = (*DAT_1826ce558)(&local_30,&local_58);
      if (cVar6 != '\0') {
        bVar12 = true;
      }
      uVar11 = uVar11 + 1;
      pUVar10 = (__this->fields).SleepColliders;
    } while (pUVar10 != (UnityEngine_Collider_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$InspectionActiveArea @ 181d9f0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__InspectionActiveArea(RZDoorman_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  DoormanGameManager_o *pDVar2;
  RZDoormanUIPanel_o *pRVar3;
  bool bVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826d5ac1 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b924 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac1 = '\x01';
  }
  pUVar1 = (__this->fields).ActiveAreaCollider;
  if (pUVar1 != (UnityEngine_Collider_o *)0x0) {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    if (DAT_1826d2ff8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d2ff8 = pcVar5;
    }
    (*DAT_1826d2ff8)(pUVar1,&local_48);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = local_38;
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
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(lVar6,&local_58);
      local_48 = local_58;
      uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce558 = pcVar5;
      }
      bVar4 = (bool)(*DAT_1826ce558)(&local_28);
      (__this->fields).isActive = bVar4;
      if (bVar4 == false) {
        pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
        if (pDVar2 != (DoormanGameManager_o *)0x0) {
          if ((pDVar2->fields).isCountdown != false) {
            return;
          }
          (pDVar2->fields).isCountdown = true;
          if (DAT_1826cb258 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb258 = pcVar5;
          }
          fVar8 = (float)(*DAT_1826cb258)();
          (pDVar2->fields).countdownTime = fVar8 + DAT_1823663b4;
          pRVar3 = (pDVar2->fields).UIPanel;
          if (pRVar3 != (RZDoormanUIPanel_o *)0x0) {
            RZDoormanUIPanel__SetCountdown(pRVar3,true,(MethodInfo *)0x0);
            return;
          }
        }
      }
      else {
        pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
        if (pDVar2 != (DoormanGameManager_o *)0x0) {
          if ((pDVar2->fields).isCountdown != false) {
            (pDVar2->fields).isCountdown = false;
            pRVar3 = (pDVar2->fields).UIPanel;
            if (pRVar3 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d9f34e;
            RZDoormanUIPanel__SetCountdown(pRVar3,false,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_181d9f34e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$PlayWelcomeAnimator @ 181d9f3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZDoorman__PlayWelcomeAnimator(RZDoorman_o *__this,float angle,MethodInfo *method)

{
  DoormanController_o *__this_00;
  UnityEngine_Animator_o *pUVar1;
  DoormanGameManager_o *pDVar2;
  RZDoormanUIPanel_o *__this_01;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  longlong local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826d5a64 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b934 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a64 = '\x01';
  }
  if ((__this->fields).isActive == false) {
    return false;
  }
  __this_00 = (__this->fields).doormanCtrl;
  if (__this_00 != (DoormanController_o *)0x0) {
    if ((__this_00->fields).curstate == 2) {
      return false;
    }
    if (DAT_1826d597c == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb78 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb7c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d597c = '\x01';
    }
    (__this_00->fields).isUpdate = false;
    pUVar1 = (__this_00->fields).animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__CrossFade(pUVar1,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
      pUVar1 = (__this_00->fields).animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1a40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d1a40 = pcVar4;
        }
        (*DAT_1826d1a40)(pUVar1);
        DoormanController__SetPlayState(__this_00,0,(MethodInfo *)0x0);
        DG_Tweening_TweenExtensions__Kill((__this_00->fields).tween,0,0);
        pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
        if (pDVar2 != (DoormanGameManager_o *)0x0) {
          if ((pDVar2->fields).isSleep != false) {
            (pDVar2->fields).isSleep = false;
            __this_01 = (pDVar2->fields).UIPanel;
            if (__this_01 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d9f7fe;
            RZDoormanUIPanel__HideTipFollow(__this_01,(MethodInfo *)0x0);
          }
          if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar5 = DG_Tweening_DOTween__Sequence(0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 != 0) {
            plVar7 = (longlong *)UnityEngine_Transform__get_localEulerAngles(&local_68,lVar6,0);
            local_88 = *plVar7;
            local_80 = CONCAT44(local_80._4_4_,(int)plVar7[1]);
            fVar9 = (float)((ulonglong)local_88 >> 0x20);
            if (DAT_1826d5a8e == '\0') {
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b910 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b914 + DAT_1826bf490),
                            &local_88);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d5a8e = '\x01';
            }
            if (fVar9 < 0.0) {
              fVar9 = fVar9 + DAT_1823667a8;
            }
            fVar10 = angle;
            if (angle < 0.0) {
              fVar10 = angle + DAT_1823667a8;
            }
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar9 = ((float)((uint)(fVar9 - fVar10) & DAT_1823676f0) / DAT_1823667a8) *
                    DAT_182365e44;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            uVar8 = (*DAT_1826cdc30)(__this);
            local_88 = (ulonglong)(uint)angle << 0x20;
            local_80 = local_80 & 0xffffffff00000000;
            lVar6 = DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar8,&local_88,fVar9,0,0);
            if (((((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
                 (*(char *)(lVar5 + 0x100) == '\0')) &&
                ((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')))) &&
               (*(char *)(lVar6 + 0xe9) == '\0')) {
              DG_Tweening_Sequence__DoInsert(lVar5,lVar6,*(undefined4 *)(lVar5 + 0xa0),0);
            }
            lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
            puVar3 = Method_RZDoorman_<PlayWelcomeAnimator>b__14_0__;
            *(undefined8 *)(lVar6 + 0x10) = *Method_RZDoorman_<PlayWelcomeAnimator>b__14_0__;
            *(undefined8 **)(lVar6 + 0x28) = puVar3;
            *(RZDoorman_o **)(lVar6 + 0x20) = __this;
            if (((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
               (*(char *)(lVar5 + 0x100) == '\0')) {
              DG_Tweening_Sequence__DoInsertCallback(lVar5,lVar6,*(undefined4 *)(lVar5 + 0xa0),0);
            }
            (__this->fields).WorkLoading = true;
            return true;
          }
        }
      }
    }
  }
LAB_181d9f7fe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$GetQuenceTime @ 181d9f850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZDoorman__GetQuenceTime(RZDoorman_o *__this,float angle1,float angle2,MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5a8e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b914 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a8e = '\x01';
  }
  if (angle1 < 0.0) {
    angle1 = angle1 + DAT_1823667a8;
  }
  if (angle2 < 0.0) {
    angle2 = angle2 + DAT_1823667a8;
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return ((float)((uint)(angle1 - angle2) & DAT_1823676f0) / DAT_1823667a8) * DAT_182365e44;
}


// ==== RZDoorman$$AllStop @ 181d9f930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__AllStop(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *pDVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pDVar1 = (__this->fields).doormanCtrl;
  if (pDVar1 != (DoormanController_o *)0x0) {
    pUVar2 = (pDVar1->fields).animator;
    (pDVar1->fields).isUpdate = false;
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
      (*DAT_1826cdea0)(pUVar2,0);
      (__this->fields).isUpdate = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$AllContinue @ 181d9f9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__AllContinue(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *pDVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pDVar1 = (__this->fields).doormanCtrl;
  if (pDVar1 != (DoormanController_o *)0x0) {
    pUVar2 = (pDVar1->fields).animator;
    (pDVar1->fields).isUpdate = true;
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
      (*DAT_1826cdea0)(pUVar2,1);
      (__this->fields).isUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoorman$$OnContinue @ 181d9fa30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__OnContinue(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *__this_00;
  
  __this_00 = (__this->fields).doormanCtrl;
  if (__this_00 == (DoormanController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_00->fields).isUpdate = true;
  DoormanController__SetPlayState(__this_00,0,(MethodInfo *)0x0);
  (__this->fields).isUpdate = true;
  return;
}


// ==== RZDoorman$$<PlayWelcomeAnimator>b__14_0 @ 181d9fa60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoorman__<PlayWelcomeAnimator>b__14_0(RZDoorman_o *__this,MethodInfo *method)

{
  DoormanController_o *__this_00;
  
  __this_00 = (__this->fields).doormanCtrl;
  if (__this_00 == (DoormanController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  DoormanController__SetPlayState(__this_00,2,(MethodInfo *)0x0);
  return;
}


