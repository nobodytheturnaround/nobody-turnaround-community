// ==== FreeBallController$$PassDependencies @ 180775bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__PassDependencies
               (FreeBallController_o *__this,TurnController_o *turnController,
               ShotProgressController_o *shotProgressController,ViewController_o *viewController,
               SoundController_o *soundController,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  (__this->fields).soundController = soundController;
  pcVar1 = DAT_1826cdc30;
  (__this->fields).turnController = turnController;
  (__this->fields).shotProgressController = shotProgressController;
  (__this->fields).viewController = viewController;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(lVar2,&local_18);
  (__this->fields).awakePos.fields.x = (float)(undefined4)local_18;
  (__this->fields).awakePos.fields.y = (float)local_18._4_4_;
  (__this->fields).awakePos.fields.z = local_10;
  return;
}


// ==== FreeBallController$$OnTriggerStay @ 180775ca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__OnTriggerStay
               (FreeBallController_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c449c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449c = '\x01';
  }
  if ((__this->fields)._FreeBallIsActive_k__BackingField == false) {
    return;
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(other);
    if (lVar4 != 0) {
      cVar2 = UnityEngine_Component__CompareTag(lVar4,STR_Ball_2708f80,0);
      if (cVar2 == '\0') {
        return;
      }
      (__this->fields).isCollidingDuringFreeBall = true;
      pUVar1 = (__this->fields).cueBallMeshRenderer;
      if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
        if (DAT_1826ced68 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterial()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Renderer::GetMaterial()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ced68 = pcVar3;
        }
        lVar4 = (*DAT_1826ced68)(pUVar1);
        if (lVar4 != 0) {
          local_28 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
          uStack_20 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
          UnityEngine_Material__set_color(lVar4,&local_28,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FreeBallController$$OnTriggerExit @ 180775e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__OnTriggerExit
               (FreeBallController_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c44e0 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2440c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e0 = '\x01';
  }
  if ((__this->fields)._FreeBallIsActive_k__BackingField == false) {
    return;
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(other);
    if (lVar4 != 0) {
      cVar2 = UnityEngine_Component__CompareTag(lVar4,STR_Ball_2708f80,0);
      if (cVar2 == '\0') {
        return;
      }
      (__this->fields).isCollidingDuringFreeBall = false;
      pUVar1 = (__this->fields).cueBallMeshRenderer;
      if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
        if (DAT_1826ced68 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterial()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Renderer::GetMaterial()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ced68 = pcVar3;
        }
        lVar4 = (*DAT_1826ced68)(pUVar1);
        if (lVar4 != 0) {
          local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          UnityEngine_Material__set_color(lVar4,&local_28,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FreeBallController$$Update @ 180775f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__Update(FreeBallController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  ShotProgressController_o *pSVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4559 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2442c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4559 = '\x01';
  }
  if ((__this->fields)._FreeBallIsActive_k__BackingField != false) {
    pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
    if (pPVar1 == (PoolGameManager_o *)0x0) goto LAB_1807761b0;
    if ((pPVar1->fields).isenable != false) {
      if (DAT_1826d4af0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d4af0 = pcVar5;
      }
      cVar3 = (*DAT_1826d4af0)(0);
      if (cVar3 != '\0') {
        if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        bVar4 = HelperFunctions__IsOverUI((MethodInfo *)0x0);
        if (!bVar4) {
          if (DAT_1826c44fa == '\0') {
            local_28._0_4_ = 0.0;
            local_28._4_4_ = 0.0;
            local_28._8_8_ = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24420 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24424 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c44fa = '\x01';
          }
          if ((__this->fields).isCollidingDuringFreeBall == false) {
            pSVar2 = (__this->fields).shotProgressController;
            if (pSVar2 == (ShotProgressController_o *)0x0) {
LAB_1807761b0:
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar2->fields)._ShotIsInProgress_k__BackingField == false) {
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
              if (lVar6 == 0) goto LAB_1807761b0;
              local_38.x = 0.0;
              local_38.y = 0.0;
              local_38.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(lVar6,&local_38);
              if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_28._0_4_ = local_38.x;
              local_28._4_4_ = local_38.y;
              local_28._8_4_ = local_38.z;
              bVar4 = HelperFunctions__IsInBounds
                                ((UnityEngine_Vector3_o *)local_28,true,(MethodInfo *)0x0);
              if (bVar4) {
                FreeBallController__DeActivateFreeBall(__this,(MethodInfo *)0x0);
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== FreeBallController$$FixedUpdate @ 1807761f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__FixedUpdate(FreeBallController_o *__this,MethodInfo *method)

{
  FreeBallController__FreeBallUpdate(__this,(MethodInfo *)0x0);
  return;
}


// ==== FreeBallController$$TryPlaceBall @ 180776200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FreeBallController__TryPlaceBall(FreeBallController_o *__this,MethodInfo *method)

{
  ShotProgressController_o *pSVar1;
  bool bVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c44fa == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24424 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44fa = '\x01';
  }
  if ((__this->fields).isCollidingDuringFreeBall == false) {
    pSVar1 = (__this->fields).shotProgressController;
    if (pSVar1 == (ShotProgressController_o *)0x0) {
LAB_180776366:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar1->fields)._ShotIsInProgress_k__BackingField == false) {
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
      if (lVar4 == 0) goto LAB_180776366;
      local_38.x = 0.0;
      local_38.y = 0.0;
      local_38.z = 0.0;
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
      (*DAT_1826cade8)(lVar4,&local_38);
      if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_28._0_4_ = local_38.x;
      local_28._4_4_ = local_38.y;
      local_28._8_4_ = local_38.z;
      bVar2 = HelperFunctions__IsInBounds((UnityEngine_Vector3_o *)local_28,true,(MethodInfo *)0x0);
      if (bVar2) {
        FreeBallController__DeActivateFreeBall(__this,(MethodInfo *)0x0);
        return true;
      }
    }
  }
  return false;
}


// ==== FreeBallController$$FreeBallUpdate @ 1807763a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__FreeBallUpdate(FreeBallController_o *__this,MethodInfo *method)

{
  float fVar1;
  ViewController_o *pVVar2;
  TurnController_o *pTVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_Camera_o *pUVar10;
  undefined4 local_res8 [2];
  UnityEngine_Vector3_Fields local_a8;
  UnityEngine_Vector3_Fields local_98 [2];
  UnityEngine_Vector3_Fields local_78;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  if (DAT_1826c44a1 == '\0') {
    local_78.x = 0.0;
    local_78.y = 0.0;
    local_78.z = 0.0;
    fStack_6c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24404 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a1 = '\x01';
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  if ((__this->fields)._FreeBallIsActive_k__BackingField == false) {
    return;
  }
  pVVar2 = (__this->fields).viewController;
  if (pVVar2 != (ViewController_o *)0x0) {
    if ((pVVar2->fields).showingTopDown == false) {
      pUVar10 = (pVVar2->fields).cameraTopDown;
    }
    else {
      pUVar10 = (pVVar2->fields).cameraBehindShot;
    }
    local_98[0].x = 0.0;
    local_98[0].y = 0.0;
    local_98[0].z = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4ac8 = pcVar4;
    }
    (*DAT_1826d4ac8)(local_98);
    if (pUVar10 != (UnityEngine_Camera_o *)0x0) {
      local_a8.x = local_98[0].x;
      local_a8.y = local_98[0].y;
      local_a8.z = local_98[0].z;
      puVar5 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(local_98,pUVar10,&local_a8,0);
      local_78._0_8_ = *puVar5;
      local_78.z = *(float *)(puVar5 + 1);
      fStack_6c = *(float *)((longlong)puVar5 + 0xc);
      fStack_68 = (float)puVar5[2];
      fStack_64 = (float)((ulonglong)puVar5[2] >> 0x20);
      local_res8[0] = 0;
      if (DAT_1826d2e80 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2e80 = pcVar4;
      }
      (*DAT_1826d2e80)(local_res8);
      local_a8.y = fStack_68;
      local_a8.x = fStack_6c;
      local_a8.z = fStack_64;
      local_98[0].x = local_78.x;
      local_98[0].y = local_78.y;
      local_98[0].z = local_78.z;
      FUN_181c550a0(local_res8,local_98,&local_a8,&local_58,DAT_1823668bc,0xfffffffb,0);
      uVar9 = local_58;
      pTVar3 = (__this->fields).turnController;
      if (pTVar3 != (TurnController_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar6 = (*DAT_1826cdc30)(pTVar3);
        if (lVar6 != 0) {
          local_98[0].x = 0.0;
          local_98[0].y = 0.0;
          local_98[0].z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(lVar6,local_98);
          fVar1 = (float)uStack_50;
          if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_a8.y = local_98[0].y;
          local_a8.x = (float)uVar9;
          local_a8.z = fVar1;
          pUVar7 = HelperFunctions__GetBoundsClampedPosition
                             ((UnityEngine_Vector3_o *)local_98,(UnityEngine_Vector3_o *)&local_a8,
                              (MethodInfo *)0x0);
          uVar9._0_4_ = (pUVar7->fields).x;
          uVar9._4_4_ = (pUVar7->fields).y;
          fVar1 = (pUVar7->fields).z;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 != 0) {
            local_a8._0_8_ = uVar9;
            local_a8.z = fVar1;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cb220 = pcVar4;
            }
            (*DAT_1826cb220)(lVar6,&local_a8);
            if ((__this->fields).isCollidingDuringFreeBall != false) {
              return;
            }
            pTVar3 = (__this->fields).turnController;
            if (pTVar3 != (TurnController_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar6 = (*DAT_1826cdc30)(pTVar3);
              uVar9 = local_58;
              pTVar3 = (__this->fields).turnController;
              if (pTVar3 != (TurnController_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar4;
                }
                lVar8 = (*DAT_1826cdc30)(pTVar3);
                if (lVar8 != 0) {
                  local_a8.x = 0.0;
                  local_a8.y = 0.0;
                  local_a8.z = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cade8 = pcVar4;
                  }
                  (*DAT_1826cade8)(lVar8,&local_a8);
                  fVar1 = (float)uStack_50;
                  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_98[0].y = local_a8.y;
                  local_98[0].x = (float)uVar9;
                  local_98[0].z = fVar1;
                  pUVar7 = HelperFunctions__GetBoundsClampedPosition
                                     ((UnityEngine_Vector3_o *)&local_78,
                                      (UnityEngine_Vector3_o *)local_98,(MethodInfo *)0x0);
                  if (lVar6 != 0) {
                    local_a8.x = (pUVar7->fields).x;
                    local_a8.y = (pUVar7->fields).y;
                    local_a8.z = (pUVar7->fields).z;
                    if (DAT_1826cb220 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cb220 = pcVar4;
                    }
                    (*DAT_1826cb220)(lVar6,&local_a8);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FreeBallController$$PositionBallGuide @ 180776900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__PositionBallGuide
               (FreeBallController_o *__this,UnityEngine_Vector3_o *position,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2441c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44b6 = '\x01';
  }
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
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38._0_4_ = (position->fields).x;
  local_38._4_4_ = (position->fields).y;
  local_30 = (position->fields).z;
  local_20 = CONCAT44(local_20._4_4_,local_30);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = local_38 & 0xffffffff;
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb220 = pcVar1;
  }
  (*DAT_1826cb220)(lVar2,&local_38);
  return;
}


// ==== FreeBallController$$ActivateFreeBall @ 180776a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__ActivateFreeBall(FreeBallController_o *__this,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  TurnController_o *pTVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4504 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4504 = '\x01';
  }
  (__this->fields)._FreeBallIsActive_k__BackingField = true;
  pUVar1 = (__this->fields).cueBallMeshRenderer;
  if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cee48 = pcVar3;
    }
    (*DAT_1826cee48)(pUVar1,1);
    pTVar2 = (__this->fields).turnController;
    if (pTVar2 != (TurnController_o *)0x0) {
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pTVar2,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
      if (lVar4 != 0) {
        if (DAT_1826d3290 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Rigidbody::set_constraints(UnityEngine.RigidbodyConstraints)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Rigidbody::set_constraints(UnityEngine.RigidbodyConstraints)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d3290 = pcVar3;
        }
        (*DAT_1826d3290)(lVar4,0x7e);
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(__this);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x000180776bc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FreeBallController$$DeActivateFreeBall @ 180776c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeBallController__DeActivateFreeBall(FreeBallController_o *__this,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  TurnController_o *pTVar2;
  SoundController_o *pSVar3;
  UnityEngine_AudioSource_o *pUVar4;
  PoolGameManager_o *pPVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  GenericBallBehaviour_o *__this_00;
  undefined8 uVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4474 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4474 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_FreeBallIsActive___false_2725188,0);
  pUVar1 = (__this->fields).cueBallMeshRenderer;
  if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(pUVar1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (lVar8 != 0) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar8,&local_38);
      if (lVar7 != 0) {
        local_28 = local_38;
        local_20 = CONCAT44(local_20._4_4_,local_30);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb220 = pcVar6;
        }
        (*DAT_1826cb220)(lVar7,&local_28);
        pUVar1 = (__this->fields).cueBallMeshRenderer;
        if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
          if (lVar7 != 0) {
            if (DAT_1826d3290 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Rigidbody::set_constraints(UnityEngine.RigidbodyConstraints)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Rigidbody::set_constraints(UnityEngine.RigidbodyConstraints)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d3290 = pcVar6;
            }
            (*DAT_1826d3290)(lVar7,4);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar7 = (*DAT_1826cdc30)(__this);
            if (lVar7 != 0) {
              local_28._0_4_ = (__this->fields).awakePos.fields.x;
              local_28._4_4_ = (__this->fields).awakePos.fields.y;
              local_20 = CONCAT44(local_20._4_4_,(__this->fields).awakePos.fields.z);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ca9c0 = pcVar6;
              }
              (*DAT_1826ca9c0)(lVar7,&local_28);
              (__this->fields)._FreeBallIsActive_k__BackingField = false;
              pTVar2 = (__this->fields).turnController;
              if (pTVar2 != (TurnController_o *)0x0) {
                __this_00 = (GenericBallBehaviour_o *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (pTVar2,
                                       Method_UnityEngine_Component_GetComponent<GenericBallBehaviour>__
                                      );
                if (__this_00 != (GenericBallBehaviour_o *)0x0) {
                  GenericBallBehaviour__DeactivateAllBallColliders(__this_00,true,(MethodInfo *)0x0)
                  ;
                  pSVar3 = (__this->fields).soundController;
                  if ((pSVar3 != (SoundController_o *)0x0) &&
                     (pUVar4 = (pSVar3->fields).audioSource,
                     pUVar4 != (UnityEngine_AudioSource_o *)0x0)) {
                    UnityEngine_AudioSource__PlayOneShot
                              (pUVar4,(pSVar3->fields).soundPlaceCueBall,0);
                    pPVar5 = PoolGameManager_TypeInfo->static_fields->SP;
                    if (pPVar5 != (PoolGameManager_o *)0x0) {
                      (pPVar5->fields).isGetDonw = false;
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cda70 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cda70)(__this);
                      if (lVar7 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826ccce0 = pcVar6;
                        }
                    /* WARNING: Could not recover jumptable at 0x000180776f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*DAT_1826ccce0)(lVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


