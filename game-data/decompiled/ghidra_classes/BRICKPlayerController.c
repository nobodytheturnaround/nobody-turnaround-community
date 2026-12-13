// ==== BRICKPlayerController$$Init @ 180a5f100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__Init
               (BRICKPlayerController_o *__this,UnityEngine_GameObject_o *prefab,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  BRICKPlayer_o *pBVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5621 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb118 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5621 = '\x01';
  }
  (__this->fields).PlayerPrefab = prefab;
  if (prefab != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields).animator = pUVar2;
    pUVar1 = (__this->fields).PlayerPrefab;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      pBVar3 = (BRICKPlayer_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_GameObject_GetComponent<BRICKPlayer>__);
      (__this->fields).player = pBVar3;
      (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
      (__this->fields).isUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayerController$$AnimatorSpeed @ 180a5f1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__AnimatorSpeed
               (BRICKPlayerController_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5632 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb108 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb10c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5632 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__SetFloatString(pUVar1,STR_speed_2705da0,speed,0);
  return;
}


// ==== BRICKPlayerController$$MoveState @ 180a5f270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BRICKPlayerController__MoveState(BRICKPlayerController_o *__this,MethodInfo *method)

{
  return 1 < (__this->fields).curstate - 3U;
}


// ==== BRICKPlayerController$$SetPlayState @ 180a5f280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__SetPlayState
               (BRICKPlayerController_o *__this,int32_t player,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c567b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb128 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb12c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c567b = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    if (player == 0) {
      pUVar1 = (__this->fields).animator;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_180a5f3d4;
      UnityEngine_Animator__CrossFade(pUVar1,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    }
    else if ((player != 1) && (player != 2)) {
      if (player == 3) {
        pUVar1 = (__this->fields).animator;
        if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_180a5f3d4:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_Animator__SetBoolString(pUVar1,STR_carry_26dd458,1,0);
      }
      else if (player == 4) {
        pUVar1 = (__this->fields).animator;
        if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_180a5f3d4;
        UnityEngine_Animator__SetBoolString(pUVar1,STR_carry_26dd458,0,0);
      }
    }
    (__this->fields).curstate = player;
  }
  return;
}


// ==== BRICKPlayerController$$PickUp @ 180a5f3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__PickUp(BRICKPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c561b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb120 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c561b = '\x01';
  }
  (__this->fields).curstate = 2;
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__CrossFade(pUVar1,STR_carryIdle_26ddca8,0,0xffffffff,DAT_182366b58,0,0);
  return;
}


// ==== BRICKPlayerController$$OnStop @ 180a5f4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__OnStop(BRICKPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).animator;
  (__this->fields).isUpdate = false;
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
                    /* WARNING: Could not recover jumptable at 0x000180a5f4e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== BRICKPlayerController$$OnContinue @ 180a5f510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__OnContinue(BRICKPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  (__this->fields).curTime = fVar4;
  (__this->fields).isUpdate = true;
  pUVar1 = (__this->fields).animator;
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
                    /* WARNING: Could not recover jumptable at 0x000180a5f57f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,1);
  return;
}


// ==== BRICKPlayerController$$Update @ 180a5f5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__Update(BRICKPlayerController_o *__this,MethodInfo *method)

{
  if (((__this->fields).curstate - 3U < 2) || ((__this->fields).isUpdate == false)) {
    return;
  }
  BRICKPlayerController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== BRICKPlayerController$$HandleCharacterMovement @ 180a5f5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController__HandleCharacterMovement
               (BRICKPlayerController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  BRICKPlayer_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  DG_Tweening_Tween_o *pDVar10;
  UnityEngine_Animator_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5666 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb110 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5666 = '\x01';
  }
  uVar9 = STR_Horizontal_26f4fb8;
  if ((__this->fields).isUpdate == false) {
    return;
  }
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d4a90 = pcVar5;
  }
  fVar12 = (float)(*DAT_1826d4a90)(uVar9);
  uVar9 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d4a90 = pcVar5;
  }
  fVar13 = (float)(*DAT_1826d4a90)(uVar9);
  if ((fVar12 == 0.0) && (fVar13 == 0.0)) {
    fVar12 = (float)UnityEngine_Time__get_time(0);
    if (DAT_182366168 < fVar12 - (__this->fields).curTime) {
      pBVar2 = (__this->fields).player;
      if (pBVar2 == (BRICKPlayer_o *)0x0) goto LAB_180a5fa0e;
      BRICKPlayer__SetPlayerTipsState(pBVar2,true,(MethodInfo *)0x0);
    }
    pUVar11 = (__this->fields).animator;
    if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto LAB_180a5fa0e;
    uVar9 = 0;
    goto LAB_180a5f729;
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cb258 = pcVar5;
  }
  fVar14 = (float)(*DAT_1826cb258)();
  (__this->fields).curTime = fVar14;
  pBVar2 = (__this->fields).player;
  if (pBVar2 == (BRICKPlayer_o *)0x0) goto LAB_180a5fa0e;
  BRICKPlayer__SetPlayerTipsState(pBVar2,false,(MethodInfo *)0x0);
  local_50 = CONCAT44(local_50._4_4_,fVar13);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)(uint)fVar12;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)(uint)fVar12 >> 0x20);
  (__this->fields).moveDir.fields.z = fVar13;
  fVar12 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  if (fVar12 <= 0.0) {
    return;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar6 = (longlong *)UnityEngine_Vector3__get_zero(&local_58,0);
  local_78 = *plVar6;
  local_70 = (undefined4)plVar6[1];
  pDVar10 = (__this->fields).tween;
  if ((pDVar10 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar10->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar10,0,0);
  }
  fVar12 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar12) {
LAB_180a5f88b:
    if ((fVar12 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_78 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_180a5f927;
    }
    if (0.0 < fVar12) {
      fVar13 = (__this->fields).moveDir.fields.z;
      if (fVar13 < 0.0) {
        local_78 = (ulonglong)DAT_182366724 << 0x20;
      }
      else if (fVar13 == 0.0) {
        local_78 = (ulonglong)DAT_1823666ec << 0x20;
      }
      else {
        if (fVar13 <= 0.0) goto LAB_180a5f90e;
        local_78 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_180a5f927;
    }
LAB_180a5f90e:
    if ((fVar12 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_78 = 0;
      goto LAB_180a5f927;
    }
  }
  else {
    fVar13 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar13) {
      local_78 = (ulonglong)DAT_182366a50 << 0x20;
    }
    else if (fVar13 == 0.0) {
      local_78 = (ulonglong)DAT_182366a9c << 0x20;
    }
    else {
      if (0.0 <= fVar13) goto LAB_180a5f88b;
      local_78 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_180a5f927:
    local_70 = 0;
  }
  pUVar3 = (__this->fields).PlayerPrefab;
  if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar7 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar7 != 0)) {
    puVar8 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_58,lVar7,0);
    local_68 = *puVar8;
    local_60 = *(undefined4 *)(puVar8 + 1);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_58 = local_78;
    local_50 = CONCAT44(local_50._4_4_,local_70);
    cVar4 = UnityEngine_Vector3__op_Inequality(&local_58,&local_68,0);
    if (cVar4 != '\0') {
      pUVar3 = (__this->fields).PlayerPrefab;
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a5fa0e;
      uVar9 = UnityEngine_GameObject__get_transform(pUVar3,0);
      local_58 = local_78;
      local_50 = CONCAT44(local_50._4_4_,local_70);
      pDVar10 = (DG_Tweening_Tween_o *)
                DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar9,&local_58,DAT_182365db4,0,0);
      (__this->fields).tween = pDVar10;
    }
    pUVar11 = (__this->fields).animator;
    if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
      uVar9 = 1;
LAB_180a5f729:
      UnityEngine_Animator__SetBoolString(pUVar11,STR_walk_2736828,uVar9,0);
      return;
    }
  }
LAB_180a5fa0e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKPlayerController$$.ctor @ 180a5fa50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKPlayerController___ctor(BRICKPlayerController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c567a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb130 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c567a = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).moveDir.fields.x = (float)(int)uVar1;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).moveDir.fields.z = *(float *)(puVar2 + 1);
  return;
}


