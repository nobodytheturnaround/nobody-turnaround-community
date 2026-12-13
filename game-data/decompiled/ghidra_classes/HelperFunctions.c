// ==== HelperFunctions$$GetRandomTablePosition @ 1807b6320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
HelperFunctions__GetRandomTablePosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c470c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27524 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c470c = '\x01';
  }
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(HelperFunctions_TypeInfo);
  }
  fVar2 = HelperFunctions_TypeInfo->static_fields->Table150BoundsX;
  fVar1 = (float)UnityEngine_Random__Range(fVar2 - DAT_182365e4c,fVar2 + DAT_182365e4c,0);
  fVar2 = HelperFunctions_TypeInfo->static_fields->Table150BoundsX;
  fVar2 = (float)UnityEngine_Random__Range(fVar2 - DAT_182365f74,fVar2 + DAT_182365f74,0);
  (__return_storage_ptr__->fields).x = fVar1;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// ==== HelperFunctions$$GetBoundsClampedPosition @ 1807b6430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
HelperFunctions__GetBoundsClampedPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *positionToClamp,
          MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c46d8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2751c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46d8 = '\x01';
  }
  fVar4 = (positionToClamp->fields).x;
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar5 = HelperFunctions_TypeInfo->static_fields->Table150BoundsX;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(UnityEngine_Mathf_TypeInfo);
  }
  fVar2 = fVar5 + DAT_182365e48;
  fVar5 = fVar5 - DAT_182365e48;
  if ((fVar5 <= fVar4) && (fVar5 = fVar4, fVar2 < fVar4)) {
    fVar5 = fVar2;
  }
  uVar1 = (positionToClamp->fields).y;
  fVar2 = (positionToClamp->fields).z;
  fVar4 = HelperFunctions_TypeInfo->static_fields->Table150BoundsX;
  fVar3 = fVar4 + DAT_182365f70;
  fVar4 = fVar4 - DAT_182365f70;
  if ((fVar4 <= fVar2) && (fVar4 = fVar2, fVar3 < fVar2)) {
    fVar4 = fVar3;
  }
  (__return_storage_ptr__->fields).x = fVar5;
  (__return_storage_ptr__->fields).y = (float)uVar1;
  (__return_storage_ptr__->fields).z = fVar4;
  return __return_storage_ptr__;
}


// ==== HelperFunctions$$IsInBounds @ 1807b65a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HelperFunctions__IsInBounds
               (UnityEngine_Vector3_o *positionToTest,bool subtractBallRadius,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c46f0 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2752c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46f0 = '\x01';
  }
  if (subtractBallRadius) {
    fVar2 = DAT_182365e48;
    fVar3 = DAT_182365f70;
  }
  else {
    fVar2 = DAT_182365e4c;
    fVar3 = DAT_182365f74;
  }
  fVar1 = (positionToTest->fields).x;
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((float)((uint)fVar2 ^ DAT_182367740) <=
      fVar1 - HelperFunctions_TypeInfo->static_fields->Table150BoundsX) {
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar1 - HelperFunctions_TypeInfo->static_fields->Table150BoundsX <= fVar2) {
      fVar2 = (positionToTest->fields).z;
      local_50._0_4_ = fVar2;
      if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)((uint)fVar3 ^ DAT_182367740) <=
          (float)local_50 - HelperFunctions_TypeInfo->static_fields->Table150BoundsX) {
        local_50 = CONCAT44(local_50._4_4_,(positionToTest->fields).z);
        if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        return (float)local_50 - HelperFunctions_TypeInfo->static_fields->Table150BoundsX <= fVar3;
      }
    }
  }
  return false;
}


// ==== HelperFunctions$$IsBallMoving @ 1807b6770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HelperFunctions__IsBallMoving(UnityEngine_Vector3_o *velocity,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)FUN_181c174b0();
  return DAT_182365c5c <= fVar1;
}


// ==== HelperFunctions$$ZeroOutY @ 1807b6790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
HelperFunctions__ZeroOutY
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,float customY
          ,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (vector->fields).z;
  (__return_storage_ptr__->fields).x = (vector->fields).x;
  (__return_storage_ptr__->fields).z = fVar1;
  (__return_storage_ptr__->fields).y = customY;
  return __return_storage_ptr__;
}


// ==== HelperFunctions$$CalculateBallType @ 1807b67c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HelperFunctions__CalculateBallType(int32_t ______,MethodInfo *method)

{
  int iVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2750c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c3 = '\x01';
  }
  if (______ == 0) {
    return 3;
  }
  iVar1 = TurnController_TypeInfo->static_fields->gameType;
  if (iVar1 == 0) {
    if (______ != 8) {
      return (8 < ______) + 1;
    }
switchD_1807b6875_caseD_8:
    return 0xb;
  }
  if (iVar1 == 1) {
    if (TurnController_TypeInfo->static_fields->gameMode == 2) {
      return 0;
    }
    switch(______) {
    case 1:
      return 4;
    case 2:
      return 5;
    case 3:
      return 6;
    case 4:
      return 7;
    case 5:
      return 8;
    case 6:
      return 9;
    case 7:
      return 10;
    case 8:
      goto switchD_1807b6875_caseD_8;
    case 9:
      return 0xc;
    }
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__LogError(STR_Type_wasn_t_found_27208b0,0);
  return 0;
}


// ==== HelperFunctions$$EditorLogMessage @ 1807b6990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HelperFunctions__EditorLogMessage(System_String_o *message,MethodInfo *method)

{
  return;
}


// ==== HelperFunctions$$IsOverUI @ 1807b69a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HelperFunctions__IsOverUI(MethodInfo *method)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar8 = 0;
  if (DAT_1826c46e5 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27534 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46e5 = '\x01';
  }
  if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar2 = HelperFunctions__IsTouchPlatform((MethodInfo *)0x0);
  if (bVar2) {
    uVar3 = 0;
    lVar5 = UnityEngine_Input__get_touches(0);
    if (lVar5 == 0) goto LAB_1807b6b23;
    for (; (int)uVar8 < (int)*(uint *)(lVar5 + 0x18); uVar8 = uVar8 + 1) {
      if (*(uint *)(lVar5 + 0x18) <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      puVar1 = (undefined4 *)((longlong)(int)uVar8 * 0x44 + 0x20 + lVar5);
      local_58 = *puVar1;
      uStack_54 = puVar1[1];
      uStack_50 = puVar1[2];
      uStack_4c = puVar1[3];
      if ((((UnityEngine_EventSystems_EventSystem_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_EventSystems_EventSystem_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar6 = UnityEngine_EventSystems_EventSystem__get_current(0);
      if (lVar6 == 0) goto LAB_1807b6b23;
      cVar4 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(lVar6,local_58,0);
      if (cVar4 != '\0') {
        uVar3 = 1;
      }
    }
  }
  else {
    if ((((UnityEngine_EventSystems_EventSystem_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_EventSystems_EventSystem_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar5 = UnityEngine_EventSystems_EventSystem__get_current(0);
    if (lVar5 == 0) {
LAB_1807b6b23:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(lVar5,0xffffffff);
  }
  return (bool)uVar3;
}


// ==== HelperFunctions$$get_GetRandomBool @ 1807b6b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HelperFunctions__get_GetRandomBool(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cef00 = pcVar2;
  }
  iVar1 = (*DAT_1826cef00)(0,2);
  return iVar1 == 0;
}


// ==== HelperFunctions$$IsTouchPlatform @ 1807b6b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HelperFunctions__IsTouchPlatform(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce550 = pcVar2;
  }
  iVar1 = (*DAT_1826ce550)();
  if (iVar1 == 0xb) {
    return true;
  }
  if (DAT_1826ce550 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce550 = pcVar2;
  }
  iVar1 = (*DAT_1826ce550)();
  return iVar1 == 8;
}


// ==== HelperFunctions$$DrawDebugRay @ 1807b6c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HelperFunctions__DrawDebugRay
               (UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *direction,
               UnityEngine_Color_o *color,float duration,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46b5 = '\x01';
  }
  return;
}


// ==== HelperFunctions$$.cctor @ 1807b6ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HelperFunctions___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2753c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c4 = '\x01';
  }
  HelperFunctions_TypeInfo->static_fields->Table150BoundsX = 150.0;
  return;
}


