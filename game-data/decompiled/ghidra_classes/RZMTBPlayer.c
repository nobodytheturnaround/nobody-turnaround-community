// ==== RZMTBPlayer$$SetGameManager @ 180397830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__SetGameManager(RZMTBPlayer_o *__this,RZMTBGameMgr_o *_mgr,MethodInfo *method)

{
  (__this->fields).gameManager = _mgr;
  return;
}


// ==== RZMTBPlayer$$set_collisonCube @ 180a1a330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__set_collisonCube
               (RZMTBPlayer_o *__this,UnityEngine_GameObject_o *value,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RZMTBGameMgr_o *pRVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c550b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c074 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c550b = '\x01';
  }
  pUVar1 = (__this->fields).colcube;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar1,value,0);
  if (cVar3 != '\0') {
    pUVar1 = (__this->fields).colcube;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar3 != '\0') {
      pUVar1 = (__this->fields).colcube;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1a4e0;
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
      pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if ((pRVar2 == (RZMTBGameMgr_o *)0x0) || (lVar4 == 0)) goto LAB_180a1a4e0;
      UnityEngine_Renderer__set_sharedMaterial(lVar4,(pRVar2->fields).defMat,0);
      (__this->fields).colcube = (UnityEngine_GameObject_o *)0x0;
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(value,0,0);
    if (cVar3 != '\0') {
      (__this->fields).colcube = value;
      if (value != (UnityEngine_GameObject_o *)0x0) {
        lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                          (value,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
        pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if ((pRVar2 != (RZMTBGameMgr_o *)0x0) && (lVar4 != 0)) {
          UnityEngine_Renderer__set_sharedMaterial(lVar4,(pRVar2->fields).lightMat,0);
          return;
        }
      }
LAB_180a1a4e0:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RZMTBPlayer$$Start @ 180a1a4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__Start(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayer__set_collisonCube(__this,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
  (__this->fields).isTrigger = true;
  (__this->fields).curCollisonBox = (RZMTBBoxVo_o *)0x0;
  (__this->fields).CollisonBox = (MTBCubeVo_o *)0x0;
  (__this->fields).cubevo = (MTBCubeVo_o *)0x0;
  (__this->fields).IsCubeRayPos = false;
  (__this->fields).timefloat = 0.0;
  (__this->fields).boxCnt = 0;
  (__this->fields).tipCnt = 0;
  return;
}


// ==== RZMTBPlayer$$OnInitialize @ 180a1a540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__OnInitialize(RZMTBPlayer_o *__this,float ______,MethodInfo *method)

{
  code *pcVar1;
  RZMTBPlayerController_o *pRVar2;
  undefined8 *puVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  RZMTBPlayer_o *pRVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c551e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c014 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551e = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar8 = (float)(*DAT_1826cb258)();
  (__this->fields).timefloat = fVar8;
  pRVar2 = (RZMTBPlayerController_o *)FUN_18011e230(RZMTBPlayerController_TypeInfo);
  if (DAT_1826c5558 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5558 = '\x01';
  }
  (pRVar2->fields).moveSpeed = 4.0;
  (pRVar2->fields).rotationSpeed = 100.0;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
  uVar7 = *puVar3;
  (pRVar2->fields).moveDir.fields.x = (float)(int)uVar7;
  (pRVar2->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
  (pRVar2->fields).moveDir.fields.z = *(float *)(puVar3 + 1);
  (__this->fields).PlayerMove = pRVar2;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  fVar8 = (__this->fields).walkSpeed;
  if (DAT_1826c54d3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d3 = '\x01';
  }
  (pRVar2->fields).PlayerPrefab = pUVar4;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (pRVar2->fields).animator = pUVar5;
    if ((pRVar2->fields).PlayerPrefab != (UnityEngine_GameObject_o *)0x0) {
      pRVar6 = (RZMTBPlayer_o *)UnityEngine_GameObject__GetComponent<Renderer>();
      (pRVar2->fields).player = pRVar6;
      (pRVar2->fields).tween = (DG_Tweening_Tween_o *)0x0;
      (pRVar2->fields).isUpdate = true;
      pUVar5 = (pRVar2->fields).animator;
      if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar1 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d1d00 = pcVar1;
        }
        (*DAT_1826d1d00)(pUVar5,fVar8 + ______);
        pRVar2 = (__this->fields).PlayerMove;
        if (pRVar2 != (RZMTBPlayerController_o *)0x0) {
          RZMTBPlayerController__SetPlayState(pRVar2,0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$ResetPosStart @ 180a1a830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__ResetPosStart(RZMTBPlayer_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c551b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551b = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<CharacterController>__);
  if (lVar1 != 0) {
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d31b0 = pcVar2;
    }
    (*DAT_1826d31b0)(lVar1,0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar1 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (lVar1 != 0) {
      local_38 = *puVar3;
      local_30 = *(undefined4 *)(puVar3 + 1);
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
      (*DAT_1826ca9c0)(lVar1,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar1 = (*DAT_1826cdc30)(__this);
      puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
      if (lVar1 != 0) {
        local_38 = *puVar3;
        local_30 = *(undefined4 *)(puVar3 + 1);
        UnityEngine_Transform__set_localEulerAngles(lVar1,&local_38,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$ResetPosEnd @ 180a1aa60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__ResetPosEnd(RZMTBPlayer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5533 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c04c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5533 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (lVar2 != 0) {
    local_38 = *puVar3;
    local_30 = *(undefined4 *)(puVar3 + 1);
    UnityEngine_Transform__set_localEulerAngles(lVar2,&local_38,0);
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<CharacterController>__);
    if (lVar2 != 0) {
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d31b0 = pcVar1;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a1ab94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d31b0)(lVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$Update @ 180a1abd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__Update(RZMTBPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  RZMTBGameMgr_o *pRVar2;
  RZMTBPlayerController_o *__this_00;
  char cVar3;
  bool bVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e1 = '\x01';
  }
  pRVar2 = (__this->fields).gameManager;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
  if (cVar3 != '\0') {
    pRVar2 = (__this->fields).gameManager;
    if (pRVar2 == (RZMTBGameMgr_o *)0x0) goto LAB_180a1ad0a;
    bVar4 = RZMTBGameMgr__get_IsEnabled(pRVar2,(MethodInfo *)0x0);
    if (bVar4) {
      RZMTBPlayer__Loading(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).PlayerMove != (RZMTBPlayerController_o *)0x0) {
    pRVar2 = (__this->fields).gameManager;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pRVar2,0,0);
    if (cVar3 != '\0') {
      pRVar2 = (__this->fields).gameManager;
      if (pRVar2 == (RZMTBGameMgr_o *)0x0) {
LAB_180a1ad0a:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar4 = RZMTBGameMgr__get_IsEnabled(pRVar2,(MethodInfo *)0x0);
      if (bVar4) {
        __this_00 = (__this->fields).PlayerMove;
        if (__this_00 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1ad0a;
        iVar1 = (__this_00->fields).curstate;
        if (((iVar1 != 7) && (3 < iVar1 - 2U)) && ((__this_00->fields).isUpdate != false)) {
          RZMTBPlayerController__HandleCharacterMovement(__this_00,(MethodInfo *)0x0);
        }
      }
    }
  }
  return;
}


// ==== RZMTBPlayer$$Loading @ 180a1ad10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__Loading(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  RZMTBPutRay_array *pRVar2;
  RZMTBPutRay_o *pRVar3;
  RZMTBPlayerController_o *pRVar4;
  RZMTBBoxVo_o *pRVar5;
  RZMTBPlayer_o *pRVar6;
  IntVector3_array *pIVar7;
  RZOperationTips_o *__this_00;
  UnityEngine_Animator_o *pUVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_AudioManager_o *pFVar10;
  char cVar11;
  bool bVar12;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  MTBData_o *pMVar16;
  MTBCubeVo_o *pMVar17;
  undefined8 uVar18;
  int32_t _len;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (DAT_1826c5573 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c00c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5573 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cdc30 = pcVar14;
  }
  lVar15 = (*DAT_1826cdc30)(__this);
  if (lVar15 == 0) goto LAB_180a1bb09;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240(
                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cb250 = pcVar14;
  }
  (*DAT_1826cb250)(lVar15);
  if (0.0 < _DAT_182366968) {
LAB_180a1b025:
    (__this->fields).IsCubeRayPos = true;
    pRVar2 = (__this->fields).CubeRayPos;
    if (pRVar2 == (RZMTBPutRay_array *)0x0) goto LAB_180a1bb09;
    if ((int)pRVar2->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pRVar3 = pRVar2->m_Items[0];
    if (pRVar3 == (RZMTBPutRay_o *)0x0) goto LAB_180a1bb09;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pRVar3);
    if (lVar15 == 0) goto LAB_180a1bb09;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cabe8 = pcVar14;
    }
    lVar15 = (*DAT_1826cabe8)(lVar15);
    if (lVar15 == 0) goto LAB_180a1bb09;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(lVar15);
    if (lVar15 == 0) goto LAB_180a1bb09;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc9b8 = pcVar14;
    }
    cVar11 = (*DAT_1826cc9b8)(lVar15);
    if (cVar11 != '\0') {
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) goto LAB_180a1bb09;
      if ((int)pRVar2->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pRVar3 = pRVar2->m_Items[0];
      if (pRVar3 == (RZMTBPutRay_o *)0x0) goto LAB_180a1bb09;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cdc30 = pcVar14;
      }
      lVar15 = (*DAT_1826cdc30)(pRVar3);
      if (lVar15 == 0) goto LAB_180a1bb09;
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cabe8 = pcVar14;
      }
      lVar15 = (*DAT_1826cabe8)(lVar15);
      if (lVar15 == 0) goto LAB_180a1bb09;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar15 = (*DAT_1826cda70)(lVar15);
      if (lVar15 == 0) goto LAB_180a1bb09;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(lVar15);
    }
  }
  else {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(__this);
    if (lVar15 == 0) goto LAB_180a1bb09;
    local_58 = 0;
    uStack_50 = uStack_50 & 0xffffffff00000000;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cb250 = pcVar14;
    }
    (*DAT_1826cb250)(lVar15);
    if (DAT_182366080 < (float)local_58) goto LAB_180a1b025;
    pRVar1 = (__this->fields).gameManager;
    if (pRVar1 == (RZMTBGameMgr_o *)0x0) goto LAB_180a1bb09;
    (__this->fields).IsCubeRayPos = (pRVar1->fields).IsFirst != false;
    pRVar2 = (__this->fields).CubeRayPos;
    if (pRVar2 == (RZMTBPutRay_array *)0x0) goto LAB_180a1bb09;
    if ((int)pRVar2->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pRVar3 = pRVar2->m_Items[0];
    if (pRVar3 == (RZMTBPutRay_o *)0x0) goto LAB_180a1bb09;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pRVar3);
    if (lVar15 == 0) goto LAB_180a1bb09;
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cabe8 = pcVar14;
    }
    lVar15 = (*DAT_1826cabe8)(lVar15);
    if (lVar15 == 0) goto LAB_180a1bb09;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(lVar15);
    if (lVar15 == 0) goto LAB_180a1bb09;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc9b8 = pcVar14;
    }
    cVar11 = (*DAT_1826cc9b8)(lVar15);
    if (cVar11 == '\0') {
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) goto LAB_180a1bb09;
      if ((int)pRVar2->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((((pRVar2->m_Items[0] == (RZMTBPutRay_o *)0x0) ||
           (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pRVar2->m_Items[0],0), lVar15 == 0)) ||
          (lVar15 = UnityEngine_Transform__GetParent(lVar15,0), lVar15 == 0)) ||
         (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (lVar15,0), lVar15 == 0)) goto LAB_180a1bb09;
      UnityEngine_GameObject__SetActive(lVar15);
    }
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cb258 = pcVar14;
  }
  fVar19 = (float)(*DAT_1826cb258)();
  fVar21 = (__this->fields).timefloat;
  pRVar1 = (__this->fields).gameManager;
  if (((pRVar1 == (RZMTBGameMgr_o *)0x0) ||
      (pMVar16 = RZMTBGameMgr__get_Data(pRVar1,(MethodInfo *)0x0), pMVar16 == (MTBData_o *)0x0)) ||
     ((pMVar16->fields).intervalTime == (System_Collections_Generic_Dictionary_int__float__o *)0x0))
  goto LAB_180a1bb09;
  fVar20 = (float)FUN_180012400();
  if (fVar20 <= fVar19 - fVar21) {
    pRVar1 = (__this->fields).gameManager;
    if (pRVar1 == (RZMTBGameMgr_o *)0x0) goto LAB_180a1bb09;
    if ((pRVar1->fields).IsFirst == false) {
      iVar13 = (__this->fields).levelId;
      pMVar16 = RZMTBGameMgr__get_Data(pRVar1,(MethodInfo *)0x0);
      if (pMVar16 == (MTBData_o *)0x0) goto LAB_180a1bb09;
      if ((pMVar16->fields).MaxLevel < iVar13 + 1) {
        iVar13 = 1;
      }
      else {
        iVar13 = (__this->fields).levelId + 1;
      }
      (__this->fields).levelId = iVar13;
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cb258 = pcVar14;
      }
      fVar21 = (float)(*DAT_1826cb258)();
      (__this->fields).timefloat = fVar21;
      pRVar1 = (__this->fields).gameManager;
      if (pRVar1 == (RZMTBGameMgr_o *)0x0) goto LAB_180a1bb09;
      RZMTBGameMgr__ResetConveyer(pRVar1,(MethodInfo *)0x0);
    }
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality();
  if (cVar11 != '\0') {
    pRVar4 = (__this->fields).PlayerMove;
    if (pRVar4 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1bb09;
    if (((pRVar4->fields).curstate == 0) &&
       (bVar12 = SmallGameControl__getF((MethodInfo *)0x0), bVar12)) {
      pRVar4 = (__this->fields).PlayerMove;
      if (pRVar4 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1bb09;
      RZMTBPlayerController__SetPlayState(pRVar4,2,(MethodInfo *)0x0);
    }
  }
  pRVar4 = (__this->fields).PlayerMove;
  if (pRVar4 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1bb09;
  if ((pRVar4->fields).curstate != 1) goto switchD_180a1b79c_default;
  bVar12 = SmallGameControl__getF((MethodInfo *)0x0);
  if ((bVar12) && ((__this->fields).IsCanPutDown != false)) {
    pRVar5 = (__this->fields).curCollisonBox;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Inequality(pRVar5);
    if (cVar11 != '\0') {
      pRVar5 = (__this->fields).curCollisonBox;
      if ((((pRVar5 == (RZMTBBoxVo_o *)0x0) ||
           (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pRVar5,0),
           lVar15 == 0)) || (lVar15 = UnityEngine_Transform__GetParent(lVar15,0), lVar15 == 0)) ||
         (lVar15 = UnityEngine_Component__GetComponent<Renderer>(lVar15), lVar15 == 0))
      goto LAB_180a1bb09;
      if (DAT_1826c54fc == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bdc8 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c54fc = '\x01';
      }
      pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (((pRVar1 == (RZMTBGameMgr_o *)0x0) ||
          (pRVar6 = (pRVar1->fields).player, pRVar6 == (RZMTBPlayer_o *)0x0)) ||
         ((pMVar17 = (pRVar6->fields).cubevo, pMVar17 == (MTBCubeVo_o *)0x0 ||
          (pIVar7 = (pMVar17->fields).CubePos, pIVar7 == (IntVector3_array *)0x0))))
      goto LAB_180a1bb09;
      if (*(longlong *)(lVar15 + 0x58) == 0) goto LAB_180a1bb09;
      if (*(int *)(*(longlong *)(lVar15 + 0x58) + 0x18) == (int)pIVar7->max_length) {
        pRVar1 = (__this->fields).gameManager;
        if ((pRVar1 == (RZMTBGameMgr_o *)0x0) ||
           (__this_00 = (pRVar1->fields).OperationTip, __this_00 == (RZOperationTips_o *)0x0))
        goto LAB_180a1bb09;
        RZOperationTips__HidePutTip(__this_00,(MethodInfo *)0x0);
        pRVar4 = (__this->fields).PlayerMove;
        if (pRVar4 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1bb09;
        if (DAT_1826c54d0 == '\0') {
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc0 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c54d0 = '\x01';
        }
        pUVar8 = (pRVar4->fields).animator;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar11 = UnityEngine_Object__op_Equality(pUVar8);
        if (cVar11 == '\0') {
          pUVar8 = (pRVar4->fields).animator;
          if (pUVar8 == (UnityEngine_Animator_o *)0x0) goto LAB_180a1bb09;
          UnityEngine_Animator__CrossFade
                    (pUVar8,STR_carryPutStart_26dd9d8,0,0xffffffff,DAT_182366b58,0,0);
          (pRVar4->fields).curstate = 5;
        }
      }
    }
  }
  if (DAT_1826c3482 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44560 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3482 = '\x01';
  }
  if (SmallGameControl_TypeInfo->static_fields->FzkzOption == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
LAB_180a1b6cc:
      DAT_1826d4a60 = pcVar14;
    }
LAB_180a1b6d3:
    cVar11 = (*DAT_1826d4a60)(0x20);
    if (cVar11 == '\0') goto switchD_180a1b79c_default;
  }
  else {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d4a70 = pcVar14;
    }
    cVar11 = (*DAT_1826d4a70)(1);
    if (cVar11 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        goto LAB_180a1b6cc;
      }
      goto LAB_180a1b6d3;
    }
  }
  if (DAT_1826c5517 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c05c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5517 = '\x01';
  }
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar9 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar10 = (pFVar9->fields).m_AudioManager, pFVar10 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180a1bb09;
  FrameWork_AudioManager__PlaySound(pFVar10,STR_Expressage_PickUp_26de268,(MethodInfo *)0x0);
  pMVar17 = (__this->fields).cubevo;
  if (pMVar17 == (MTBCubeVo_o *)0x0) goto LAB_180a1bb09;
  switch((pMVar17->fields).CubeState) {
  case 2:
    (__this->fields).rotateCount = 0;
    RZMTBPlayer__RotateTwoBox(__this,0,(MethodInfo *)0x0);
    break;
  case 3:
    (__this->fields).rotateCount = 1;
    RZMTBPlayer__RotateTwoBox(__this,1,(MethodInfo *)0x0);
    break;
  case 4:
    (__this->fields).rotateCount = 2;
    RZMTBPlayer__RotateTwoBox(__this,2,(MethodInfo *)0x0);
    break;
  case 5:
    (__this->fields).rotateCount = 1;
    _len = 5;
    goto LAB_180a1b804;
  case 6:
    (__this->fields).rotateCount = 2;
    _len = 6;
    goto LAB_180a1b804;
  case 7:
    (__this->fields).rotateCount = 0;
    _len = 4;
LAB_180a1b804:
    pMVar17 = RZMTBPlayer__DisplayContainerBox(__this,_len,(MethodInfo *)0x0);
    (__this->fields).cubevo = pMVar17;
  }
switchD_180a1b79c_default:
  pRVar4 = (__this->fields).PlayerMove;
  if (pRVar4 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1bb09;
  iVar13 = (pRVar4->fields).curstate;
  if (iVar13 == 2) {
    RZMTBPlayer__AnimaStateCarry2(__this,(MethodInfo *)0x0);
  }
  else if (iVar13 == 3) {
    if (DAT_1826c553b == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfd8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfdc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c553b = '\x01';
    }
    pRVar4 = (__this->fields).PlayerMove;
    if ((pRVar4 == (RZMTBPlayerController_o *)0x0) ||
       (pUVar8 = (pRVar4->fields).animator, pUVar8 == (UnityEngine_Animator_o *)0x0)) {
LAB_180a1bb09:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0(
                                     "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                     );
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240(
                              "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d1998 = pcVar14;
    }
    (*DAT_1826d1998)(pUVar8,0,0,&local_58);
    uVar18 = STR_carryIdle_26ddca8;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d1b88 = pcVar14;
    }
    iVar13 = (*DAT_1826d1b88)(uVar18);
    if (((iVar13 == (int)uStack_50) || ((float)iVar13 == (float)local_58)) ||
       (iVar13 == local_58._4_4_)) {
      pRVar4 = (__this->fields).PlayerMove;
      if (pRVar4 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1bb09;
      RZMTBPlayerController__SetPlayState(pRVar4,1,(MethodInfo *)0x0);
    }
  }
  else if (iVar13 == 4) {
    if (DAT_1826c5505 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfe0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5505 = '\x01';
    }
    pRVar4 = (__this->fields).PlayerMove;
    if ((pRVar4 == (RZMTBPlayerController_o *)0x0) ||
       (pUVar8 = (pRVar4->fields).animator, pUVar8 == (UnityEngine_Animator_o *)0x0))
    goto LAB_180a1bb09;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0(
                                     "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                     );
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240(
                              "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d1998 = pcVar14;
    }
    (*DAT_1826d1998)(pUVar8,0,0,&local_58);
    uVar18 = STR_carryPutMid_26de440;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826d1b88 = pcVar14;
    }
    iVar13 = (*DAT_1826d1b88)(uVar18);
    if (((iVar13 == (int)uStack_50) || ((float)iVar13 == (float)local_58)) ||
       (iVar13 == local_58._4_4_)) {
      RZMTBPlayer__PutDownState(__this,(MethodInfo *)0x0);
      pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar9 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar10 = (pFVar9->fields).m_AudioManager, pFVar10 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180a1bb09;
      FrameWork_AudioManager__PlaySound(pFVar10,STR_Expressage_Drop_26ddcd0,(MethodInfo *)0x0);
    }
  }
  else if (iVar13 == 5) {
    RZMTBPlayer__AnimaStateToCntr(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== RZMTBPlayer$$StopGameEnd @ 180a1bd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__StopGameEnd(RZMTBPlayer_o *__this,float time,MethodInfo *method)

{
  (__this->fields).timefloat = time + (__this->fields).timefloat;
  return;
}


// ==== RZMTBPlayer$$AnimaStateToCntr @ 180a1bd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__AnimaStateToCntr(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayerController_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  RZMTBBoxVo_o *pRVar4;
  RZMTBGameMgr_o *pRVar5;
  RZMTBPlayer_o *__this_01;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  RZMTBBoxManager_o *__this_02;
  System_Collections_Generic_List_IntVector3__o *pSVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c54ea == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ea = '\x01';
  }
  pRVar1 = (__this->fields).PlayerMove;
  if ((pRVar1 != (RZMTBPlayerController_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).animator, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d1998 = pcVar7;
    }
    (*DAT_1826d1998)(pUVar2,0,0,&local_38);
    uVar10 = STR_carryPutMid_26de440;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d1b88 = pcVar7;
    }
    iVar6 = (*DAT_1826d1b88)(uVar10);
    if ((iVar6 == (int)uStack_30) || (iVar6 == (int)local_38)) {
      bVar11 = true;
    }
    else {
      bVar11 = iVar6 == local_38._4_4_;
    }
    if (!bVar11) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Drop_26ddcd0,(MethodInfo *)0x0);
      RZMTBPlayer__DisplayContainerBox(__this,-1,(MethodInfo *)0x0);
      pRVar4 = (__this->fields).curCollisonBox;
      if (pRVar4 != (RZMTBBoxVo_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar8 = (*DAT_1826cdc30)(pRVar4);
        if (lVar8 != 0) {
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cabe8 = pcVar7;
          }
          lVar8 = (*DAT_1826cabe8)(lVar8);
          if (lVar8 != 0) {
            __this_02 = (RZMTBBoxManager_o *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,
                                   Method_UnityEngine_Component_GetComponent<RZMTBBoxManager>__);
            pSVar9 = (__this->fields).storeJudgeBoxPos;
            if (__this_02 != (RZMTBBoxManager_o *)0x0) {
              if (DAT_1826c54de == '\0') {
                local_38 = 0;
                uStack_30 = 0;
                local_28 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be18 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be1c + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c54de = '\x01';
              }
              RZMTBBoxManager__BoxToCNTR(__this_02,pSVar9,(MethodInfo *)0x0);
              pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
              if ((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
                 (__this_01 = (pRVar5->fields).player, __this_01 != (RZMTBPlayer_o *)0x0)) {
                RZMTBPlayer__ResetPlayerDisplay(__this_01,(MethodInfo *)0x0);
                pSVar9 = (System_Collections_Generic_List_IntVector3__o *)
                         FUN_18011e230(System_Collections_Generic_List<IntVector3>_TypeInfo);
                FUN_180020690(pSVar9);
                (__this->fields).storeJudgeBoxPos = pSVar9;
                pRVar1 = (__this->fields).PlayerMove;
                if (pRVar1 != (RZMTBPlayerController_o *)0x0) {
                  (pRVar1->fields).curstate = 0;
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


// ==== RZMTBPlayer$$AnimaStateCarry2 @ 180a1c0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__AnimaStateCarry2(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayerController_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  RZMTBGameMgr_o *pRVar3;
  RZOperationTips_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  MTBCubeVo_o *pMVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *__this_01;
  char cVar7;
  int iVar8;
  code *pcVar9;
  UnityEngine_Transform_o *target;
  undefined8 uVar10;
  bool bVar11;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c54fa == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfd0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54fa = '\x01';
  }
  pRVar1 = (__this->fields).PlayerMove;
  if ((pRVar1 != (RZMTBPlayerController_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).animator, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d1998 = pcVar9;
    }
    (*DAT_1826d1998)(pUVar2,0,0,&local_38);
    uVar10 = STR_carry2_26de318;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d1b88 = pcVar9;
    }
    iVar8 = (*DAT_1826d1b88)(uVar10);
    if ((iVar8 == (int)uStack_30) || (iVar8 == (int)local_38)) {
      bVar11 = true;
    }
    else {
      bVar11 = iVar8 == local_38._4_4_;
    }
    if (!bVar11) {
      return;
    }
    pRVar3 = (__this->fields).gameManager;
    if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
       (__this_00 = (pRVar3->fields).OperationTip, __this_00 != (RZOperationTips_o *)0x0)) {
      if ((__this_00->fields).isRotate == false) {
        (__this_00->fields).isRotate = true;
        pUVar4 = (__this_00->fields).RotateObj;
        if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1c3f7;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar9;
        }
        (*DAT_1826ccce0)(pUVar4,1);
        pUVar4 = (__this_00->fields).RotateObj;
        if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1c3f7;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        target = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar4);
        RZOperationTips__ShowTargetAnimator(__this_00,target,(MethodInfo *)0x0);
        RZOperationTips__HidePickTip(__this_00,(MethodInfo *)0x0);
      }
      pMVar5 = (__this->fields).CollisonBox;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar7 = UnityEngine_Object__op_Equality(pMVar5);
      if (cVar7 == '\0') {
        RZMTBPlayer__ResetCollisonBox(__this,(MethodInfo *)0x0);
      }
      else {
        RZMTBPlayer__ResetCollisonCube(__this,(MethodInfo *)0x0);
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar6->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_01,STR_Expressage_PickUp_26de268,(MethodInfo *)0x0)
        ;
        pRVar1 = (__this->fields).PlayerMove;
        if (pRVar1 != (RZMTBPlayerController_o *)0x0) {
          if (DAT_1826c54d0 == '\0') {
            local_38 = 0;
            uStack_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc4 + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c54d0 = '\x01';
          }
          pUVar2 = (pRVar1->fields).animator;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Equality(pUVar2,0,0);
          if (cVar7 == '\0') {
            (pRVar1->fields).curstate = 3;
            return;
          }
          return;
        }
      }
    }
  }
LAB_180a1c3f7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$AnimaStateCarryIdle @ 180a1c450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__AnimaStateCarryIdle(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayerController_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c553b == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c553b = '\x01';
  }
  pRVar1 = (__this->fields).PlayerMove;
  if ((pRVar1 == (RZMTBPlayerController_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0)) {
LAB_180a1c5a0:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d1998 = pcVar4;
  }
  (*DAT_1826d1998)(pUVar2,0,0,&local_38);
  uVar5 = STR_carryIdle_26ddca8;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d1b88 = pcVar4;
  }
  iVar3 = (*DAT_1826d1b88)(uVar5);
  if (((iVar3 == (int)uStack_30) || (iVar3 == (int)local_38)) || (iVar3 == local_38._4_4_)) {
    pRVar1 = (__this->fields).PlayerMove;
    if (pRVar1 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1c5a0;
    RZMTBPlayerController__SetPlayState(pRVar1,1,(MethodInfo *)0x0);
  }
  return;
}


// ==== RZMTBPlayer$$AnimaStateCarryPutMid @ 180a1c5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__AnimaStateCarryPutMid(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayerController_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c5505 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfe0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5505 = '\x01';
  }
  pRVar1 = (__this->fields).PlayerMove;
  if ((pRVar1 == (RZMTBPlayerController_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0)) {
LAB_180a1c736:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d1998 = pcVar5;
  }
  (*DAT_1826d1998)(pUVar2,0,0,&local_38);
  uVar6 = STR_carryPutMid_26de440;
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d1b88 = pcVar5;
  }
  iVar4 = (*DAT_1826d1b88)(uVar6);
  if (((iVar4 == (int)uStack_30) || (iVar4 == (int)local_38)) || (iVar4 == local_38._4_4_)) {
    RZMTBPlayer__PutDownState(__this,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180a1c736;
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Drop_26ddcd0,(MethodInfo *)0x0);
  }
  return;
}


// ==== RZMTBPlayer$$PutBoxPanel @ 180a1c760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__PutBoxPanel(RZMTBPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  MTBCubeVo_o *pMVar2;
  RZMTBBoxVo_o *pRVar3;
  RZMTBGameMgr_o *pRVar4;
  UnityEngine_GameObject_array *pUVar5;
  RZMTBPutRay_array *pRVar6;
  UnityEngine_GameObject_o *pUVar7;
  RZMTBPlayerController_o *pRVar8;
  UnityEngine_Animator_o *pUVar9;
  char cVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826c5506 == '\0') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c02c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5506 = '\x01';
  }
  pMVar2 = (__this->fields).cubevo;
  if (pMVar2 != (MTBCubeVo_o *)0x0) {
    iVar1 = (pMVar2->fields).CubeState;
    pRVar3 = (__this->fields).curCollisonBox;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(pRVar3,0,0);
    if (cVar10 != '\0') {
      return;
    }
    pRVar4 = (__this->fields).gameManager;
    if ((pRVar4 != (RZMTBGameMgr_o *)0x0) &&
       (pUVar5 = (pRVar4->fields).BObjs, pUVar5 != (UnityEngine_GameObject_array *)0x0)) {
      if ((int)pUVar5->max_length <= iVar1 + -1) {
        return;
      }
      if (iVar1 + -1 < 0) {
        return;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cdc30 = pcVar11;
      }
      lVar12 = (*DAT_1826cdc30)(__this);
      if (lVar12 != 0) {
        local_30 = 0;
        uStack_28 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                         );
          if (pcVar11 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cadb0 = pcVar11;
        }
        (*DAT_1826cadb0)(lVar12,&local_30);
        local_58 = local_30;
        uStack_50._0_4_ = (undefined4)uStack_28;
        uStack_50._4_4_ = uStack_28._4_4_;
        puVar13 = (undefined8 *)FUN_181726830(local_40,&local_58);
        local_58 = *puVar13;
        fVar15 = (float)((ulonglong)local_58 >> 0x20);
        uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)(puVar13 + 1));
        if ((((fVar15 < 0.0) || (DAT_1823663b4 < fVar15)) &&
            ((fVar15 < _DAT_1823666e8 || (DAT_1823666f0 < fVar15)))) &&
           ((fVar15 < DAT_182366748 || (DAT_182366750 < fVar15)))) {
          if (fVar15 < _DAT_182366774) {
            return;
          }
          if (DAT_18236677c < fVar15) {
            return;
          }
        }
        if ((__this->fields).IsCubeRayPos != false) {
          return;
        }
        pRVar6 = (__this->fields).CubeRayPos;
        if (pRVar6 != (RZMTBPutRay_array *)0x0) {
          if ((uint)pRVar6->max_length <= iVar1 - 1U) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if (pRVar6->m_Items[(longlong)iVar1 + -1] != (RZMTBPutRay_o *)0x0) {
            pUVar7 = (pRVar6->m_Items[(longlong)iVar1 + -1]->fields).Cube;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar10 = UnityEngine_Object__op_Inequality(pUVar7,0,0);
            if (cVar10 != '\0') {
              return;
            }
            pRVar8 = (__this->fields).PlayerMove;
            if (pRVar8 != (RZMTBPlayerController_o *)0x0) {
              if (DAT_1826c54d0 == '\0') {
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfc4 + DAT_1826bf490),
                              &local_58);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c54d0 = '\x01';
              }
              pUVar9 = (pRVar8->fields).animator;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar10 = UnityEngine_Object__op_Equality(pUVar9,0,0);
              if (cVar10 != '\0') {
                return;
              }
              pUVar9 = (pRVar8->fields).animator;
              if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__CrossFade
                          (pUVar9,STR_carryPutStart_26dd9d8,0,0xffffffff,DAT_182366b58,0,0);
                (pRVar8->fields).curstate = 4;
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


// ==== RZMTBPlayer$$PutDownState @ 180a1cb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__PutDownState(RZMTBPlayer_o *__this,MethodInfo *method)

{
  MTBCubeVo_o *pMVar1;
  RZMTBGameMgr_o *pRVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  RZMTBPutRay_array *pRVar6;
  RZMTBPutRay_o *pRVar7;
  uint uVar8;
  longlong lVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ForwardbodyCom_o *__this_00;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5510 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c034 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5510 = '\x01';
  }
  pMVar1 = (__this->fields).cubevo;
  if (pMVar1 != (MTBCubeVo_o *)0x0) {
    uVar8 = RZMTBPlayer__GetNewCubeCount(__this,(pMVar1->fields).CubeState,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).gameManager;
    if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
       (pUVar3 = (pRVar2->fields).BObjs, pUVar3 != (UnityEngine_GameObject_array *)0x0)) {
      if ((uint)pUVar3->max_length <= uVar8) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pUVar4 = pUVar3->m_Items[(int)uVar8];
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar9 = UnityEngine_Object__Instantiate<object>
                        (pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar9 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(lVar9);
        pRVar2 = (__this->fields).gameManager;
        if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
           (pUVar5 = (pRVar2->fields).GroundContainer, lVar11 != 0)) {
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240(
                                    "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cb658 = pcVar10;
          }
          (*DAT_1826cb658)(lVar11,pUVar5,1);
          uVar12 = UnityEngine_Object__get_name(lVar9,0);
          local_res8[0] = (__this->fields).boxCnt;
          uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar12 = System_String__Concat(uVar12,STR__player__26de468,uVar13,0);
          UnityEngine_Object__set_name(lVar9,uVar12);
          pRVar6 = (__this->fields).CubeRayPos;
          if (pRVar6 != (RZMTBPutRay_array *)0x0) {
            if ((uint)pRVar6->max_length <= uVar8) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pRVar7 = pRVar6->m_Items[(int)uVar8];
            if (pRVar7 != (RZMTBPutRay_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar10 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cdc30 = pcVar10;
              }
              lVar11 = (*DAT_1826cdc30)(pRVar7);
              if (lVar11 != 0) {
                local_48 = 0;
                local_40 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cade8 = pcVar10;
                }
                (*DAT_1826cade8)(lVar11,&local_48);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar11 = (*DAT_1826cbf40)(lVar9);
                if (lVar11 != 0) {
                  local_38 = local_48;
                  local_30 = CONCAT44(local_30._4_4_,local_40);
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar12 = FUN_180116240(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cb220 = pcVar10;
                  }
                  (*DAT_1826cb220)(lVar11,&local_38);
                  lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar9,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
                  if (lVar9 != 0) {
                    if (DAT_1826c4290 == '\0') {
                      local_38 = 0;
                      local_30 = 0;
                      local_28 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311a8 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311ac +
                                     DAT_1826bf490));
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4290 = '\x01';
                    }
                    *(undefined1 *)(lVar9 + 0x38) = 0;
                    __this_00 = (ForwardbodyCom_o *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar9,
                                           Method_UnityEngine_Component_GetComponent<ForwardbodyCom>__
                                          );
                    if (__this_00 != (ForwardbodyCom_o *)0x0) {
                      ForwardbodyCom__Init(__this_00,-1,(MethodInfo *)0x0);
                      RZMTBPlayer__DisplayContainerBox(__this,-1,(MethodInfo *)0x0);
                      RZMTBPlayer__ResetPlayerDisplay(__this,(MethodInfo *)0x0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$CanPutDown @ 180a1cf60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBPlayer__CanPutDown(RZMTBPlayer_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28 = 0;
  uStack_20 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cadb0 = pcVar2;
  }
  (*DAT_1826cadb0)(lVar3,&local_28);
  local_18 = (undefined4)local_28;
  uStack_14 = local_28._4_4_;
  uStack_10 = (undefined4)uStack_20;
  uStack_c = uStack_20._4_4_;
  lVar3 = FUN_181726830(local_38,&local_18);
  fVar1 = *(float *)(lVar3 + 4);
  if (((((fVar1 < 0.0) || (DAT_1823663b4 < fVar1)) &&
       ((fVar1 < _DAT_1823666e8 || (DAT_1823666f0 < fVar1)))) &&
      ((fVar1 < DAT_182366748 || (DAT_182366750 < fVar1)))) &&
     ((fVar1 < _DAT_182366774 || (DAT_18236677c < fVar1)))) {
    return false;
  }
  return true;
}


// ==== RZMTBPlayer$$GetNewCubeCount @ 180a1d0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZMTBPlayer__GetNewCubeCount(RZMTBPlayer_o *__this,int32_t state,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int32_t iVar5;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  
  iVar5 = state + -1;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  uStack_10 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cadb0 = pcVar1;
  }
  (*DAT_1826cadb0)(lVar2,&local_18);
  local_38 = local_18;
  uStack_30 = (undefined4)uStack_10;
  uStack_2c = uStack_10._4_4_;
  puVar3 = (undefined8 *)FUN_181726830(local_28,&local_38);
  local_38._4_4_ = (float)((ulonglong)*puVar3 >> 0x20);
  switch(state) {
  case 2:
    if ((0.0 <= local_38._4_4_) && (local_38._4_4_ <= DAT_1823663b4)) {
      return 1;
    }
    if ((_DAT_1823666e8 <= local_38._4_4_) && (local_38._4_4_ <= DAT_1823666f0)) {
      return 3;
    }
    if ((DAT_182366748 <= local_38._4_4_) && (local_38._4_4_ <= DAT_182366750)) {
      return 1;
    }
    if (local_38._4_4_ < _DAT_182366774) {
      return iVar5;
    }
    if (local_38._4_4_ <= DAT_18236677c) {
      return 3;
    }
    return iVar5;
  default:
    goto switchD_180a1d16d_caseD_3;
  case 4:
    if ((0.0 <= local_38._4_4_) && (local_38._4_4_ <= DAT_1823663b4)) {
      return 3;
    }
    if ((local_38._4_4_ < _DAT_1823666e8) || (DAT_1823666f0 < local_38._4_4_)) {
      if ((DAT_182366748 <= local_38._4_4_) && (local_38._4_4_ <= DAT_182366750)) {
        return 3;
      }
      if (local_38._4_4_ < _DAT_182366774) {
        return iVar5;
      }
      if (DAT_18236677c < local_38._4_4_) {
        return iVar5;
      }
    }
    return 1;
  case 6:
    if ((local_38._4_4_ < 0.0) || (DAT_1823663b4 < local_38._4_4_)) {
      if ((DAT_182366688 <= local_38._4_4_) && (local_38._4_4_ < DAT_182366724)) {
        return 6;
      }
      if ((local_38._4_4_ < DAT_182366748) || (DAT_182366750 < local_38._4_4_)) {
        if (local_38._4_4_ < _DAT_182366774) {
          return iVar5;
        }
        if (local_38._4_4_ <= DAT_18236677c) {
          return 6;
        }
        return iVar5;
      }
    }
    break;
  case 7:
    if ((0.0 <= local_38._4_4_) && (local_38._4_4_ <= DAT_1823663b4)) {
      return 6;
    }
    if ((local_38._4_4_ < _DAT_1823666e8) || (DAT_1823666f0 < local_38._4_4_)) {
      if ((DAT_182366748 <= local_38._4_4_) && (local_38._4_4_ <= DAT_182366750)) {
        return 6;
      }
      if (local_38._4_4_ < _DAT_182366774) {
        return iVar5;
      }
      if (DAT_18236677c < local_38._4_4_) {
        return iVar5;
      }
    }
  }
  iVar5 = 5;
switchD_180a1d16d_caseD_3:
  return iVar5;
}


// ==== RZMTBPlayer$$ResetCollisonBox @ 180a1d3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__ResetCollisonBox(RZMTBPlayer_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  IntVector3_StaticFields *pIVar6;
  RZMTBBoxVo_o *pRVar7;
  code *pcVar8;
  longlong lVar9;
  RZMTBBoxManager_o *__this_00;
  MTBCubeVo_o *pMVar10;
  undefined8 uVar11;
  int local_38;
  int local_28;
  
  if (DAT_1826c54f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c03c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f5 = '\x01';
  }
  uVar1 = (__this->fields).PickUpPos.fields.x;
  uVar3 = (__this->fields).PickUpPos.fields.y;
  iVar5 = (__this->fields).PickUpPos.fields.z;
  if ((((IntVector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((IntVector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(IntVector3_TypeInfo);
  }
  pIVar6 = IntVector3_TypeInfo->static_fields;
  uVar2 = (pIVar6->DefaultPos).fields.x;
  uVar4 = (pIVar6->DefaultPos).fields.y;
  if (((uVar1 == uVar2) && (uVar3 == uVar4)) && (iVar5 == (pIVar6->DefaultPos).fields.z)) {
    return;
  }
  pRVar7 = (__this->fields).curCollisonBox;
  if (pRVar7 != (RZMTBBoxVo_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(pRVar7);
    if (lVar9 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cabe8 = pcVar8;
      }
      lVar9 = (*DAT_1826cabe8)(lVar9);
      if ((lVar9 != 0) &&
         (__this_00 = (RZMTBBoxManager_o *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar9,Method_UnityEngine_Component_GetComponent<RZMTBBoxManager>__)
         , __this_00 != (RZMTBBoxManager_o *)0x0)) {
        RZMTBBoxManager__ResetContainer(__this_00,(__this->fields).CollisonBox,(MethodInfo *)0x0);
        pMVar10 = RZMTBPlayer__DisplayContainerBox
                            (__this,(__this->fields).CubeState + -1,(MethodInfo *)0x0);
        (__this->fields).cubevo = pMVar10;
        RZMTBPlayer__set_collisonCube(__this,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$ResetCollisonCube @ 180a1d5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__ResetCollisonCube(RZMTBPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RZMTBGameMgr_o *pRVar2;
  RZMTBConveyorCtrl_o *pRVar3;
  char cVar4;
  int32_t _len;
  longlong lVar5;
  MTBCubeVo_o *pMVar6;
  code *pcVar7;
  undefined8 uVar8;
  UnityEngine_GameObject_o *pUVar9;
  Forwardbody_o *__this_00;
  RZMTBConveyorCtrl_array *pRVar10;
  uint uVar11;
  
  uVar11 = 0;
  if (DAT_1826c553c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c044 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c553c = '\x01';
  }
  if (DAT_1826c5511 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c004 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5511 = '\x01';
  }
  pUVar9 = (__this->fields).colcube;
  if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar9,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__), lVar5 != 0
     )) {
    _len = RZMTBPlayer__GetNewCubeCount(__this,*(int32_t *)(lVar5 + 0x18),(MethodInfo *)0x0);
    pMVar6 = RZMTBPlayer__DisplayContainerBox(__this,_len,(MethodInfo *)0x0);
    (__this->fields).cubevo = pMVar6;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pMVar6,0,0);
    if (cVar4 != '\0') {
      return;
    }
    pUVar9 = (__this->fields).colcube;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar9);
      if (lVar5 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cabe8 = pcVar7;
        }
        lVar5 = (*DAT_1826cabe8)(lVar5);
        if (lVar5 != 0) {
          uVar8 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_Component_GetComponent<MTBCubeVo>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar4 = UnityEngine_Object__op_Inequality(uVar8,0,0);
          if (cVar4 != '\0') {
            pUVar9 = (__this->fields).colcube;
            if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1d9a7;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar9);
            if (lVar5 == 0) goto LAB_180a1d9a7;
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cabe8 = pcVar7;
            }
            lVar5 = (*DAT_1826cabe8)(lVar5);
            if (lVar5 == 0) goto LAB_180a1d9a7;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
          }
          pUVar1 = (__this->fields).colcube;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar1);
            if (lVar5 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cabe8 = pcVar7;
              }
              lVar5 = (*DAT_1826cabe8)(lVar5);
              if ((lVar5 != 0) &&
                 (__this_00 = (Forwardbody_o *)UnityEngine_Component__GetComponent<Renderer>(lVar5),
                 __this_00 != (Forwardbody_o *)0x0)) {
                Forwardbody__OnContinue(__this_00,(MethodInfo *)0x0);
                pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
                   (pRVar10 = (pRVar2->fields).ConveyorPos,
                   pRVar10 != (RZMTBConveyorCtrl_array *)0x0)) {
                  do {
                    if ((int)pRVar10->max_length <= (int)uVar11) {
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      UnityEngine_Object__Destroy(pUVar9);
                      RZMTBPlayer__set_collisonCube
                                (__this,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
                      return;
                    }
                    if (pRVar10 == (RZMTBConveyorCtrl_array *)0x0) break;
                    if ((uint)pRVar10->max_length <= uVar11) {
                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                    pRVar3 = pRVar10->m_Items[(int)uVar11];
                    if (pRVar3 == (RZMTBConveyorCtrl_o *)0x0) break;
                    if ((pRVar3->fields).StopCreate != false) {
                      (pRVar3->fields).StopCreate = false;
                    }
                    uVar11 = uVar11 + 1;
                    pRVar10 = (pRVar2->fields).ConveyorPos;
                  } while (pRVar10 != (RZMTBConveyorCtrl_array *)0x0);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180a1d9a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$GetMTBCubeVo @ 180a1da50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MTBCubeVo_o * RZMTBPlayer__GetMTBCubeVo(RZMTBPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  int32_t _len;
  longlong lVar2;
  MTBCubeVo_o *pMVar3;
  
  if (DAT_1826c5511 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c004 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5511 = '\x01';
  }
  pUVar1 = (__this->fields).colcube;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
    if (lVar2 != 0) {
      _len = RZMTBPlayer__GetNewCubeCount(__this,*(int32_t *)(lVar2 + 0x18),(MethodInfo *)0x0);
      pMVar3 = RZMTBPlayer__DisplayContainerBox(__this,_len,(MethodInfo *)0x0);
      return pMVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$GetIsPlayerController @ 180a1db00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBPlayer__GetIsPlayerController
               (RZMTBPlayer_o *__this,UnityEngine_Vector3_o *otherPos,MethodInfo *method)

{
  undefined4 uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_res20;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5549 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bffc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5549 = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<CharacterController>__);
  if (lVar2 != 0) {
    if (DAT_1826d2f60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.CharacterController::get_radius()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.CharacterController::get_radius()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d2f60 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826d2f60)(lVar2);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar2 = (*DAT_1826cdc30)(__this);
    if (lVar2 != 0) {
      local_58 = 0;
      local_50 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar2,&local_58);
      uVar1 = (otherPos->fields).x;
      (otherPos->fields).x = (float)uVar1;
      (otherPos->fields).y = (float)local_58._4_4_;
      local_40 = CONCAT44(local_40._4_4_,(otherPos->fields).z);
      fVar6 = (otherPos->fields).x;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res20 = CONCAT44((float)local_40 - local_50,fVar6 - (float)local_58);
      fVar5 = fVar5 - DAT_182365c9c;
      fVar6 = (float)FUN_1814ef560(&local_res20);
      return fVar6 < fVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$OnTriggerStay @ 180a1dd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__OnTriggerStay
               (RZMTBPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  int iVar1;
  RZMTBPlayerController_o *pRVar2;
  RZMTBGameMgr_o *pRVar3;
  RZOperationTips_o *pRVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  RZMTBBoxVo_o *pRVar8;
  UnityEngine_Transform_o *pUVar9;
  longlong lVar10;
  Forwardbody_o *__this_00;
  undefined8 uVar11;
  UnityEngine_GameObject_o *pUVar12;
  
  if (DAT_1826c5539 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c024 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5539 = '\x01';
  }
  pRVar2 = (__this->fields).PlayerMove;
  if (pRVar2 == (RZMTBPlayerController_o *)0x0) {
    return;
  }
  iVar1 = (pRVar2->fields).curstate;
  if (iVar1 == 7) {
    return;
  }
  if (iVar1 - 2U < 4) {
    return;
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(other);
    if (lVar7 != 0) {
      pRVar8 = (RZMTBBoxVo_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_GameObject_GetComponent<RZMTBBoxVo>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pRVar8,0);
      if (cVar5 != '\0') {
        (__this->fields).curCollisonBox = pRVar8;
        pRVar2 = (__this->fields).PlayerMove;
        if (pRVar2 == (RZMTBPlayerController_o *)0x0) goto LAB_180a1e197;
        if ((pRVar2->fields).curstate == 1) {
          pRVar3 = (__this->fields).gameManager;
          if ((pRVar3 == (RZMTBGameMgr_o *)0x0) ||
             (pRVar4 = (pRVar3->fields).OperationTip, pRVar4 == (RZOperationTips_o *)0x0))
          goto LAB_180a1e197;
          if ((pRVar4->fields).isPut == false) {
            (pRVar4->fields).isPut = true;
            pUVar12 = (pRVar4->fields).PutObj;
            if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1e197;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(pUVar12,1);
            pUVar12 = (pRVar4->fields).PutObj;
            if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1e197;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar12);
            RZOperationTips__ShowTargetAnimator(pRVar4,pUVar9,(MethodInfo *)0x0);
            if ((pRVar4->fields).isRotate != false) {
              (pRVar4->fields).isRotate = false;
              pUVar12 = (pRVar4->fields).RotateObj;
              if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a1e197;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
              (*DAT_1826ccce0)(pUVar12,0);
            }
          }
        }
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(other);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar7,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(lVar7,0);
        if (cVar5 != '\0') {
          if ((((lVar7 == 0) ||
               (lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar7,0),
               lVar10 == 0)) || (lVar10 = UnityEngine_Transform__GetParent(lVar10,0), lVar10 == 0))
             || (__this_00 = (Forwardbody_o *)UnityEngine_Component__GetComponent<Renderer>(lVar10),
                __this_00 == (Forwardbody_o *)0x0)) goto LAB_180a1e197;
          Forwardbody__OnStop(__this_00,(MethodInfo *)0x0);
        }
        pRVar2 = (__this->fields).PlayerMove;
        if (pRVar2 != (RZMTBPlayerController_o *)0x0) {
          if ((pRVar2->fields).curstate != 1) {
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar5 = UnityEngine_Object__op_Inequality(lVar7,0);
            if (cVar5 != '\0') {
              pUVar12 = (__this->fields).colcube;
              if (lVar7 != 0) {
                uVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                   (lVar7,0);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar5 = UnityEngine_Object__op_Inequality(pUVar12,uVar11);
                if (cVar5 == '\0') {
                  return;
                }
                pRVar3 = (__this->fields).gameManager;
                if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
                   (pRVar4 = (pRVar3->fields).OperationTip, pRVar4 != (RZOperationTips_o *)0x0)) {
                  if ((pRVar4->fields).isPick != false) {
LAB_180a1e153:
                    pUVar12 = (UnityEngine_GameObject_o *)
                              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                        (lVar7,0);
                    RZMTBPlayer__set_collisonCube(__this,pUVar12,(MethodInfo *)0x0);
                    return;
                  }
                  (pRVar4->fields).isPick = true;
                  pUVar12 = (pRVar4->fields).PickObj;
                  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826ccce0 = pcVar6;
                    }
                    (*DAT_1826ccce0)(pUVar12,1);
                    pUVar12 = (pRVar4->fields).PickObj;
                    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar6 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cbf40 = pcVar6;
                      }
                      pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar12);
                      RZOperationTips__ShowTargetAnimator(pRVar4,pUVar9,(MethodInfo *)0x0);
                      goto LAB_180a1e153;
                    }
                  }
                }
              }
              goto LAB_180a1e197;
            }
          }
          return;
        }
      }
    }
  }
LAB_180a1e197:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$OnTriggerExit @ 180a1e230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__OnTriggerExit
               (RZMTBPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  uint uVar1;
  RZMTBPlayerController_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  RZMTBGameMgr_o *pRVar5;
  RZOperationTips_o *pRVar6;
  RZMTBBoxVo_o *pRVar7;
  bool bVar8;
  intptr_t *piVar9;
  char cVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  System_Action_o *pCallback;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  int iVar16;
  longlong *plVar17;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5556 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c01c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5556 = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(RZMTBPlayer_<>c__DisplayClass47_0_TypeInfo);
  if (pIVar11 == (Il2CppObject *)0x0) goto LAB_180a1e66c;
  pIVar11[1].klass = (Il2CppClass *)other;
  pIVar11[1].monitor = __this;
  pRVar2 = (__this->fields).PlayerMove;
  if (pRVar2 == (RZMTBPlayerController_o *)0x0) {
    return;
  }
  uVar1 = (pRVar2->fields).curstate;
  if ((uVar1 < 8) && ((0xacU >> (uVar1 & 0x1f) & 1) != 0)) {
    return;
  }
  if ((other == (UnityEngine_Collider_o *)0x0) ||
     (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(other,0),
     lVar12 == 0)) goto LAB_180a1e66c;
  lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar12,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180a1e66c;
  __this_00 = (pFVar3->fields).m_CoroutineManager;
  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar9 = Method_RZMTBPlayer_<>c__DisplayClass47_0_<OnTriggerExit>b__0__;
  (pCallback->fields).super.super.method_ptr =
       *Method_RZMTBPlayer_<>c__DisplayClass47_0_<OnTriggerExit>b__0__;
  (pCallback->fields).super.super.method = (intptr_t)piVar9;
  (pCallback->fields).super.super.m_target = pIVar11;
  if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_180a1e66c;
  FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e44,pCallback,(MethodInfo *)0x0);
  if ((pIVar11[1].klass == (Il2CppClass *)0x0) ||
     (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                         (pIVar11[1].klass,0), lVar13 == 0)) goto LAB_180a1e66c;
  lVar13 = UnityEngine_GameObject__GetComponent<Renderer>(lVar13);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Inequality(lVar12);
  if (cVar10 != '\0') {
    pUVar4 = (__this->fields).colcube;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(pUVar4);
    if (cVar10 != '\0') {
      if (((__this->fields).colcube == (UnityEngine_GameObject_o *)0x0) ||
         (lVar14 = UnityEngine_Object__get_name(), lVar12 == 0)) goto LAB_180a1e66c;
      lVar12 = UnityEngine_Object__get_name(lVar12);
      if (lVar14 == lVar12) {
LAB_180a1e4cc:
        pRVar5 = (__this->fields).gameManager;
        if ((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
           (pRVar6 = (pRVar5->fields).OperationTip, pRVar6 != (RZOperationTips_o *)0x0)) {
          RZOperationTips__HidePickTip(pRVar6,(MethodInfo *)0x0);
          RZMTBPlayer__set_collisonCube(__this,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
          return;
        }
        goto LAB_180a1e66c;
      }
      if (((lVar14 != 0) && (lVar12 != 0)) &&
         (iVar16 = *(int *)(lVar14 + 0x10), iVar16 == *(int *)(lVar12 + 0x10))) {
        plVar15 = (longlong *)(lVar14 + 0x14);
        plVar17 = (longlong *)(lVar12 + 0x14);
        for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
          if (((*plVar15 != *plVar17) || (plVar15[1] != plVar17[1])) || (plVar15[2] != plVar17[2]))
          {
            bVar8 = false;
            goto LAB_180a1e4c8;
          }
          plVar15 = plVar15 + 3;
          plVar17 = plVar17 + 3;
        }
        if (0 < iVar16) {
          lVar12 = (longlong)plVar17 - (longlong)plVar15;
          do {
            if ((int)*plVar15 != *(int *)(lVar12 + (longlong)plVar15)) break;
            plVar15 = (longlong *)((longlong)plVar15 + 4);
            iVar16 = iVar16 + -2;
          } while (0 < iVar16);
        }
        bVar8 = iVar16 < 1;
LAB_180a1e4c8:
        if (bVar8) goto LAB_180a1e4cc;
      }
    }
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Inequality(lVar13,0,0);
  if (cVar10 != '\0') {
    pRVar7 = (__this->fields).curCollisonBox;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(pRVar7,0,0);
    if (cVar10 != '\0') {
      if (((__this->fields).curCollisonBox != (RZMTBBoxVo_o *)0x0) &&
         (lVar12 = UnityEngine_Object__get_name(), lVar13 != 0)) {
        lVar13 = UnityEngine_Object__get_name(lVar13);
        if (lVar12 != lVar13) {
          if (lVar12 == 0) {
            return;
          }
          if (lVar13 == 0) {
            return;
          }
          iVar16 = *(int *)(lVar12 + 0x10);
          if (iVar16 != *(int *)(lVar13 + 0x10)) {
            return;
          }
          plVar15 = (longlong *)(lVar12 + 0x14);
          plVar17 = (longlong *)(lVar13 + 0x14);
          for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
            if (((*plVar15 != *plVar17) || (plVar15[1] != plVar17[1])) || (plVar15[2] != plVar17[2])
               ) {
              bVar8 = false;
              goto LAB_180a1e638;
            }
            plVar15 = plVar15 + 3;
            plVar17 = plVar17 + 3;
          }
          if (0 < iVar16) {
            lVar12 = (longlong)plVar17 - (longlong)plVar15;
            do {
              if ((int)*plVar15 != *(int *)(lVar12 + (longlong)plVar15)) break;
              plVar15 = (longlong *)((longlong)plVar15 + 4);
              iVar16 = iVar16 + -2;
            } while (0 < iVar16);
          }
          bVar8 = iVar16 < 1;
LAB_180a1e638:
          if (!bVar8) {
            return;
          }
        }
        pRVar5 = (__this->fields).gameManager;
        if ((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
           (pRVar6 = (pRVar5->fields).OperationTip, pRVar6 != (RZOperationTips_o *)0x0)) {
          RZOperationTips__HidePutTip(pRVar6,(MethodInfo *)0x0);
          (__this->fields).curCollisonBox = (RZMTBBoxVo_o *)0x0;
          return;
        }
      }
LAB_180a1e66c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RZMTBPlayer$$DisplayContainerBox @ 180a1e680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MTBCubeVo_o *
RZMTBPlayer__DisplayContainerBox(RZMTBPlayer_o *__this,int32_t _len,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  RZMTBPutRay_array *pRVar2;
  RZMTBPutRay_o *pRVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  MTBCubeVo_o *pMVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c54dc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bff4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54dc = '\x01';
  }
  pMVar8 = (MTBCubeVo_o *)0x0;
  uVar7 = 0;
  uVar6 = 0;
  pUVar1 = (__this->fields).BoxObjs;
  while (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar6) {
      return pMVar8;
    }
    if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
    if (_len == uVar7) {
      if ((uint)pUVar1->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar1->m_Items[(int)uVar7] == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive
                (pUVar1->m_Items[(int)uVar7],CONCAT71((int7)(uVar6 >> 8),1),0);
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) break;
      if ((uint)pRVar2->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((pRVar2->m_Items[(int)uVar7] == (RZMTBPutRay_o *)0x0) ||
         (lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                            (pRVar2->m_Items[(int)uVar7],0), lVar4 == 0)) break;
      UnityEngine_GameObject__SetActive(lVar4,1,0);
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) break;
      if ((uint)pRVar2->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pRVar2->m_Items[(int)uVar7] == (RZMTBPutRay_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled(pRVar2->m_Items[(int)uVar7],1);
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) break;
      if ((uint)pRVar2->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pRVar3 = pRVar2->m_Items[(int)uVar7];
      if (pRVar3 == (RZMTBPutRay_o *)0x0) break;
      if ((pRVar3->fields).isGround == false) {
        (pRVar3->fields).Cube = (UnityEngine_GameObject_o *)0x0;
      }
      pUVar1 = (__this->fields).BoxObjs;
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar1->m_Items[(int)uVar7] == (UnityEngine_GameObject_o *)0x0) break;
      pMVar8 = (MTBCubeVo_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1->m_Items[(int)uVar7],
                          Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
    }
    else {
      if ((uint)pUVar1->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar1->m_Items[(int)uVar7] == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar1->m_Items[(int)uVar7],0,0);
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) break;
      if ((uint)pRVar2->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pRVar2->m_Items[(int)uVar7] == (RZMTBPutRay_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled(pRVar2->m_Items[(int)uVar7],0);
      pRVar2 = (__this->fields).CubeRayPos;
      if (pRVar2 == (RZMTBPutRay_array *)0x0) break;
      if ((uint)pRVar2->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((pRVar2->m_Items[(int)uVar7] == (RZMTBPutRay_o *)0x0) ||
         (lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                            (pRVar2->m_Items[(int)uVar7],0), lVar4 == 0)) break;
      UnityEngine_GameObject__SetActive(lVar4,0,0);
    }
    uVar7 = uVar7 + 1;
    uVar6 = (ulonglong)uVar7;
    pUVar1 = (__this->fields).BoxObjs;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$RotateCube @ 180a1e960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__RotateCube(RZMTBPlayer_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  MTBCubeVo_o *pMVar2;
  
  if (DAT_1826c5517 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c05c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5517 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_PickUp_26de268,(MethodInfo *)0x0);
    pMVar2 = (__this->fields).cubevo;
    if (pMVar2 != (MTBCubeVo_o *)0x0) {
      switch((pMVar2->fields).CubeState) {
      case 2:
        (__this->fields).rotateCount = 0;
        RZMTBPlayer__RotateTwoBox(__this,0,(MethodInfo *)0x0);
        break;
      case 3:
        (__this->fields).rotateCount = 1;
        RZMTBPlayer__RotateTwoBox(__this,1,(MethodInfo *)0x0);
        return;
      case 4:
        (__this->fields).rotateCount = 2;
        RZMTBPlayer__RotateTwoBox(__this,2,(MethodInfo *)0x0);
        return;
      case 5:
        (__this->fields).rotateCount = 1;
        pMVar2 = RZMTBPlayer__DisplayContainerBox(__this,5,(MethodInfo *)0x0);
        (__this->fields).cubevo = pMVar2;
        return;
      case 6:
        (__this->fields).rotateCount = 2;
        pMVar2 = RZMTBPlayer__DisplayContainerBox(__this,6,(MethodInfo *)0x0);
        (__this->fields).cubevo = pMVar2;
        return;
      case 7:
        (__this->fields).rotateCount = 0;
        pMVar2 = RZMTBPlayer__DisplayContainerBox(__this,4,(MethodInfo *)0x0);
        (__this->fields).cubevo = pMVar2;
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$RotateFourBox @ 180a1eb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__RotateFourBox(RZMTBPlayer_o *__this,int32_t count,MethodInfo *method)

{
  MTBCubeVo_o *pMVar1;
  int32_t _len;
  
  if (count == 0) {
    (__this->fields).rotateCount = 1;
    _len = 5;
  }
  else {
    if (count == 1) {
      (__this->fields).rotateCount = 2;
      pMVar1 = RZMTBPlayer__DisplayContainerBox(__this,6,(MethodInfo *)0x0);
      (__this->fields).cubevo = pMVar1;
      return;
    }
    _len = 4;
    if (count == 2) {
      (__this->fields).rotateCount = 0;
      pMVar1 = RZMTBPlayer__DisplayContainerBox(__this,4,(MethodInfo *)0x0);
      (__this->fields).cubevo = pMVar1;
      return;
    }
  }
  pMVar1 = RZMTBPlayer__DisplayContainerBox(__this,_len,(MethodInfo *)0x0);
  (__this->fields).cubevo = pMVar1;
  return;
}


// ==== RZMTBPlayer$$RotateTwoBox @ 180a1eb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__RotateTwoBox(RZMTBPlayer_o *__this,int32_t count,MethodInfo *method)

{
  MTBCubeVo_o *pMVar1;
  int32_t _len;
  
  if (count == 0) {
    (__this->fields).rotateCount = 1;
    _len = 2;
  }
  else {
    if (count == 1) {
      (__this->fields).rotateCount = 2;
      pMVar1 = RZMTBPlayer__DisplayContainerBox(__this,3,(MethodInfo *)0x0);
      (__this->fields).cubevo = pMVar1;
      return;
    }
    _len = 1;
    if (count == 2) {
      (__this->fields).rotateCount = 0;
      pMVar1 = RZMTBPlayer__DisplayContainerBox(__this,1,(MethodInfo *)0x0);
      (__this->fields).cubevo = pMVar1;
      return;
    }
  }
  pMVar1 = RZMTBPlayer__DisplayContainerBox(__this,_len,(MethodInfo *)0x0);
  (__this->fields).cubevo = pMVar1;
  return;
}


// ==== RZMTBPlayer$$ResetPlayerDisplay @ 180a1ec10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__ResetPlayerDisplay(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayerController_o *pRVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  RZMTBPutRay_array *pRVar4;
  RZMTBPutRay_o *pRVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  
  uVar9 = 0;
  (__this->fields).IsCanPutDown = false;
  (__this->fields).cubevo = (MTBCubeVo_o *)0x0;
  (__this->fields).CollisonBox = (MTBCubeVo_o *)0x0;
  RZMTBPlayer__set_collisonCube(__this,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
  pRVar1 = (__this->fields).PlayerMove;
  if (pRVar1 != (RZMTBPlayerController_o *)0x0) {
    (pRVar1->fields).curstate = 0;
    pUVar2 = (__this->fields).BoxObjs;
    while (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
      if ((int)pUVar2->max_length <= (int)uVar9) {
        return;
      }
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar2->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar9];
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(pUVar3,0);
      pRVar4 = (__this->fields).CubeRayPos;
      if (pRVar4 == (RZMTBPutRay_array *)0x0) break;
      if ((uint)pRVar4->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pRVar5 = pRVar4->m_Items[(int)uVar9];
      if (pRVar5 == (RZMTBPutRay_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pRVar5);
      if (lVar7 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,0);
      uVar9 = uVar9 + 1;
      pUVar2 = (__this->fields).BoxObjs;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$PlayerAnimOver @ 180a1ede0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer__PlayerAnimOver(RZMTBPlayer_o *__this,MethodInfo *method)

{
  RZMTBPlayerController_o *__this_00;
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  __this_00 = (__this->fields).PlayerMove;
  if (__this_00 != (RZMTBPlayerController_o *)0x0) {
    if (DAT_1826c552b == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfb8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfbc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c552b = '\x01';
    }
    (__this_00->fields).isUpdate = false;
    pUVar1 = (__this_00->fields).animator;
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
      RZMTBPlayerController__SetPlayState(__this_00,0,(MethodInfo *)0x0);
      DG_Tweening_TweenExtensions__Kill((__this_00->fields).tween,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBPlayer$$.ctor @ 180a1eee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer___ctor(RZMTBPlayer_o *__this,MethodInfo *method)

{
  IntVector3_StaticFields *pIVar1;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5574 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c06c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5574 = '\x01';
  }
  (__this->fields).walkSpeed = 1.0;
  if ((((IntVector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((IntVector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(IntVector3_TypeInfo);
  }
  pIVar1 = IntVector3_TypeInfo->static_fields;
  iVar2 = (pIVar1->DefaultPos).fields.y;
  (__this->fields).PickUpPos.fields.x = (pIVar1->DefaultPos).fields.x;
  (__this->fields).PickUpPos.fields.y = iVar2;
  (__this->fields).PickUpPos.fields.z = (pIVar1->DefaultPos).fields.z;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZMTBPlayer.<>c__DisplayClass47_0$$<OnTriggerExit>b__0 @ 180a1efa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPlayer_<>c__DisplayClass47_0__<OnTriggerExit>b__0
               (RZMTBPlayer___c__DisplayClass47_0_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  RZMTBPlayer_o *pRVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  Forwardbody_o *__this_00;
  longlong *plVar11;
  int iVar12;
  longlong *plVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e2 = '\x01';
  }
  pUVar1 = (__this->fields).other;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar5 == '\0') {
    return;
  }
  pUVar1 = (__this->fields).other;
  if (pUVar1 == (UnityEngine_Collider_o *)0x0) goto LAB_180a1f2f8;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  uVar7 = (*DAT_1826cda70)(pUVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(uVar7,0,0);
  if (cVar5 == '\0') {
    return;
  }
  pUVar1 = (__this->fields).other;
  if (pUVar1 == (UnityEngine_Collider_o *)0x0) goto LAB_180a1f2f8;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar8 = (*DAT_1826cda70)(pUVar1);
  if (lVar8 == 0) goto LAB_180a1f2f8;
  lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                    (lVar8,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(lVar8,0,0);
  if (cVar5 == '\0') {
    return;
  }
  pRVar2 = (__this->fields).__4__this;
  if (pRVar2 == (RZMTBPlayer_o *)0x0) goto LAB_180a1f2f8;
  pUVar3 = (pRVar2->fields).colcube;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar3,0,0);
  if (cVar5 == '\0') {
    pRVar2 = (__this->fields).__4__this;
    if ((((pRVar2 == (RZMTBPlayer_o *)0x0) ||
         (pUVar3 = (pRVar2->fields).colcube, pUVar3 == (UnityEngine_GameObject_o *)0x0)) ||
        (lVar9 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar9 == 0)) ||
       (((lVar9 = UnityEngine_Transform__GetParent(lVar9,0), lVar9 == 0 ||
         (lVar9 = UnityEngine_Object__get_name(lVar9,0), lVar8 == 0)) ||
        ((lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar8,0),
         lVar10 == 0 || (lVar10 = UnityEngine_Transform__GetParent(lVar10,0), lVar10 == 0))))))
    goto LAB_180a1f2f8;
    lVar10 = UnityEngine_Object__get_name(lVar10,0);
    if (lVar9 == lVar10) {
      return;
    }
    if (((lVar9 != 0) && (lVar10 != 0)) &&
       (iVar12 = *(int *)(lVar9 + 0x10), iVar12 == *(int *)(lVar10 + 0x10))) {
      plVar11 = (longlong *)(lVar9 + 0x14);
      plVar13 = (longlong *)(lVar10 + 0x14);
      for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
        if (((*plVar11 != *plVar13) || (plVar11[1] != plVar13[1])) || (plVar11[2] != plVar13[2])) {
          bVar4 = false;
          goto LAB_180a1f288;
        }
        plVar11 = plVar11 + 3;
        plVar13 = plVar13 + 3;
      }
      if (0 < iVar12) {
        lVar9 = (longlong)plVar13 - (longlong)plVar11;
        do {
          if ((int)*plVar11 != *(int *)((longlong)plVar11 + lVar9)) break;
          plVar11 = (longlong *)((longlong)plVar11 + 4);
          iVar12 = iVar12 + -2;
        } while (0 < iVar12);
      }
      bVar4 = iVar12 < 1;
LAB_180a1f288:
      if (bVar4) {
        return;
      }
      goto LAB_180a1f28c;
    }
  }
  else {
LAB_180a1f28c:
    if (lVar8 == 0) goto LAB_180a1f2f8;
  }
  lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar8,0);
  if (((lVar8 != 0) && (lVar8 = UnityEngine_Transform__GetParent(lVar8,0), lVar8 != 0)) &&
     (__this_00 = (Forwardbody_o *)UnityEngine_Component__GetComponent<Renderer>(lVar8),
     __this_00 != (Forwardbody_o *)0x0)) {
    Forwardbody__OnContinue(__this_00,(MethodInfo *)0x0);
    return;
  }
LAB_180a1f2f8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


