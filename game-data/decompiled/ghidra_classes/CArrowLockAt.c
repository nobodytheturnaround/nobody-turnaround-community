// ==== CArrowLockAt$$Start @ 180ae7e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CArrowLockAt__Start(CArrowLockAt_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  undefined8 uStack_10;
  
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
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  uStack_10 = 0;
  if (DAT_1826cb1e0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb1e0 = pcVar1;
  }
  (*DAT_1826cb1e0)(lVar2,&local_18);
  (__this->fields).originRot.fields.x = (float)(undefined4)local_18;
  (__this->fields).originRot.fields.y = (float)local_18._4_4_;
  (__this->fields).originRot.fields.z = (float)(undefined4)uStack_10;
  (__this->fields).originRot.fields.w = (float)uStack_10._4_4_;
  return;
}


// ==== CArrowLockAt$$Update @ 180ae7ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CArrowLockAt__Update(CArrowLockAt_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  longlong local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c5a32 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde34 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a32 = '\x01';
  }
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cb768 = pcVar4;
  }
  iVar3 = (*DAT_1826cb768)();
  (__this->fields).showWidth = (float)(iVar3 / 2) - (__this->fields).devValue;
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ca920 = pcVar4;
  }
  iVar3 = (*DAT_1826ca920)();
  (__this->fields).showHeight = (float)(iVar3 / 2) - (__this->fields).devValue;
  pUVar2 = (__this->fields).self;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae891d;
  plVar5 = (longlong *)UnityEngine_Transform__get_forward(&local_78,pUVar2,0);
  lVar8 = *plVar5;
  fVar10 = *(float *)(plVar5 + 1);
  pUVar2 = (__this->fields).target;
  local_b8 = lVar8;
  local_b0 = fVar10;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae891d;
  local_a8 = 0;
  local_a0 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(pUVar2,&local_a8);
  pUVar2 = (__this->fields).self;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae891d;
  local_c8 = 0;
  local_c0 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(pUVar2,&local_c8);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar12 = (float)local_a8 - (float)local_c8;
  fVar13 = local_a8._4_4_ - local_c8._4_4_;
  fVar14 = local_a0 - local_c0;
  if (DAT_1826d21f6 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_88 = CONCAT44(fVar13,fVar12);
  local_80 = fVar14;
  plVar5 = (longlong *)UnityEngine_Vector3__Normalize(&local_98,&local_88,0);
  local_a8 = *plVar5;
  local_a0 = *(float *)(plVar5 + 1);
  uStack_70 = CONCAT44(uStack_70._4_4_,local_a0);
  fVar12 = (float)local_b8;
  local_c8 = CONCAT44((float)((ulonglong)local_a8 >> 0x20) - local_b8._4_4_,
                      (float)local_a8 - (float)local_b8);
  local_c0 = local_a0 - local_b0;
  local_98 = lVar8;
  local_90 = fVar10;
  local_88 = local_a8;
  local_80 = local_a0;
  local_78 = local_a8;
  plVar5 = (longlong *)UnityEngine_Vector3__ProjectOnPlane(&local_78,&local_c8,&local_98,0);
  lVar8 = *plVar5;
  fVar10 = *(float *)(plVar5 + 1);
  if (DAT_1826d21f6 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21f6 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98 = lVar8;
  local_90 = fVar10;
  plVar5 = (longlong *)UnityEngine_Vector3__Normalize(&local_78,&local_98,0);
  local_c8 = *plVar5;
  local_c0 = *(float *)(plVar5 + 1);
  pUVar2 = (__this->fields).self;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae891d;
  plVar5 = (longlong *)UnityEngine_Transform__get_up(&local_68,pUVar2,0);
  local_a8 = *plVar5;
  local_a0 = *(float *)(plVar5 + 1);
  fVar10 = (float)local_a8;
  fVar13 = (float)((ulonglong)local_a8 >> 0x20);
  (__this->fields).direction =
       local_c8._4_4_ * fVar13 + (float)local_c8 * fVar10 + local_c0 * local_a0;
  fVar14 = local_c8._4_4_ * fVar10 - fVar13 * (float)local_c8;
  uStack_70 = CONCAT44((int)((ulonglong)uStack_70 >> 0x20),fVar14);
  (__this->fields).u.fields.x = fVar13 * local_c0 - local_a0 * local_c8._4_4_;
  (__this->fields).u.fields.y = local_a0 * (float)local_c8 - local_c0 * fVar10;
  (__this->fields).u.fields.z = fVar14;
  local_98 = local_a8;
  local_90 = local_a0;
  local_78 = local_a8;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar10 = (float)FUN_180264c24();
  (__this->fields).direction = fVar10 * DAT_1823666a0;
  pUVar2 = (__this->fields).self;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae891d;
  local_98._0_4_ = (__this->fields).u.fields.x;
  local_98._4_4_ = (__this->fields).u.fields.y;
  local_90 = (__this->fields).u.fields.z;
  local_c8 = 0;
  local_c0 = 0.0;
  if (DAT_1826caaf8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::InverseTransformDirection_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240(
                           "UnityEngine.Transform::InverseTransformDirection_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826caaf8 = pcVar4;
  }
  (*DAT_1826caaf8)(pUVar2,&local_98,&local_c8);
  (__this->fields).u.fields.x = (float)local_c8;
  (__this->fields).u.fields.y = local_c8._4_4_;
  (__this->fields).u.fields.z = local_c0;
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
  lVar8._0_4_ = (__this->fields).originRot.fields.x;
  lVar8._4_4_ = (__this->fields).originRot.fields.y;
  uVar9._0_4_ = (__this->fields).originRot.fields.z;
  uVar9._4_4_ = (__this->fields).originRot.fields.w;
  iVar3 = 1;
  if ((__this->fields).u.fields.z <= 0.0) {
    iVar3 = -1;
  }
  fVar10 = (__this->fields).direction;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_c8 = 0;
  local_c0 = (float)iVar3 * fVar10;
  puVar7 = (undefined8 *)UnityEngine_Quaternion__Euler(&local_68,&local_c8,0);
  local_68 = *puVar7;
  uStack_60 = puVar7[1];
  local_78 = lVar8;
  uStack_70 = uVar9;
  puVar7 = (undefined8 *)UnityEngine_Quaternion__op_Multiply(&local_98,&local_78,&local_68,0);
  if (lVar6 == 0) goto LAB_180ae891d;
  local_68 = *puVar7;
  uStack_60 = puVar7[1];
  if (DAT_1826cab28 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cab28 = pcVar4;
  }
  (*DAT_1826cab28)(lVar6,&local_68);
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  lVar8 = (*DAT_1826cdb48)();
  pUVar2 = (__this->fields).target;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae891d;
  local_c8 = 0;
  local_c0 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(pUVar2,&local_c8);
  if (lVar8 == 0) goto LAB_180ae891d;
  local_98 = local_c8;
  local_90 = local_c0;
  local_a8 = 0;
  local_a0 = 0.0;
  if (DAT_1826cdd90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240(
                           "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdd90 = pcVar4;
  }
  (*DAT_1826cdd90)(lVar8,&local_98,2,&local_a8);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar10 = (float)local_a8;
  if ((__this->fields).devValue <= (float)local_a8) {
    if (DAT_1826cb768 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb768 = pcVar4;
    }
    iVar3 = (*DAT_1826cb768)();
    fVar13 = (__this->fields).devValue;
    if (((fVar10 <= (float)iVar3 - fVar13) && (fVar14 = local_a8._4_4_, fVar13 <= local_a8._4_4_))
       && (iVar3 = UnityEngine_Screen__get_height(0),
          fVar14 <= (float)iVar3 - (__this->fields).devValue)) {
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (0.0 <= local_88._4_4_ * local_b8._4_4_ + fVar12 * (float)local_88 + local_80 * local_b0) {
        lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_88 = CONCAT44(fVar14,fVar10);
        local_80 = 0.0;
        if (lVar8 == 0) goto LAB_180ae891d;
        local_90 = 0.0;
        pcVar4 = DAT_1826cb220;
        local_98 = local_88;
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
        goto LAB_180ae871d;
      }
    }
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
  fVar12 = DAT_1823666ec;
  local_b8 = *puVar7;
  uVar1 = *(undefined4 *)(puVar7 + 1);
  fVar10 = (__this->fields).direction;
  if (fVar10 == 0.0) {
    local_b8 = CONCAT44((__this->fields).showHeight,(float)local_b8);
  }
  else if (fVar10 == DAT_18236674c) {
    local_b8 = CONCAT44((uint)(__this->fields).showHeight ^ DAT_182367740,(float)local_b8);
  }
  else {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar14 = (float)FUN_180269dc0();
    fVar10 = (__this->fields).showHeight;
    fVar11 = fVar10 / fVar14;
    fVar13 = (__this->fields).showWidth;
    if ((fVar11 <= (float)((uint)fVar13 ^ DAT_182367740)) || (fVar13 <= fVar11)) {
      fVar13 = fVar13 * fVar14;
      local_b8 = CONCAT44(fVar13,fVar11);
      if (((float)((uint)fVar10 ^ DAT_182367740) < fVar13) && (fVar13 < fVar10)) {
        fVar11 = fVar13 / fVar14;
        goto LAB_180ae8880;
      }
    }
    else {
      local_b8 = CONCAT44(fVar10,fVar11);
      if (fVar12 < (__this->fields).direction) {
        local_b8 = (ulonglong)((uint)fVar10 ^ DAT_182367740) << 0x20;
        fVar11 = fVar11 * DAT_182366964;
LAB_180ae8880:
        local_b8 = CONCAT44(local_b8._4_4_,fVar11);
      }
    }
    if (0.0 < (__this->fields).u.fields.z) {
      local_b8 = CONCAT44(local_b8._4_4_,(uint)fVar11 ^ DAT_182367740);
    }
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if (lVar8 != 0) {
    local_98 = local_b8;
    pcVar4 = DAT_1826ca9c0;
    local_90 = (float)uVar1;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
LAB_180ae871d:
    (*pcVar4)(lVar8,&local_98);
    return;
  }
LAB_180ae891d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CArrowLockAt$$.ctor @ 180ae8a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CArrowLockAt___ctor(CArrowLockAt_o *__this,MethodInfo *method)

{
  (__this->fields).devValue = 10.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


