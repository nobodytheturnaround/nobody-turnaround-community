// ==== RZKITPlayerCtrl$$Init @ 180a0b910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__Init
               (RZKITPlayerCtrl_o *__this,UnityEngine_GameObject_o *prefab,float speed,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_CharacterController_o *pUVar4;
  KITChopPlayer_o *pKVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c551f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551f = '\x01';
  }
  pUVar2 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar2->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar2,0);
  (__this->fields).kitEvent = pUVar2;
  (__this->fields).PlayerPrefab = prefab;
  if (prefab != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (__this->fields).animator = pUVar3;
    pUVar1 = (__this->fields).PlayerPrefab;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      pUVar4 = (UnityEngine_CharacterController_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      (__this->fields).character = pUVar4;
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        pKVar5 = (KITChopPlayer_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_GameObject_GetComponent<KITChopPlayer>__);
        (__this->fields).player = pKVar5;
        (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
        (__this->fields).isUpdate = true;
        (__this->fields).isTake = false;
        (__this->fields).isPlane = false;
        (__this->fields).isTakeLoaing = false;
        (__this->fields).isPlaneLoaing = false;
        pUVar4 = (__this->fields).character;
        if (pUVar4 != (UnityEngine_CharacterController_o *)0x0) {
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d31b0 = pcVar6;
          }
                    /* WARNING: Could not recover jumptable at 0x000180a0ba4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d31b0)(pUVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayerCtrl$$SetPlayState @ 180a0ba70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__SetPlayState(RZKITPlayerCtrl_o *__this,int32_t player,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5503 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5503 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    if (player == 1) {
      pUVar1 = (__this->fields).animator;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Animator__CrossFade(pUVar1,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
    }
    (__this->fields).curstate = player;
  }
  return;
}


// ==== RZKITPlayerCtrl$$Update @ 180a0bb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__Update(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl__HandleCharacterMovement(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZKITPlayerCtrl$$AnimatorCtrl @ 180a0bb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__AnimatorCtrl(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  int32_t foodID;
  KITChopPlayer_o *pKVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  UnityEngine_Animator_o *pUVar5;
  UnityEngine_Events_UnityEvent_o *pUVar6;
  int iVar7;
  undefined8 *puVar8;
  code *pcVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  if (DAT_1826c5532 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5532 = '\x01';
  }
  if ((__this->fields).isTake != false) {
    if ((__this->fields).isTakeLoaing == false) {
      if ((__this->fields).animator == (UnityEngine_Animator_o *)0x0) goto LAB_180a0c023;
      puVar8 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(&local_58);
      uVar10 = STR_getfood_26dd510;
      local_30 = *puVar8;
      uStack_28 = puVar8[1];
      local_20 = puVar8[2];
      uStack_18 = puVar8[3];
      local_10 = *(undefined4 *)(puVar8 + 4);
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1b88 = pcVar9;
      }
      iVar7 = (*DAT_1826d1b88)(uVar10);
      if ((iVar7 == (int)uStack_28) || (iVar7 == (int)local_30)) {
        bVar11 = true;
      }
      else {
        bVar11 = iVar7 == local_30._4_4_;
      }
      if (bVar11) {
        (__this->fields).isTakeLoaing = true;
        pKVar1 = (__this->fields).player;
        if (pKVar1 == (KITChopPlayer_o *)0x0) goto LAB_180a0c023;
        foodID = (pKVar1->fields).tarFoodCom;
        if (DAT_1826c5045 == '\0') {
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc88 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc8c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5045 = '\x01';
        }
        KITChopPlayer__ShowHandWithFood(pKVar1,foodID,false,(MethodInfo *)0x0);
        pSVar2 = (pKVar1->fields).VegesId;
        if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180a0c023;
        FUN_180003cf0(pSVar2,foodID);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_180a0c023;
        FrameWork_AudioManager__PlaySound(pFVar4,STR_Kitchen_Get_26de500,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).isTake != false) {
      pUVar5 = (__this->fields).animator;
      if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0c023;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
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
      (*DAT_1826d1998)(pUVar5,0,0,&local_58);
      uVar10 = STR_carryIdle_26ddca8;
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1b88 = pcVar9;
      }
      iVar7 = (*DAT_1826d1b88)(uVar10);
      if (((iVar7 == (int)uStack_50) || (iVar7 == (int)local_58)) || (iVar7 == local_58._4_4_)) {
        (__this->fields).isTake = false;
        (__this->fields).isTakeLoaing = false;
        (__this->fields).curstate = 4;
        pUVar5 = (__this->fields).animator;
        if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0c023;
        UnityEngine_Animator__SetBoolString(pUVar5,STR_take_26de2a8,0,0);
        pUVar6 = (__this->fields).kitEvent;
        if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar6,0);
        }
      }
    }
  }
  if ((__this->fields).isPlane != false) {
    if ((__this->fields).isPlaneLoaing == false) {
      pUVar5 = (__this->fields).animator;
      if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0c023;
      puVar8 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(&local_58,pUVar5,0,0)
      ;
      uVar10 = STR_putdownfood_26dd4c8;
      local_30 = *puVar8;
      uStack_28 = puVar8[1];
      local_20 = puVar8[2];
      uStack_18 = puVar8[3];
      local_10 = *(undefined4 *)(puVar8 + 4);
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1b88 = pcVar9;
      }
      iVar7 = (*DAT_1826d1b88)(uVar10);
      if (((iVar7 == (int)uStack_28) || (iVar7 == (int)local_30)) || (iVar7 == local_30._4_4_)) {
        (__this->fields).isPlaneLoaing = true;
        pKVar1 = (__this->fields).player;
        if (pKVar1 == (KITChopPlayer_o *)0x0) goto LAB_180a0c023;
        KITChopPlayer__HideVeges(pKVar1,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_180a0c023;
        FrameWork_AudioManager__PlaySound(pFVar4,STR_Kitchen_Get_26de500,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).isPlane != false) {
      pUVar5 = (__this->fields).animator;
      if (pUVar5 == (UnityEngine_Animator_o *)0x0) {
LAB_180a0c023:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      local_10 = 0;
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
      (*DAT_1826d1998)(pUVar5,0,0,&local_30);
      uVar10 = STR_idle01_2711618;
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d1b88 = pcVar9;
      }
      iVar7 = (*DAT_1826d1b88)(uVar10);
      if (((iVar7 == (int)uStack_28) || (iVar7 == (int)local_30)) || (iVar7 == local_30._4_4_)) {
        (__this->fields).isPlane = false;
        (__this->fields).isPlaneLoaing = false;
        (__this->fields).curstate = 1;
        pUVar5 = (__this->fields).animator;
        if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0c023;
        UnityEngine_Animator__SetBoolString(pUVar5,STR_plane_26de3f0,0,0);
        pUVar6 = (__this->fields).kitEvent;
        if (pUVar6 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar6,0);
        }
      }
    }
  }
  return;
}


// ==== RZKITPlayerCtrl$$TakeToTake @ 180a0c0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__TakeToTake(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f1 = '\x01';
  }
  (__this->fields).curstate = 4;
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(pUVar1,STR_carryIdle_26ddca8,0,0,0);
  return;
}


// ==== RZKITPlayerCtrl$$Anima_ShowTake @ 180a0c140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__Anima_ShowTake
               (RZKITPlayerCtrl_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5557 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5557 = '\x01';
  }
  pUVar1 = (__this->fields).kitEvent;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
  }
  pUVar1 = (__this->fields).kitEvent;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar1,action,0);
    uVar4 = STR_walk_2736828;
    pUVar2 = (__this->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
      (*DAT_1826d1a40)(pUVar2,uVar4,0);
      uVar4 = STR_take_26de2a8;
      pUVar2 = (__this->fields).animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1a40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d1a40 = pcVar3;
        }
        (*DAT_1826d1a40)(pUVar2,uVar4,1);
        pUVar2 = (__this->fields).animator;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar2,STR_carry_26dd458,0,0,0);
          (__this->fields).curstate = 6;
          (__this->fields).isTake = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayerCtrl$$Anima_ShowPlane @ 180a0c2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__Anima_ShowPlane
               (RZKITPlayerCtrl_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c555d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c555d = '\x01';
  }
  pUVar1 = (__this->fields).kitEvent;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
  }
  pUVar1 = (__this->fields).kitEvent;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar1,action,0);
    uVar4 = STR_plane_26de3f0;
    pUVar2 = (__this->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
      (*DAT_1826d1a40)(pUVar2,uVar4,1);
      uVar4 = STR_walk_2736828;
      pUVar2 = (__this->fields).animator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1a40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d1a40 = pcVar3;
        }
        (*DAT_1826d1a40)(pUVar2,uVar4,0);
        (__this->fields).curstate = 6;
        (__this->fields).isPlane = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayerCtrl$$get_MoveState @ 180a0c450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZKITPlayerCtrl__get_MoveState(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  return (__this->fields).curstate == 6;
}


// ==== RZKITPlayerCtrl$$OnReset @ 180a0c460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__OnReset(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c553d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c553d = '\x01';
  }
  pUVar1 = (__this->fields).character;
  if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d31b0 = pcVar4;
    }
    (*DAT_1826d31b0)(pUVar1,0);
    pUVar2 = (__this->fields).PlayerPrefab;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar2);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
      if (lVar5 != 0) {
        local_38 = *puVar6;
        local_30 = *(undefined4 *)(puVar6 + 1);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca9c0 = pcVar4;
        }
        (*DAT_1826ca9c0)(lVar5,&local_38);
        (__this->fields).isUpdate = false;
        uVar7 = STR_walk_2736828;
        pUVar3 = (__this->fields).animator;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826d1a40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d1a40 = pcVar4;
          }
          (*DAT_1826d1a40)(pUVar3,uVar7);
          RZKITPlayerCtrl__SetPlayState(__this,1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayerCtrl$$OnStop @ 180a0c680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__OnStop(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54dd = '\x01';
  }
  pUVar1 = (__this->fields).character;
  if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d31b0 = pcVar3;
    }
    (*DAT_1826d31b0)(pUVar1,0);
    (__this->fields).isUpdate = false;
    uVar4 = STR_walk_2736828;
    pUVar2 = (__this->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a0c769. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d1a40)(pUVar2,uVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayerCtrl$$End @ 180a0c7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__End(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  DG_Tweening_TweenExtensions__Kill((__this->fields).tween,1,0);
  return;
}


// ==== RZKITPlayerCtrl$$OnContinue @ 180a0c7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__OnContinue(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).character;
  if (pUVar1 == (UnityEngine_CharacterController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d31b0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d31b0 = pcVar2;
  }
  (*DAT_1826d31b0)(pUVar1,1);
  (__this->fields).isUpdate = true;
  return;
}


// ==== RZKITPlayerCtrl$$HandleCharacterMovement @ 180a0c820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl__HandleCharacterMovement(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_CharacterController_o *pUVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  DG_Tweening_Tween_o *pDVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  longlong local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 local_98 [144];
  
  if (DAT_1826c54d9 == '\0') {
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcf4 + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d9 = '\x01';
  }
  uVar11 = STR_Horizontal_26f4fb8;
  if ((__this->fields).curstate == 6) {
    return;
  }
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4a90 = pcVar7;
  }
  fVar13 = (float)(*DAT_1826d4a90)(uVar11);
  uVar11 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4a90 = pcVar7;
  }
  fVar14 = (float)(*DAT_1826d4a90)(uVar11);
  if ((fVar13 == 0.0) && (fVar14 == 0.0)) {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBoolString(pUVar2,STR_walk_2736828,0,0);
      return;
    }
    goto LAB_180a0cf70;
  }
  (__this->fields).isChange = false;
  uStack_e0 = CONCAT44(uStack_e0._4_4_,fVar14);
  (__this->fields).moveDir.fields.x = (float)(int)(ulonglong)(uint)fVar13;
  (__this->fields).moveDir.fields.y = (float)(int)((ulonglong)(uint)fVar13 >> 0x20);
  (__this->fields).moveDir.fields.z = fVar14;
  fVar15 = 0.0;
  fVar16 = 0.0;
  fVar17 = (__this->fields).normalizeSpeed;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar17 = fVar17 * fVar17 * DAT_182365e44;
  if (fVar17 < 0.0) {
    fVar17 = (float)FUN_1802694f4(fVar17);
  }
  else {
    fVar17 = SQRT(fVar17);
  }
  if (0.0 < fVar13) {
    if (0.0 < fVar14) {
      fVar15 = fVar17;
LAB_180a0cab6:
      fVar16 = fVar17;
    }
    else if (fVar14 < 0.0) {
      fVar16 = (float)((uint)fVar17 ^ DAT_182367740);
      fVar15 = fVar17;
    }
    else if (fVar14 == 0.0) {
      fVar15 = (__this->fields).normalizeSpeed;
    }
  }
  else if (fVar13 < 0.0) {
    if (0.0 < fVar14) {
      fVar15 = (float)((uint)fVar17 ^ DAT_182367740);
      goto LAB_180a0cab6;
    }
    if (fVar14 < 0.0) {
      fVar15 = (float)((uint)fVar17 ^ DAT_182367740);
      fVar16 = (float)((uint)fVar17 ^ DAT_182367740);
    }
    else if (fVar14 == 0.0) {
      fVar15 = (float)((uint)(__this->fields).normalizeSpeed ^ DAT_182367740);
    }
  }
  else if (fVar13 == 0.0) {
    if (0.0 < fVar14) {
      fVar16 = (__this->fields).normalizeSpeed;
    }
    else if (fVar14 < 0.0) {
      fVar16 = (float)((uint)fVar17 ^ DAT_182367740);
    }
  }
  fVar13 = (float)FUN_181c174b0(&(__this->fields).moveDir);
  if (fVar13 <= 0.0) {
    return;
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar8 = (longlong *)UnityEngine_Vector3__get_zero(&local_e8,0);
  local_f8 = *plVar8;
  local_f0 = (float)plVar8[1];
  pDVar12 = (__this->fields).tween;
  if ((pDVar12 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar12->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar12,0,0);
  }
  fVar13 = (__this->fields).moveDir.fields.x;
  if (0.0 <= fVar13) {
LAB_180a0cbac:
    if ((fVar13 != 0.0) ||
       (pfVar1 = &(__this->fields).moveDir.fields.z, 0.0 < *pfVar1 || *pfVar1 == 0.0)) {
      if (fVar13 <= 0.0) {
LAB_180a0cc5a:
        if ((fVar13 != 0.0) || ((__this->fields).moveDir.fields.z <= 0.0)) {
          fVar13 = local_f8._4_4_;
        }
        else {
          fVar13 = 0.0;
          local_f8 = 0;
          local_f0 = 0.0;
        }
      }
      else {
        fVar14 = (__this->fields).moveDir.fields.z;
        if (fVar14 < 0.0) {
          local_f8 = (ulonglong)(uint)DAT_182366724 << 0x20;
          local_f0 = 0.0;
          fVar13 = DAT_182366724;
        }
        else if (fVar14 == 0.0) {
          local_f8 = (ulonglong)(uint)DAT_1823666ec << 0x20;
          local_f0 = 0.0;
          fVar13 = DAT_1823666ec;
        }
        else {
          if (fVar14 <= 0.0) goto LAB_180a0cc5a;
          local_f8 = (ulonglong)(uint)DAT_182366688 << 0x20;
          local_f0 = 0.0;
          fVar13 = DAT_182366688;
        }
      }
    }
    else {
      local_f8 = (ulonglong)(uint)DAT_182366adc << 0x20;
      local_f0 = 0.0;
      fVar13 = DAT_182366adc;
    }
  }
  else {
    fVar14 = (__this->fields).moveDir.fields.z;
    if (0.0 < fVar14) {
      local_f8 = (ulonglong)(uint)DAT_182366a50 << 0x20;
      local_f0 = 0.0;
      fVar13 = DAT_182366a50;
    }
    else if (fVar14 == 0.0) {
      local_f8 = (ulonglong)(uint)DAT_182366a9c << 0x20;
      local_f0 = 0.0;
      fVar13 = DAT_182366a9c;
    }
    else {
      if (0.0 <= fVar14) goto LAB_180a0cbac;
      local_f8 = (ulonglong)(uint)DAT_182366ac8 << 0x20;
      local_f0 = 0.0;
      fVar13 = DAT_182366ac8;
    }
  }
  pUVar3 = (__this->fields).PlayerPrefab;
  if ((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar9 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar9 == 0)) goto LAB_180a0cf70;
  puVar10 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_b8,lVar9,0);
  local_a8 = *puVar10;
  local_a0 = *(undefined4 *)(puVar10 + 1);
  uStack_e0 = CONCAT44(uStack_e0._4_4_,local_a0);
  local_e8 = local_a8;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar14 = local_f0;
  lVar9 = local_f8;
  local_b8 = local_f8;
  local_b0 = local_f0;
  cVar5 = UnityEngine_Vector3__op_Inequality(&local_b8,&local_a8,0);
  if (cVar5 != '\0') {
    pUVar3 = (__this->fields).PlayerPrefab;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a0cf70;
    uVar11 = UnityEngine_GameObject__get_transform(pUVar3,0);
    fVar17 = DAT_182365d18;
    local_b8 = lVar9;
    local_b0 = fVar14;
    pDVar12 = (DG_Tweening_Tween_o *)
              DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar11,&local_b8,DAT_182365d18,0,0);
    (__this->fields).tween = pDVar12;
    if (fVar13 < 0.0) {
      fVar13 = fVar13 + DAT_1823667a8;
    }
    fVar14 = local_e8._4_4_;
    if (local_e8._4_4_ < 0.0) {
      fVar14 = local_e8._4_4_ + DAT_1823667a8;
    }
    if ((fVar13 < fVar14 - fVar17) || (fVar14 + fVar17 < fVar13)) {
      (__this->fields).isChange = true;
    }
  }
  pUVar2 = (__this->fields).animator;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0cf70;
  puVar10 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_98,pUVar2,0,0);
  uVar11 = STR_idle01_2711618;
  local_e8 = *puVar10;
  uStack_e0 = puVar10[1];
  if (DAT_1826d1b88 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d1b88 = pcVar7;
  }
  iVar6 = (*DAT_1826d1b88)(uVar11);
  if (((iVar6 == (int)uStack_e0) || (iVar6 == (int)local_e8)) || ((float)iVar6 == local_e8._4_4_)) {
LAB_180a0ce8b:
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0cf70;
    UnityEngine_Animator__SetBoolString(pUVar2,STR_walk_2736828,1,0);
  }
  else {
    pUVar2 = (__this->fields).animator;
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_180a0cf70;
    puVar10 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_98,pUVar2,0,0);
    uVar11 = STR_carryIdle_26ddca8;
    local_e8 = *puVar10;
    uStack_e0 = puVar10[1];
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d1b88 = pcVar7;
    }
    iVar6 = (*DAT_1826d1b88)(uVar11);
    if (((iVar6 == (int)uStack_e0) || (iVar6 == (int)local_e8)) || ((float)iVar6 == local_e8._4_4_))
    goto LAB_180a0ce8b;
  }
  pUVar4 = (__this->fields).character;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar13 = (__this->fields).moveSpeed;
  fVar14 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar17 = fVar16 * DAT_182366964 * fVar13 * fVar14;
  if (pUVar4 != (UnityEngine_CharacterController_o *)0x0) {
    local_f8 = CONCAT44(fVar13 * DAT_1823668e8 * fVar14,fVar15 * DAT_182366964 * fVar13 * fVar14);
    local_f0 = fVar17;
    if (DAT_1826d2ff0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.CharacterController::Move_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.CharacterController::Move_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d2ff0 = pcVar7;
    }
    (*DAT_1826d2ff0)(pUVar4,&local_f8);
    return;
  }
LAB_180a0cf70:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayerCtrl$$IsContainPosYFloat @ 180a0cfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZKITPlayerCtrl__IsContainPosYFloat
               (RZKITPlayerCtrl_o *__this,float angle1,float angle2,float number,MethodInfo *method)

{
  if (angle1 < 0.0) {
    angle1 = angle1 + DAT_1823667a8;
  }
  if (angle2 < 0.0) {
    angle2 = angle2 + DAT_1823667a8;
  }
  if (angle2 - number <= angle1) {
    return angle1 <= angle2 + number;
  }
  return false;
}


// ==== RZKITPlayerCtrl$$.ctor @ 180a0d020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayerCtrl___ctor(RZKITPlayerCtrl_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c556b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556b = '\x01';
  }
  (__this->fields).moveSpeed = 5.5;
  (__this->fields).normalizeSpeed = 0.66;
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


