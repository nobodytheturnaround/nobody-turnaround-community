// ==== PlayerInputHandler$$CanProcessInput @ 18032c140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerInputHandler__CanProcessInput(PlayerInputHandler_o *__this,MethodInfo *method)

{
  return true;
}


// ==== PlayerInputHandler$$GetLookInputsHorizontal @ 18068d250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerInputHandler__GetLookInputsHorizontal(PlayerInputHandler_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  bVar2 = false;
  if (DAT_1826c4095 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3933c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4095 = '\x01';
  }
  uVar3 = STR_Mouse_X_2703498;
  uVar5 = STR_Look_X_26e2f58;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826d4a90)(uVar5);
  if (fVar6 == 0.0) {
    if (DAT_1826d4b08 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4b08 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826d4b08)(uVar3);
  }
  else {
    if (DAT_1826d4a90 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4a90 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826d4a90)(uVar5);
    bVar2 = true;
  }
  if ((__this->fields).invertYAxis != false) {
    fVar6 = fVar6 * DAT_182366964;
  }
  fVar1 = (__this->fields).lookSensitivity;
  fVar7 = DAT_182365c88;
  if (bVar2) {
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
  }
  return fVar6 * fVar1 * fVar7;
}


// ==== PlayerInputHandler$$GetMouseOrStickLookAxis @ 18068d430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerInputHandler__GetMouseOrStickLookAxis
                (PlayerInputHandler_o *__this,System_String_o *mouseInputName,
                System_String_o *stickInputName,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a90 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826d4a90)(stickInputName);
  if (fVar5 == 0.0) {
    bVar2 = false;
    if (DAT_1826d4b08 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4b08 = pcVar3;
    }
    pcVar3 = DAT_1826d4b08;
  }
  else {
    bVar2 = true;
    if (DAT_1826d4a90 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a90 = pcVar3;
    }
    pcVar3 = DAT_1826d4a90;
    mouseInputName = stickInputName;
  }
  fVar5 = (float)(*pcVar3)(mouseInputName);
  if ((__this->fields).invertYAxis != false) {
    fVar5 = fVar5 * DAT_182366964;
  }
  fVar1 = (__this->fields).lookSensitivity;
  fVar6 = DAT_182365c88;
  if (bVar2) {
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
  }
  return fVar5 * fVar1 * fVar6;
}


// ==== PlayerInputHandler$$GetMoveInput @ 18068d5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
PlayerInputHandler__GetMoveInput
          (UnityEngine_Vector3_o *__return_storage_ptr__,PlayerInputHandler_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c407e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39344 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c407e = '\x01';
  }
  uVar3 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4b08 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4b08 = pcVar1;
  }
  local_48 = (*DAT_1826d4b08)(uVar3);
  uVar3 = STR_Vertical_26f5448;
  if (DAT_1826d4b08 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4b08 = pcVar1;
  }
  uStack_44 = 0;
  local_40 = (*DAT_1826d4b08)(uVar3);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38 = CONCAT44(uStack_44,local_48);
  local_30 = CONCAT44(local_30._4_4_,local_40);
  puVar2 = (undefined8 *)UnityEngine_Vector3__ClampMagnitude(&local_48,&local_38,DAT_182365f50,0);
  uVar3 = *puVar2;
  (__return_storage_ptr__->fields).x = (float)(int)uVar3;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar3 >> 0x20);
  (__return_storage_ptr__->fields).z = *(float *)(puVar2 + 1);
  return __return_storage_ptr__;
}


// ==== PlayerInputHandler$$.ctor @ 18068d750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerInputHandler___ctor(PlayerInputHandler_o *__this,MethodInfo *method)

{
  (__this->fields).lookSensitivity = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


