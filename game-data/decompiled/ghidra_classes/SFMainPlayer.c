// ==== SFMainPlayer$$Start @ 180933d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFMainPlayer__Start(SFMainPlayer_o *__this,MethodInfo *method)

{
  SFPlayerController_o *pSVar1;
  undefined8 *puVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *prefab;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f2d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f2d = '\x01';
  }
  pSVar1 = (SFPlayerController_o *)FUN_18011e230(SFPlayerController_TypeInfo);
  if (DAT_1826c4ef5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40474 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef5 = '\x01';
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
  SFPlayerController__Init(pSVar1,prefab,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).controller;
  if (pSVar1 != (SFPlayerController_o *)0x0) {
    SFPlayerController__SetPlayState(pSVar1,(pSVar1->fields).curstate,(MethodInfo *)0x0);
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


// ==== SFMainPlayer$$Update @ 180933f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFMainPlayer__Update(SFMainPlayer_o *__this,MethodInfo *method)

{
  float fVar1;
  SFGameManager_o *pSVar2;
  SFPlayerController_o *pSVar3;
  UnityEngine_Collider_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *pFVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  SFGameUIPanel_o *__this_00;
  undefined8 uVar10;
  bool open;
  float fVar11;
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
  
  if (DAT_1826c4eb1 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40404 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb1 = '\x01';
  }
  pSVar2 = SFGameManager_TypeInfo->static_fields->Instance;
  if (pSVar2 != (SFGameManager_o *)0x0) {
    if ((pSVar2->fields).isGameOver != false) {
      return;
    }
    if ((pSVar2->fields).isEnable == false) {
      return;
    }
    pSVar3 = (__this->fields).controller;
    if (pSVar3 != (SFPlayerController_o *)0x0) {
      if ((pSVar3->fields).isUpdate != false) {
        SFPlayerController__HandleCharacterMovement(pSVar3,(MethodInfo *)0x0);
      }
      pSVar3 = (__this->fields).controller;
      if (pSVar3 != (SFPlayerController_o *)0x0) {
        if ((pSVar3->fields).isUpdate != false) {
          fVar1 = (__this->fields).temptime;
          fVar11 = (float)UnityEngine_Time__get_deltaTime(0);
          fVar11 = fVar11 + fVar1;
          (__this->fields).temptime = fVar11;
          if (DAT_182365d18 <= fVar11) {
            (__this->fields).temptime = 0.0;
            pUVar4 = (__this->fields).CheckActiveCollider;
            if (pUVar4 != (UnityEngine_Collider_o *)0x0) {
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              if (DAT_1826d2ff8 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826d2ff8 = pcVar8;
              }
              (*DAT_1826d2ff8)(pUVar4,&local_58);
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              local_28 = local_48;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cdc30 = pcVar8;
              }
              lVar9 = (*DAT_1826cdc30)(__this);
              if (lVar9 != 0) {
                local_68 = 0;
                local_60 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar8;
                }
                (*DAT_1826cade8)(lVar9,&local_68);
                local_58 = local_68;
                uStack_50 = CONCAT44(uStack_50._4_4_,local_60);
                if (DAT_1826ce558 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ce558 = pcVar8;
                }
                cVar7 = (*DAT_1826ce558)(&local_38,&local_58);
                if (cVar7 == '\0') {
                  if ((__this->fields).isOut != false) {
                    return;
                  }
                  (__this->fields).isOut = true;
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar6 = (pFVar5->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0
                      )) && (__this_00 = (SFGameUIPanel_o *)
                                         FrameWork_UIManager__GetPanel<TransitionPanel>
                                                   (pFVar6,0x2d,
                                                                                                        
                                                  Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__
                                                  ), __this_00 != (SFGameUIPanel_o *)0x0)) {
                    open = true;
                    goto LAB_1809341c9;
                  }
                }
                else {
                  if ((__this->fields).isOut == false) {
                    return;
                  }
                  (__this->fields).isOut = false;
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar6 = (pFVar5->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0
                      )) && (__this_00 = (SFGameUIPanel_o *)
                                         FrameWork_UIManager__GetPanel<TransitionPanel>
                                                   (pFVar6,0x2d,
                                                                                                        
                                                  Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__
                                                  ), __this_00 != (SFGameUIPanel_o *)0x0)) {
                    open = false;
LAB_1809341c9:
                    SFGameUIPanel__OpenWarning(__this_00,open,(MethodInfo *)0x0);
                    return;
                  }
                }
                goto LAB_180934236;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
        return;
      }
    }
  }
LAB_180934236:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFMainPlayer$$OnTriggerEnter @ 1809342a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFMainPlayer__OnTriggerEnter
               (SFMainPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  SFGameManager_o *pSVar1;
  SFPlayerController_o *pSVar2;
  UnityEngine_Animator_o *pUVar3;
  DG_Tweening_Tween_o *pDVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  int *piVar12;
  SFNpcNormal_o *__this_00;
  undefined8 uVar13;
  undefined1 local_30 [40];
  
  if (DAT_1826c4ed3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed3 = '\x01';
  }
  pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 != (SFGameManager_o *)0x0) {
    if ((pSVar1->fields).isEnable == false) {
      return;
    }
    if ((__this->fields).isOut != false) {
      return;
    }
    if (other != (UnityEngine_Collider_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar11 = (*DAT_1826cda70)(other);
      if (lVar11 != 0) {
        if (DAT_1826cc968 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cc968 = pcVar10;
        }
        iVar7 = (*DAT_1826cc968)(lVar11);
        uVar13 = STR_NPC_26d6378;
        if (DAT_1826ccac0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccac0 = pcVar10;
        }
        iVar8 = (*DAT_1826ccac0)(uVar13);
        if (iVar7 == iVar8) {
          pSVar2 = (__this->fields).controller;
          if ((pSVar2 == (SFPlayerController_o *)0x0) ||
             (pUVar3 = (pSVar2->fields).animator, pUVar3 == (UnityEngine_Animator_o *)0x0))
          goto LAB_180934562;
          piVar12 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar3,0,0);
          uVar13 = STR_work_26f49b8;
          iVar7 = *piVar12;
          iVar8 = piVar12[1];
          iVar5 = piVar12[2];
          if (DAT_1826d1b88 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
            if (pcVar10 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d1b88 = pcVar10;
          }
          iVar9 = (*DAT_1826d1b88)(uVar13);
          if (((iVar9 != iVar5) && (iVar9 != iVar7)) && (iVar9 != iVar8)) {
            pSVar2 = (__this->fields).controller;
            if (pSVar2 == (SFPlayerController_o *)0x0) goto LAB_180934562;
            if ((pSVar2->fields).isUpdate != false) {
              lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (other,0);
              if (lVar11 == 0) goto LAB_180934562;
              __this_00 = (SFNpcNormal_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar11);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar6 = UnityEngine_Object__op_Inequality(__this_00);
              if (cVar6 != '\0') {
                if (__this_00 == (SFNpcNormal_o *)0x0) goto LAB_180934562;
                if ((__this_00->fields).isFlyers == false) {
                  pSVar2 = (__this->fields).controller;
                  if (pSVar2 == (SFPlayerController_o *)0x0) goto LAB_180934562;
                  (pSVar2->fields).isUpdate = false;
                  SFPlayerController__ControllerStop(pSVar2,(MethodInfo *)0x0);
                  pDVar4 = (pSVar2->fields).tween;
                  if ((pDVar4 != (DG_Tweening_Tween_o *)0x0) &&
                     ((pDVar4->fields)._active_k__BackingField != false)) {
                    DG_Tweening_TweenExtensions__Kill(pDVar4,0);
                  }
                  SFNpcNormal__SetIder(__this_00,__this,(MethodInfo *)0x0);
                }
              }
            }
          }
        }
        return;
      }
    }
  }
LAB_180934562:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFMainPlayer$$CheckPlayerIsOut @ 1809345b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SFMainPlayer__CheckPlayerIsOut(SFMainPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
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
  
  pUVar1 = (__this->fields).CheckActiveCollider;
  if (pUVar1 != (UnityEngine_Collider_o *)0x0) {
    local_38 = 0;
    local_48 = 0;
    uStack_40 = 0;
    if (DAT_1826d2ff8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2ff8 = pcVar3;
    }
    (*DAT_1826d2ff8)(pUVar1,&local_48);
    local_18 = local_38;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_58 = 0;
      local_50 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar4,&local_58);
      uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
      local_48 = local_58;
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ce558 = pcVar3;
      }
      cVar2 = (*DAT_1826ce558)(&local_28,&local_48);
      return cVar2 == '\0';
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFMainPlayer$$.ctor @ 180934750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFMainPlayer___ctor(SFMainPlayer_o *__this,MethodInfo *method)

{
  (__this->fields).coundTime = 5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


