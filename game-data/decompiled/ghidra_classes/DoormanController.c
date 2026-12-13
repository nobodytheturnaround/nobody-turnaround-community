// ==== DoormanController$$MoveState @ 1805e71a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DoormanController__MoveState(DoormanController_o *__this,MethodInfo *method)

{
  return (__this->fields).curstate == 0;
}


// ==== DoormanController$$Init @ 181d7f140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__Init
               (DoormanController_o *__this,UnityEngine_GameObject_o *prefab,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_CharacterController_o *pUVar3;
  code *pcVar4;
  RZDoorman_o *pRVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a02 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a02 = '\x01';
  }
  (__this->fields).PlayerPrefab = prefab;
  if (prefab != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields).animator = pUVar2;
    pUVar1 = (__this->fields).PlayerPrefab;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      pUVar3 = (UnityEngine_CharacterController_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      (__this->fields).character = pUVar3;
      if (pUVar3 != (UnityEngine_CharacterController_o *)0x0) {
        if (DAT_1826d31b0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d31b0 = pcVar4;
        }
        (*DAT_1826d31b0)(pUVar3,1);
        pUVar1 = (__this->fields).PlayerPrefab;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          pRVar5 = (RZDoorman_o *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar1,Method_UnityEngine_GameObject_GetComponent<RZDoorman>__);
          (__this->fields).player = pRVar5;
          (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
          (__this->fields).isUpdate = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanController$$SetPlayState @ 181d7f270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__SetPlayState(DoormanController_o *__this,int32_t player,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5995 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5995 = '\x01';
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
  if (player == 0) {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
LAB_181d7f3f9:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__CrossFade(pUVar2,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_181d7f3f9;
    uVar3 = STR_work_26f49b8;
  }
  else {
    if (player != 2) goto LAB_181d7f36e;
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_181d7f3f9;
    UnityEngine_Animator__CrossFade(pUVar2,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_181d7f3f9;
    UnityEngine_Animator__SetBoolString(pUVar2,STR_work_26f49b8,1,0);
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_181d7f3f9;
    uVar3 = STR_walk_2736828;
  }
  UnityEngine_Animator__SetBoolString(pUVar2,uVar3,0,0);
LAB_181d7f36e:
  (__this->fields).curstate = player;
  return;
}


// ==== DoormanController$$OnStop @ 181d7f400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__OnStop(DoormanController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d597c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d597c = '\x01';
  }
  (__this->fields).isUpdate = false;
  pUVar1 = (__this->fields).animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__CrossFade(pUVar1,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    pUVar1 = (__this->fields).animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d1a40 = pcVar2;
      }
      (*DAT_1826d1a40)(pUVar1);
      DoormanController__SetPlayState(__this,0,(MethodInfo *)0x0);
      DG_Tweening_TweenExtensions__Kill((__this->fields).tween,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanController$$AllStop @ 181d7f530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__AllStop(DoormanController_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000181d7f571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== DoormanController$$AllContinue @ 181d7f5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__AllContinue(DoormanController_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000181d7f5e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,1);
  return;
}


// ==== DoormanController$$OnContinue @ 181d7f610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__OnContinue(DoormanController_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  DoormanController__SetPlayState(__this,0,(MethodInfo *)0x0);
  return;
}


// ==== DoormanController$$Update @ 181d7f620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__Update(DoormanController_o *__this,MethodInfo *method)

{
  if (((__this->fields).curstate == 0) && ((__this->fields).isUpdate != false)) {
    DoormanController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== DoormanController$$HandleCharacterMovement @ 181d7f640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController__HandleCharacterMovement(DoormanController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  DoormanGameManager_o *pDVar2;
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
  longlong local_a8;
  undefined4 local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [80];
  
  if (DAT_1826d59ed == '\0') {
    local_98 = 0;
    lStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb6c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ed = '\x01';
  }
  uVar9 = STR_Horizontal_26f4fb8;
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
  if (((fVar12 == 0.0) && (fVar13 == 0.0)) || ((__this->fields).curstate == 2)) {
LAB_181d7f736:
    pUVar11 = (__this->fields).animator;
    if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto LAB_181d7fa53;
    uVar9 = 0;
    goto LAB_181d7f749;
  }
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar2 == (DoormanGameManager_o *)0x0) goto LAB_181d7fa53;
  if ((pDVar2->fields)._IsEnable == false) goto LAB_181d7f736;
  lStack_90 = CONCAT44(lStack_90._4_4_,fVar13);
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
  plVar6 = (longlong *)UnityEngine_Vector3__get_zero(&local_98,0);
  local_a8 = *plVar6;
  local_a0 = (undefined4)plVar6[1];
  pDVar10 = (__this->fields).tween;
  if ((pDVar10 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar10->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar10,0,0);
  }
  fVar12 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar12) {
LAB_181d7f887:
    if ((fVar12 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_a8 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_181d7f923;
    }
    if (0.0 < fVar12) {
      fVar13 = (__this->fields).moveDir.fields.z;
      if (fVar13 < 0.0) {
        local_a8 = (ulonglong)DAT_182366724 << 0x20;
      }
      else if (fVar13 == 0.0) {
        local_a8 = (ulonglong)DAT_1823666ec << 0x20;
      }
      else {
        if (fVar13 <= 0.0) goto LAB_181d7f90a;
        local_a8 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_181d7f923;
    }
LAB_181d7f90a:
    if ((fVar12 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_a8 = 0;
      goto LAB_181d7f923;
    }
  }
  else {
    fVar13 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar13) {
      local_a8 = (ulonglong)DAT_182366a50 << 0x20;
    }
    else if (fVar13 == 0.0) {
      local_a8 = (ulonglong)DAT_182366a9c << 0x20;
    }
    else {
      if (0.0 <= fVar13) goto LAB_181d7f887;
      local_a8 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_181d7f923:
    local_a0 = 0;
  }
  pUVar3 = (__this->fields).PlayerPrefab;
  if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar7 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar7 != 0)) {
    puVar8 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_98,lVar7,0);
    local_68 = *puVar8;
    local_60 = *(undefined4 *)(puVar8 + 1);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_98 = local_a8;
    lStack_90 = CONCAT44(lStack_90._4_4_,local_a0);
    cVar4 = UnityEngine_Vector3__op_Inequality(&local_98,&local_68,0);
    if (cVar4 != '\0') {
      pUVar3 = (__this->fields).PlayerPrefab;
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d7fa53;
      uVar9 = UnityEngine_GameObject__get_transform(pUVar3,0);
      local_98 = local_a8;
      lStack_90 = CONCAT44(lStack_90._4_4_,local_a0);
      pDVar10 = (DG_Tweening_Tween_o *)
                DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar9,&local_98,DAT_182365db4,0,0);
      (__this->fields).tween = pDVar10;
    }
    pUVar11 = (__this->fields).animator;
    if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
      plVar6 = (longlong *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar11,0,0);
      local_98 = *plVar6;
      lStack_90 = plVar6[1];
      local_88 = plVar6[2];
      uStack_80 = (undefined4)plVar6[3];
      uStack_7c = *(undefined4 *)((longlong)plVar6 + 0x1c);
      local_78 = (undefined4)plVar6[4];
      cVar4 = FUN_181c01640(&local_98,STR_idle01_2711618);
      if (cVar4 == '\0') {
        return;
      }
      pUVar11 = (__this->fields).animator;
      if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
        uVar9 = 1;
LAB_181d7f749:
        UnityEngine_Animator__SetBoolString(pUVar11,STR_walk_2736828,uVar9,0);
        return;
      }
    }
  }
LAB_181d7fa53:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanController$$.ctor @ 181d7fa70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanController___ctor(DoormanController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5965 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5965 = '\x01';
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


