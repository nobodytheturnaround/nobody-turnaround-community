// ==== RZGunMainCamera$$Awake @ 181dace70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__Awake(RZGunMainCamera_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Animator_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a68 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a68 = '\x01';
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
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 != 0) {
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
      (__this->fields).anima = pUVar3;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x000181dacf91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunMainCamera$$Update @ 181dacfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__Update(RZGunMainCamera_o *__this,MethodInfo *method)

{
  RZGunGameManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a75 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a75 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pRVar1 = RZGunGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZGunGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar1->fields).IsEnable != false) {
      RZGunMainCamera__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== RZGunMainCamera$$Loading @ 181dad090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__Loading(RZGunMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  UnityEngine_Transform_o *pUVar13;
  uint uVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 *puVar17;
  UnityEngine_Vector3_o *pUVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Vector3_Fields local_118;
  UnityEngine_Vector3_Fields local_108;
  UnityEngine_Vector3_Fields local_f8;
  UnityEngine_Vector3_Fields local_e8;
  undefined4 uStack_dc;
  undefined1 local_d8 [12];
  undefined4 uStack_cc;
  undefined8 local_c8;
  
  if (DAT_1826d5acb == '\0') {
    local_d8._0_4_ = 0.0;
    local_d8._4_4_ = 0.0;
    stack0xffffffffffffff30 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5acb = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cdc30 = pcVar15;
  }
  lVar16 = (*DAT_1826cdc30)(__this);
  if (lVar16 == 0) goto LAB_181dadb86;
  local_d8._0_4_ = 0.0;
  local_d8._4_4_ = 0.0;
  stack0xffffffffffffff30 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240(
                            "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cadb0 = pcVar15;
  }
  (*DAT_1826cadb0)(lVar16,local_d8);
  local_e8.x = (float)local_d8._0_4_;
  local_e8.y = (float)local_d8._4_4_;
  local_e8.z = (float)local_d8._8_4_;
  uStack_dc = uStack_cc;
  puVar17 = (undefined8 *)FUN_181726830(&local_f8,&local_e8);
  local_e8._0_8_ = *puVar17;
  fVar26 = local_e8.x;
  local_e8.z = *(float *)(puVar17 + 1);
  if (DAT_18236674c < fVar26) {
    fVar26 = fVar26 - DAT_1823667a8;
  }
  fVar25 = local_e8.y;
  if (DAT_18236674c < local_e8.y) {
    fVar25 = local_e8.y - DAT_1823667a8;
  }
  pUVar13 = (__this->fields).followTrans;
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
  local_118.x = 0.0;
  local_118.y = 0.0;
  local_118.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cade8 = pcVar15;
  }
  (*DAT_1826cade8)(pUVar13,&local_118);
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_f8.x = local_118.x;
  local_f8.y = local_118.y;
  local_f8.z = local_118.z;
  pUVar18 = RZInsert__MouseFollow
                      ((UnityEngine_Vector3_o *)local_d8,(UnityEngine_Vector3_o *)&local_f8,
                       (MethodInfo *)0x0);
  uVar19._0_4_ = (pUVar18->fields).x;
  uVar19._4_4_ = (pUVar18->fields).y;
  fVar20 = (pUVar18->fields).z;
  pUVar13 = (__this->fields).followTrans;
  local_108._0_8_ = uVar19;
  local_108.z = fVar20;
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
  local_118.x = 0.0;
  local_118.y = 0.0;
  local_118.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cade8 = pcVar15;
  }
  (*DAT_1826cade8)(pUVar13,&local_118);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_f8.x = local_118.x;
  local_f8.y = local_118.y;
  local_f8.z = local_118.z;
  local_118._0_8_ = uVar19;
  local_118.z = fVar20;
  fVar20 = (float)UnityEngine_Vector3__Distance(&local_118,&local_f8,0);
  pUVar13 = (__this->fields).followTrans;
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
  local_118.x = 0.0;
  local_118.y = 0.0;
  local_118.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cade8 = pcVar15;
  }
  (*DAT_1826cade8)(pUVar13,&local_118);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar14 = DAT_1823676f0;
  fVar3 = local_108.x;
  fVar9 = (float)((uint)(local_108.x - local_118.x) & DAT_1823676f0);
  pUVar13 = (__this->fields).followTrans;
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
  local_f8.x = 0.0;
  local_f8.y = 0.0;
  local_f8.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cade8 = pcVar15;
  }
  (*DAT_1826cade8)(pUVar13,&local_f8);
  fVar7 = local_108.y;
  fVar21 = (float)((uint)(local_108.y - local_f8.y) & uVar14);
  fVar1 = (__this->fields).m_range;
  fVar22 = fVar26;
  fVar24 = fVar25;
  if ((fVar9 < fVar1) || (fVar21 < fVar1)) {
    pUVar13 = (__this->fields).followTrans;
    if (fVar21 < fVar9) {
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
      local_108.x = 0.0;
      local_108.y = 0.0;
      local_108.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar15 == (code *)0x0) {
          uVar19 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cade8 = pcVar15;
      }
      (*DAT_1826cade8)(pUVar13,&local_108);
      if (local_108.x < fVar3) {
        uVar6 = (__this->fields).Right.fields.x;
        uVar12 = (__this->fields).Right.fields.y;
        fVar3 = (float)uVar6;
        fVar9 = (float)uVar12;
      }
      else {
        pUVar13 = (__this->fields).followTrans;
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
        local_f8.x = 0.0;
        local_f8.y = 0.0;
        local_f8.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar15 == (code *)0x0) {
            uVar19 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cade8 = pcVar15;
        }
        (*DAT_1826cade8)(pUVar13,&local_f8);
        if (local_f8.x <= fVar3) goto LAB_181dad7f0;
        uVar5 = (__this->fields).Left.fields.x;
        uVar11 = (__this->fields).Left.fields.y;
        fVar3 = (float)uVar5;
        fVar9 = (float)uVar11;
      }
    }
    else {
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
      local_108.x = 0.0;
      local_108.y = 0.0;
      local_108.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar15 == (code *)0x0) {
          uVar19 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cade8 = pcVar15;
      }
      (*DAT_1826cade8)(pUVar13,&local_108);
      if (fVar7 <= local_108.y) {
        pUVar13 = (__this->fields).followTrans;
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
        local_f8.x = 0.0;
        local_f8.y = 0.0;
        local_f8.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar15 == (code *)0x0) {
            uVar19 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cade8 = pcVar15;
        }
        (*DAT_1826cade8)(pUVar13,&local_f8);
        if (fVar7 < local_f8.y) {
          fVar3 = (__this->fields).Down.fields.x;
          fVar9 = (__this->fields).Down.fields.y;
          goto LAB_181dad7a7;
        }
        goto LAB_181dad7f0;
      }
      uVar4 = (__this->fields).Up.fields.x;
      uVar10 = (__this->fields).Up.fields.y;
      fVar3 = (float)uVar4;
      fVar9 = (float)uVar10;
    }
LAB_181dad7a7:
    local_f8.y = fVar9;
    local_f8.x = fVar3;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar24 = local_f8.y + fVar25;
    fVar22 = local_f8.x + fVar26;
  }
  else {
    pUVar13 = (__this->fields).followTrans;
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
    local_108.x = 0.0;
    local_108.y = 0.0;
    local_108.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cade8 = pcVar15;
    }
    (*DAT_1826cade8)(pUVar13,&local_108);
    if (local_108.x < fVar3) {
      local_118.x = (__this->fields).Right.fields.x;
      local_118.y = (__this->fields).Right.fields.y;
      local_118.z = (__this->fields).Right.fields.z;
LAB_181dad509:
      fVar24 = local_118.y;
      fVar22 = local_118.x;
    }
    else {
      pUVar13 = (__this->fields).followTrans;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
      local_f8.x = 0.0;
      local_f8.y = 0.0;
      local_f8.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar15 == (code *)0x0) {
          uVar19 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cade8 = pcVar15;
      }
      (*DAT_1826cade8)(pUVar13,&local_f8);
      if (fVar3 < local_f8.x) {
        local_118.x = (__this->fields).Left.fields.x;
        local_118.y = (__this->fields).Left.fields.y;
        local_118.z = (__this->fields).Left.fields.z;
        goto LAB_181dad509;
      }
    }
    pUVar13 = (__this->fields).followTrans;
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
    local_118.x = 0.0;
    local_118.y = 0.0;
    local_118.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cade8 = pcVar15;
    }
    (*DAT_1826cade8)(pUVar13,&local_118);
    if (local_118.y < fVar7) {
      uVar2 = (__this->fields).Up.fields.x;
      uVar8 = (__this->fields).Up.fields.y;
      fVar1 = (float)uVar2;
      fVar7 = (float)uVar8;
    }
    else {
      pUVar13 = (__this->fields).followTrans;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_181dadb86;
      local_f8.x = 0.0;
      local_f8.y = 0.0;
      local_f8.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar15 == (code *)0x0) {
          uVar19 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cade8 = pcVar15;
      }
      (*DAT_1826cade8)(pUVar13,&local_f8);
      if (local_f8.y <= fVar7) goto LAB_181dad7f0;
      fVar1 = (__this->fields).Down.fields.x;
      fVar7 = (__this->fields).Down.fields.y;
    }
    local_f8.y = fVar7;
    local_f8.x = fVar1;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar22 = local_f8.x + fVar22;
    fVar24 = local_f8.y + fVar24;
  }
LAB_181dad7f0:
  fVar3 = (__this->fields).Left.fields.y;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Mathf_TypeInfo);
  }
  fVar9 = (__this->fields).Right.fields.y;
  if (fVar3 <= fVar24) {
    fVar3 = fVar24;
  }
  if (fVar3 <= fVar9) {
    fVar9 = fVar3;
  }
  fVar3 = (__this->fields).Up.fields.x;
  fVar1 = (__this->fields).Down.fields.x;
  if (fVar3 <= fVar22) {
    fVar3 = fVar22;
  }
  if (fVar3 <= fVar1) {
    fVar1 = fVar3;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar22 = local_e8.z;
  local_118.y = fVar25 - fVar9;
  local_118.x = fVar26 - fVar1;
  local_118.z = local_e8.z - 0.0;
  fVar24 = (float)FUN_181c174b0(&local_118);
  fVar3 = (__this->fields).speed;
  fVar7 = (__this->fields).m_val;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cb4a8 = pcVar15;
  }
  fVar23 = (float)(*DAT_1826cb4a8)();
  fVar21 = DAT_182365f50;
  fVar23 = (fVar7 * fVar20 * fVar20 + fVar3) * (DAT_182365f50 / fVar24) * fVar23;
  if (DAT_1826d21a6 == '\0') {
    local_d8._0_4_ = 0.0;
    local_d8._4_4_ = 0.0;
    stack0xffffffffffffff30 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21a6 = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (fVar23 < 0.0) {
    fVar23 = 0.0;
  }
  else if (fVar21 < fVar23) {
    fVar23 = fVar21;
  }
  fVar26 = (fVar1 - fVar26) * fVar23 + fVar26;
  fVar22 = (0.0 - fVar22) * fVar23 + fVar22;
  fVar7 = (float)FUN_181c174b0(&local_118);
  fVar3 = (__this->fields).speed;
  fVar1 = (__this->fields).m_val;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cb4a8 = pcVar15;
  }
  fVar24 = (float)(*DAT_1826cb4a8)();
  fVar24 = (fVar1 * fVar20 * fVar20 + fVar3) * (fVar21 / fVar7) * _DAT_182366028 * fVar24;
  if (DAT_1826d21a6 == '\0') {
    local_d8._0_4_ = 0.0;
    local_d8._4_4_ = 0.0;
    stack0xffffffffffffff30 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21a6 = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (fVar24 < 0.0) {
    fVar24 = 0.0;
  }
  else if (fVar21 < fVar24) {
    fVar24 = fVar21;
  }
  fVar25 = (fVar9 - fVar25) * fVar24 + fVar25;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar15 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cdc30 = pcVar15;
  }
  lVar16 = (*DAT_1826cdc30)(__this);
  local_118.y = fVar25;
  local_118.x = fVar26;
  local_118.z = fVar22;
  if (lVar16 != 0) {
    local_e8.x = fVar26;
    local_e8.y = fVar25;
    local_e8.z = fVar22;
    UnityEngine_Transform__set_localEulerAngles(lVar16,&local_e8,0);
    return;
  }
LAB_181dadb86:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunMainCamera$$OnReset @ 181dadd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__OnReset(RZGunMainCamera_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5abe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5abe = '\x01';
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
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = *puVar3;
  local_30 = *(undefined4 *)(puVar3 + 1);
  UnityEngine_Transform__set_localEulerAngles(lVar2,&local_38,0);
  return;
}


// ==== RZGunMainCamera$$SetFollowTransform @ 181dade10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__SetFollowTransform
               (RZGunMainCamera_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  (__this->fields).followTrans = trans;
  (__this->fields).isUpdate = true;
  return;
}


// ==== RZGunMainCamera$$OnStop @ 181dade20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__OnStop(RZGunMainCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a59 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ba84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a59 = '\x01';
  }
  (__this->fields).isUpdate = false;
  pUVar1 = (__this->fields).anima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).anima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZGunMainCamera$$OnContinue @ 181dadf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera__OnContinue(RZGunMainCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).anima;
  (__this->fields).isUpdate = true;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dadf51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== RZGunMainCamera$$.ctor @ 181dadf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZGunMainCamera___ctor(RZGunMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).m_val = 1.0;
  (__this->fields).m_range = 0.6;
  UnityEngine_Component___ctor(__this,0);
  return;
}


