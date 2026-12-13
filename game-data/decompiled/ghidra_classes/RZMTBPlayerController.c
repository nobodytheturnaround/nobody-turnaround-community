// ==== RZMTBPlayerController$$Init @ 180a1f320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__Init
               (RZMTBPlayerController_o *__this,UnityEngine_GameObject_o *prefab,float speed,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  RZMTBPlayer_o *pRVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c54d3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfb4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d3 = '\x01';
  }
  (__this->fields).PlayerPrefab = prefab;
  if (prefab != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields).animator = pUVar2;
    pUVar1 = (__this->fields).PlayerPrefab;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      pRVar3 = (RZMTBPlayer_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_GameObject_GetComponent<RZMTBPlayer>__);
      (__this->fields).player = pRVar3;
      (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
      (__this->fields).isUpdate = true;
      pUVar2 = (__this->fields).animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d1d00 = pcVar4;
        }
                    /* WARNING: Could not recover jumptable at 0x000180a1f41f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826d1d00)(pUVar2,speed);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayerController$$MoveState @ 180a1f440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBPlayerController__MoveState(RZMTBPlayerController_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).curstate;
  if ((iVar1 == 7) || (iVar1 - 2U < 4)) {
    return false;
  }
  return true;
}


// ==== RZMTBPlayerController$$SetPlayState @ 180a1f460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__SetPlayState
               (RZMTBPlayerController_o *__this,int32_t player,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d0 = '\x01';
  }
  pUVar2 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    return;
  }
  switch(player) {
  case 0:
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
LAB_180a1f617:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = STR_idle01_2711618;
    break;
  case 1:
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180a1f617;
    uVar3 = STR_carryIdle_26ddca8;
    break;
  case 2:
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180a1f617;
    uVar3 = STR_carry_26dd458;
    break;
  default:
    goto switchD_180a1f519_caseD_3;
  case 4:
  case 5:
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180a1f617;
    uVar3 = STR_carryPutStart_26dd9d8;
  }
  UnityEngine_Animator__CrossFade(pUVar2,uVar3,0,0xffffffff,DAT_182366b58,0,0);
switchD_180a1f519_caseD_3:
  (__this->fields).curstate = player;
  return;
}


// ==== RZMTBPlayerController$$OnStop @ 180a1f640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__OnStop(RZMTBPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c552b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c552b = '\x01';
  }
  (__this->fields).isUpdate = false;
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
  (*DAT_1826d1a40)(pUVar1);
  RZMTBPlayerController__SetPlayState(__this,0,(MethodInfo *)0x0);
  DG_Tweening_TweenExtensions__Kill((__this->fields).tween,1,0);
  return;
}


// ==== RZMTBPlayerController$$OnContinue @ 180a1f740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__OnContinue(RZMTBPlayerController_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  RZMTBPlayerController__SetPlayState(__this,0,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBPlayerController$$IsOver @ 180a1f750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__IsOver(RZMTBPlayerController_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000180a1f791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== RZMTBPlayerController$$UnOver @ 180a1f7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__UnOver(RZMTBPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).animator;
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
                    /* WARNING: Could not recover jumptable at 0x000180a1f801. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,1);
  return;
}


// ==== RZMTBPlayerController$$Update @ 180a1f830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__Update(RZMTBPlayerController_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).curstate;
  if (((iVar1 == 7) || (iVar1 - 2U < 4)) || ((__this->fields).isUpdate == false)) {
    return;
  }
  RZMTBPlayerController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBPlayerController$$HandleCharacterMovement @ 180a1f850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController__HandleCharacterMovement
               (RZMTBPlayerController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  RZMTBPlayer_o *pRVar2;
  MTBCollision_o *pMVar3;
  RZMTBGameMgr_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  DG_Tweening_Tween_o *pDVar13;
  UnityEngine_Animator_o *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 local_68 [96];
  
  if (DAT_1826c54c7 == '\0') {
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfac + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54c7 = '\x01';
  }
  uVar12 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a90 = pcVar8;
  }
  fVar15 = (float)(*DAT_1826d4a90)(uVar12);
  uVar12 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar8 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a90 = pcVar8;
  }
  fVar16 = (float)(*DAT_1826d4a90)(uVar12);
  pRVar2 = (__this->fields).player;
  if ((pRVar2 == (RZMTBPlayer_o *)0x0) ||
     (pMVar3 = (pRVar2->fields).stopMove, pMVar3 == (MTBCollision_o *)0x0)) goto LAB_180a1fd6f;
  fVar17 = fVar16;
  if (((pMVar3->fields).IsTrigger != false) && (fVar17 = 0.0, fVar16 <= 0.0)) {
    fVar17 = fVar16;
  }
  if ((fVar15 == 0.0) && (fVar17 == 0.0)) {
LAB_180a1f97d:
    pUVar14 = (__this->fields).animator;
    if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBoolString(pUVar14,STR_walk_2736828,0,0);
      pUVar14 = (__this->fields).animator;
      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_180a1fd6f;
      uVar12 = 0;
      goto LAB_180a1f9af;
    }
    goto LAB_180a1fd6f;
  }
  __this_00 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (__this_00 == (RZMTBGameMgr_o *)0x0) goto LAB_180a1fd6f;
  bVar5 = RZMTBGameMgr__get_IsEnabled(__this_00,(MethodInfo *)0x0);
  if (!bVar5) goto LAB_180a1f97d;
  lStack_a0 = CONCAT44(lStack_a0._4_4_,fVar17);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)(uint)fVar15;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)(uint)fVar15 >> 0x20);
  (__this->fields).moveDir.fields.z = fVar17;
  fVar15 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  if (fVar15 <= 0.0) {
    return;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar9 = (longlong *)UnityEngine_Vector3__get_zero(&local_a8,0);
  local_b8 = *plVar9;
  local_b0 = (undefined4)plVar9[1];
  pDVar13 = (__this->fields).tween;
  if ((pDVar13 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar13->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar13,0,0);
  }
  fVar15 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar15) {
LAB_180a1faf0:
    if ((fVar15 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_b8 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_180a1fb8c;
    }
    if (0.0 < fVar15) {
      fVar16 = (__this->fields).moveDir.fields.z;
      if (fVar16 < 0.0) {
        local_b8 = (ulonglong)DAT_182366724 << 0x20;
      }
      else if (fVar16 == 0.0) {
        local_b8 = (ulonglong)DAT_1823666ec << 0x20;
      }
      else {
        if (fVar16 <= 0.0) goto LAB_180a1fb73;
        local_b8 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_180a1fb8c;
    }
LAB_180a1fb73:
    if ((fVar15 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_b8 = 0;
      goto LAB_180a1fb8c;
    }
  }
  else {
    fVar16 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar16) {
      local_b8 = (ulonglong)DAT_182366a50 << 0x20;
    }
    else if (fVar16 == 0.0) {
      local_b8 = (ulonglong)DAT_182366a9c << 0x20;
    }
    else {
      if (0.0 <= fVar16) goto LAB_180a1faf0;
      local_b8 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_180a1fb8c:
    local_b0 = 0;
  }
  pUVar4 = (__this->fields).PlayerPrefab;
  if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar10 = UnityEngine_GameObject__get_transform(pUVar4,0), lVar10 != 0)) {
    puVar11 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_a8,lVar10,0);
    local_78 = *puVar11;
    local_70 = *(undefined4 *)(puVar11 + 1);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_a8 = local_b8;
    lStack_a0 = CONCAT44(lStack_a0._4_4_,local_b0);
    cVar6 = UnityEngine_Vector3__op_Inequality(&local_a8,&local_78,0);
    if (cVar6 != '\0') {
      pUVar4 = (__this->fields).PlayerPrefab;
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1fd6f;
      uVar12 = UnityEngine_GameObject__get_transform(pUVar4,0);
      local_a8 = local_b8;
      lStack_a0 = CONCAT44(lStack_a0._4_4_,local_b0);
      pDVar13 = (DG_Tweening_Tween_o *)
                DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar12,&local_a8,DAT_182365db4,0,0);
      (__this->fields).tween = pDVar13;
    }
    pUVar14 = (__this->fields).animator;
    if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
      plVar9 = (longlong *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_68,pUVar14,0,0);
      uVar12 = STR_idle01_2711618;
      local_a8 = *plVar9;
      lStack_a0 = plVar9[1];
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d1b88 = pcVar8;
      }
      iVar7 = (*DAT_1826d1b88)(uVar12);
      if (((iVar7 == (int)lStack_a0) || (iVar7 == (int)local_a8)) || (iVar7 == local_a8._4_4_)) {
        pUVar14 = (__this->fields).animator;
        if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_180a1fd6f;
        UnityEngine_Animator__SetBoolString(pUVar14,STR_walk_2736828,1,0);
      }
      pUVar14 = (__this->fields).animator;
      if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
        plVar9 = (longlong *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_68,pUVar14,0,0)
        ;
        uVar12 = STR_carryIdle_26ddca8;
        local_a8 = *plVar9;
        lStack_a0 = plVar9[1];
        if (DAT_1826d1b88 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826d1b88 = pcVar8;
        }
        iVar7 = (*DAT_1826d1b88)(uVar12);
        if (((iVar7 != (int)lStack_a0) && (iVar7 != (int)local_a8)) && (iVar7 != local_a8._4_4_)) {
          return;
        }
        pUVar14 = (__this->fields).animator;
        if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
          uVar12 = 1;
LAB_180a1f9af:
          UnityEngine_Animator__SetBoolString(pUVar14,STR_carry_26dd458,uVar12,0);
          return;
        }
      }
    }
  }
LAB_180a1fd6f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayerController$$.ctor @ 180a1fdc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayerController___ctor(RZMTBPlayerController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5558 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5558 = '\x01';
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
  return;
}


