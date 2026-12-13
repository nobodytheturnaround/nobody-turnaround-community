// ==== ViewController$$PassDependencies @ 180df11d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__PassDependencies
               (ViewController_o *__this,ShotProgressController_o *shotProgressController,
               FreeBallController_o *freeBallController,MethodInfo *method)

{
  (__this->fields).shotProgressController = shotProgressController;
  (__this->fields).freeBallController = freeBallController;
  return;
}


// ==== ViewController$$set_ShowingTopDown @ 181cb1980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__set_ShowingTopDown(ViewController_o *__this,bool value,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Camera_o *pUVar2;
  System_Action_bool__o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5620 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5620 = '\x01';
  }
  pUVar2 = (__this->fields).cameraTopDown;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,!value);
      pUVar2 = (__this->fields).cameraBehindShot;
      if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar2);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,value);
          bVar1 = (__this->fields).showingTopDown;
          if ((bVar1 != value) &&
             (pSVar3 = (__this->fields).OnCameraViewChange, pSVar3 != (System_Action_bool__o *)0x0))
          {
            UnityEngine_AudioSettings_AudioConfigurationChangeHandler__Invoke
                      (pSVar3,bVar1,Method_System_Action<bool>_Invoke__);
          }
          (__this->fields).showingTopDown = value;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ViewController$$Start @ 181cb1b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__Start(ViewController_o *__this,MethodInfo *method)

{
  ViewController__set_ShowingTopDown(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== ViewController$$LookAtCueBallTransform @ 181cb1b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__LookAtCueBallTransform(ViewController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Camera_o *pUVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d55bd == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fd4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55bd = '\x01';
  }
  pUVar2 = (__this->fields).cueBallTransform;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar2,&local_78);
    pUVar2 = (__this->fields).cueBallTransform;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      puVar5 = (undefined8 *)UnityEngine_Transform__get_forward(&local_58,pUVar2,0);
      local_68 = *puVar5;
      local_60 = *(float *)(puVar5 + 1);
      fVar1 = (__this->fields).CameraCueDistance;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar8 = (float)local_78 - (float)local_68 * fVar1;
      fVar9 = local_70 - local_60 * fVar1;
      fVar1 = (__this->fields).CameraCueHeightOffset;
      pUVar3 = (__this->fields).cameraBehindShot;
      if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar3);
        if (lVar6 != 0) {
          local_68 = CONCAT44(fVar1,fVar8);
          local_60 = fVar9;
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb220 = pcVar4;
          }
          (*DAT_1826cb220)(lVar6,&local_68);
          pUVar3 = (__this->fields).cameraBehindShot;
          if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar6 = (*DAT_1826cdc30)(pUVar3);
            pUVar2 = (__this->fields).cueBallTransform;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              local_78 = 0;
              local_70 = 0.0;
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
              (*DAT_1826cade8)(pUVar2,&local_78);
              if (lVar6 != 0) {
                local_68 = local_78;
                local_60 = local_70;
                UnityEngine_Transform__LookAt(lVar6,&local_68,0);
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


// ==== ViewController$$CueBallCameraAim @ 181cb1e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__CueBallCameraAim(ViewController_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  undefined8 uVar3;
  intptr_t *piVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  ChessToMove_o *__this_00;
  UnityEngine_Events_UnityAction_o *_action;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_res8 [2];
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar12;
  undefined4 uVar13;
  UnityEngine_Vector3_Fields local_d8;
  UnityEngine_Vector3_Fields local_c8;
  UnityEngine_Vector3_Fields local_b8;
  UnityEngine_Vector3_Fields local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  if (DAT_1826d55cf == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fcc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55cf = '\x01';
  }
  local_78._0_4_ = 0.0;
  local_78._4_4_ = 0.0;
  local_78._8_8_ = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  pUVar1 = (__this->fields).cameraBehindShot;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(pUVar1);
    if (lVar7 != 0) {
      local_b8.x = 0.0;
      local_b8.y = 0.0;
      local_b8.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar7,&local_b8);
      pUVar2 = (__this->fields).cueBallTransform;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pUVar2);
        if (lVar7 != 0) {
          local_d8.x = 0.0;
          local_d8.y = 0.0;
          local_d8.z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(lVar7,&local_d8);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar9 = local_b8.x - local_d8.x;
          fVar10 = local_b8.y - local_d8.y;
          fVar11 = local_b8.z - local_d8.z;
          local_b8.y = fVar10;
          local_b8.x = fVar9;
          pUVar1 = (__this->fields).cameraBehindShot;
          local_b8.z = fVar11;
          if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar7 = (*DAT_1826cdc30)(pUVar1);
            if (lVar7 != 0) {
              local_d8.x = 0.0;
              local_d8.y = 0.0;
              local_d8.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cade8 = pcVar6;
              }
              (*DAT_1826cade8)(lVar7,&local_d8);
              uVar3 = _UNK_182366fc8;
              uVar8 = _DAT_182366fc0;
              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (DAT_1826cdf70 == '\0') {
                local_98 = 0;
                uStack_90 = 0;
                local_88 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185e8 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x185ec + DAT_1826bf490),
                              &local_98);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826cdf70 = '\x01';
              }
              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_98 = uVar8;
              uStack_90 = uVar3;
              local_c8.y = fVar10;
              local_c8.x = fVar9;
              local_a8.x = local_d8.x;
              local_a8.y = local_d8.y;
              local_a8.z = local_d8.z;
              uVar13 = 0;
              uVar8 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff08 >> 8),1);
              local_c8.z = fVar11;
              UnityEngine_Debug__DrawRay(&local_a8,&local_c8,&local_98,DAT_182366598,uVar8,0);
              uVar12 = (undefined4)((ulonglong)uVar8 >> 0x20);
              pUVar1 = (__this->fields).cameraBehindShot;
              if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar6;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar1);
                if (lVar7 != 0) {
                  local_d8.x = 0.0;
                  local_d8.y = 0.0;
                  local_d8.z = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cade8 = pcVar6;
                  }
                  (*DAT_1826cade8)(lVar7,&local_d8);
                  local_res8[0] = 0;
                  if (DAT_1826d2e80 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240(
                                           "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826d2e80 = pcVar6;
                  }
                  (*DAT_1826d2e80)(local_res8);
                  local_a8.x = local_b8.x;
                  local_a8.y = local_b8.y;
                  local_a8.z = local_b8.z;
                  local_c8.x = local_d8.x;
                  local_c8.y = local_d8.y;
                  local_c8.z = local_d8.z;
                  cVar5 = FUN_181c550a0(local_res8,&local_c8,&local_a8,local_78,
                                        CONCAT44(uVar12,DAT_1823668bc),CONCAT44(uVar13,0xfffffffb),0
                                       );
                  if (cVar5 != '\0') {
                    uVar8 = FUN_181c55cd0(local_78);
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    cVar5 = UnityEngine_Object__op_Inequality(uVar8,0,0);
                    if (cVar5 != '\0') {
                      pUVar1 = (__this->fields).cameraBehindShot;
                      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar6 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cdc30)(pUVar1);
                        if (lVar7 != 0) {
                          local_b8.x = 0.0;
                          local_b8.y = 0.0;
                          local_b8.z = 0.0;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar6 == (code *)0x0) {
                              uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826cade8 = pcVar6;
                          }
                          (*DAT_1826cade8)(lVar7,&local_b8);
                          local_c8.x = (float)local_78._0_4_;
                          local_c8.y = (float)local_78._4_4_;
                          local_c8.z = (float)local_78._8_4_;
                          pUVar1 = (__this->fields).cameraBehindShot;
                          if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar6 == (code *)0x0) {
                                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826cdc30 = pcVar6;
                            }
                            lVar7 = (*DAT_1826cdc30)(pUVar1);
                            if (lVar7 != 0) {
                              local_d8.x = 0.0;
                              local_d8.y = 0.0;
                              local_d8.z = 0.0;
                              if (DAT_1826cade8 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar6 == (code *)0x0) {
                                  uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cade8 = pcVar6;
                              }
                              (*DAT_1826cade8)(lVar7,&local_d8);
                              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              fVar9 = (local_c8.x - local_d8.x) * DAT_182365edc + local_b8.x;
                              fVar10 = (local_c8.y - local_d8.y) * DAT_182365edc + local_b8.y;
                              fVar11 = (local_c8.z - local_d8.z) * DAT_182365edc + local_b8.z;
                              pUVar1 = (__this->fields).cameraBehindShot;
                              if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar6 == (code *)0x0) {
                                    uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826cda70 = pcVar6;
                                }
                                lVar7 = (*DAT_1826cda70)(pUVar1);
                                if (lVar7 != 0) {
                                  __this_00 = (ChessToMove_o *)
                                              UnityEngine_GameObject__GetComponent<Renderer>
                                                        (lVar7,
                                                  Method_UnityEngine_GameObject_GetComponent<ChessToMove>__
                                                  );
                                  _action = (UnityEngine_Events_UnityAction_o *)
                                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  piVar4 = Method_ViewController_FollowOver__;
                                  (_action->fields).super.super.method_ptr =
                                       *Method_ViewController_FollowOver__;
                                  (_action->fields).super.super.method = (intptr_t)piVar4;
                                  (_action->fields).super.super.m_target = (Il2CppObject *)__this;
                                  if (__this_00 != (ChessToMove_o *)0x0) {
                                    local_c8.y = fVar10;
                                    local_c8.x = fVar9;
                                    local_c8.z = fVar11;
                                    ChessToMove__Init(__this_00,(UnityEngine_Vector3_o *)&local_c8,
                                                      DAT_182365e44,_action,(MethodInfo *)0x0);
                                    pUVar1 = (__this->fields).cameraBehindShot;
                                    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                                      if (DAT_1826cdc30 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar8,0);
                                        }
                                        DAT_1826cdc30 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cdc30)(pUVar1);
                                      pUVar2 = (__this->fields).cueBallTransform;
                                      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                                        local_c8.x = 0.0;
                                        local_c8.y = 0.0;
                                        local_c8.z = 0.0;
                                        if (DAT_1826cade8 == (code *)0x0) {
                                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                          if (pcVar6 == (code *)0x0) {
                                            uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar8,0);
                                          }
                                          DAT_1826cade8 = pcVar6;
                                        }
                                        (*DAT_1826cade8)(pUVar2,&local_c8);
                                        if (lVar7 != 0) {
                                          local_a8.x = local_c8.x;
                                          local_a8.y = local_c8.y;
                                          local_a8.z = local_c8.z;
                                          UnityEngine_Transform__LookAt(lVar7,&local_a8,0);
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
                      goto LAB_181cb2665;
                    }
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181cb2665:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ViewController$$PlaceBehindBall @ 181cb27d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__PlaceBehindBall(ViewController_o *__this,MethodInfo *method)

{
  FreeBallController_o *pFVar1;
  ShotProgressController_o *pSVar2;
  
  if (DAT_1826d5605 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fd8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5605 = '\x01';
  }
  pFVar1 = (__this->fields).freeBallController;
  if (pFVar1 == (FreeBallController_o *)0x0) {
LAB_181cb2894:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar1->fields)._FreeBallIsActive_k__BackingField == false) {
    pSVar2 = (__this->fields).shotProgressController;
    if (pSVar2 == (ShotProgressController_o *)0x0) goto LAB_181cb2894;
    if ((pSVar2->fields)._ShotIsInProgress_k__BackingField == false) {
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(STR_PlaceBehindBall_ShowingTopDown___fal_27368e0);
      ViewController__set_ShowingTopDown(__this,false,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== ViewController$$ShowCameraAim @ 181cb28a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController__ShowCameraAim(ViewController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Camera_o *pUVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d55f1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56fe4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f1 = '\x01';
  }
  pUVar2 = (__this->fields).cueBallTransform;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar2,&local_78);
    pUVar2 = (__this->fields).cueBallTransform;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      puVar5 = (undefined8 *)UnityEngine_Transform__get_forward(&local_58,pUVar2,0);
      local_68 = *puVar5;
      local_60 = *(float *)(puVar5 + 1);
      fVar1 = (__this->fields).CameraCueDistance;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar8 = (float)local_78 - (float)local_68 * fVar1;
      fVar9 = local_70 - local_60 * fVar1;
      fVar1 = (__this->fields).CameraCueHeightOffset;
      pUVar3 = (__this->fields).cameraBehindShot;
      if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar3);
        if (lVar6 != 0) {
          local_68 = CONCAT44(fVar1,fVar8);
          local_60 = fVar9;
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb220 = pcVar4;
          }
          (*DAT_1826cb220)(lVar6,&local_68);
          pUVar3 = (__this->fields).cameraBehindShot;
          if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar6 = (*DAT_1826cdc30)(pUVar3);
            pUVar2 = (__this->fields).cueBallTransform;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              local_78 = 0;
              local_70 = 0.0;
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
              (*DAT_1826cade8)(pUVar2,&local_78);
              if (lVar6 != 0) {
                local_68 = local_78;
                local_60 = local_70;
                UnityEngine_Transform__LookAt(lVar6,&local_68,0);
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


// ==== ViewController$$GetActiveCamera @ 181cb2ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera_o * ViewController__GetActiveCamera(ViewController_o *__this,MethodInfo *method)

{
  if ((__this->fields).showingTopDown == false) {
    return (__this->fields).cameraTopDown;
  }
  return (__this->fields).cameraBehindShot;
}


// ==== ViewController$$.ctor @ 181cb2bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ViewController___ctor(ViewController_o *__this,MethodInfo *method)

{
  (__this->fields).CameraCueDistance = 0.8;
  (__this->fields).CameraCueHeightOffset = 0.5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


