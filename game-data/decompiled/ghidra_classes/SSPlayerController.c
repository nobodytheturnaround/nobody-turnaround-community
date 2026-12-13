// ==== SSPlayerController$$Init @ 1809444f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController__Init
               (SSPlayerController_o *__this,UnityEngine_GameObject_o *prefab,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  SecurityStaffGameManager_o *pSVar3;
  UnityEngine_Animator_o *pUVar4;
  SSMainPlayer_o *pSVar5;
  UnityEngine_AI_NavMeshObstacle_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4f71 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f71 = '\x01';
  }
  (__this->fields).PlayerPrefab = prefab;
  (__this->fields).curstate = 0;
  if (prefab != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields).animator = pUVar4;
    pUVar2 = (__this->fields).PlayerPrefab;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      pSVar5 = (SSMainPlayer_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar2,Method_UnityEngine_GameObject_GetComponent<SSMainPlayer>__);
      (__this->fields).player = pSVar5;
      pUVar2 = (__this->fields).PlayerPrefab;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        pUVar6 = (UnityEngine_AI_NavMeshObstacle_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar2,Method_UnityEngine_GameObject_GetComponent<NavMeshObstacle>__);
        (__this->fields).obstacle = pUVar6;
        (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
        (__this->fields).isUpdate = true;
        if (pUVar6 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar7;
          }
          (*DAT_1826cdea0)(pUVar6,0);
          pUVar4 = (__this->fields).animator;
          pSVar3 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
          if ((pSVar3 != (SecurityStaffGameManager_o *)0x0) &&
             (fVar1 = (pSVar3->fields).mainSpeed, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
            if (DAT_1826d1d00 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826d1d00 = pcVar7;
            }
                    /* WARNING: Could not recover jumptable at 0x000180944669. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826d1d00)(pUVar4,fVar1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSPlayerController$$SetPlayState @ 1809446a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController__SetPlayState
               (SSPlayerController_o *__this,int32_t player,MethodInfo *method)

{
  char cVar1;
  UnityEngine_AI_NavMeshObstacle_o *pUVar2;
  System_String_o *name;
  undefined8 uVar3;
  UnityEngine_Animator_o *pUVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f2b = '\x01';
  }
  pUVar4 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
    return;
  }
  if (player == 0) {
LAB_18094482b:
    pUVar4 = (__this->fields).animator;
    if (pUVar4 == (UnityEngine_Animator_o *)0x0) {
LAB_180944871:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(pUVar4,STR_walk_2736828,0,0);
    pUVar2 = (__this->fields).obstacle;
    if (pUVar2 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_180944871;
    uVar3 = 1;
  }
  else {
    if (player == 1) {
      pUVar4 = (__this->fields).animator;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      name = STR_NO_26f7138;
LAB_18094480a:
      Tools__ForceCrossFade(pUVar4,name,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
      goto LAB_18094482b;
    }
    if (player == 2) {
      pUVar4 = (__this->fields).animator;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      name = STR_YES_26f7248;
      goto LAB_18094480a;
    }
    if (player != 3) goto LAB_180944859;
    pUVar4 = (__this->fields).animator;
    if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_180944871;
    UnityEngine_Animator__SetBoolString(pUVar4,STR_walk_2736828,1,0);
    pUVar2 = (__this->fields).obstacle;
    if (pUVar2 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_180944871;
    cVar1 = UnityEngine_Behaviour__get_enabled(pUVar2,0);
    if (cVar1 == '\0') goto LAB_180944859;
    pUVar2 = (__this->fields).obstacle;
    if (pUVar2 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_180944871;
    uVar3 = 0;
  }
  UnityEngine_Behaviour__set_enabled(pUVar2,uVar3,0);
LAB_180944859:
  (__this->fields).curstate = player;
  return;
}


// ==== SSPlayerController$$ControllerStop @ 180944880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController__ControllerStop(SSPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f41 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f41 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Tools__ForceCrossFade(pUVar1,STR_idle_26f5270,DAT_182365d78,0,DAT_182366b58,(MethodInfo *)0x0);
  uVar3 = STR_walk_2736828;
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
                    /* WARNING: Could not recover jumptable at 0x000180944985. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,0);
  return;
}


// ==== SSPlayerController$$SetPlayerisMove @ 1809449b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController__SetPlayerisMove
               (SSPlayerController_o *__this,bool isMove,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  
  (__this->fields).isUpdate = isMove;
  if (!isMove) {
    SSPlayerController__ControllerStop(__this,(MethodInfo *)0x0);
  }
  pDVar1 = (__this->fields).tween;
  if ((pDVar1 == (DG_Tweening_Tween_o *)0x0) || ((pDVar1->fields)._active_k__BackingField == false))
  {
    return;
  }
  DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  return;
}


// ==== SSPlayerController$$Update @ 1809449f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController__Update(SSPlayerController_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  SSPlayerController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== SSPlayerController$$HandleCharacterMovement @ 180944a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController__HandleCharacterMovement(SSPlayerController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  DG_Tweening_Tween_o *pDVar12;
  int32_t player;
  float fVar13;
  float fVar14;
  longlong local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [80];
  
  if (DAT_1826c4f49 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x408ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f49 = '\x01';
  }
  pUVar2 = (__this->fields).animator;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180944f8b;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d1998 = pcVar6;
  }
  (*DAT_1826d1998)(pUVar2,0,0,&local_98);
  uVar11 = STR_YES_26f7248;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d1b88 = pcVar6;
  }
  iVar5 = (*DAT_1826d1b88)(uVar11);
  if (iVar5 == (int)uStack_90) {
    return;
  }
  if (iVar5 == (int)local_98) {
    return;
  }
  if (iVar5 == local_98._4_4_) {
    return;
  }
  pUVar2 = (__this->fields).animator;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180944f8b;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240(
                            "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d1998 = pcVar6;
  }
  (*DAT_1826d1998)(pUVar2,0,0,&local_98);
  uVar11 = STR_NO_26f7138;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d1b88 = pcVar6;
  }
  iVar5 = (*DAT_1826d1b88)(uVar11);
  uVar11 = STR_Horizontal_26f4fb8;
  if (iVar5 == (int)uStack_90) {
    return;
  }
  if (iVar5 == (int)local_98) {
    return;
  }
  if (iVar5 == local_98._4_4_) {
    return;
  }
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4a90 = pcVar6;
  }
  fVar13 = (float)(*DAT_1826d4a90)(uVar11);
  uVar11 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4a90 = pcVar6;
  }
  fVar14 = (float)(*DAT_1826d4a90)(uVar11);
  if ((fVar13 == 0.0) && (fVar14 == 0.0)) {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180944f8b;
    piVar7 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar2,0,0);
    local_98._0_4_ = *piVar7;
    local_98._4_4_ = piVar7[1];
    uStack_90 = *(undefined8 *)(piVar7 + 2);
    local_88 = *(undefined8 *)(piVar7 + 4);
    uStack_80 = *(undefined8 *)(piVar7 + 6);
    local_78 = piVar7[8];
    cVar4 = FUN_181c01640(&local_98);
    if (cVar4 == '\0') {
      return;
    }
    player = 0;
    goto LAB_180944c92;
  }
  uStack_90 = CONCAT44(uStack_90._4_4_,fVar14);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)(uint)fVar13;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)(uint)fVar13 >> 0x20);
  (__this->fields).moveDir.fields.z = fVar14;
  fVar13 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  if (fVar13 <= 0.0) {
    return;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar8 = (longlong *)UnityEngine_Vector3__get_zero(&local_98,0);
  local_a8 = *plVar8;
  local_a0 = (undefined4)plVar8[1];
  pDVar12 = (__this->fields).tween;
  if ((pDVar12 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar12->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar12,0);
  }
  fVar13 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar13) {
LAB_180944da0:
    if ((fVar13 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_a8 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_180944e3c;
    }
    if (0.0 < fVar13) {
      fVar14 = (__this->fields).moveDir.fields.z;
      if (fVar14 < 0.0) {
        local_a8 = (ulonglong)DAT_182366724 << 0x20;
      }
      else if (fVar14 == 0.0) {
        local_a8 = (ulonglong)DAT_1823666ec << 0x20;
      }
      else {
        if (fVar14 <= 0.0) goto LAB_180944e23;
        local_a8 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_180944e3c;
    }
LAB_180944e23:
    if ((fVar13 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_a8 = 0;
      goto LAB_180944e3c;
    }
  }
  else {
    fVar14 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar14) {
      local_a8 = (ulonglong)DAT_182366a50 << 0x20;
    }
    else if (fVar14 == 0.0) {
      local_a8 = (ulonglong)DAT_182366a9c << 0x20;
    }
    else {
      if (0.0 <= fVar14) goto LAB_180944da0;
      local_a8 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_180944e3c:
    local_a0 = 0;
  }
  pUVar3 = (__this->fields).PlayerPrefab;
  if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar9 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar9 != 0)) {
    puVar10 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_98,lVar9);
    local_68 = *puVar10;
    local_60 = *(undefined4 *)(puVar10 + 1);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_98 = local_a8;
    uStack_90 = CONCAT44(uStack_90._4_4_,local_a0);
    cVar4 = UnityEngine_Vector3__op_Inequality(&local_98,&local_68);
    if (cVar4 != '\0') {
      pUVar3 = (__this->fields).PlayerPrefab;
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180944f8b;
      uVar11 = UnityEngine_GameObject__get_transform(pUVar3,0);
      local_98 = local_a8;
      uStack_90 = CONCAT44(uStack_90._4_4_,local_a0);
      pDVar12 = (DG_Tweening_Tween_o *)
                DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar11,&local_98,DAT_182365db4,0,0);
      (__this->fields).tween = pDVar12;
    }
    pUVar2 = (__this->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      piVar7 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar2,0,0);
      uVar11 = STR_idle_26f5270;
      local_98._0_4_ = *piVar7;
      local_98._4_4_ = piVar7[1];
      uStack_90 = *(undefined8 *)(piVar7 + 2);
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d1b88 = pcVar6;
      }
      iVar5 = (*DAT_1826d1b88)(uVar11);
      if (((iVar5 != (int)uStack_90) && (iVar5 != (int)local_98)) && (iVar5 != local_98._4_4_)) {
        return;
      }
      player = 3;
LAB_180944c92:
      SSPlayerController__SetPlayState(__this,player,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180944f8b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SSPlayerController$$.ctor @ 180945020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSPlayerController___ctor(SSPlayerController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ee0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee0 = '\x01';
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


