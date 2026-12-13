// ==== UnityStandardAssets._2D.Camera2DFollow$$Start @ 181cae060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets__2D_Camera2DFollow__Start
               (UnityStandardAssets__2D_Camera2DFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826d564d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d564d = '\x01';
  }
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(pUVar1,&local_38);
    (__this->fields).m_LastTargetPosition.fields.x = (float)(undefined4)local_38;
    (__this->fields).m_LastTargetPosition.fields.y = (float)local_38._4_4_;
    (__this->fields).m_LastTargetPosition.fields.z = local_30;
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
    if (lVar3 != 0) {
      local_38 = 0;
      local_30 = 0.0;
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
      (*DAT_1826cade8)(lVar3,&local_38);
      pUVar1 = (__this->fields).target;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_28 = 0;
        local_20 = local_20 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(pUVar1,&local_28);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        (__this->fields).m_OffsetZ = local_30 - (float)local_20;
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
        if (lVar3 != 0) {
          UnityEngine_Transform__set_parent(lVar3,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UnityStandardAssets._2D.Camera2DFollow$$Update @ 181cae2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets__2D_Camera2DFollow__Update
               (UnityStandardAssets__2D_Camera2DFollow_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  UnityEngine_Transform_o *pUVar3;
  ulonglong uVar4;
  char cVar5;
  code *pcVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar16;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  if (DAT_1826d55fe == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec14 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55fe = '\x01';
  }
  pUVar3 = (__this->fields).target;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Implicit(pUVar3,0);
  if (cVar5 == '\0') {
    return;
  }
  pUVar3 = (__this->fields).target;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    local_a8 = 0;
    local_a0 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(pUVar3,&local_a8);
    local_b8._0_4_ = (__this->fields).m_LastTargetPosition.fields.x;
    local_b8._4_4_ = (__this->fields).m_LastTargetPosition.fields.y;
    local_b0 = (__this->fields).m_LastTargetPosition.fields.z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar13 = (float)local_a8 - (float)local_b8;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(UnityEngine_Mathf_TypeInfo);
    }
    fVar10 = (float)((uint)fVar13 & DAT_1823676f0);
    pfVar1 = &(__this->fields).lookAheadMoveThreshold;
    if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
      fVar10 = (__this->fields).lookAheadFactor;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar7 = (undefined8 *)UnityEngine_Vector3__get_right(local_88,0);
      local_a8 = *puVar7;
      fVar12 = (float)local_a8;
      uVar4 = (ulonglong)local_a8 >> 0x20;
      local_a0 = *(float *)(puVar7 + 1);
      fVar11 = local_a0 * fVar10;
      local_98 = local_a8;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        local_90 = local_a0;
        FUN_180125050();
      }
      if (fVar13 < 0.0) {
        fVar13 = DAT_182366964;
      }
      else {
        fVar13 = DAT_182365f50;
      }
      fVar11 = fVar13 * fVar11;
      (__this->fields).m_LookAheadPos.fields.x = fVar13 * fVar12 * fVar10;
      (__this->fields).m_LookAheadPos.fields.y = fVar13 * (float)uVar4 * fVar10;
      local_90 = fVar11;
    }
    else {
      uVar9._0_4_ = (__this->fields).m_LookAheadPos.fields.x;
      uVar9._4_4_ = (__this->fields).m_LookAheadPos.fields.y;
      fVar13 = (__this->fields).m_LookAheadPos.fields.z;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(local_88,0);
      uVar2 = *puVar7;
      fVar10 = *(float *)(puVar7 + 1);
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb4a8 = pcVar6;
      }
      fVar11 = (float)(*DAT_1826cb4a8)();
      uVar16 = 0;
      local_b8 = uVar9;
      local_b0 = fVar13;
      local_a8 = uVar2;
      local_a0 = fVar10;
      puVar7 = (undefined8 *)
               UnityEngine_Vector3__MoveTowards
                         (local_88,&local_b8,&local_a8,
                          (__this->fields).lookAheadReturnSpeed * fVar11,0);
      uVar9 = *puVar7;
      (__this->fields).m_LookAheadPos.fields.x = (float)(int)uVar9;
      (__this->fields).m_LookAheadPos.fields.y = (float)(int)((ulonglong)uVar9 >> 0x20);
      fVar11 = *(float *)(puVar7 + 1);
    }
    (__this->fields).m_LookAheadPos.fields.z = fVar11;
    pUVar3 = (__this->fields).target;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_b8 = 0;
      local_b0 = 0.0;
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
      (*DAT_1826cade8)(pUVar3,&local_b8);
      local_a8._0_4_ = (__this->fields).m_LookAheadPos.fields.x;
      local_a8._4_4_ = (__this->fields).m_LookAheadPos.fields.y;
      local_a0 = (__this->fields).m_LookAheadPos.fields.z;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar13 = (__this->fields).m_OffsetZ;
      puVar7 = (undefined8 *)UnityEngine_Vector3__get_forward(&local_78,0);
      local_98 = *puVar7;
      fVar14 = (float)local_98;
      uVar4 = (ulonglong)local_98 >> 0x20;
      local_90 = *(float *)(puVar7 + 1);
      fVar10 = (float)local_b8 + (float)local_a8;
      fVar11 = local_a8._4_4_ + local_b8._4_4_;
      fVar15 = local_90 * fVar13;
      fVar12 = local_a0 + local_b0;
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
        local_a8 = 0;
        local_a0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar8,&local_a8);
        local_b8 = CONCAT44((float)uVar4 * fVar13 + fVar11,fVar14 * fVar13 + fVar10);
        local_98 = local_a8;
        local_90 = local_a0;
        local_b0 = fVar15 + fVar12;
        puVar7 = (undefined8 *)
                 UnityEngine_Vector3__SmoothDamp
                           (&local_78,&local_98,&local_b8,&(__this->fields).m_CurrentVelocity,
                            CONCAT44(uVar16,(__this->fields).damping),0);
        uVar9 = *puVar7;
        fVar13 = *(float *)(puVar7 + 1);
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
          local_98 = uVar9;
          local_90 = fVar13;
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
          (*DAT_1826cb220)(lVar8,&local_98);
          pUVar3 = (__this->fields).target;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            local_a8 = 0;
            local_a0 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cade8 = pcVar6;
            }
            (*DAT_1826cade8)(pUVar3,&local_a8);
            (__this->fields).m_LastTargetPosition.fields.x = (float)local_a8;
            (__this->fields).m_LastTargetPosition.fields.y = local_a8._4_4_;
            (__this->fields).m_LastTargetPosition.fields.z = local_a0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UnityStandardAssets._2D.Camera2DFollow$$.ctor @ 181cae920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets__2D_Camera2DFollow___ctor
               (UnityStandardAssets__2D_Camera2DFollow_o *__this,MethodInfo *method)

{
  (__this->fields).damping = 1.0;
  (__this->fields).lookAheadFactor = 3.0;
  (__this->fields).lookAheadReturnSpeed = 3.0;
  (__this->fields).lookAheadMoveThreshold = 0.1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


