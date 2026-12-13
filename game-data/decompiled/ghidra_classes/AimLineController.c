// ==== AimLineController$$Awake @ 180552170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AimLineController__Awake(AimLineController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_LineRenderer_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1290 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37de = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_LineCueBallToDirection_2708f20,0);
    if (lVar2 != 0) {
      pUVar3 = (UnityEngine_LineRenderer_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar2,Method_UnityEngine_Component_GetComponent<LineRenderer>__);
      (__this->fields).lineRenderer = pUVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AimLineController$$MakeAimLine @ 180552250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AimLineController__MakeAimLine
               (AimLineController_o *__this,UnityEngine_Ray_o *rayInfo,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  char cVar5;
  int32_t iVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined4 local_res10 [2];
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_RaycastHit_o local_c8;
  undefined1 local_98 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  UnityEngine_Vector2_Fields local_78;
  int32_t local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (DAT_1826c3817 == '\0') {
    local_c8.fields.m_Point.fields.x = 0.0;
    local_c8.fields.m_Point.fields.y = 0.0;
    local_c8.fields.m_Point.fields.z = 0.0;
    local_c8.fields.m_Normal.fields.x = 0.0;
    local_c8.fields.m_Normal.fields.y = 0.0;
    local_c8.fields.m_Normal.fields.z = 0.0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1298 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x129c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3817 = '\x01';
  }
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_98._0_4_ = 0.0;
  local_98._4_4_ = 0.0;
  local_98._8_4_ = 0.0;
  local_98._12_4_ = 0.0;
  local_88._0_4_ = 0.0;
  local_88._4_4_ = 0.0;
  uStack_80._0_4_ = 0;
  uStack_80._4_4_ = 0.0;
  local_78.x = 0.0;
  local_78.y = 0.0;
  local_70 = 0;
  local_e8._0_4_ = (rayInfo->fields).m_Origin.fields.x;
  local_e8._4_4_ = (rayInfo->fields).m_Origin.fields.y;
  fStack_e0 = (rayInfo->fields).m_Origin.fields.z;
  fStack_dc = (rayInfo->fields).m_Direction.fields.x;
  uVar1 = (rayInfo->fields).m_Direction.fields.y;
  uVar2 = (rayInfo->fields).m_Direction.fields.z;
  local_res10[0] = 0;
  fStack_d8 = (float)uVar1;
  fStack_d4 = (float)uVar2;
  if (DAT_1826d2e80 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d2e80 = pcVar7;
  }
  (*DAT_1826d2e80)(local_res10);
  uVar4 = DAT_1823668bc;
  local_c8.fields.m_Point.fields.y = fStack_d8;
  local_c8.fields.m_Point.fields.x = fStack_dc;
  local_c8.fields.m_Point.fields.z = fStack_d4;
  local_f8 = local_e8;
  local_f0 = fStack_e0;
  cVar5 = FUN_181c550a0(local_res10,&local_f8,&local_c8,&local_68,DAT_1823668bc,0xfffffffb,0);
  if (cVar5 == '\0') {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  local_f8 = local_68;
  local_f0 = (float)uStack_60;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdc30 = pcVar7;
  }
  lVar9 = (*DAT_1826cdc30)(__this);
  if (lVar9 != 0) {
    local_e8 = 0;
    fStack_e0 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cade8 = pcVar7;
    }
    (*DAT_1826cade8)(lVar9,&local_e8);
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar8 != 0) {
      local_c8.fields.m_Point.fields.y = local_e8._4_4_;
      local_c8.fields.m_Point.fields.x = (float)local_f8;
      local_c8.fields.m_Point.fields.z = local_f0;
      UnityEngine_Transform__LookAt(lVar8,&local_c8,0);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(__this);
      if (lVar8 != 0) {
        local_e8 = 0;
        fStack_e0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar8,&local_e8);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(__this);
        if (lVar8 != 0) {
          puVar10 = (undefined8 *)UnityEngine_Transform__get_forward(&local_c8,lVar8,0);
          uVar11 = *puVar10;
          fVar3 = *(float *)(puVar10 + 1);
          iVar6 = LayerContainer__get_PocketColliderGuides((MethodInfo *)0x0);
          local_res10[0] = 0;
          if (DAT_1826d2e80 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826d2e80 = pcVar7;
          }
          (*DAT_1826d2e80)(local_res10);
          local_c8.fields.m_Point.fields.z = fVar3;
          local_f8 = local_e8;
          local_f0 = fStack_e0;
          local_c8.fields.m_Point.fields._0_8_ = uVar11;
          cVar5 = FUN_181c550a0(local_res10,&local_f8,&local_c8,local_98,uVar4,iVar6,0);
          if (cVar5 == '\0') {
            return;
          }
          local_c8.fields.m_Point.fields.x = (float)local_98._0_4_;
          local_c8.fields.m_Point.fields.y = (float)local_98._4_4_;
          local_c8.fields.m_Point.fields.z = (float)local_98._8_4_;
          local_c8.fields.m_Normal.fields.x = (float)local_98._12_4_;
          local_c8.fields.m_Normal.fields.y = (float)local_88;
          local_c8.fields.m_Normal.fields.z = local_88._4_4_;
          local_c8.fields.m_FaceID = (uint32_t)uStack_80;
          local_c8.fields.m_Distance = uStack_80._4_4_;
          local_c8.fields.m_UV.fields = local_78;
          local_c8.fields.m_Collider = local_70;
          AimLineController_______________
                    (__this,&local_c8,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AimLineController$$DeactivateLine @ 180552720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AimLineController__DeactivateLine(AimLineController_o *__this,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).lineRenderer;
  if (pUVar1 == (UnityEngine_LineRenderer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cee48 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cee48 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018055275d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cee48)(pUVar1,0);
  return;
}


// ==== AimLineController$$������������� @ 180552780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AimLineController_______________
               (AimLineController_o *__this,UnityEngine_RaycastHit_o *aimInfo,MethodInfo *method)

{
  UnityEngine_LineRenderer_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3813 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3813 = '\x01';
  }
  pUVar1 = (__this->fields).lineRenderer;
  if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
    if (DAT_1826cee48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cee48 = pcVar3;
    }
    (*DAT_1826cee48)(pUVar1,1);
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48._0_4_ = (aimInfo->fields).m_Point.fields.x;
    local_48._4_4_ = (aimInfo->fields).m_Point.fields.y;
    local_40 = (aimInfo->fields).m_Point.fields.z;
    (aimInfo->fields).m_Point.fields.x = (float)(undefined4)local_48;
    (aimInfo->fields).m_Point.fields.y = 0.01;
    (aimInfo->fields).m_Point.fields.z = local_40;
    local_38 = local_48;
    local_30 = local_40;
    lVar4 = FUN_181c55de0(aimInfo);
    if (lVar4 != 0) {
      cVar2 = UnityEngine_Component__CompareTag(lVar4,STR_Ball_2708f80,0);
      if (cVar2 != '\0') {
        lVar4 = FUN_181c55de0(aimInfo);
        if (lVar4 == 0) goto LAB_180552b42;
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar4,&local_58);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_38._0_4_ = (aimInfo->fields).m_Point.fields.x;
        local_38._4_4_ = (aimInfo->fields).m_Point.fields.y;
        local_30 = (aimInfo->fields).m_Point.fields.z;
        local_20 = CONCAT44(local_20._4_4_,local_30);
        local_48 = CONCAT44((float)local_38._4_4_ - local_58._4_4_,
                            (float)(undefined4)local_38 - (float)local_58);
        local_40 = local_30 - local_50;
        local_28 = local_38;
        FUN_181c169d0(&local_28,&local_48);
        lVar4 = FUN_181c55de0(aimInfo);
        if (lVar4 == 0) goto LAB_180552b42;
        local_38 = 0;
        local_30 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar4,&local_38);
        if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
      }
      pUVar1 = (__this->fields).lineRenderer;
      lVar4 = FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar5,&local_58);
        if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (lVar4 != 0) {
          local_48 = CONCAT44(DAT_182365c88,(int)local_58);
          local_40 = local_50;
          if (*(uint *)(lVar4 + 0x18) == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          *(undefined8 *)(lVar4 + 0x20) = local_48;
          *(float *)(lVar4 + 0x28) = local_50;
          if (*(uint *)(lVar4 + 0x18) < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          *(undefined8 *)(lVar4 + 0x2c) = *(undefined8 *)&(aimInfo->fields).m_Point.fields;
          *(float *)(lVar4 + 0x34) = (aimInfo->fields).m_Point.fields.z;
          if (pUVar1 != (UnityEngine_LineRenderer_o *)0x0) {
            if (DAT_1826cc1a0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cc1a0 = pcVar3;
            }
            (*DAT_1826cc1a0)(pUVar1,lVar4);
            return;
          }
        }
      }
    }
  }
LAB_180552b42:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


