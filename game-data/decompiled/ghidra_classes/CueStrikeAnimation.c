// ==== CueStrikeAnimation$$Awake @ 180618f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CueStrikeAnimation__Awake(CueStrikeAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ddf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ddf = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).animator = pUVar1;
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
                    /* WARNING: Could not recover jumptable at 0x000180619014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== CueStrikeAnimation$$ChangeLocation @ 180619040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CueStrikeAnimation__ChangeLocation(CueStrikeAnimation_o *__this,float speed,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_78;
  float fStack_74;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3e0b == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1434c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e0b = '\x01';
  }
  pUVar4 = (__this->fields).AnimatorPos;
  if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
    if ((uint)pUVar4->max_length < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    uVar1 = pUVar4->m_Items[1].fields.x;
    uVar2 = pUVar4->m_Items[1].fields.y;
    fVar10 = pUVar4->m_Items[1].fields.z;
    local_68._0_4_ = pUVar4->m_Items[0].fields.x;
    local_68._4_4_ = pUVar4->m_Items[0].fields.y;
    local_60 = CONCAT44(local_60._4_4_,pUVar4->m_Items[0].fields.z);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (float)uVar1 - (float)local_68;
    fVar9 = (float)uVar2 - local_68._4_4_;
    fVar10 = fVar10 - (float)local_60;
    pUVar4 = (__this->fields).AnimatorPos;
    if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
      if ((int)pUVar4->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      local_68._0_4_ = pUVar4->m_Items[0].fields.x;
      local_68._4_4_ = pUVar4->m_Items[0].fields.y;
      fVar3 = pUVar4->m_Items[0].fields.z;
      local_60 = CONCAT44(local_60._4_4_,fVar3);
      fVar8 = fVar8 * speed + (float)local_68;
      fVar9 = fVar9 * speed + local_68._4_4_;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(__this);
      if (lVar6 != 0) {
        local_68 = CONCAT44(fVar9,fVar8);
        local_60 = CONCAT44(local_60._4_4_,fVar10 * speed + fVar3);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca9c0 = pcVar5;
        }
        (*DAT_1826ca9c0)(lVar6,&local_68);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CueStrikeAnimation$$PlayCueStrikeAnimation @ 180619270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CueStrikeAnimation__PlayCueStrikeAnimation
               (CueStrikeAnimation_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3d77 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14354 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d77 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,speed * (__this->fields).hitTime,0);
      pUVar1 = (__this->fields).animator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826d1d00 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000180619393. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826d1d00)(pUVar1,DAT_182365eb0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CueStrikeAnimation$$ResetAnimationFlag @ 1806193d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CueStrikeAnimation__ResetAnimationFlag(CueStrikeAnimation_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  FrameWork_TimerCallback_o *__this_00;
  PoolGameManager_o *pPVar2;
  ViewController_o *__this_01;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dd0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1435c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd0 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1ed0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::ResetTriggerString(System.String)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::ResetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1ed0 = pcVar3;
    }
    (*DAT_1826d1ed0)(pUVar1);
    pUVar1 = (__this->fields).animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar1);
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).OnAnimationComplete;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
      pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
      if ((pPVar2 != (PoolGameManager_o *)0x0) &&
         (__this_01 = (pPVar2->fields).viewCameraCtr, __this_01 != (ViewController_o *)0x0)) {
        ViewController__CueBallCameraAim(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


