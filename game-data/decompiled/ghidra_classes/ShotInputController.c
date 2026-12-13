// ==== ShotInputController$$PassDependencies @ 181d61b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__PassDependencies
               (ShotInputController_o *__this,ViewController_o *viewController,
               TurnController_o *turnController,ShotProgressController_o *shotProgressController,
               SoundController_o *soundController,FreeBallController_o *freeBallController,
               AimLineController_o *aimLineController,MethodInfo *method)

{
  (__this->fields).soundController = soundController;
  (__this->fields).freeBallController = freeBallController;
  (__this->fields).aimLineController = aimLineController;
  (__this->fields).viewController = viewController;
  (__this->fields).turnController = turnController;
  (__this->fields).shotProgressController = shotProgressController;
  return;
}


// ==== ShotInputController$$Awake @ 181d61b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__Awake(ShotInputController_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 *puVar2;
  GenericBallBehaviour_o *pGVar3;
  CueStrikeAnimation_o *pCVar4;
  longlong lVar5;
  System_Action_o *pSVar6;
  System_Action_o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar7 = (System_Action_o *)0x0;
  if (DAT_1826d591f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4391c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d591f = '\x01';
  }
  (__this->fields).rotatTime = 0.0;
  (__this->fields).rotationAimSpeed = (__this->fields).rotateAimSpeedTopDown;
  pGVar3 = (GenericBallBehaviour_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<GenericBallBehaviour>__);
  (__this->fields).cueBallBehaviour = pGVar3;
  pUVar1 = (__this->fields).cueObject;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    pCVar4 = (CueStrikeAnimation_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_GameObject_GetComponent<CueStrikeAnimation>__);
    (__this->fields).cueAnimation = pCVar4;
    if (pCVar4 != (CueStrikeAnimation_o *)0x0) {
      pSVar6 = (pCVar4->fields).OnAnimationComplete;
      lVar5 = FUN_18011e230(System_Action_TypeInfo);
      puVar2 = Method_ShotInputController_OnShootAnimationComplete__;
      *(undefined8 *)(lVar5 + 0x10) = *Method_ShotInputController_OnShootAnimationComplete__;
      *(undefined8 **)(lVar5 + 0x28) = puVar2;
      *(ShotInputController_o **)(lVar5 + 0x20) = __this;
      pSVar6 = (System_Action_o *)System_Delegate__Combine(pSVar6,lVar5,0);
      if (pSVar6 != (System_Action_o *)0x0) {
        if (pSVar6->klass == System_Action_TypeInfo) {
          pSVar7 = pSVar6;
        }
        if (pSVar7 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar6);
        }
      }
      (pCVar4->fields).OnAnimationComplete = pSVar7;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$Init @ 181d61c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__Init(ShotInputController_o *__this,MethodInfo *method)

{
  ViewController_o *pVVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_bool__o *pSVar4;
  System_Action_bool__o *pSVar5;
  System_Action_bool__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_bool__o *)0x0;
  if (DAT_1826d5924 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5924 = '\x01';
  }
  (__this->fields).isChange = 0;
  pVVar1 = (__this->fields).viewController;
  if (pVVar1 != (ViewController_o *)0x0) {
    pSVar5 = (pVVar1->fields).OnCameraViewChange;
    lVar3 = FUN_18011e230(System_Action<bool>_TypeInfo);
    puVar2 = Method_ShotInputController_ToggleRotationSpeed__;
    *(undefined8 *)(lVar3 + 0x10) = *Method_ShotInputController_ToggleRotationSpeed__;
    *(undefined8 **)(lVar3 + 0x28) = puVar2;
    *(ShotInputController_o **)(lVar3 + 0x20) = __this;
    pSVar4 = (System_Action_bool__o *)System_Delegate__Combine(pSVar5,lVar3,0);
    pSVar5 = (System_Action_bool__o *)0x0;
    if (pSVar4 != (System_Action_bool__o *)0x0) {
      if (pSVar4->klass == System_Action<bool>_TypeInfo) {
        pSVar5 = pSVar4;
      }
      if (pSVar5 == (System_Action_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    (pVVar1->fields).OnCameraViewChange = pSVar5;
    pVVar1 = (__this->fields).viewController;
    if (pVVar1 != (ViewController_o *)0x0) {
      pSVar5 = (pVVar1->fields).OnCameraViewChange;
      lVar3 = FUN_18011e230(System_Action<bool>_TypeInfo);
      puVar2 = Method_ShotInputController_ResetCuePosition__;
      *(undefined8 *)(lVar3 + 0x10) = *Method_ShotInputController_ResetCuePosition__;
      *(undefined8 **)(lVar3 + 0x28) = puVar2;
      *(ShotInputController_o **)(lVar3 + 0x20) = __this;
      pSVar5 = (System_Action_bool__o *)System_Delegate__Combine(pSVar5,lVar3,0);
      if (pSVar5 != (System_Action_bool__o *)0x0) {
        if (pSVar5->klass == System_Action<bool>_TypeInfo) {
          pSVar6 = pSVar5;
        }
        if (pSVar6 == (System_Action_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pSVar5);
        }
      }
      (pVVar1->fields).OnCameraViewChange = pSVar6;
      ShotInputController__InitLine(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$ResetCuePosition @ 181d61de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ResetCuePosition
               (ShotInputController_o *__this,bool topDownView,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58c3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c3 = '\x01';
  }
  pUVar1 = (__this->fields).cueObject;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar3 != 0) {
      local_28 = 0;
      local_20 = CONCAT44(local_20._4_4_,DAT_18236694c);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca9c0 = pcVar2;
      }
      (*DAT_1826ca9c0)(lVar3,&local_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$ToggleRotationSpeed @ 181d61f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ToggleRotationSpeed
               (ShotInputController_o *__this,bool topDownView,MethodInfo *method)

{
  (__this->fields).rotatTime = 0.0;
  if (topDownView) {
    (__this->fields).rotationAimSpeed = (__this->fields).rotateAimSpeedTopDown;
    return;
  }
  (__this->fields).rotationAimSpeed = (__this->fields).rotateAimSpeedBehindView;
  return;
}


// ==== ShotInputController$$ManageKeyControls @ 181d61f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ManageKeyControls(ShotInputController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d594a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d594a = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 == (PoolGameManager_o *)0x0) {
LAB_181d62231:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pPVar1->fields).isGetDonw == false) {
    bVar6 = (__this->fields).moveLeftAim;
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4a60 = pcVar4;
    }
    cVar2 = (*DAT_1826d4a60)(0x61);
    cVar3 = '\x01';
    if (cVar2 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4a60 = pcVar4;
      }
      cVar2 = (*DAT_1826d4a60)(0x114);
    }
    else {
      cVar2 = '\x01';
    }
    if (__this == (ShotInputController_o *)0x0) goto LAB_181d62231;
    bVar7 = bVar6 != false || cVar2 != '\0';
    (__this->fields).moveLeftAim = bVar7;
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4ad0 = pcVar4;
    }
    cVar2 = (*DAT_1826d4ad0)(0x61);
    if (cVar2 == '\0') {
      if (DAT_1826d4ad0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4ad0 = pcVar4;
      }
      cVar2 = (*DAT_1826d4ad0)(0x114);
      bVar8 = cVar2 == '\0';
    }
    else {
      bVar8 = false;
    }
    (__this->fields).moveLeftAim = (bool)(bVar7 & bVar8);
    bVar6 = (__this->fields).moveRightAim;
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4a60 = pcVar4;
    }
    cVar2 = (*DAT_1826d4a60)(100);
    if (cVar2 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4a60 = pcVar4;
      }
      cVar3 = (*DAT_1826d4a60)(0x113);
    }
    bVar7 = bVar6 != false || cVar3 != '\0';
    (__this->fields).moveRightAim = bVar7;
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4ad0 = pcVar4;
    }
    cVar2 = (*DAT_1826d4ad0)(100);
    if (cVar2 == '\0') {
      if (DAT_1826d4ad0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4ad0 = pcVar4;
      }
      cVar2 = (*DAT_1826d4ad0)(0x113);
      bVar8 = cVar2 == '\0';
    }
    else {
      bVar8 = false;
    }
    bVar6 = (bool)(bVar7 & bVar8);
    (__this->fields).moveRightAim = bVar6;
    (__this->fields).nowChange =
         (uint)((__this->fields).moveLeftAim != false) ^ -(uint)(bVar6 != false) & 3;
  }
  else {
    (__this->fields).isChange = 0;
    (__this->fields).nowChange = 0;
    (__this->fields).moveLeftAim = false;
    (__this->fields).moveRightAim = false;
  }
  return;
}


// ==== ShotInputController$$MouseRotateControls @ 181d622e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__MouseRotateControls(ShotInputController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  Pool8BallGameUIPanel_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Mathf_c *pUVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  code *pcVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 local_res18;
  UnityEngine_Vector2_o local_res20;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826d5915 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4395c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5915 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 == (PoolGameManager_o *)0x0) {
LAB_181d62680:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pPVar1->fields).isGetDonw == false) {
    if (DAT_1826d58d9 == '\0') {
      local_88 = 0;
      local_80 = 0;
      local_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43948 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4394c + DAT_1826bf490),&local_88)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d58d9 = '\x01';
    }
    local_res18 = 0;
    pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
    if ((pPVar1 == (PoolGameManager_o *)0x0) ||
       (pPVar2 = (pPVar1->fields).UIPanel, pPVar2 == (Pool8BallGameUIPanel_o *)0x0))
    goto LAB_181d62680;
    uVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (pPVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_98 = 0;
    local_90 = 0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4ac8 = pcVar10;
    }
    (*DAT_1826d4ac8)(&local_98);
    local_88 = local_98;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res20.fields = (UnityEngine_Vector2_Fields)local_88;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 == (FrameWork_CameraManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar5 = (pFVar4->fields).UICamera;
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
              (uVar9,local_res20.fields,pUVar5,&local_res18,0);
    local_res20 = ShotInputController__CueBallPosToLocalPosRect(__this,(MethodInfo *)0x0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18 = CONCAT44(local_res18._4_4_ - local_res20.fields.y,
                           (float)local_res18 - local_res20.fields.x);
    FUN_1814ef350(&local_res18);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(UnityEngine_Mathf_TypeInfo);
    }
    pUVar6 = UnityEngine_Mathf_TypeInfo;
    fVar8 = local_res18._4_4_;
    fVar7 = (float)local_res18;
    fVar11 = local_res18._4_4_ * local_res18._4_4_ + (float)local_res18 * (float)local_res18;
    if (fVar11 < 0.0) {
      fVar11 = (float)FUN_1802694f4(fVar11);
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    fVar12 = fVar7;
    uVar13 = 0;
    if (fVar7 < 0.0) {
      fVar12 = (float)((uint)fVar7 ^ DAT_182367740);
      uVar13 = _UNK_182367744;
    }
    if ((((pUVar6->_2).bitflags2 & 2) != 0) && ((pUVar6->_2).cctor_finished == 0)) {
      FUN_180125050(pUVar6);
    }
    fVar11 = (float)FUN_180264c24(CONCAT44(uVar13,fVar12 / fVar11));
    fVar11 = DAT_18236674c / (DAT_182366180 / fVar11);
    if (fVar7 < 0.0) {
      if (fVar8 <= 0.0) {
        fVar11 = (float)((uint)fVar11 ^ DAT_182367740);
      }
    }
    else if (0.0 < fVar8) {
      fVar11 = DAT_18236674c - fVar11;
    }
    else {
      fVar11 = fVar11 + DAT_18236674c;
    }
    (__this->fields).nowAngle = fVar11;
    if (fVar11 != (__this->fields).________) {
      (__this->fields).isRotate = true;
    }
  }
  else {
    (__this->fields).isRotate = false;
  }
  return;
}


// ==== ShotInputController$$MousePosToLocalPosRect @ 181d626a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
ShotInputController__MousePosToLocalPosRect(ShotInputController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  Pool8BallGameUIPanel_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  UnityEngine_Vector2_Fields local_res20;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826d58d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4394c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d9 = '\x01';
  }
  local_res20.x = 0.0;
  local_res20.y = 0.0;
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((pPVar1 != (PoolGameManager_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).UIPanel, pPVar2 != (Pool8BallGameUIPanel_o *)0x0)) {
    uVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (pPVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4ac8 = pcVar8;
    }
    (*DAT_1826d4ac8)(&local_28);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar6 = local_28;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
      pUVar5 = (pFVar4->fields).UICamera;
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                (uVar7,uVar6,pUVar5,&local_res20,0);
      return (UnityEngine_Vector2_o)local_res20;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$CueBallPosToLocalPosRect @ 181d62850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
ShotInputController__CueBallPosToLocalPosRect(ShotInputController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  Pool8BallGameUIPanel_o *pPVar2;
  UnityEngine_Camera_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CameraManager_o *pFVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_58;
  undefined4 local_50;
  UnityEngine_Vector2_Fields local_48;
  undefined4 local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826d58ce == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43924 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ce = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((pPVar1 != (PoolGameManager_o *)0x0) &&
     (pPVar2 = (pPVar1->fields).UIPanel, pPVar2 != (Pool8BallGameUIPanel_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(pPVar2);
    if (lVar7 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cabe8 = pcVar6;
      }
      lVar7 = (*DAT_1826cabe8)(lVar7);
      pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
      if (pPVar1 != (PoolGameManager_o *)0x0) {
        pUVar3 = (pPVar1->fields).m_camera;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar8 = (*DAT_1826cdc30)(__this);
        if (lVar8 != 0) {
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(lVar8,&local_58);
          if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_38 = local_58;
          local_30 = CONCAT44(local_30._4_4_,local_50);
          uVar9 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar3,&local_38,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar4->fields).m_CameraManager, pFVar5 != (FrameWork_CameraManager_o *)0x0)
             ) {
            pUVar3 = (pFVar5->fields).UICamera;
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_50 = 0;
            local_58 = uVar9;
            if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
              local_30 = local_30 & 0xffffffff00000000;
              local_58 = 0;
              local_50 = 0;
              local_38 = uVar9;
              if (DAT_1826ce1c0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ce1c0 = pcVar6;
              }
              (*DAT_1826ce1c0)(pUVar3,&local_38,2,&local_58);
              if (lVar7 != 0) {
                local_38 = local_58;
                local_30 = local_30 & 0xffffffff00000000;
                local_48.x = 0.0;
                local_48.y = 0.0;
                local_40 = 0;
                if (DAT_1826ca928 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ca928 = pcVar6;
                }
                (*DAT_1826ca928)(lVar7,&local_38,&local_48);
                return (UnityEngine_Vector2_o)local_48;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$MouseRotateAimLineUpdate @ 181d62c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__MouseRotateAimLineUpdate(ShotInputController_o *__this,MethodInfo *method)

{
  ViewController_o *pVVar1;
  UnityEngine_Camera_o *pUVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  UnityEngine_Vector3_Fields local_48 [2];
  UnityEngine_Ray_o local_28;
  
  if (DAT_1826d5937 == '\0') {
    local_28.fields.m_Origin.fields.x = 0.0;
    local_28.fields.m_Origin.fields.y = 0.0;
    local_28.fields.m_Origin.fields.z = 0.0;
    local_28.fields.m_Direction.fields.x = 0.0;
    local_28.fields.m_Direction.fields.y = 0.0;
    local_28.fields.m_Direction.fields.z = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43954 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5937 = '\x01';
  }
  if (DAT_1826d4b38 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4b38 = pcVar5;
  }
  cVar3 = (*DAT_1826d4b38)(0);
  if (cVar3 != '\0') {
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    bVar4 = HelperFunctions__IsOverUI((MethodInfo *)0x0);
    if (!bVar4) {
      pVVar1 = (__this->fields).viewController;
      if (pVVar1 != (ViewController_o *)0x0) {
        if ((pVVar1->fields).showingTopDown == false) goto LAB_181d62d78;
        pUVar2 = (pVVar1->fields).cameraBehindShot;
        local_48[0].x = 0.0;
        local_48[0].y = 0.0;
        local_48[0].z = 0.0;
        if (DAT_1826d4ac8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d4ac8 = pcVar5;
        }
        (*DAT_1826d4ac8)(local_48);
        if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
          local_28.fields.m_Origin.fields.x = local_48[0].x;
          local_28.fields.m_Origin.fields.y = local_48[0].y;
          local_28.fields.m_Origin.fields.z = local_48[0].z;
          puVar6 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(local_48,pUVar2,&local_28,0);
          local_28.fields.m_Origin.fields._0_8_ = *puVar6;
          local_28.fields._8_8_ = puVar6[1];
          local_28.fields.m_Direction.fields._4_8_ = puVar6[2];
          ShotInputController__ActivateLine(__this,&local_28,(MethodInfo *)0x0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
LAB_181d62d78:
  if ((__this->fields).isRotate != false) {
    ShotInputController__Rotate(__this,(__this->fields).nowAngle,(MethodInfo *)0x0);
    (__this->fields).________ = (__this->fields).nowAngle;
  }
  return;
}


// ==== ShotInputController$$Rotate @ 181d62de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__Rotate(ShotInputController_o *__this,float angle,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong local_78;
  ulonglong local_70;
  undefined8 local_68;
  UnityEngine_Ray_o local_58;
  longlong local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_78 = (ulonglong)(uint)angle << 0x20;
    local_70 = local_70 & 0xffffffff00000000;
    UnityEngine_Transform__set_localEulerAngles(lVar3,&local_78);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_78 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_78);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(__this);
      if (lVar3 != 0) {
        fStack_2c = 0.0;
        fStack_28 = 0.0;
        fStack_24 = 0.0;
        plVar4 = (longlong *)UnityEngine_Transform__get_forward(&local_58,lVar3);
        lVar3 = *plVar4;
        lVar1 = plVar4[1];
        local_38 = local_78;
        fStack_30 = (float)local_70;
        if (DAT_1826d21f6 == '\0') {
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d21f6 = '\x01';
        }
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_70 = CONCAT44(local_70._4_4_,(int)lVar1);
        local_78 = lVar3;
        puVar5 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_58,&local_78);
        fStack_2c = (float)*puVar5;
        fStack_28 = (float)((ulonglong)*puVar5 >> 0x20);
        fStack_24 = *(float *)(puVar5 + 1);
        local_58.fields.m_Direction.fields.x = fStack_2c;
        local_58.fields.m_Origin.fields.z = fStack_30;
        local_58.fields.m_Origin.fields.x = (float)(undefined4)local_38;
        local_58.fields.m_Origin.fields.y = (float)local_38._4_4_;
        local_58.fields.m_Direction.fields.z = fStack_24;
        local_58.fields.m_Direction.fields.y = fStack_28;
        ShotInputController__ActivateLine(__this,&local_58,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$ManageAimLineUpdate @ 181d63070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ManageAimLineUpdate(ShotInputController_o *__this,MethodInfo *method)

{
  int iVar1;
  ViewController_o *pVVar2;
  UnityEngine_Camera_o *pUVar3;
  PoolGameManager_o *pPVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined1 local_78 [8];
  ulonglong local_70;
  undefined8 local_68;
  UnityEngine_Ray_o local_58;
  UnityEngine_Ray_o local_38 [2];
  
  if (DAT_1826d58bf == '\0') {
    local_38[0].fields.m_Origin.fields.x = 0.0;
    local_38[0].fields.m_Origin.fields.y = 0.0;
    local_38[0].fields.m_Origin.fields.z = 0.0;
    local_38[0].fields.m_Direction.fields.x = 0.0;
    local_38[0].fields.m_Direction.fields.y = 0.0;
    local_38[0].fields.m_Direction.fields.z = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4393c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58bf = '\x01';
  }
  fVar12 = (__this->fields).rotatTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cb4a8 = pcVar7;
  }
  fVar11 = (float)(*DAT_1826cb4a8)();
  (__this->fields).rotatTime = fVar11 + fVar12;
  if (DAT_1826d4b38 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826d4b38 = pcVar7;
  }
  cVar5 = (*DAT_1826d4b38)(0);
  if (cVar5 == '\0') {
LAB_181d63223:
    if ((__this->fields).moveRightAim != false) {
      fVar12 = (__this->fields).rotationAimSpeed;
LAB_181d63245:
      ShotInputController__RotateAim(__this,fVar12,(MethodInfo *)0x0);
      goto LAB_181d63250;
    }
    if ((__this->fields).moveLeftAim != false) {
      fVar12 = (float)((uint)(__this->fields).rotationAimSpeed ^ DAT_182367740);
      goto LAB_181d63245;
    }
  }
  else {
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    bVar6 = HelperFunctions__IsOverUI((MethodInfo *)0x0);
    if (bVar6) goto LAB_181d63223;
    pVVar2 = (__this->fields).viewController;
    if (pVVar2 == (ViewController_o *)0x0) goto LAB_181d63454;
    if ((pVVar2->fields).showingTopDown == false) goto LAB_181d63223;
    pUVar3 = (pVVar2->fields).cameraBehindShot;
    local_78._0_4_ = 0.0;
    local_78._4_4_ = 0.0;
    local_70 = local_70 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d4ac8 = pcVar7;
    }
    (*DAT_1826d4ac8)(local_78);
    if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_181d63454;
    local_58.fields.m_Origin.fields.x = (float)local_78._0_4_;
    local_58.fields.m_Origin.fields.y = (float)local_78._4_4_;
    local_58.fields.m_Origin.fields.z = (float)local_70;
    puVar8 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(local_78,pUVar3,&local_58,0);
    local_38[0].fields.m_Origin.fields._0_8_ = *puVar8;
    local_38[0].fields.m_Origin.fields.z = (float)puVar8[1];
    local_38[0].fields.m_Direction.fields.x = (float)((ulonglong)puVar8[1] >> 0x20);
    local_38[0].fields.m_Direction.fields.y = (float)puVar8[2];
    local_38[0].fields.m_Direction.fields.z = (float)((ulonglong)puVar8[2] >> 0x20);
    ShotInputController__ActivateLine(__this,local_38,(MethodInfo *)0x0);
LAB_181d63250:
    if ((__this->fields).moveLeftAim != false) goto LAB_181d633e5;
  }
  if ((__this->fields).moveRightAim == false) {
    (__this->fields).rotationAimSpeed = 1.0;
    (__this->fields).rotatTime = 0.0;
    pPVar4 = PoolGameManager_TypeInfo->static_fields->SP;
    if (pPVar4 != (PoolGameManager_o *)0x0) {
      if ((pPVar4->fields).isRotate != false) {
        return;
      }
      (pPVar4->fields).isRotate = true;
      lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if (lVar9 != 0) {
        local_78._0_4_ = 0.0;
        local_78._4_4_ = 0.0;
        local_70 = local_70 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar9,local_78);
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if (lVar9 != 0) {
          local_38[0].fields.m_Direction.fields.x = 0.0;
          local_38[0].fields.m_Direction.fields.y = 0.0;
          local_38[0].fields.m_Direction.fields.z = 0.0;
          puVar8 = (undefined8 *)UnityEngine_Transform__get_forward(&local_58,lVar9);
          uVar10 = *puVar8;
          fVar12 = *(float *)(puVar8 + 1);
          local_38[0].fields.m_Origin.fields.x = (float)local_78._0_4_;
          local_38[0].fields.m_Origin.fields.y = (float)local_78._4_4_;
          local_38[0].fields.m_Origin.fields.z = (float)local_70;
          if (DAT_1826d21f6 == '\0') {
            local_78._0_4_ = 0.0;
            local_78._4_4_ = 0.0;
            local_70 = 0;
            local_68 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d21f6 = '\x01';
          }
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_58.fields.m_Origin.fields.z = fVar12;
          local_58.fields.m_Origin.fields._0_8_ = uVar10;
          puVar8 = (undefined8 *)UnityEngine_Vector3__Normalize(local_78,&local_58);
          local_38[0].fields.m_Direction.fields.x = (float)*puVar8;
          local_38[0].fields.m_Direction.fields.y = (float)((ulonglong)*puVar8 >> 0x20);
          local_38[0].fields.m_Direction.fields.z = *(float *)(puVar8 + 1);
          local_58.fields.m_Direction.fields.x = local_38[0].fields.m_Direction.fields.x;
          local_58.fields.m_Origin.fields.z = local_38[0].fields.m_Origin.fields.z;
          local_58.fields.m_Origin.fields.x = local_38[0].fields.m_Origin.fields.x;
          local_58.fields.m_Origin.fields.y = local_38[0].fields.m_Origin.fields.y;
          local_58.fields.m_Direction.fields.z = local_38[0].fields.m_Direction.fields.z;
          local_58.fields.m_Direction.fields.y = local_38[0].fields.m_Direction.fields.y;
          ShotInputController__ActivateLine(__this,&local_58,(MethodInfo *)0x0);
          return;
        }
      }
    }
LAB_181d63454:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_181d633e5:
  iVar1 = (__this->fields).nowChange;
  if ((__this->fields).isChange == iVar1) {
    fVar11 = (__this->fields).rotatTime;
    fVar12 = (__this->fields).rotationAimSpeed;
    if (DAT_182365e44 < fVar11) {
      (__this->fields).rotationAimSpeed = fVar12 + DAT_18236609c;
      return;
    }
    fVar12 = fVar11 * DAT_182366220 + fVar12;
  }
  else {
    (__this->fields).isChange = iVar1;
    (__this->fields).rotatTime = 0.0;
    fVar12 = (__this->fields).rotateAimSpeedTopDown;
  }
  (__this->fields).rotationAimSpeed = fVar12;
  return;
}


// ==== ShotInputController$$RotateAim @ 181d634c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__RotateAim(ShotInputController_o *__this,float speed,MethodInfo *method)

{
  undefined4 uVar1;
  PoolGameManager_o *pPVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  UnityEngine_Vector3_Fields local_98;
  undefined1 local_88 [12];
  float fStack_7c;
  undefined8 local_78;
  UnityEngine_Ray_o local_68;
  UnityEngine_Vector3_Fields local_48;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (DAT_1826d58c2 == '\0') {
    local_48.x = 0.0;
    local_48.y = 0.0;
    local_48.z = 0.0;
    fStack_3c = 0.0;
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43978 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c2 = '\x01';
  }
  ShotInputController__ResetBallRotation(__this,(MethodInfo *)0x0);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_68.fields.m_Origin.fields.x = 0.0;
    local_68.fields.m_Origin.fields.y = 0.0;
    local_68.fields.m_Origin.fields.z = 0.0;
    local_68.fields.m_Direction.fields.x = 0.0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cadb0 = pcVar4;
    }
    (*DAT_1826cadb0)(lVar5,&local_68);
    local_48.x = local_68.fields.m_Origin.fields.x;
    local_48.y = local_68.fields.m_Origin.fields.y;
    local_48.z = local_68.fields.m_Origin.fields.z;
    fStack_3c = local_68.fields.m_Direction.fields.x;
    puVar6 = (undefined8 *)FUN_181726830(local_88,&local_48);
    local_98._0_8_ = *puVar6;
    local_98.z = *(float *)(puVar6 + 1);
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb4a8 = pcVar4;
    }
    fVar9 = (float)(*DAT_1826cb4a8)();
    fVar9 = fVar9 * speed + local_98.y;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    if (lVar7 != 0) {
      local_68.fields.m_Origin.fields.x = 0.0;
      local_68.fields.m_Origin.fields.y = 0.0;
      local_68.fields.m_Origin.fields.z = 0.0;
      local_68.fields.m_Direction.fields.x = 0.0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cadb0 = pcVar4;
      }
      (*DAT_1826cadb0)(lVar7,&local_68);
      local_48.x = local_68.fields.m_Origin.fields.x;
      local_48.y = local_68.fields.m_Origin.fields.y;
      local_48.z = local_68.fields.m_Origin.fields.z;
      fStack_3c = local_68.fields.m_Direction.fields.x;
      puVar6 = (undefined8 *)FUN_181726830(local_88,&local_48);
      local_98._0_8_ = *puVar6;
      local_98.z = *(float *)(puVar6 + 1);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      if (lVar7 != 0) {
        local_48.x = 0.0;
        local_48.y = 0.0;
        local_48.z = 0.0;
        fStack_3c = 0.0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cadb0 = pcVar4;
        }
        (*DAT_1826cadb0)(lVar7,&local_48);
        local_88._0_4_ = local_48.x;
        local_88._4_4_ = local_48.y;
        local_88._8_4_ = local_48.z;
        fStack_7c = fStack_3c;
        puVar6 = (undefined8 *)FUN_181726830(&local_68,local_88);
        local_88._0_8_ = *puVar6;
        stack0xffffffffffffff80 = CONCAT44(fStack_7c,*(float *)(puVar6 + 1));
        if (lVar5 != 0) {
          fVar3 = local_98.x;
          local_98.y = fVar9;
          local_98.x = fVar3;
          local_98.z = *(float *)(puVar6 + 1);
          UnityEngine_Transform__set_localEulerAngles(lVar5,&local_98);
          pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            local_48.x = 0.0;
            local_48.y = 0.0;
            local_48.z = 0.0;
            fStack_3c = 0.0;
            if (DAT_1826cadb0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cadb0 = pcVar4;
            }
            (*DAT_1826cadb0)(lVar5,&local_48);
            local_88._0_4_ = local_48.x;
            local_88._4_4_ = local_48.y;
            local_88._8_4_ = local_48.z;
            fStack_7c = fStack_3c;
            puVar6 = (undefined8 *)FUN_181726830(&local_68,local_88);
            local_88._0_8_ = *puVar6;
            stack0xffffffffffffff80 = CONCAT44(fStack_7c,*(undefined4 *)(puVar6 + 1));
            if (pPVar2 != (PoolGameManager_o *)0x0) {
              local_88._4_4_ = SUB84((ulonglong)local_88._0_8_ >> 0x20,0);
              (pPVar2->fields).rotateValue = (float)local_88._4_4_;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(__this);
              if (lVar5 != 0) {
                local_98.x = 0.0;
                local_98.y = 0.0;
                local_98.z = 0.0;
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
                (*DAT_1826cade8)(lVar5,&local_98);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar4;
                }
                lVar5 = (*DAT_1826cdc30)(__this);
                if (lVar5 != 0) {
                  fStack_3c = 0.0;
                  fStack_38 = 0.0;
                  fStack_34 = 0.0;
                  puVar6 = (undefined8 *)UnityEngine_Transform__get_forward(&local_68,lVar5);
                  uVar8 = *puVar6;
                  uVar1 = *(undefined4 *)(puVar6 + 1);
                  local_48.x = local_98.x;
                  local_48.y = local_98.y;
                  local_48.z = local_98.z;
                  if (DAT_1826d21f6 == '\0') {
                    local_88._0_8_ = 0;
                    stack0xffffffffffffff80 = 0;
                    local_78 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d21f6 = '\x01';
                  }
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  stack0xffffffffffffff80 = CONCAT44(fStack_7c,uVar1);
                  local_88._0_8_ = uVar8;
                  puVar6 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_68,local_88);
                  fStack_3c = (float)*puVar6;
                  fStack_38 = (float)((ulonglong)*puVar6 >> 0x20);
                  fStack_34 = *(float *)(puVar6 + 1);
                  local_68.fields.m_Direction.fields.x = fStack_3c;
                  local_68.fields.m_Origin.fields.z = local_48.z;
                  local_68.fields.m_Origin.fields.x = local_48.x;
                  local_68.fields.m_Origin.fields.y = local_48.y;
                  local_68.fields.m_Direction.fields.z = fStack_34;
                  local_68.fields.m_Direction.fields.y = fStack_38;
                  ShotInputController__ActivateLine(__this,&local_68,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$ResetBallRotation @ 181d63b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ResetBallRotation(ShotInputController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4396c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c0 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_38 = 0;
    uStack_30 = 0;
    if (DAT_1826cb1e0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb1e0 = pcVar1;
    }
    (*DAT_1826cb1e0)(lVar3,&local_38);
    puVar4 = (undefined8 *)FUN_181726830(&local_48,&local_38);
    local_38 = *puVar4;
    uStack_30 = CONCAT44(uStack_30._4_4_,*(undefined4 *)(puVar4 + 1));
    if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = 0;
    local_44 = local_38._4_4_;
    local_40 = 0;
    puVar4 = (undefined8 *)UnityEngine_Quaternion__Euler(&local_28,&local_48,0);
    if (lVar2 != 0) {
      local_38 = *puVar4;
      uStack_30 = puVar4[1];
      if (DAT_1826cab28 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cab28 = pcVar1;
      }
      (*DAT_1826cab28)(lVar2,&local_38);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$ActivateLine @ 181d63d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ActivateLine
               (ShotInputController_o *__this,UnityEngine_Ray_o *rayInfo,MethodInfo *method)

{
  AimLineController_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Ray_o local_28;
  
  __this_00 = (__this->fields).aimLineController;
  if (__this_00 != (AimLineController_o *)0x0) {
    local_28.fields.m_Origin.fields.x = (rayInfo->fields).m_Origin.fields.x;
    local_28.fields.m_Origin.fields.y = (rayInfo->fields).m_Origin.fields.y;
    local_28.fields._8_8_ = *(undefined8 *)&(rayInfo->fields).m_Origin.fields.z;
    local_28.fields.m_Direction.fields.y = (rayInfo->fields).m_Direction.fields.y;
    local_28.fields.m_Direction.fields.z = (rayInfo->fields).m_Direction.fields.z;
    AimLineController__MakeAimLine(__this_00,&local_28,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).cueObject;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(pUVar1);
      if (cVar2 == '\0') {
        pUVar1 = (__this->fields).cueObject;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d63e2f;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar1,1);
      }
      return;
    }
  }
LAB_181d63e2f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$SetShotIsInProgress @ 181d63e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__SetShotIsInProgress
               (ShotInputController_o *__this,bool isTrue,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  ShotProgressController_o *pSVar2;
  AimLineController_o *pAVar3;
  UnityEngine_LineRenderer_o *pUVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  pUVar1 = (__this->fields).cueObject;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cc9b8 = pcVar6;
    }
    cVar5 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar5 == '\0') {
      return;
    }
    pSVar2 = (__this->fields).shotProgressController;
    if (pSVar2 != (ShotProgressController_o *)0x0) {
      (pSVar2->fields)._ShotIsInProgress_k__BackingField = isTrue;
      pAVar3 = (__this->fields).aimLineController;
      if ((pAVar3 != (AimLineController_o *)0x0) &&
         (pUVar4 = (pAVar3->fields).lineRenderer, pUVar4 != (UnityEngine_LineRenderer_o *)0x0)) {
        if (DAT_1826cee48 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Renderer::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cee48 = pcVar6;
        }
        (*DAT_1826cee48)(pUVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$ShootSequence @ 181d63f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__ShootSequence(ShotInputController_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  CueStrikeAnimation_o *pCVar2;
  PoolGameManager_o *__this_00;
  UnityEngine_Animator_o *pUVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5916 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43984 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5916 = '\x01';
  }
  pUVar1 = (__this->fields).cueObject;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc9b8 = pcVar5;
    }
    cVar4 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar4 == '\0') {
      return;
    }
    pCVar2 = (__this->fields).cueAnimation;
    __this_00 = PoolGameManager_TypeInfo->static_fields->SP;
    if ((__this_00 != (PoolGameManager_o *)0x0) &&
       (fVar7 = PoolGameManager__get_DynamicsCount(__this_00,(MethodInfo *)0x0),
       pCVar2 != (CueStrikeAnimation_o *)0x0)) {
      if (DAT_1826c3d77 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14350 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14354 + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3d77 = '\x01';
      }
      pUVar3 = (pCVar2->fields).animator;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar5;
        }
        (*DAT_1826cdea0)(pUVar3,1);
        pUVar3 = (pCVar2->fields).animator;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,fVar7 * (pCVar2->fields).hitTime,0);
          pUVar3 = (pCVar2->fields).animator;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826d1d00 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d1d00 = pcVar5;
            }
            (*DAT_1826d1d00)(pUVar3,DAT_182365eb0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$InitLine @ 181d64190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__InitLine(ShotInputController_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 local_68 [8];
  ulonglong local_60;
  undefined8 local_58;
  UnityEngine_Ray_o local_48;
  UnityEngine_Vector3_Fields local_28;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_68._0_4_ = 0.0;
    local_68._4_4_ = 0.0;
    local_60 = local_60 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(lVar3,local_68);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      fStack_1c = 0.0;
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      puVar4 = (undefined8 *)UnityEngine_Transform__get_forward(&local_48,lVar3);
      uVar5 = *puVar4;
      uVar1 = *(undefined4 *)(puVar4 + 1);
      local_28.x = (float)local_68._0_4_;
      local_28.y = (float)local_68._4_4_;
      local_28.z = (float)local_60;
      if (DAT_1826d21f6 == '\0') {
        local_68._0_4_ = 0.0;
        local_68._4_4_ = 0.0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bd8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bdc + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d21f6 = '\x01';
      }
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_60 = CONCAT44(local_60._4_4_,uVar1);
      local_68 = (undefined1  [8])uVar5;
      puVar4 = (undefined8 *)UnityEngine_Vector3__Normalize(&local_48,local_68);
      fStack_1c = (float)*puVar4;
      fStack_18 = (float)((ulonglong)*puVar4 >> 0x20);
      fStack_14 = *(float *)(puVar4 + 1);
      local_48.fields.m_Direction.fields.x = fStack_1c;
      local_48.fields.m_Origin.fields.z = local_28.z;
      local_48.fields.m_Origin.fields.x = local_28.x;
      local_48.fields.m_Origin.fields.y = local_28.y;
      local_48.fields.m_Direction.fields.z = fStack_14;
      local_48.fields.m_Direction.fields.y = fStack_18;
      ShotInputController__ActivateLine(__this,&local_48,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$OnShootAnimationComplete @ 181d643b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__OnShootAnimationComplete(ShotInputController_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  PoolGameManager_o *pPVar2;
  GenericBallBehaviour_o *pGVar3;
  UnityEngine_Rigidbody_o *pUVar4;
  SoundController_o *pSVar5;
  UnityEngine_AudioSource_o *pUVar6;
  UnityEngine_AudioClip_array *pUVar7;
  il2cpp_array_size_t iVar8;
  uint uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5921 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5921 = '\x01';
  }
  if ((__this->fields).viewController != (ViewController_o *)0x0) {
    if (DAT_1826d58c3 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43970 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43974 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d58c3 = '\x01';
    }
    pUVar1 = (__this->fields).cueObject;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pUVar1);
      if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar11 != 0) {
        local_28 = 0;
        local_20 = CONCAT44(local_20._4_4_,DAT_18236694c);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ca9c0 = pcVar10;
        }
        (*DAT_1826ca9c0)(lVar11,&local_28);
        pUVar1 = (__this->fields).cueObject;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ccce0 = pcVar10;
          }
          (*DAT_1826ccce0)(pUVar1,0);
          pPVar2 = PoolGameManager_TypeInfo->static_fields->SP;
          if (pPVar2 != (PoolGameManager_o *)0x0) {
            pGVar3 = (__this->fields).cueBallBehaviour;
            if ((pGVar3 != (GenericBallBehaviour_o *)0x0) &&
               (pUVar4 = (pGVar3->fields).rigidBodyRef, pUVar4 != (UnityEngine_Rigidbody_o *)0x0)) {
              local_28 = 0;
              local_20 = CONCAT44(local_20._4_4_,(pPVar2->fields).dynamics);
              if (DAT_1826d2e50 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0(
                                               "UnityEngine.Rigidbody::AddRelativeForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Rigidbody::AddRelativeForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826d2e50 = pcVar10;
              }
              (*DAT_1826d2e50)(pUVar4,&local_28,1);
              pSVar5 = (__this->fields).soundController;
              if (pSVar5 != (SoundController_o *)0x0) {
                pUVar6 = (pSVar5->fields).audioSource;
                pUVar7 = (pSVar5->fields).soundCueStrikes;
                if (pUVar7 != (UnityEngine_AudioClip_array *)0x0) {
                  iVar8 = pUVar7->max_length;
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar12 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cef00 = pcVar10;
                  }
                  uVar9 = (*DAT_1826cef00)(0,(int)iVar8);
                  if ((uint)pUVar7->max_length <= uVar9) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
                    UnityEngine_AudioSource__PlayOneShot(pUVar6,pUVar7->m_Items[(int)uVar9],0);
                    if (DAT_1826d5939 == '\0') {
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43928 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4392c +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826d5939 = '\x01';
                    }
                    lVar11 = FUN_18011e230(
                                          ShotInputController_<EnableShotCompletionFlag>d__41_TypeInfo
                                          );
                    *(undefined4 *)(lVar11 + 0x10) = 0;
                    *(ShotInputController_o **)(lVar11 + 0x20) = __this;
                    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar11,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$EnableShotCompletionFlag @ 181d64780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ShotInputController__EnableShotCompletionFlag(ShotInputController_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5939 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4392c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5939 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ShotInputController_<EnableShotCompletionFlag>d__41_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== ShotInputController$$Update @ 181d64810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController__Update(ShotInputController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  ShotProgressController_o *pSVar2;
  FreeBallController_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d593a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4398c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d593a = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 != (PoolGameManager_o *)0x0) {
    if ((pPVar1->fields).isenable == false) {
      return;
    }
    if ((pPVar1->fields).IsHit != false) {
      return;
    }
    pSVar2 = (__this->fields).shotProgressController;
    if (pSVar2 != (ShotProgressController_o *)0x0) {
      (pPVar1->fields).ShotIsInProgress = (pSVar2->fields)._ShotIsInProgress_k__BackingField;
      pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
      pFVar3 = (__this->fields).freeBallController;
      if ((pFVar3 != (FreeBallController_o *)0x0) && (pPVar1 != (PoolGameManager_o *)0x0)) {
        (pPVar1->fields).FreeBallIsActive = (pFVar3->fields)._FreeBallIsActive_k__BackingField;
        pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
        if (pPVar1 != (PoolGameManager_o *)0x0) {
          if ((pPVar1->fields).isClick != false) {
            return;
          }
          pSVar2 = (__this->fields).shotProgressController;
          if (pSVar2 != (ShotProgressController_o *)0x0) {
            if ((pSVar2->fields)._ShotIsInProgress_k__BackingField != false) {
              return;
            }
            pFVar3 = (__this->fields).freeBallController;
            if (pFVar3 != (FreeBallController_o *)0x0) {
              if ((pFVar3->fields)._FreeBallIsActive_k__BackingField != false) {
                return;
              }
              if ((pPVar1->fields).IsKeyboard == false) {
                ShotInputController__MouseRotateControls(__this,(MethodInfo *)0x0);
                ShotInputController__MouseRotateAimLineUpdate(__this,(MethodInfo *)0x0);
              }
              else {
                ShotInputController__ManageKeyControls(__this,(MethodInfo *)0x0);
                ShotInputController__ManageAimLineUpdate(__this,(MethodInfo *)0x0);
              }
              pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
              if (pPVar1 != (PoolGameManager_o *)0x0) {
                PoolGameManager__Loading(pPVar1,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotInputController$$.ctor @ 181d64990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController___ctor(ShotInputController_o *__this,MethodInfo *method)

{
  (__this->fields).rotateAimSpeedTopDown = 1.0;
  (__this->fields).rotateAimSpeedBehindView = 5.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ShotInputController.<EnableShotCompletionFlag>d__41$$MoveNext @ 181d649b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShotInputController_<EnableShotCompletionFlag>d__41__MoveNext
               (ShotInputController__EnableShotCompletionFlag_d__41_o *__this,MethodInfo *method)

{
  int iVar1;
  ShotInputController_o *pSVar2;
  ShotProgressController_o *pSVar3;
  Il2CppObject *pIVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5928 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f784 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5928 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar4[1].klass = 0x3f800000;
    (__this->fields).__2__current = pIVar4;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((pSVar2 == (ShotInputController_o *)0x0) ||
       (pSVar3 = (pSVar2->fields).shotProgressController, pSVar3 == (ShotProgressController_o *)0x0)
       ) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pSVar3->fields)._CheckForShotCompletion_k__BackingField = true;
  }
  return false;
}


// ==== ShotInputController.<EnableShotCompletionFlag>d__41$$System.Collections.IEnumerator.Reset @ 181d64a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotInputController_<EnableShotCompletionFlag>d__41__System_Collections_IEnumerator_Reset
               (ShotInputController__EnableShotCompletionFlag_d__41_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826d591b == '\0') {
    FUN_18011c880(0x9ef1);
    DAT_1826d591b = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_ShotInputController_<EnableShotCompletionFlag>d__41_System_Collections_IEnumerator_Reset__
               );
}


