// ==== PlayerCharacterController$$GetInstance @ 1803748f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerCharacterController_o * PlayerCharacterController__GetInstance(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d6e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d6e = '\x01';
  }
  return PlayerCharacterController_TypeInfo->static_fields->instance;
}


// ==== PlayerCharacterController$$Awake @ 180374970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__Awake(PlayerCharacterController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2de7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de7 = '\x01';
  }
  PlayerCharacterController_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== PlayerCharacterController$$Update @ 1803749f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__Update(PlayerCharacterController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c2d71 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f9c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d71 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1998 = pcVar3;
  }
  (*DAT_1826d1998)(pUVar1,0,0,&local_38);
  uVar4 = STR_idle_26f5270;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1b88 = pcVar3;
  }
  iVar2 = (*DAT_1826d1b88)(uVar4);
  if (((iVar2 == (int)uStack_30) || (iVar2 == (int)local_38)) || (iVar2 == local_38._4_4_)) {
    PlayerCharacterController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== PlayerCharacterController$$HandleCharacterMovement @ 180374b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__HandleCharacterMovement
               (PlayerCharacterController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_CharacterController_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  if (DAT_1826c2d5a == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f74 + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d5a = '\x01';
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  lVar5 = (*DAT_1826cdb48)();
  if (lVar5 == 0) goto LAB_180375246;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(lVar5);
  if (lVar5 == 0) goto LAB_180375246;
  puVar6 = (undefined8 *)UnityEngine_Transform__get_forward(&local_78,lVar5,0);
  uVar8 = *puVar6;
  fVar12 = *(float *)(puVar6 + 1);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_up(&local_78,0);
  local_88._0_8_ = *puVar6;
  local_88.z = *(float *)(puVar6 + 1);
  local_78._0_8_ = uVar8;
  local_78.z = fVar12;
  UnityEngine_Vector3__ProjectOnPlane(local_68,&local_78,&local_88,0);
  puVar6 = (undefined8 *)UnityEngine_Transform__get_right(local_68,lVar5,0);
  uVar8 = *puVar6;
  fVar12 = *(float *)(puVar6 + 1);
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_up(local_68,0);
  local_78._0_8_ = *puVar6;
  local_78.z = *(float *)(puVar6 + 1);
  local_88._0_8_ = uVar8;
  local_88.z = fVar12;
  UnityEngine_Vector3__ProjectOnPlane(local_68,&local_88,&local_78,0);
  uVar8 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  uVar9 = (*DAT_1826d4a90)(uVar8);
  uVar8 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  local_78.z = (float)(*DAT_1826d4a90)(uVar8);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)uVar9;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar9 >> 0x20);
  (__this->fields).moveDir.fields.z = local_78.z;
  pUVar2 = (__this->fields).cc;
  if (pUVar2 == (UnityEngine_CharacterController_o *)0x0) goto LAB_180375246;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(pUVar2);
  if (lVar5 == 0) goto LAB_180375246;
  puVar6 = (undefined8 *)UnityEngine_Transform__get_forward(local_68,lVar5);
  uVar8 = *puVar6;
  (__this->fields).lookDir.fields.x = (float)(int)uVar8;
  (__this->fields).lookDir.fields.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  (__this->fields).lookDir.fields.z = *(float *)(puVar6 + 1);
  uVar8 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  fVar10 = (float)(*DAT_1826d4a90)(uVar8);
  fVar12 = (__this->fields).rotationSpeed;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar11 = (float)(*DAT_1826cb4a8)();
  (__this->fields).rotation = fVar11 * fVar12 * fVar10;
  fVar12 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  if (0.0 < fVar12) {
    fVar12 = (__this->fields).moveDir.fields.x;
    if (0.0 <= fVar12) {
LAB_180374f5a:
      if ((fVar12 == 0.0) &&
         (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
        pUVar2 = (__this->fields).cc;
        if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
           lVar5 == 0)) goto LAB_180375246;
        local_88._0_8_ = (ulonglong)DAT_182366adc << 0x20;
        goto LAB_180375091;
      }
      if (0.0 < fVar12) {
        fVar10 = (__this->fields).moveDir.fields.z;
        if (fVar10 < 0.0) {
          pUVar2 = (__this->fields).cc;
          if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
             (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
             lVar5 == 0)) goto LAB_180375246;
          local_88._0_8_ = (ulonglong)DAT_182366724 << 0x20;
        }
        else if (fVar10 == 0.0) {
          pUVar2 = (__this->fields).cc;
          if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
             (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
             lVar5 == 0)) goto LAB_180375246;
          local_88._0_8_ = (ulonglong)DAT_1823666ec << 0x20;
        }
        else {
          if (fVar10 <= 0.0) goto LAB_18037505b;
          pUVar2 = (__this->fields).cc;
          if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
             (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
             lVar5 == 0)) goto LAB_180375246;
          local_88._0_8_ = (ulonglong)DAT_182366688 << 0x20;
        }
        goto LAB_180375091;
      }
LAB_18037505b:
      if ((fVar12 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
        pUVar2 = (__this->fields).cc;
        if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
           lVar5 == 0)) goto LAB_180375246;
        local_88.x = 0.0;
        local_88.y = 0.0;
        goto LAB_180375091;
      }
    }
    else {
      fVar10 = (__this->fields).moveDir.fields.z;
      if (0.0 < fVar10) {
        pUVar2 = (__this->fields).cc;
        if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
           lVar5 == 0)) goto LAB_180375246;
        local_88._0_8_ = (ulonglong)DAT_182366a50 << 0x20;
      }
      else if (fVar10 == 0.0) {
        pUVar2 = (__this->fields).cc;
        if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
           lVar5 == 0)) goto LAB_180375246;
        local_88._0_8_ = (ulonglong)DAT_182366a9c << 0x20;
      }
      else {
        if (0.0 <= fVar10) goto LAB_180374f5a;
        pUVar2 = (__this->fields).cc;
        if ((pUVar2 == (UnityEngine_CharacterController_o *)0x0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
           lVar5 == 0)) goto LAB_180375246;
        local_88._0_8_ = (ulonglong)DAT_182366ac8 << 0x20;
      }
LAB_180375091:
      local_88.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(lVar5,&local_88,0);
    }
    pUVar2 = (__this->fields).cc;
    local_88.x = (__this->fields).moveDir.fields.x;
    local_88.y = (__this->fields).moveDir.fields.y;
    local_88.z = (__this->fields).moveDir.fields.z;
    fVar12 = (__this->fields).moveSpeed;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar10 = local_88.x * fVar12;
    fVar11 = local_88.y * fVar12;
    fVar12 = local_88.z * fVar12;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb4a8 = pcVar4;
    }
    fVar13 = (float)(*DAT_1826cb4a8)();
    fVar12 = fVar13 * fVar12;
    if (pUVar2 == (UnityEngine_CharacterController_o *)0x0) goto LAB_180375246;
    local_88.y = fVar13 * fVar11;
    local_88.x = fVar13 * fVar10;
    local_88.z = fVar12;
    if (DAT_1826d2ff0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.CharacterController::Move_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.CharacterController::Move_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d2ff0 = pcVar4;
    }
    (*DAT_1826d2ff0)(pUVar2,&local_88);
  }
  else {
    pUVar7 = PlayerCharacterController__GetAimPoint
                       ((UnityEngine_Vector3_o *)local_68,__this,(MethodInfo *)0x0);
    local_78.x = (pUVar7->fields).x;
    local_78.y = (pUVar7->fields).y;
    local_78.z = (pUVar7->fields).z;
    PlayerCharacterController__RotateToTarget
              (__this,(UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0);
  }
  pUVar3 = (__this->fields).animator;
  pUVar2 = (__this->fields).cc;
  if (pUVar2 != (UnityEngine_CharacterController_o *)0x0) {
    local_88.x = 0.0;
    local_88.y = 0.0;
    local_88.z = 0.0;
    if (DAT_1826d2e10 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.CharacterController::get_velocity_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.CharacterController::get_velocity_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d2e10 = pcVar4;
    }
    (*DAT_1826d2e10)(pUVar2,&local_88);
    local_78.x = local_88.x;
    local_78.y = local_88.y;
    local_78.z = local_88.z;
    fVar12 = (float)FUN_181c174b0(&local_78);
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetFloatString
                (pUVar3,STR_MoveSpeed_26f4800,fVar12 / (__this->fields).moveSpeed,0);
      return;
    }
  }
LAB_180375246:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerCharacterController$$GetAimPoint @ 180375320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
PlayerCharacterController__GetAimPoint
          (UnityEngine_Vector3_o *__return_storage_ptr__,PlayerCharacterController_o *__this,
          MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_res8 [2];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  float local_90;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  if (DAT_1826c2db1 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f64 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db1 = '\x01';
  }
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  lVar5 = (*DAT_1826cdb48)();
  local_98 = 0;
  local_90 = 0.0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4ac8 = pcVar4;
  }
  (*DAT_1826d4ac8)(&local_98);
  if (lVar5 != 0) {
    local_b8 = local_98;
    local_b0 = CONCAT44(local_b0._4_4_,local_90);
    puVar6 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(&local_98,lVar5,&local_b8,0);
    local_78 = *puVar6;
    uStack_70 = *(undefined4 *)(puVar6 + 1);
    uStack_6c = *(undefined4 *)((longlong)puVar6 + 0xc);
    uStack_68 = (undefined4)puVar6[2];
    uStack_64 = (undefined4)((ulonglong)puVar6[2] >> 0x20);
    plVar7 = (longlong *)FUN_18010dcc0(string___TypeInfo,1);
    if (plVar7 != (longlong *)0x0) {
      if ((STR_Floor_26f48a0 != 0) &&
         (lVar5 = FUN_18011e180(STR_Floor_26f48a0,*(undefined8 *)(*plVar7 + 0x40)), lVar5 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)plVar7[3] == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar7[4] = STR_Floor_26f48a0;
      if (DAT_1826cc5e1 == '\0') {
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e478 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e47c + DAT_1826bf490),
                      &local_b8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cc5e1 = '\x01';
      }
      uVar10 = 0;
      for (uVar9 = 0; (int)uVar9 < (int)*(uint *)(plVar7 + 3); uVar9 = uVar9 + 1) {
        if (*(uint *)(plVar7 + 3) <= uVar9) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        lVar5 = plVar7[(longlong)(int)uVar9 + 4];
        if (DAT_1826ccac0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccac0 = pcVar4;
        }
        uVar3 = (*DAT_1826ccac0)(lVar5);
        if (uVar3 != 0xffffffff) {
          uVar10 = uVar10 | 1 << (uVar3 & 0x1f);
        }
      }
      local_res8[0] = 0;
      if (DAT_1826d2e80 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d2e80 = pcVar4;
      }
      (*DAT_1826d2e80)(local_res8);
      local_b8 = CONCAT44(uStack_68,uStack_6c);
      local_b0._0_4_ = (float)uStack_64;
      local_98 = local_78;
      local_90 = (float)uStack_70;
      cVar2 = FUN_181c550a0(local_res8,&local_98,&local_b8,&local_60,DAT_1823666f8,uVar10,0);
      if (cVar2 == '\0') {
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_b8,0);
        uVar8 = *puVar6;
        (__return_storage_ptr__->fields).x = (float)(int)uVar8;
        (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar8 >> 0x20);
        (__return_storage_ptr__->fields).z = *(float *)(puVar6 + 1);
      }
      else {
        local_b8 = local_60;
        local_b0 = CONCAT44(local_b0._4_4_,(undefined4)uStack_58);
        pUVar1 = (__this->fields).PlayerTransform;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1803756f1;
        local_98 = 0;
        local_90 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(pUVar1,&local_98);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        (__return_storage_ptr__->fields).x = (float)local_b8 - (float)local_98;
        (__return_storage_ptr__->fields).y = 0.0;
        (__return_storage_ptr__->fields).z = (float)local_b0 - local_90;
      }
      return __return_storage_ptr__;
    }
  }
LAB_1803756f1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerCharacterController$$RotateToTarget @ 180375790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__RotateToTarget
               (PlayerCharacterController_o *__this,UnityEngine_Vector3_o *rot,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_58;
  float local_50;
  float local_48;
  float fStack_44;
  float local_40;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d97 = '\x01';
  }
  pUVar3 = (__this->fields).PlayerTransform;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_58 = 0;
  local_50 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(pUVar3,&local_58);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar1 = (rot->fields).x;
  uVar2 = (rot->fields).y;
  local_30 = (rot->fields).z;
  _local_48 = CONCAT44(local_58._4_4_ + (float)uVar2,(float)local_58 + (float)uVar1);
  local_40 = local_50 + local_30;
  UnityEngine_Transform__LookAt(pUVar3,&local_48,0);
  return;
}


// ==== PlayerCharacterController$$Shoot @ 1803758f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__Shoot(PlayerCharacterController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c2daf == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2daf = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_180375a44:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1998 = pcVar3;
  }
  (*DAT_1826d1998)(pUVar1,0,0,&local_38);
  uVar4 = STR_idle_26f5270;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1b88 = pcVar3;
  }
  iVar2 = (*DAT_1826d1b88)(uVar4);
  if (((iVar2 == (int)uStack_30) || (iVar2 == (int)local_38)) || (iVar2 == local_38._4_4_)) {
    pUVar1 = (__this->fields).animator;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_180375a44;
    UnityEngine_Animator__SetBoolString(pUVar1,STR_Shoot_26f5080,1,0);
  }
  PlayerCharacterController__HandleShootMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerCharacterController$$HandleShootMovement @ 180375a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__HandleShootMovement
               (PlayerCharacterController_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o *pUVar1;
  uint uVar2;
  UnityEngine_Vector3_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Animator_o *pUVar6;
  float fVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar11;
  double dVar10;
  double dVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  
  if (DAT_1826c2de4 == '\0') {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_68._8_8_ = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de4 = '\x01';
  }
  pUVar3 = PlayerCharacterController__GetAimPoint
                     ((UnityEngine_Vector3_o *)local_68,__this,(MethodInfo *)0x0);
  local_88.x = (pUVar3->fields).x;
  local_88.y = (pUVar3->fields).y;
  local_88.z = (pUVar3->fields).z;
  local_78._0_8_ = local_88._0_8_;
  local_78.z = local_88.z;
  PlayerCharacterController__RotateToTarget
            (__this,(UnityEngine_Vector3_o *)&local_78,(MethodInfo *)0x0);
  uVar5 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4b08 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4b08 = pcVar4;
  }
  uVar8 = (*DAT_1826d4b08)(uVar5);
  uVar5 = STR_Vertical_26f5448;
  uVar13 = (uint)uVar8;
  if (DAT_1826d4b08 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4b08 = pcVar4;
  }
  uVar9 = (*DAT_1826d4b08)(uVar5);
  fVar16 = (float)uVar9;
  uVar11 = (uint)(uVar9 >> 0x20);
  (__this->fields).moveDir.fields.x = (float)(int)(uVar8 & 0xffffffff);
  (__this->fields).moveDir.fields.y = (float)(int)((uVar8 & 0xffffffff) >> 0x20);
  (__this->fields).moveDir.fields.z = fVar16;
  local_78.z = fVar16;
  FUN_181c16870(&local_88);
  uVar2 = DAT_182367740;
  dVar12 = (double)local_88.x;
  if (((dVar12 <= DAT_182366978) || (DAT_182366048 <= dVar12)) ||
     ((double)local_88.z <= DAT_182366048)) {
    dVar10 = (double)local_88.z;
    if (((DAT_182366978 < dVar10) && (dVar10 < DAT_182366048)) && (DAT_182366048 < dVar12)) {
      pUVar6 = (__this->fields).animator;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
      UnityEngine_Animator__SetFloatString
                (pUVar6,STR_X_270a848,CONCAT44(uVar11 ^ _UNK_182367744,(uint)fVar16 ^ DAT_182367740)
                 ,0);
      pUVar6 = (__this->fields).animator;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
LAB_180375d02:
      uVar9 = (ulonglong)uVar13;
      goto LAB_180375d05;
    }
    if (((DAT_182366978 < dVar12) && (dVar12 < DAT_182366048)) && (dVar10 < DAT_182366978)) {
      pUVar6 = (__this->fields).animator;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
      UnityEngine_Animator__SetFloatString(pUVar6,STR_X_270a848,uVar13 ^ DAT_182367740,0);
      pUVar6 = (__this->fields).animator;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
      uVar9 = CONCAT44(uVar11,(uint)fVar16 ^ uVar2);
      goto LAB_180375d05;
    }
    if (((DAT_182366978 < dVar10) && (dVar10 < DAT_182366048)) && (dVar12 < DAT_182366978)) {
      pUVar6 = (__this->fields).animator;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
      UnityEngine_Animator__SetFloatString(pUVar6,STR_X_270a848,uVar9,0);
      pUVar6 = (__this->fields).animator;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
      uVar13 = uVar13 ^ DAT_182367740;
      goto LAB_180375d02;
    }
  }
  else {
    pUVar6 = (__this->fields).animator;
    if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
    UnityEngine_Animator__SetFloatString(pUVar6,STR_X_270a848,uVar8,0);
    pUVar6 = (__this->fields).animator;
    if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_180375e3d;
LAB_180375d05:
    UnityEngine_Animator__SetFloatString(pUVar6,STR_Y_26f5300,uVar9,0);
  }
  pUVar1 = (__this->fields).cc;
  local_88.x = (__this->fields).moveDir.fields.x;
  local_88.y = (__this->fields).moveDir.fields.y;
  local_88.z = (__this->fields).moveDir.fields.z;
  fVar16 = (__this->fields).moveSpeed;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar14 = local_88.x * fVar16;
  fVar15 = local_88.y * fVar16;
  fVar16 = local_88.z * fVar16;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar7 = (float)(*DAT_1826cb4a8)();
  fVar16 = (fVar7 * fVar16) / DAT_1823663b4;
  if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
    local_88.y = (fVar7 * fVar15) / DAT_1823663b4;
    local_88.x = (fVar7 * fVar14) / DAT_1823663b4;
    local_88.z = fVar16;
    if (DAT_1826d2ff0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.CharacterController::Move_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.CharacterController::Move_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2ff0 = pcVar4;
    }
    (*DAT_1826d2ff0)(pUVar1,&local_88);
    return;
  }
LAB_180375e3d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerCharacterController$$HandleShootEnd @ 180375e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController__HandleShootEnd
               (PlayerCharacterController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c2dbe == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f7c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dbe = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_180375fd9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1998 = pcVar3;
  }
  (*DAT_1826d1998)(pUVar1,0,0,&local_38);
  uVar4 = STR_Aiming_26f4940;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d1b88 = pcVar3;
  }
  iVar2 = (*DAT_1826d1b88)(uVar4);
  if (((iVar2 == (int)uStack_30) || (iVar2 == (int)local_38)) || (iVar2 == local_38._4_4_)) {
    pUVar1 = (__this->fields).animator;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_180375fd9;
    UnityEngine_Animator__SetBoolString(pUVar1,STR_Shoot_26f5080,0,0);
  }
  return;
}


// ==== PlayerCharacterController$$.ctor @ 180376000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharacterController___ctor(PlayerCharacterController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2db6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38fa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db6 = '\x01';
  }
  (__this->fields).moveSpeed = 4.0;
  (__this->fields).rotationSpeed = 100.0;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).moveDir.fields.x = (float)(int)uVar1;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).moveDir.fields.z = *(float *)(puVar2 + 1);
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).lookDir.fields.x = (float)(int)uVar1;
  (__this->fields).lookDir.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).lookDir.fields.z = *(float *)(puVar2 + 1);
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).rnormal.fields.x = (float)(int)uVar1;
  (__this->fields).rnormal.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).rnormal.fields.z = *(float *)(puVar2 + 1);
  UnityEngine_Component___ctor(__this,0);
  return;
}


