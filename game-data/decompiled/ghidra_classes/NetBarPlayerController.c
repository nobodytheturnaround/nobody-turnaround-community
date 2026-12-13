// ==== NetBarPlayerController$$Init @ 18050eee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController__Init
               (NetBarPlayerController_o *__this,UnityEngine_GameObject_o *prefab,float speed,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  UnityEngine_CharacterController_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36b4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3493c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b4 = '\x01';
  }
  (__this->fields).PlayerPrefab = prefab;
  if (prefab != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields).animator = pUVar2;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1d00 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1d00 = pcVar3;
      }
      (*DAT_1826d1d00)(pUVar2,speed);
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        pUVar4 = (UnityEngine_CharacterController_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                           );
        (__this->fields).character = pUVar4;
        if (pUVar4 != (UnityEngine_CharacterController_o *)0x0) {
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d31b0 = pcVar3;
          }
          (*DAT_1826d31b0)(pUVar4,1);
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


// ==== NetBarPlayerController$$MoveState @ 18050f050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetBarPlayerController__MoveState(NetBarPlayerController_o *__this,MethodInfo *method)

{
  return (__this->fields).curstate == 0;
}


// ==== NetBarPlayerController$$SetPlayState @ 18050f060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController__SetPlayState
               (NetBarPlayerController_o *__this,int32_t player,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3705 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3705 = '\x01';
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
LAB_18050f1e9:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__CrossFade(pUVar2,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18050f1e9;
    uVar3 = STR_work_26f49b8;
  }
  else {
    if (player != 2) goto LAB_18050f15e;
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18050f1e9;
    UnityEngine_Animator__CrossFade(pUVar2,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18050f1e9;
    UnityEngine_Animator__SetBoolString(pUVar2,STR_work_26f49b8,1,0);
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_18050f1e9;
    uVar3 = STR_walk_2736828;
  }
  UnityEngine_Animator__SetBoolString(pUVar2,uVar3,0,0);
LAB_18050f15e:
  (__this->fields).curstate = player;
  return;
}


// ==== NetBarPlayerController$$OnStop @ 18050f1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController__OnStop(NetBarPlayerController_o *__this,MethodInfo *method)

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
  (*DAT_1826cdea0)(pUVar1,0);
  DG_Tweening_TweenExtensions__Kill((__this->fields).tween,0,0);
  return;
}


// ==== NetBarPlayerController$$OnContinue @ 18050f270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController__OnContinue(NetBarPlayerController_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x00018050f2b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,1);
  return;
}


// ==== NetBarPlayerController$$Update @ 18050f2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController__Update(NetBarPlayerController_o *__this,MethodInfo *method)

{
  if (((__this->fields).curstate == 0) && ((__this->fields).isUpdate != false)) {
    NetBarPlayerController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== NetBarPlayerController$$HandleCharacterMovement @ 18050f300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController__HandleCharacterMovement
               (NetBarPlayerController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  DG_Tweening_Tween_o *pDVar9;
  UnityEngine_Animator_o *pUVar10;
  float fVar11;
  float fVar12;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  longlong local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c36d3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34934 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d3 = '\x01';
  }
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
  fVar11 = (float)(*DAT_1826d4a90)(uVar8);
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
  fVar12 = (float)(*DAT_1826d4a90)(uVar8);
  if (((fVar11 == 0.0) && (fVar12 == 0.0)) || ((__this->fields).curstate == 2)) {
    pUVar10 = (__this->fields).animator;
    if (pUVar10 == (UnityEngine_Animator_o *)0x0) goto LAB_18050f6aa;
    uVar8 = 0;
    goto LAB_18050f409;
  }
  if ((__this->fields).isUpdate == false) {
    return;
  }
  local_40 = CONCAT44(local_40._4_4_,fVar12);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)(uint)fVar11;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)(uint)fVar11 >> 0x20);
  (__this->fields).moveDir.fields.z = fVar12;
  fVar11 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  if (fVar11 <= 0.0) {
    return;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar5 = (longlong *)UnityEngine_Vector3__get_zero(&local_48,0);
  local_68 = *plVar5;
  local_60 = (undefined4)plVar5[1];
  pDVar9 = (__this->fields).tween;
  if ((pDVar9 != (DG_Tweening_Tween_o *)0x0) && ((pDVar9->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar9,0,0);
  }
  fVar11 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar11) {
LAB_18050f527:
    if ((fVar11 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_68 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_18050f5c3;
    }
    if (0.0 < fVar11) {
      fVar12 = (__this->fields).moveDir.fields.z;
      if (fVar12 < 0.0) {
        local_68 = (ulonglong)DAT_182366724 << 0x20;
      }
      else if (fVar12 == 0.0) {
        local_68 = (ulonglong)DAT_1823666ec << 0x20;
      }
      else {
        if (fVar12 <= 0.0) goto LAB_18050f5aa;
        local_68 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_18050f5c3;
    }
LAB_18050f5aa:
    if ((fVar11 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_68 = 0;
      goto LAB_18050f5c3;
    }
  }
  else {
    fVar12 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar12) {
      local_68 = (ulonglong)DAT_182366a50 << 0x20;
    }
    else if (fVar12 == 0.0) {
      local_68 = (ulonglong)DAT_182366a9c << 0x20;
    }
    else {
      if (0.0 <= fVar12) goto LAB_18050f527;
      local_68 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_18050f5c3:
    local_60 = 0;
  }
  pUVar2 = (__this->fields).PlayerPrefab;
  if ((pUVar2 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar6 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar6 != 0)) {
    puVar7 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_48,lVar6,0);
    local_58 = *puVar7;
    local_50 = *(undefined4 *)(puVar7 + 1);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = local_68;
    local_40 = CONCAT44(local_40._4_4_,local_60);
    cVar3 = UnityEngine_Vector3__op_Inequality(&local_48,&local_58,0);
    if (cVar3 != '\0') {
      pUVar2 = (__this->fields).PlayerPrefab;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050f6aa;
      uVar8 = UnityEngine_GameObject__get_transform(pUVar2,0);
      local_48 = local_68;
      local_40 = CONCAT44(local_40._4_4_,local_60);
      pDVar9 = (DG_Tweening_Tween_o *)
               DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar8,&local_48,DAT_182365db4,0,0);
      (__this->fields).tween = pDVar9;
    }
    pUVar10 = (__this->fields).animator;
    if (pUVar10 != (UnityEngine_Animator_o *)0x0) {
      uVar8 = 1;
LAB_18050f409:
      UnityEngine_Animator__SetBoolString(pUVar10,STR_walk_2736828,uVar8,0);
      return;
    }
  }
LAB_18050f6aa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarPlayerController$$.ctor @ 18050f6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerController___ctor(NetBarPlayerController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3494c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a7 = '\x01';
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
  UnityEngine_Component___ctor(__this,0);
  return;
}


