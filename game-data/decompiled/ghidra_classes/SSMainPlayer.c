// ==== SSMainPlayer$$Start @ 180940e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSMainPlayer__Start(SSMainPlayer_o *__this,MethodInfo *method)

{
  SSPlayerController_o *pSVar1;
  undefined8 *puVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *prefab;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ef7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4087c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef7 = '\x01';
  }
  pSVar1 = (SSPlayerController_o *)FUN_18011e230(SSPlayerController_TypeInfo);
  if (DAT_1826c4ee0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40904 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee0 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar5 = *puVar2;
  (pSVar1->fields).moveDir.fields.x = (float)(int)uVar5;
  (pSVar1->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
  (pSVar1->fields).moveDir.fields.z = *(float *)(puVar2 + 1);
  UnityEngine_Component___ctor(pSVar1,0);
  (__this->fields).controller = pSVar1;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  prefab = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  SSPlayerController__Init(pSVar1,prefab,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).controller;
  if (pSVar1 != (SSPlayerController_o *)0x0) {
    SSPlayerController__SetPlayState(pSVar1,(pSVar1->fields).curstate,(MethodInfo *)0x0);
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<CharacterController>__);
    if (lVar4 != 0) {
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d31b0 = pcVar3;
      }
      (*DAT_1826d31b0)(lVar4,1);
      (__this->fields).isOut = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSMainPlayer$$Update @ 180941080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSMainPlayer__Update(SSMainPlayer_o *__this,MethodInfo *method)

{
  float fVar1;
  SecurityStaffGameManager_o *pSVar2;
  SSPlayerController_o *__this_00;
  UnityEngine_Collider_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  SecurityStaffUIPanel_o *__this_01;
  undefined8 uVar9;
  bool open;
  float fVar10;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  if (DAT_1826c4f0f == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40884 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f0f = '\x01';
  }
  pSVar2 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (pSVar2 != (SecurityStaffGameManager_o *)0x0) {
    if (((pSVar2->fields).isGameOver != false) || ((pSVar2->fields).isEnable == false)) {
      return;
    }
    __this_00 = (__this->fields).controller;
    if (__this_00 != (SSPlayerController_o *)0x0) {
      if ((__this_00->fields).isUpdate != false) {
        SSPlayerController__HandleCharacterMovement(__this_00,(MethodInfo *)0x0);
      }
      fVar1 = (__this->fields).temptime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb4a8 = pcVar7;
      }
      fVar10 = (float)(*DAT_1826cb4a8)();
      fVar10 = fVar10 + fVar1;
      (__this->fields).temptime = fVar10;
      if (fVar10 < DAT_182365d18) {
        return;
      }
      (__this->fields).temptime = 0.0;
      pUVar3 = (__this->fields).CheckActiveCollider;
      if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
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
        (*DAT_1826d2ff8)(pUVar3,&local_58);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = local_48;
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
        if (lVar8 != 0) {
          local_68 = 0;
          local_60 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(lVar8,&local_68);
          local_58 = local_68;
          uStack_50 = CONCAT44(uStack_50._4_4_,local_60);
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
          cVar6 = (*DAT_1826ce558)(&local_38,&local_58);
          if (cVar6 == '\0') {
            if ((__this->fields).isOut != false) {
              return;
            }
            (__this->fields).isOut = true;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 == (FrameWork_UIManager_o *)0x0)) ||
               (__this_01 = (SecurityStaffUIPanel_o *)
                            FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar5,0x47,
                                       Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__),
               __this_01 == (SecurityStaffUIPanel_o *)0x0)) goto LAB_18094135f;
            open = true;
          }
          else {
            if ((__this->fields).isOut == false) {
              return;
            }
            (__this->fields).isOut = false;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 == (FrameWork_UIManager_o *)0x0)) ||
               (__this_01 = (SecurityStaffUIPanel_o *)
                            FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (pFVar5,0x47,
                                       Method_FrameWork_UIManager_GetPanel<SecurityStaffUIPanel>__),
               __this_01 == (SecurityStaffUIPanel_o *)0x0)) goto LAB_18094135f;
            open = false;
          }
          SecurityStaffUIPanel__OpenWarning(__this_01,open,(MethodInfo *)0x0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
LAB_18094135f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSMainPlayer$$OnTriggerEnter @ 1809413e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSMainPlayer__OnTriggerEnter
               (SSMainPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  SecurityStaffGameManager_o *pSVar1;
  SSPlayerController_o *pSVar2;
  UnityEngine_Animator_o *pUVar3;
  DG_Tweening_Tween_o *pDVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  SSNpcNormal_o *__this_00;
  undefined8 uVar11;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 local_30 [40];
  
  if (DAT_1826c4f16 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40874 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f16 = '\x01';
  }
  pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
    if ((pSVar1->fields).isEnable == false) {
      return;
    }
    if ((__this->fields).isOut != false) {
      return;
    }
    if (other != (UnityEngine_Collider_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(other);
      if (lVar9 != 0) {
        if (DAT_1826cc968 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cc968 = pcVar8;
        }
        iVar6 = (*DAT_1826cc968)(lVar9);
        uVar11 = STR_NPC_26d6378;
        if (DAT_1826ccac0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccac0 = pcVar8;
        }
        iVar7 = (*DAT_1826ccac0)(uVar11);
        if (iVar6 == iVar7) {
          pSVar2 = (__this->fields).controller;
          if ((pSVar2 == (SSPlayerController_o *)0x0) ||
             (pUVar3 = (pSVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
          goto LAB_18094170d;
          puVar10 = (undefined8 *)
                    UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar3,0,0);
          uVar11 = STR_YES_26f7248;
          local_58 = *puVar10;
          uStack_50 = puVar10[1];
          local_48 = puVar10[2];
          uStack_40 = *(undefined4 *)(puVar10 + 3);
          uStack_3c = *(undefined4 *)((longlong)puVar10 + 0x1c);
          local_38 = *(undefined4 *)(puVar10 + 4);
          if (DAT_1826d1b88 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826d1b88 = pcVar8;
          }
          iVar6 = (*DAT_1826d1b88)(uVar11);
          if (((iVar6 != (int)uStack_50) && (iVar6 != (int)local_58)) && (iVar6 != local_58._4_4_))
          {
            pSVar2 = (__this->fields).controller;
            if ((pSVar2 == (SSPlayerController_o *)0x0) ||
               (pUVar3 = (pSVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
            goto LAB_18094170d;
            puVar10 = (undefined8 *)
                      UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar3,0,0);
            local_58 = *puVar10;
            uStack_50 = puVar10[1];
            local_48 = puVar10[2];
            uStack_40 = *(undefined4 *)(puVar10 + 3);
            uStack_3c = *(undefined4 *)((longlong)puVar10 + 0x1c);
            local_38 = *(undefined4 *)(puVar10 + 4);
            cVar5 = FUN_181c01640(&local_58,STR_NO_26f7138);
            if (cVar5 == '\0') {
              pSVar2 = (__this->fields).controller;
              if (pSVar2 == (SSPlayerController_o *)0x0) goto LAB_18094170d;
              if ((pSVar2->fields).isUpdate != false) {
                lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (other,0);
                if (lVar9 == 0) goto LAB_18094170d;
                __this_00 = (SSNpcNormal_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar9);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar5 = UnityEngine_Object__op_Inequality(__this_00);
                if (cVar5 != '\0') {
                  if (__this_00 == (SSNpcNormal_o *)0x0) goto LAB_18094170d;
                  if ((__this_00->fields).isFlyers == false) {
                    pSVar2 = (__this->fields).controller;
                    if (pSVar2 == (SSPlayerController_o *)0x0) goto LAB_18094170d;
                    (pSVar2->fields).isUpdate = false;
                    SSPlayerController__ControllerStop(pSVar2,(MethodInfo *)0x0);
                    pDVar4 = (pSVar2->fields).tween;
                    if ((pDVar4 != (DG_Tweening_Tween_o *)0x0) &&
                       ((pDVar4->fields)._active_k__BackingField != false)) {
                      DG_Tweening_TweenExtensions__Kill(pDVar4,0);
                    }
                    SSNpcNormal__SetIder(__this_00,__this,(MethodInfo *)0x0);
                  }
                }
              }
            }
          }
        }
        return;
      }
    }
  }
LAB_18094170d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


