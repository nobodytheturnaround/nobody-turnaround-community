// ==== SPPlayerController$$Init @ 18093ff30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController__Init
               (SPPlayerController_o *__this,UnityEngine_GameObject_o *prefab,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  SPGameManager_o *pSVar3;
  UnityEngine_Animator_o *pUVar4;
  SFMainPlayer_o *pSVar5;
  UnityEngine_AI_NavMeshObstacle_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4f14 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4076c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f14 = '\x01';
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
      pSVar5 = (SFMainPlayer_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar2,Method_UnityEngine_GameObject_GetComponent<SFMainPlayer>__);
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
          pSVar3 = SPGameManager_TypeInfo->static_fields->Instance;
          if ((pSVar3 != (SPGameManager_o *)0x0) &&
             (fVar1 = (pSVar3->fields).NPCSpeed, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
            if (DAT_1826d1d00 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826d1d00 = pcVar7;
            }
                    /* WARNING: Could not recover jumptable at 0x0001809400a9. Too many branches */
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


// ==== SPPlayerController$$SetPlayState @ 1809400e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController__SetPlayState
               (SPPlayerController_o *__this,int32_t player,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  UnityEngine_AI_NavMeshObstacle_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ee2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee2 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  if (player == 0) {
LAB_180940239:
    pUVar1 = (__this->fields).animator;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_18094027f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__SetBoolString(pUVar1,STR_walk_2736828,0,0);
    pUVar3 = (__this->fields).obstacle;
    if (pUVar3 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_18094027f;
    uVar4 = 1;
  }
  else {
    if (player == 1) {
      pUVar1 = (__this->fields).animator;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade(pUVar1,STR_work_26f49b8,DAT_182365d18,0,DAT_182366b58,(MethodInfo *)0x0)
      ;
      goto LAB_180940239;
    }
    if (player != 2) goto LAB_180940267;
    pUVar1 = (__this->fields).animator;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_18094027f;
    UnityEngine_Animator__SetBoolString(pUVar1,STR_walk_2736828,1,0);
    pUVar3 = (__this->fields).obstacle;
    if (pUVar3 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_18094027f;
    cVar2 = UnityEngine_Behaviour__get_enabled(pUVar3,0);
    if (cVar2 == '\0') goto LAB_180940267;
    pUVar3 = (__this->fields).obstacle;
    if (pUVar3 == (UnityEngine_AI_NavMeshObstacle_o *)0x0) goto LAB_18094027f;
    uVar4 = 0;
  }
  UnityEngine_Behaviour__set_enabled(pUVar3,uVar4,0);
LAB_180940267:
  (__this->fields).curstate = player;
  return;
}


// ==== SPPlayerController$$ControllerStop @ 180940290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController__ControllerStop(SPPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f4a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4075c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f4a = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000180940395. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,0);
  return;
}


// ==== SPPlayerController$$SetPlayerisMove @ 1809403c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController__SetPlayerisMove
               (SPPlayerController_o *__this,bool isMove,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  
  (__this->fields).isUpdate = isMove;
  if (!isMove) {
    SPPlayerController__ControllerStop(__this,(MethodInfo *)0x0);
  }
  pDVar1 = (__this->fields).tween;
  if ((pDVar1 == (DG_Tweening_Tween_o *)0x0) || ((pDVar1->fields)._active_k__BackingField == false))
  {
    return;
  }
  DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  return;
}


// ==== SPPlayerController$$Update @ 180940400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController__Update(SPPlayerController_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  SPPlayerController__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== SPPlayerController$$HandleCharacterMovement @ 180940410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController__HandleCharacterMovement(SPPlayerController_o *__this,MethodInfo *method)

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
  DG_Tweening_Tween_o *pDVar11;
  undefined8 uVar12;
  int32_t player;
  float fVar13;
  float fVar14;
  longlong local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [80];
  
  if (DAT_1826c4f56 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40764 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f56 = '\x01';
  }
  pUVar2 = (__this->fields).animator;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180940929;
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
      uVar12 = FUN_180116240(
                            "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d1998 = pcVar6;
  }
  (*DAT_1826d1998)(pUVar2,0,0,&local_98);
  uVar12 = STR_work_26f49b8;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d1b88 = pcVar6;
  }
  iVar5 = (*DAT_1826d1b88)(uVar12);
  uVar12 = STR_Horizontal_26f4fb8;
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
      uVar12 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a90 = pcVar6;
  }
  fVar13 = (float)(*DAT_1826d4a90)(uVar12);
  uVar12 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a90 = pcVar6;
  }
  fVar14 = (float)(*DAT_1826d4a90)(uVar12);
  if ((fVar13 == 0.0) && (fVar14 == 0.0)) {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180940929;
    piVar7 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar2,0,0);
    uVar12 = STR_walk_2736828;
    local_98._0_4_ = *piVar7;
    local_98._4_4_ = piVar7[1];
    uStack_90 = *(undefined8 *)(piVar7 + 2);
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826d1b88 = pcVar6;
    }
    iVar5 = (*DAT_1826d1b88)(uVar12);
    if (((iVar5 != (int)uStack_90) && (iVar5 != (int)local_98)) && (iVar5 != local_98._4_4_)) {
      return;
    }
    player = 0;
    goto LAB_180940630;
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
  pDVar11 = (__this->fields).tween;
  if ((pDVar11 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar11->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar11,0);
  }
  fVar13 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar13) {
LAB_18094073e:
    if ((fVar13 == 0.0) &&
       (pfVar1 = &(__this->fields).moveDir.fields.z, *pfVar1 <= 0.0 && *pfVar1 != 0.0)) {
      local_a8 = (ulonglong)DAT_182366adc << 0x20;
      goto LAB_1809407da;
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
        if (fVar14 <= 0.0) goto LAB_1809407c1;
        local_a8 = (ulonglong)DAT_182366688 << 0x20;
      }
      goto LAB_1809407da;
    }
LAB_1809407c1:
    if ((fVar13 == 0.0) && (0.0 < (__this->fields).moveDir.fields.z)) {
      local_a8 = 0;
      goto LAB_1809407da;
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
      if (0.0 <= fVar14) goto LAB_18094073e;
      local_a8 = (ulonglong)DAT_182366ac8 << 0x20;
    }
LAB_1809407da:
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
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180940929;
      uVar12 = UnityEngine_GameObject__get_transform(pUVar3,0);
      local_98 = local_a8;
      uStack_90 = CONCAT44(uStack_90._4_4_,local_a0);
      pDVar11 = (DG_Tweening_Tween_o *)
                DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar12,&local_98,DAT_182365db4,0,0);
      (__this->fields).tween = pDVar11;
    }
    pUVar2 = (__this->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      piVar7 = (int *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_58,pUVar2,0,0);
      uVar12 = STR_idle_26f5270;
      local_98._0_4_ = *piVar7;
      local_98._4_4_ = piVar7[1];
      uStack_90 = *(undefined8 *)(piVar7 + 2);
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d1b88 = pcVar6;
      }
      iVar5 = (*DAT_1826d1b88)(uVar12);
      if (((iVar5 != (int)uStack_90) && (iVar5 != (int)local_98)) && (iVar5 != local_98._4_4_)) {
        return;
      }
      player = 2;
LAB_180940630:
      SPPlayerController__SetPlayState(__this,player,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180940929:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPPlayerController$$.ctor @ 1809409b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPPlayerController___ctor(SPPlayerController_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eb5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4077c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb5 = '\x01';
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


