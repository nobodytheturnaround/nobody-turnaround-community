// ==== DANCEGameManager.<<GameOver>b__80_0>d$$MoveNext @ 180015d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager_<<GameOver>b__80_0>d__MoveNext
               (DANCEGameManager___GameOver_b__80_0_d_o *__this,MethodInfo *method)

{
  FUN_18061f730(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DANCEGameManager$$Awake @ 18061ae30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__Awake(DANCEGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e05 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e05 = '\x01';
  }
  DANCEGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== DANCEGameManager$$AddCombo @ 18061aec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__AddCombo(DANCEGameManager_o *__this,float f,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  SDPlayerController_o *pSVar4;
  UnityEngine_Animator_o *pUVar5;
  SquareDanceUIPanel_o *__this_00;
  code *pcVar6;
  undefined8 uVar7;
  int iVar8;
  float fVar9;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  if (DAT_1826c3da1 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da1 = '\x01';
  }
  iVar8 = (__this->fields)._____ + 1;
  (__this->fields)._____ = iVar8;
  piVar1 = &(__this->fields).successCount;
  *piVar1 = *piVar1 + 1;
  if ((__this->fields).ComboSumVal < iVar8) {
    (__this->fields).ComboSumVal = iVar8;
  }
  fVar2 = (__this->fields).score;
  fVar3 = (__this->fields).factor;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar9 = (float)FUN_180254220(f);
  (__this->fields).score = fVar9 * fVar3 + fVar2;
  pSVar4 = (__this->fields).player;
  if (pSVar4 != (SDPlayerController_o *)0x0) {
    if (DAT_1826c4f33 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402f8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402fc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4f33 = '\x01';
    }
    pUVar5 = (pSVar4->fields).targetAnima;
    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      if (DAT_1826d1998 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d1998 = pcVar6;
      }
      (*DAT_1826d1998)(pUVar5,0,0,&local_68);
      pUVar5 = (pSVar4->fields).animator;
      if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar5,STR_show_26dbb78,0,uStack_60._4_4_,0);
        __this_00 = (__this->fields).UIPanel;
        if (__this_00 != (SquareDanceUIPanel_o *)0x0) {
          SquareDanceUIPanel__ShowAddCombo(__this_00,(__this->fields)._____,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ClearCombo @ 18061b0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__ClearCombo(DANCEGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar3;
  SquareDanceUIPanel_o *pSVar4;
  SDPlayerController_o *pSVar5;
  UnityEngine_Animator_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d70 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d70 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySoundContent
              (__this_00,(__this->fields).MissClip,false,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).catcallAudio;
    if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(pUVar3,1);
      pUVar3 = (__this->fields).catcallAudio;
      if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d4260 = pcVar7;
        }
        (*DAT_1826d4260)(pUVar3,0);
        piVar1 = &(__this->fields).MissVal;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this->fields).UIPanel;
        if (pSVar4 != (SquareDanceUIPanel_o *)0x0) {
          SquareDanceUIPanel__ShowJudging(pSVar4,3,(MethodInfo *)0x0);
          (__this->fields)._____ = 0;
          pSVar5 = (__this->fields).player;
          if (pSVar5 != (SDPlayerController_o *)0x0) {
            if (DAT_1826c4efc == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402f0 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402f4 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4efc = '\x01';
            }
            pUVar6 = (pSVar5->fields).animator;
            if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__Play(pUVar6,STR_idle_26f5270,0,DAT_182366b58,0);
              pSVar4 = (__this->fields).UIPanel;
              if (pSVar4 != (SquareDanceUIPanel_o *)0x0) {
                SquareDanceUIPanel__ShowSubCombo(pSVar4,(MethodInfo *)0x0);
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


// ==== DANCEGameManager$$ComboPerfect @ 18061b310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DANCEGameManager__ComboPerfect(DANCEGameManager_o *__this,float len,MethodInfo *method)

{
  float b;
  float time;
  bool bVar1;
  SquareDanceData_o *pSVar2;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3dec == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147fc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dec = '\x01';
  }
  pSVar2 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pSVar2 != (SquareDanceData_o *)0x0) {
    b = (pSVar2->fields).SDPerfect;
    pSVar2 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pSVar2 != (SquareDanceData_o *)0x0) {
      time = (pSVar2->fields).SDPerfectCut;
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar1 = RZInsert__IsEqual(len,b,time,(MethodInfo *)0x0);
      return bVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ComboEarly @ 18061b400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DANCEGameManager__ComboEarly(DANCEGameManager_o *__this,float len,MethodInfo *method)

{
  float b;
  float time;
  bool bVar1;
  SquareDanceData_o *pSVar2;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3d89 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147ec + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d89 = '\x01';
  }
  pSVar2 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pSVar2 != (SquareDanceData_o *)0x0) {
    b = (pSVar2->fields).SDEarly;
    pSVar2 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pSVar2 != (SquareDanceData_o *)0x0) {
      time = (pSVar2->fields).SDEarlyCut;
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar1 = RZInsert__IsEqual(len,b,time,(MethodInfo *)0x0);
      return bVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ComboLate @ 18061b4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DANCEGameManager__ComboLate(DANCEGameManager_o *__this,float len,MethodInfo *method)

{
  float b;
  float time;
  bool bVar1;
  SquareDanceData_o *pSVar2;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3dd1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147f4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd1 = '\x01';
  }
  pSVar2 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pSVar2 != (SquareDanceData_o *)0x0) {
    b = (pSVar2->fields).SDLate;
    pSVar2 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pSVar2 != (SquareDanceData_o *)0x0) {
      time = (pSVar2->fields).SDLateCut;
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar1 = RZInsert__IsEqual(len,b,time,(MethodInfo *)0x0);
      return bVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$get_Data @ 18061b5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SquareDanceData_o * DANCEGameManager__get_Data(DANCEGameManager_o *__this,MethodInfo *method)

{
  SquareDanceData_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3df9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14874 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df9 = '\x01';
  }
  pSVar1 = (__this->fields).data;
  if (pSVar1 == (SquareDanceData_o *)0x0) {
    pSVar1 = (SquareDanceData_o *)FUN_18011e230(SquareDanceData_TypeInfo);
    (pSVar1->fields).SDPerfectCut = 0.02;
    (pSVar1->fields).SDEarlyCut = 0.03;
    (pSVar1->fields).SDLateCut = 0.03;
    (pSVar1->fields).SDPerfect = 0.8;
    (pSVar1->fields).SDLate = 0.84999996;
    (pSVar1->fields).SDEarly = 0.75000006;
    (__this->fields).data = pSVar1;
  }
  return pSVar1;
}


// ==== DANCEGameManager$$SetEnable @ 18061b690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__SetEnable(DANCEGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== DANCEGameManager$$Start @ 18061b6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__Start(DANCEGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  DanceData_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_array *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_AudioSource_o *pUVar9;
  FrameWork_MessageManager_o *pFVar10;
  EmotionSystem_o *pEVar11;
  FrameWork_SceneManager_o *pFVar12;
  FrameWork_CameraManager_o *pFVar13;
  UnityEngine_Camera_o *pUVar14;
  UnityEngine_GameObject_o *pUVar15;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar16;
  System_ValueTuple_bool__bool__o SVar17;
  int32_t iVar18;
  NPCFriendShip_o *pNVar19;
  code *pcVar20;
  FrameWork_MessageCallback_o *pCallback;
  System_Object_array *pSVar21;
  Il2CppObject *pIVar22;
  undefined8 uVar23;
  System_Action_o *act;
  uint uVar24;
  longlong lVar25;
  undefined4 local_res18 [4];
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3dea == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14858 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dea = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (__this_00 = (pPVar5->fields).danceData, __this_00 == (DanceData_o *)0x0))))
  goto LAB_18061beff;
  iVar18 = DanceData__get_GetDifficultyLevel(__this_00,(MethodInfo *)0x0);
  (__this->fields).level = iVar18;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
        (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)))) ||
      (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) ||
     ((pPVar5->fields).danceData == (DanceData_o *)0x0)) goto LAB_18061beff;
  if (DAT_1826c3de7 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1540c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de7 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
  goto LAB_18061beff;
  pNVar19 = PlayerDataSystem__GetNPCShipInfo(pPVar4,0x7e2c,(MethodInfo *)0x0);
  if (pNVar19 != (NPCFriendShip_o *)0x0) {
    iVar1 = (pNVar19->fields).friendship;
    if (iVar1 < 0x5a) {
      if (iVar1 < 0x32) {
        if (iVar1 < 0x14) goto LAB_18061ba9a;
        lVar25 = 1;
      }
      else {
        lVar25 = 2;
      }
    }
    else {
      lVar25 = 3;
    }
    pUVar6 = (__this->fields).PlayerTrans;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18061beff;
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cade8 = pcVar20;
    }
    (*DAT_1826cade8)(pUVar6,&local_58);
    pUVar6 = (__this->fields).PlayerTrans;
    pUVar7 = (__this->fields).NPCTrans;
    if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_18061beff;
    uVar24 = (uint)lVar25;
    if ((uint)pUVar7->max_length <= uVar24) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pUVar8 = pUVar7->m_Items[lVar25];
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18061beff;
    local_68 = 0;
    local_60 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cade8 = pcVar20;
    }
    (*DAT_1826cade8)(pUVar8,&local_68);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18061beff;
    local_48 = local_68;
    local_40 = CONCAT44(local_40._4_4_,local_60);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cb220 = pcVar20;
    }
    (*DAT_1826cb220)(pUVar6,&local_48);
    pUVar7 = (__this->fields).NPCTrans;
    if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_18061beff;
    if ((uint)pUVar7->max_length <= uVar24) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pUVar6 = pUVar7->m_Items[lVar25];
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18061beff;
    local_48 = local_58;
    local_40 = CONCAT44(local_40._4_4_,local_50);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cb220 = pcVar20;
    }
    (*DAT_1826cb220)(pUVar6,&local_48);
    pUVar6 = (__this->fields).m_cameraTrans;
    pUVar7 = (__this->fields).CameraPosTrans;
    if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_18061beff;
    if ((uint)pUVar7->max_length <= uVar24) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pUVar8 = pUVar7->m_Items[lVar25];
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18061beff;
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cade8 = pcVar20;
    }
    (*DAT_1826cade8)(pUVar8,&local_58);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18061beff;
    local_48 = local_58;
    local_40 = CONCAT44(local_40._4_4_,local_50);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cb220 = pcVar20;
    }
    (*DAT_1826cb220)(pUVar6,&local_48);
  }
LAB_18061ba9a:
  pUVar9 = (__this->fields).audioSource;
  if (pUVar9 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar20 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdea0 = pcVar20;
    }
    (*DAT_1826cdea0)(pUVar9,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar10 = (pFVar2->fields).m_MessageManager;
      pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar16 = Method_DANCEGameManager_CallNoticeGameEscape__;
      (pCallback->fields).super.super.method_ptr = *Method_DANCEGameManager_CallNoticeGameEscape__;
      (pCallback->fields).super.super.method = (intptr_t)piVar16;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar10 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__AddHandler(pFVar10,0x1391,pCallback,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          if ((pFVar2->fields).testVersion == 0) {
            DANCEGameManager__DelayStart(__this,(MethodInfo *)0x0);
            return;
          }
          pFVar3 = (pFVar2->fields).m_PlayerManager;
          if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
             (pEVar11 = (pFVar3->fields).emotionSystem, pEVar11 != (EmotionSystem_o *)0x0)) {
            SVar17 = EmotionSystem__JudgeIsDayFunWork(pEVar11,3,(MethodInfo *)0x0);
            if ((SVar17.fields.Item1 != false) && (SVar17.fields.Item2 == false)) {
              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(OptionValue_TypeInfo);
              }
              iVar18 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pEVar11 = (pFVar3->fields).emotionSystem, pEVar11 == (EmotionSystem_o *)0x0))
              goto LAB_18061beff;
              EmotionSystem__CompleteFunWork(pEVar11,3,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18061beff;
              pFVar10 = (pFVar2->fields).m_MessageManager;
              pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res18[0] = 2;
              pIVar22 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
              if (pSVar21 == (System_Object_array *)0x0) goto LAB_18061beff;
              if ((pIVar22 != (Il2CppObject *)0x0) &&
                 (lVar25 = FUN_18011e180(pIVar22,(((pSVar21->obj).klass)->_1).element_class),
                 lVar25 == 0)) {
                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              if ((int)pSVar21->max_length == 0) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar21->m_Items[0] = pIVar22;
              uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar22 = (Il2CppObject *)System_Number__FormatInt32(iVar18,0,uVar23);
              if ((pIVar22 != (Il2CppObject *)0x0) &&
                 (lVar25 = FUN_18011e180(pIVar22,(((pSVar21->obj).klass)->_1).element_class),
                 lVar25 == 0)) {
                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              if ((uint)pSVar21->max_length < 2) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar21->m_Items[1] = pIVar22;
              if (pFVar10 == (FrameWork_MessageManager_o *)0x0) goto LAB_18061beff;
              FrameWork_MessageManager__DelayDispatchMessage
                        (pFVar10,0xbb9,pSVar21,(MethodInfo *)0x0);
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar12 = (pFVar2->fields).m_SceneManager,
               pFVar12 != (FrameWork_SceneManager_o *)0x0)) {
              FrameWork_SceneManager__ExitStallTrigger(pFVar12,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar3 = (pFVar2->fields).m_PlayerManager,
                 pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                FrameWork_PlayerManager__SetDisAble(pFVar3,false,(MethodInfo *)0x0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar13 = (pFVar2->fields).m_CameraManager,
                    pFVar13 != (FrameWork_CameraManager_o *)0x0)) &&
                   (pUVar14 = (pFVar13->fields).MainCamera, pUVar14 != (UnityEngine_Camera_o *)0x0))
                {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar20 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cda70 = pcVar20;
                  }
                  lVar25 = (*DAT_1826cda70)(pUVar14);
                  if (lVar25 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar20 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826ccce0 = pcVar20;
                    }
                    (*DAT_1826ccce0)(lVar25,0);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar12 = (pFVar2->fields).m_SceneManager,
                        pFVar12 != (FrameWork_SceneManager_o *)0x0)) &&
                       (pUVar15 = (pFVar12->fields).LightParent,
                       pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar20 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826ccce0 = pcVar20;
                      }
                      (*DAT_1826ccce0)(pUVar15,0);
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                        __this_01 = (pFVar2->fields).m_UIManager;
                        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                        piVar16 = Method_DANCEGameManager_<Start>b__54_0__;
                        (act->fields).super.super.method_ptr =
                             *Method_DANCEGameManager_<Start>b__54_0__;
                        (act->fields).super.super.method = (intptr_t)piVar16;
                        (act->fields).super.super.m_target = (Il2CppObject *)__this;
                        pSVar21 = (System_Object_array *)
                                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                            (Method_System_Array_Empty<object>__);
                        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                          FrameWork_UIManager__ShowPanel
                                    (__this_01,0x39,act,pSVar21,(MethodInfo *)0x0);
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
    }
  }
LAB_18061beff:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$DelayStart @ 18061c050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__DelayStart(DANCEGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  DANCEGameManager_SongAndTime_array *pDVar2;
  UnityEngine_AudioSource_o *pUVar3;
  UnityEngine_AudioClip_o *pUVar4;
  UnityEngine_Light_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_SceneManager_o *pFVar7;
  UnityEngine_Light_o *pUVar8;
  FMColor_o *pFVar9;
  FrameWork_CameraManager_o *pFVar10;
  FMColor_o *pFVar11;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_Transform_o *pUVar12;
  FrameWork_PlayerManager_o *pFVar13;
  PlayerDataSystem_o *pPVar14;
  PlayerDataModel_o *pPVar15;
  DanceData_o *pDVar16;
  SquareDacneOperatingUI_o *pSVar17;
  il2cpp_array_size_t iVar18;
  intptr_t *piVar19;
  int iVar20;
  code *pcVar21;
  SquareDanceUIPanel_o *pSVar22;
  longlong lVar23;
  SquareDanceData_o *pSVar24;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3da8 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14804 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da8 = '\x01';
  }
  (__this->fields).ESC = true;
  pDVar2 = (__this->fields).songAndTimes;
  if (pDVar2 != (DANCEGameManager_SongAndTime_array *)0x0) {
    iVar18 = pDVar2->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar21 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826cef00 = pcVar21;
    }
    iVar20 = (*DAT_1826cef00)(0,(int)iVar18 * 100);
    uVar26 = (uint)((double)iVar20 * _DAT_182365f60);
    pUVar3 = (__this->fields).audioSource;
    pDVar2 = (__this->fields).songAndTimes;
    if (pDVar2 != (DANCEGameManager_SongAndTime_array *)0x0) {
      if ((uint)pDVar2->max_length <= uVar26) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pUVar4 = pDVar2->m_Items[(int)uVar26].fields.audioClip;
      if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4350 == (code *)0x0) {
          pcVar21 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)"
                                         );
          if (pcVar21 == (code *)0x0) {
            uVar25 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar25,0);
          }
          DAT_1826d4350 = pcVar21;
        }
        (*DAT_1826d4350)(pUVar3,pUVar4);
        pDVar2 = (__this->fields).songAndTimes;
        if (pDVar2 != (DANCEGameManager_SongAndTime_array *)0x0) {
          if ((uint)pDVar2->max_length <= uVar26) {
            uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar25,0);
          }
          (__this->fields).setTime = pDVar2->m_Items[(int)uVar26].fields.SetTime;
          if ((uint)pDVar2->max_length <= uVar26) {
            uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar25,0);
          }
          (__this->fields).delayTime = pDVar2->m_Items[(int)uVar26].fields.DelayTime;
          pUVar5 = (__this->fields).m_light;
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar6->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar8 = (pFVar7->fields).DirectionalLight, pUVar8 != (UnityEngine_Light_o *)0x0))
          {
            if (DAT_1826cc558 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
              if (pcVar21 == (code *)0x0) {
                uVar25 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar25,0);
              }
              DAT_1826cc558 = pcVar21;
            }
            uVar27 = (*DAT_1826cc558)(pUVar8);
            if (pUVar5 != (UnityEngine_Light_o *)0x0) {
              if (DAT_1826cc108 == (code *)0x0) {
                pcVar21 = (code *)FUN_180117fa0("UnityEngine.Light::set_intensity(System.Single)");
                if (pcVar21 == (code *)0x0) {
                  uVar25 = FUN_180116240("UnityEngine.Light::set_intensity(System.Single)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar25,0);
                }
                DAT_1826cc108 = pcVar21;
              }
              (*DAT_1826cc108)(pUVar5,uVar27);
              pFVar9 = (__this->fields).m_fmcolor;
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar10 = (pFVar6->fields).m_CameraManager,
                  pFVar10 != (FrameWork_CameraManager_o *)0x0)) &&
                 ((pFVar11 = (pFVar10->fields).FM, pFVar11 != (FMColor_o *)0x0 &&
                  (pFVar9 != (FMColor_o *)0x0)))) {
                (pFVar9->fields).LutMode = (pFVar11->fields).LutMode;
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar6->fields).m_UIManager,
                   __this_00 != (FrameWork_UIManager_o *)0x0)) {
                  pSVar22 = (SquareDanceUIPanel_o *)
                            FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (__this_00,0x39,
                                       Method_FrameWork_UIManager_GetPanel<SquareDanceUIPanel>__);
                  (__this->fields).UIPanel = pSVar22;
                  if ((pSVar22 != (SquareDanceUIPanel_o *)0x0) &&
                     (pUVar12 = (pSVar22->fields).STARTTRANS,
                     pUVar12 != (UnityEngine_Transform_o *)0x0)) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar21 == (code *)0x0) {
                        uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar25,0);
                      }
                      DAT_1826cda70 = pcVar21;
                    }
                    lVar23 = (*DAT_1826cda70)(pUVar12);
                    if (lVar23 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar21 == (code *)0x0) {
                          uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar25,0);
                        }
                        DAT_1826ccce0 = pcVar21;
                      }
                      (*DAT_1826ccce0)(lVar23);
                      pSVar22 = (__this->fields).UIPanel;
                      pSVar24 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                      if (pSVar24 != (SquareDanceData_o *)0x0) {
                        fVar1 = (pSVar24->fields).SDPerfect;
                        pSVar24 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                        if ((pSVar24 != (SquareDanceData_o *)0x0) &&
                           (pSVar22 != (SquareDanceUIPanel_o *)0x0)) {
                          SquareDanceUIPanel__ShowTempo
                                    (pSVar22,fVar1,(pSVar24->fields).SDPerfectCut,0,
                                     (MethodInfo *)0x0);
                          pSVar22 = (__this->fields).UIPanel;
                          pSVar24 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                          if (pSVar24 != (SquareDanceData_o *)0x0) {
                            fVar1 = (pSVar24->fields).SDEarly;
                            pSVar24 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                            if ((pSVar24 != (SquareDanceData_o *)0x0) &&
                               (pSVar22 != (SquareDanceUIPanel_o *)0x0)) {
                              SquareDanceUIPanel__ShowTempo
                                        (pSVar22,fVar1,(pSVar24->fields).SDEarlyCut,1,
                                         (MethodInfo *)0x0);
                              pSVar22 = (__this->fields).UIPanel;
                              pSVar24 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                              if (pSVar24 != (SquareDanceData_o *)0x0) {
                                fVar1 = (pSVar24->fields).SDLate;
                                pSVar24 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                                if ((pSVar24 != (SquareDanceData_o *)0x0) &&
                                   (pSVar22 != (SquareDanceUIPanel_o *)0x0)) {
                                  SquareDanceUIPanel__ShowTempo
                                            (pSVar22,fVar1,(pSVar24->fields).SDLateCut,2,
                                             (MethodInfo *)0x0);
                                  DANCEGameManager__OnStop(__this,(MethodInfo *)0x0);
                                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                                     ((((pFVar13 = (pFVar6->fields).m_PlayerManager,
                                        pFVar13 != (FrameWork_PlayerManager_o *)0x0 &&
                                        (pPVar14 = (pFVar13->fields).GetPlayerDataSystem,
                                        pPVar14 != (PlayerDataSystem_o *)0x0)) &&
                                       (pPVar15 = (pPVar14->fields).model,
                                       pPVar15 != (PlayerDataModel_o *)0x0)) &&
                                      (pDVar16 = (pPVar15->fields).danceData,
                                      pDVar16 != (DanceData_o *)0x0)))) {
                                    if ((pDVar16->fields).isFirst == false) {
                                      (pDVar16->fields).isFirst = true;
                                      pSVar22 = (__this->fields).UIPanel;
                                      if ((pSVar22 != (SquareDanceUIPanel_o *)0x0) &&
                                         (pSVar17 = (pSVar22->fields).OperatingUI,
                                         pSVar17 != (SquareDacneOperatingUI_o *)0x0)) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar21 == (code *)0x0) {
                                            uVar25 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar25,0);
                                          }
                                          DAT_1826cda70 = pcVar21;
                                        }
                                        lVar23 = (*DAT_1826cda70)(pSVar17);
                                        if (lVar23 != 0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar21 == (code *)0x0) {
                                              uVar25 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar25,0);
                                            }
                                            DAT_1826ccce0 = pcVar21;
                                          }
                                          (*DAT_1826ccce0)(lVar23,1);
                                          pSVar22 = (__this->fields).UIPanel;
                                          if (pSVar22 != (SquareDanceUIPanel_o *)0x0) {
                                            pSVar17 = (pSVar22->fields).OperatingUI;
                                            action = (UnityEngine_Events_UnityAction_o *)
                                                     FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            piVar19 = Method_DANCEGameManager_ShowFirstCountdown__;
                                            (action->fields).super.super.method_ptr =
                                                 *Method_DANCEGameManager_ShowFirstCountdown__;
                                            (action->fields).super.super.method = (intptr_t)piVar19;
                                            (action->fields).super.super.m_target =
                                                 (Il2CppObject *)__this;
                                            if (pSVar17 != (SquareDacneOperatingUI_o *)0x0) {
                                              SquareDacneOperatingUI__Init
                                                        (pSVar17,action,(MethodInfo *)0x0);
                                              return;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      pSVar22 = (__this->fields).UIPanel;
                                      if ((pSVar22 != (SquareDanceUIPanel_o *)0x0) &&
                                         (pSVar17 = (pSVar22->fields).OperatingUI,
                                         pSVar17 != (SquareDacneOperatingUI_o *)0x0)) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar21 == (code *)0x0) {
                                            uVar25 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar25,0);
                                          }
                                          DAT_1826cda70 = pcVar21;
                                        }
                                        lVar23 = (*DAT_1826cda70)(pSVar17);
                                        if (lVar23 != 0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar21 == (code *)0x0) {
                                              uVar25 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar25,0);
                                            }
                                            DAT_1826ccce0 = pcVar21;
                                          }
                                          (*DAT_1826ccce0)(lVar23,0);
                                          pSVar22 = (__this->fields).UIPanel;
                                          if ((pSVar22 != (SquareDanceUIPanel_o *)0x0) &&
                                             (pUVar12 = (pSVar22->fields).STARTTRANS,
                                             pUVar12 != (UnityEngine_Transform_o *)0x0)) {
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar21 == (code *)0x0) {
                                                uVar25 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar25,0);
                                              }
                                              DAT_1826cda70 = pcVar21;
                                            }
                                            lVar23 = (*DAT_1826cda70)(pUVar12);
                                            if (lVar23 != 0) {
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar21 == (code *)0x0) {
                                                  uVar25 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar25,0);
                                                }
                                                DAT_1826ccce0 = pcVar21;
                                              }
                                              (*DAT_1826ccce0)(lVar23,1);
                                              pSVar22 = (__this->fields).UIPanel;
                                              if (pSVar22 != (SquareDanceUIPanel_o *)0x0) {
                                                SquareDanceUIPanel__FirstCountdown
                                                          (pSVar22,(__this->fields).delayTime,
                                                           (MethodInfo *)0x0);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ShowFirstCountdown @ 18061c850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__ShowFirstCountdown(DANCEGameManager_o *__this,MethodInfo *method)

{
  SquareDanceUIPanel_o *pSVar1;
  SquareDacneOperatingUI_o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pSVar1 = (__this->fields).UIPanel;
  if ((pSVar1 != (SquareDanceUIPanel_o *)0x0) &&
     (pSVar2 = (pSVar1->fields).OperatingUI, pSVar2 != (SquareDacneOperatingUI_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pSVar2);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pSVar1 = (__this->fields).UIPanel;
      if ((pSVar1 != (SquareDanceUIPanel_o *)0x0) &&
         (pUVar3 = (pSVar1->fields).STARTTRANS, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          pSVar1 = (__this->fields).UIPanel;
          if (pSVar1 != (SquareDanceUIPanel_o *)0x0) {
            SquareDanceUIPanel__FirstCountdown(pSVar1,(__this->fields).delayTime,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$GameStart @ 18061c9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__GameStart(DANCEGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  SquareDanceUIPanel_o *pSVar3;
  SquareDacneOperatingUI_o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_CameraManager_o *pFVar7;
  DANCEGameManager_o *pDVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  DANCECntroller_o *pDVar10;
  UnityEngine_Animator_o *pUVar11;
  undefined8 *puVar12;
  code *pcVar13;
  longlong lVar14;
  UnityEngine_Transform_o *pUVar15;
  ExitButtonCtrl_o *pEVar16;
  SDPlayerController_o *pSVar17;
  UnityEngine_GameObject_o *pUVar18;
  UnityEngine_Animator_o *pUVar19;
  undefined8 uVar20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3e04 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1481c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e04 = '\x01';
  }
  (__this->fields).ESC = false;
  (__this->fields).isSet = false;
  pSVar3 = (__this->fields).UIPanel;
  if ((pSVar3 != (SquareDanceUIPanel_o *)0x0) &&
     (pSVar4 = (pSVar3->fields).OperatingUI, pSVar4 != (SquareDacneOperatingUI_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar13 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar13;
    }
    lVar14 = (*DAT_1826cda70)(pSVar4);
    if (lVar14 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar13;
      }
      (*DAT_1826ccce0)(lVar14);
      (__this->fields).score = 0.0;
      (__this->fields).successCount = 0;
      (__this->fields).GreatVal = 0;
      (__this->fields).ComboSumVal = 0;
      (__this->fields).PrefectVal = 0;
      (__this->fields).MissVal = 0;
      (__this->fields).cutTime = (__this->fields).setTime;
      pSVar3 = (__this->fields).UIPanel;
      if (pSVar3 != (SquareDanceUIPanel_o *)0x0) {
        SquareDanceUIPanel__Init(pSVar3,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).UIPanel;
        if ((pSVar3 != (SquareDanceUIPanel_o *)0x0) &&
           (pUVar5 = (pSVar3->fields).ExitBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar13 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cda70 = pcVar13;
          }
          lVar14 = (*DAT_1826cda70)(pUVar5);
          if (lVar14 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar13 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ccce0 = pcVar13;
            }
            (*DAT_1826ccce0)(lVar14,1);
            pSVar3 = (__this->fields).UIPanel;
            if (pSVar3 != (SquareDanceUIPanel_o *)0x0) {
              if (DAT_1826c3401 == '\0') {
                local_48 = 0;
                local_40 = 0;
                local_38 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46390 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46394 + DAT_1826bf490),
                              &local_48);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c3401 = '\x01';
              }
              if ((pSVar3->fields).isStart == false) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar14 = (*DAT_1826cdc30)(pSVar3);
                if (lVar14 == 0) goto LAB_18061cf7c;
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar13 == (code *)0x0) {
                    uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cabe8 = pcVar13;
                }
                pUVar15 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar14);
                (pSVar3->fields).canvas = pUVar15;
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar7 = (pFVar6->fields).m_CameraManager,
                   pFVar7 == (FrameWork_CameraManager_o *)0x0)) goto LAB_18061cf7c;
                (pSVar3->fields).UICamera = (pFVar7->fields).UICamera;
                pDVar8 = DANCEGameManager_TypeInfo->static_fields->SP;
                if (pDVar8 == (DANCEGameManager_o *)0x0) goto LAB_18061cf7c;
                (pSVar3->fields).target = (pDVar8->fields).PlayerTrans;
                (pSVar3->fields).isStart = true;
              }
              pSVar3 = (__this->fields).UIPanel;
              if (((pSVar3 != (SquareDanceUIPanel_o *)0x0) &&
                  (pUVar5 = (pSVar3->fields).ExitBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) &&
                 (pUVar9 = (pUVar5->fields).m_OnClick,
                 pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                pSVar3 = (__this->fields).UIPanel;
                if ((pSVar3 != (SquareDanceUIPanel_o *)0x0) &&
                   (pUVar5 = (pSVar3->fields).ExitBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                  pUVar9 = (pUVar5->fields).m_OnClick;
                  lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar12 = Method_DANCEGameManager_ClickQuitButton__;
                  *(undefined8 *)(lVar14 + 0x10) = *Method_DANCEGameManager_ClickQuitButton__;
                  *(undefined8 **)(lVar14 + 0x28) = puVar12;
                  *(DANCEGameManager_o **)(lVar14 + 0x20) = __this;
                  if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar14,0);
                    pSVar3 = (__this->fields).UIPanel;
                    if ((pSVar3 != (SquareDanceUIPanel_o *)0x0) &&
                       (pUVar5 = (pSVar3->fields).ExitBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                       ) {
                      pEVar16 = (ExitButtonCtrl_o *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (pUVar5,
                                           Method_UnityEngine_Component_GetComponent<ExitButtonCtrl>__
                                          );
                      (__this->fields).ExitBtnCtrl = pEVar16;
                      pDVar10 = (__this->fields).danceCtrl;
                      fVar1 = (__this->fields).cutTime;
                      iVar2 = (__this->fields).level;
                      if (pDVar10 != (DANCECntroller_o *)0x0) {
                        if (DAT_1826c3da6 == '\0') {
                          local_48 = 0;
                          local_40 = 0;
                          local_38 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14780 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14784 +
                                         DAT_1826bf490),&local_48);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c3da6 = '\x01';
                        }
                        (pDVar10->fields).minKeyNum = iVar2;
                        (pDVar10->fields).level = 0;
                        (pDVar10->fields).threshold = 0;
                        pSVar17 = (SDPlayerController_o *)FUN_18011e230(SDPlayerController_TypeInfo)
                        ;
                        (pDVar10->fields).playerCtrl = pSVar17;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar13 == (code *)0x0) {
                            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar20,0);
                          }
                          DAT_1826cda70 = pcVar13;
                        }
                        pUVar18 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pDVar10);
                        pUVar11 = (pDVar10->fields).DaMaAnimator;
                        if (pSVar17 != (SDPlayerController_o *)0x0) {
                          if (DAT_1826c4f34 == '\0') {
                            local_48 = 0;
                            local_40 = 0;
                            local_38 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402e8 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402ec +
                                           DAT_1826bf490),&local_48);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4f34 = '\x01';
                          }
                          (pSVar17->fields).PlayerPrefab = pUVar18;
                          if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
                            pUVar19 = (UnityEngine_Animator_o *)
                                      UnityEngine_GameObject__GetComponent<Renderer>(pUVar18);
                            (pSVar17->fields).animator = pUVar19;
                            (pSVar17->fields).targetAnima = pUVar11;
                            (pDVar10->fields).time = fVar1;
                            DANCECntroller__StartCtrl(pDVar10,(MethodInfo *)0x0);
                            pDVar10 = (__this->fields).danceCtrl;
                            if (pDVar10 != (DANCECntroller_o *)0x0) {
                              (__this->fields).player = (pDVar10->fields).playerCtrl;
                              DANCEGameManager__OnContinue(__this,(MethodInfo *)0x0);
                              (__this->fields).enable = true;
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
        }
      }
    }
  }
LAB_18061cf7c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$Update @ 18061d010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__Update(DANCEGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (((__this->fields).enable != false) && ((__this->fields).ESC == false)) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x1b);
    if (cVar1 != '\0') {
      DANCEGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== DANCEGameManager$$CallNoticeGameEscape @ 18061d090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__CallNoticeGameEscape
               (DANCEGameManager_o *__this,System_Object_array *pars,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d98 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d98 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar1 = pars->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      pUVar2 = (__this->fields).audioSource;
      if (*(char *)&pIVar1[1].klass == '\0') {
        (__this->fields).enable = true;
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d4260 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d4260 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x00018061d17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d4260)(pUVar2,0);
          return;
        }
      }
      else {
        (__this->fields).enable = false;
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42f8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d42f8 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x00018061d1b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d42f8)(pUVar2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$OnStop @ 18061d210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__OnStop(DANCEGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1483c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d73 = '\x01';
  }
  iVar7 = 0;
  while (pUVar1 = (__this->fields).DAMATRANS, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).DAMATRANS;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,iVar7);
    if (lVar5 == 0) break;
    lVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar5,0,0);
    if (cVar2 != '\0') {
      if (lVar5 == 0) break;
      UnityEngine_Animator__Play(lVar5,STR_idle_26f5270,0,0,0);
    }
    iVar7 = iVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$OnContinue @ 18061d3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__OnContinue(DANCEGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ddd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ddd = '\x01';
  }
  iVar7 = 0;
  while (pUVar1 = (__this->fields).DAMATRANS, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).DAMATRANS;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,iVar7);
    if (lVar5 == 0) break;
    lVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar5,0,0);
    if (cVar2 != '\0') {
      if (lVar5 == 0) break;
      UnityEngine_Animator__Play(lVar5,STR_dance_26f17d0,0,0,0);
    }
    iVar7 = iVar7 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$SaveData @ 18061d5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__SaveData(DANCEGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  DanceData_o *pDVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  System_Int32_array *pSVar10;
  int iVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3dfb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1484c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dfb = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pDVar8 = (pPVar7->fields).danceData;
    fVar1 = (__this->fields).score;
    if (pDVar8 != (DanceData_o *)0x0) {
      if (DAT_1826c3df1 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153e0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x153e4 + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3df1 = '\x01';
      }
      pSVar9 = (pDVar8->fields).OperationScore;
      if (pSVar9 != (System_Collections_Generic_List_int__o *)0x0) {
        iVar11 = (int)fVar1;
        FUN_180003cf0(pSVar9,iVar11);
        iVar11 = iVar11 + -0x132;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          if ((pFVar4->fields).testVersion == 2) {
            iVar11 = 1;
          }
          pSVar10 = (pDVar8->fields).difficultyLevelNormal;
          if (pSVar10 != (System_Int32_array *)0x0) {
            iVar2 = (pDVar8->fields).level;
            iVar3 = (int)pSVar10->max_length;
            if (iVar2 < iVar3) {
              if (iVar11 < 0) {
                return;
              }
            }
            else if (iVar11 < 0x1e) {
              return;
            }
            pSVar10 = (pDVar8->fields).difficultyLevelHard;
            if (pSVar10 != (System_Int32_array *)0x0) {
              iVar2 = iVar2 + 1;
              if (iVar2 < iVar3 + (int)pSVar10->max_length) {
                (pDVar8->fields).level = iVar2;
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ShowKeyLight @ 18061d760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__ShowKeyLight(DANCEGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  SquareDanceUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (SquareDanceUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SquareDanceUIPanel__ShowLightKeyCode(__this_00,cnt,(MethodInfo *)0x0);
  return;
}


// ==== DANCEGameManager$$HideKeyLight @ 18061d790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__HideKeyLight(DANCEGameManager_o *__this,MethodInfo *method)

{
  SquareDanceUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (SquareDanceUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SquareDanceUIPanel__ShowDarkKeyCode(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== DANCEGameManager$$ShowKeyCodeUIPanel @ 18061d7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__ShowKeyCodeUIPanel
               (DANCEGameManager_o *__this,DANCEKeyCode_array *codes,MethodInfo *method)

{
  SquareDanceUIPanel_o *pSVar1;
  
  pSVar1 = (__this->fields).UIPanel;
  if (pSVar1 != (SquareDanceUIPanel_o *)0x0) {
    SquareDanceUIPanel__HideKetCode(pSVar1,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).UIPanel;
    if (pSVar1 != (SquareDanceUIPanel_o *)0x0) {
      SquareDanceUIPanel__ShowKeyCodePanel(pSVar1,codes,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$StartTempo @ 18061d810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__StartTempo(DANCEGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  SquareDanceUIPanel_o *pSVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_res18;
  undefined8 local_28;
  undefined8 uStack_20;
  
  pSVar2 = (__this->fields).UIPanel;
  fVar1 = (__this->fields).cutTime;
  if ((pSVar2 != (SquareDanceUIPanel_o *)0x0) &&
     (pUVar3 = (pSVar2->fields).TempoPoint, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) {
    local_28 = 0;
    uStack_20 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ce680 = pcVar5;
    }
    (*DAT_1826ce680)(pUVar3,&local_28);
    pUVar4 = (pSVar2->fields).tempo;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      lVar6 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,0);
      if (lVar6 != 0) {
        local_res18 = 0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cec70 = pcVar5;
        }
        (*DAT_1826cec70)(lVar6,&local_res18);
        pUVar4 = (pSVar2->fields).tempo;
        (pSVar2->fields).vectorCurTime = 0.0;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          lVar6 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,0);
          if (lVar6 != 0) {
            local_res8.x = 0.0;
            local_res8.y = 0.0;
            if (DAT_1826cec70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cec70 = pcVar5;
            }
            (*DAT_1826cec70)(lVar6,&local_res8);
            (pSVar2->fields).curVector.fields = local_res8;
            (pSVar2->fields).vectorTime = fVar1;
            (pSVar2->fields).targetVector.fields.y = local_res18._4_4_;
            (pSVar2->fields).targetVector.fields.x = (float)uStack_20;
            (pSVar2->fields).isColor = false;
            (pSVar2->fields).isMove = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$HideTempo @ 18061d9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__HideTempo(DANCEGameManager_o *__this,float time,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  SquareDanceUIPanel_o *pSVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Color_Fields UVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  longlong lVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [32];
  
  pSVar3 = (__this->fields).UIPanel;
  if (pSVar3 != (SquareDanceUIPanel_o *)0x0) {
    pUVar4 = (pSVar3->fields).tempo;
    (pSVar3->fields).isColor = false;
    (pSVar3->fields).isMove = false;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      pfVar7 = (float *)(*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                                  (&local_38,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
      pUVar4 = (pSVar3->fields).tempo;
      fVar10 = *pfVar7;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        puVar8 = (undefined4 *)
                 (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                           (&local_38,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
        pUVar4 = (pSVar3->fields).tempo;
        local_38 = *puVar8;
        uStack_34 = puVar8[1];
        fStack_30 = (float)puVar8[2];
        uStack_2c = puVar8[3];
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          lVar9 = (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                            (local_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
          fVar6 = DAT_182365f50;
          fVar1 = *(float *)(lVar9 + 4);
          pUVar4 = (pSVar3->fields).tempo;
          (pSVar3->fields).curColor.fields.r = fVar10;
          (pSVar3->fields).curColor.fields.g = fStack_30;
          (pSVar3->fields).curColor.fields.b = fVar1;
          (pSVar3->fields).curColor.fields.a = fVar6;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            puVar8 = (undefined4 *)
                     (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                               (local_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method,fVar10,
                                fVar10,fVar1);
            pUVar4 = (pSVar3->fields).tempo;
            local_38 = *puVar8;
            uStack_34 = puVar8[1];
            fStack_30 = (float)puVar8[2];
            uStack_2c = puVar8[3];
            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
              lVar9 = (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                                (local_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
              pUVar4 = (pSVar3->fields).tempo;
              uVar11 = *(undefined4 *)(lVar9 + 8);
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                lVar9 = (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                                  (local_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
                uVar2 = *(undefined4 *)(lVar9 + 4);
                (pSVar3->fields).colorTime = time;
                (pSVar3->fields).colorCurTime = 0.0;
                UVar5.g = (float)uVar11;
                UVar5.r = (float)local_38;
                UVar5.b = (float)uVar2;
                UVar5.a = 0.0;
                (pSVar3->fields).targetColor.fields = UVar5;
                (pSVar3->fields).isColor = true;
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


// ==== DANCEGameManager$$JudgeCombo @ 18061dbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__JudgeCombo(DANCEGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  bool bVar8;
  longlong lVar9;
  code *pcVar10;
  SquareDanceData_o *pSVar11;
  undefined8 uVar12;
  SquareDanceUIPanel_o *pSVar13;
  int32_t cnt;
  float a;
  undefined8 local_res8;
  
  if (DAT_1826c3ddb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1482c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ddb = '\x01';
  }
  pSVar13 = (__this->fields).UIPanel;
  if (((pSVar13 != (SquareDanceUIPanel_o *)0x0) &&
      (pUVar4 = (pSVar13->fields).tempo, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) &&
     (lVar9 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,0), lVar9 != 0)) {
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cec70 = pcVar10;
    }
    (*DAT_1826cec70)(lVar9,&local_res8);
    pUVar5 = (pSVar13->fields).TempoPoint;
    if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ce680 = pcVar10;
      }
      (*DAT_1826ce680)(pUVar5);
      a = (float)local_res8 / 0.0;
      if (DAT_1826c3dec == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147f8 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3dec = '\x01';
      }
      pSVar11 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
      if (pSVar11 != (SquareDanceData_o *)0x0) {
        fVar2 = (pSVar11->fields).SDPerfect;
        pSVar11 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
        if (pSVar11 != (SquareDanceData_o *)0x0) {
          fVar3 = (pSVar11->fields).SDPerfectCut;
          if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          bVar8 = RZInsert__IsEqual(a,fVar2,fVar3,(MethodInfo *)0x0);
          if (bVar8) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__PlaySoundContent
                        (pFVar7,(__this->fields).PerfectClip,false,(MethodInfo *)0x0);
              pSVar13 = (__this->fields).UIPanel;
              if (pSVar13 != (SquareDanceUIPanel_o *)0x0) {
                SquareDanceUIPanel__ShowJudging(pSVar13,0,(MethodInfo *)0x0);
                DANCEGameManager__AddCombo(__this,DAT_182365f7c,(MethodInfo *)0x0);
                piVar1 = &(__this->fields).PrefectVal;
                *piVar1 = *piVar1 + 1;
                return;
              }
            }
          }
          else {
            if (DAT_1826c3d89 == '\0') {
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147e8 + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3d89 = '\x01';
            }
            pSVar11 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
            if (pSVar11 != (SquareDanceData_o *)0x0) {
              fVar2 = (pSVar11->fields).SDEarly;
              pSVar11 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
              if (pSVar11 != (SquareDanceData_o *)0x0) {
                fVar3 = (pSVar11->fields).SDEarlyCut;
                if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                bVar8 = RZInsert__IsEqual(a,fVar2,fVar3,(MethodInfo *)0x0);
                if (bVar8) {
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar7 = (pFVar6->fields).m_AudioManager,
                     pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
                    FrameWork_AudioManager__PlaySoundContent
                              (pFVar7,(__this->fields).GoodClip,false,(MethodInfo *)0x0);
                    pSVar13 = (__this->fields).UIPanel;
                    if (pSVar13 != (SquareDanceUIPanel_o *)0x0) {
                      cnt = 1;
LAB_18061e005:
                      SquareDanceUIPanel__ShowJudging(pSVar13,cnt,(MethodInfo *)0x0);
                      DANCEGameManager__AddCombo(__this,DAT_182365f74,(MethodInfo *)0x0);
                      piVar1 = &(__this->fields).GreatVal;
                      *piVar1 = *piVar1 + 1;
                      return;
                    }
                  }
                }
                else {
                  if (DAT_1826c3dd1 == '\0') {
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147f0 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c3dd1 = '\x01';
                  }
                  pSVar11 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                  if (pSVar11 != (SquareDanceData_o *)0x0) {
                    fVar2 = (pSVar11->fields).SDLate;
                    pSVar11 = DANCEGameManager__get_Data(__this,(MethodInfo *)0x0);
                    if (pSVar11 != (SquareDanceData_o *)0x0) {
                      fVar3 = (pSVar11->fields).SDLateCut;
                      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      bVar8 = RZInsert__IsEqual(a,fVar2,fVar3,(MethodInfo *)0x0);
                      if (!bVar8) {
                        DANCEGameManager__ClearCombo(__this,(MethodInfo *)0x0);
                        return;
                      }
                      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar7 = (pFVar6->fields).m_AudioManager,
                         pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
                        FrameWork_AudioManager__PlaySoundContent
                                  (pFVar7,(__this->fields).GoodClip,false,(MethodInfo *)0x0);
                        pSVar13 = (__this->fields).UIPanel;
                        if (pSVar13 != (SquareDanceUIPanel_o *)0x0) {
                          cnt = 2;
                          goto LAB_18061e005;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$OnPlayCatcall @ 18061e0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__OnPlayCatcall(DANCEGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).catcallAudio;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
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
    pUVar1 = (__this->fields).catcallAudio;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d4260 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018061e153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d4260)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$GameStop @ 18061e190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__GameStop(DANCEGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  SquareDanceUIPanel_o *pSVar4;
  DANCECntroller_o *pDVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  BuffSystem_o *__this_00;
  EmotionSystem_o *__this_01;
  int32_t ___;
  PlayerDeBuffInfo_o *pPVar8;
  int iVar9;
  
  iVar9 = 0;
  if (DAT_1826c3d9c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 84000 + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d9c = '\x01';
  }
  if ((__this->fields).isSet != false) {
    return;
  }
  pSVar4 = (__this->fields).UIPanel;
  if (pSVar4 == (SquareDanceUIPanel_o *)0x0) goto LAB_18061e3a3;
  SquareDanceUIPanel__HideComboUIPanel(pSVar4,(MethodInfo *)0x0);
  (__this->fields).enable = false;
  pDVar5 = (__this->fields).danceCtrl;
  if (pDVar5 == (DANCECntroller_o *)0x0) goto LAB_18061e3a3;
  pfVar1 = &(__this->fields).score;
  if ((pDVar5->fields).level < (__this->fields).Sum) {
    if (0.0 < *pfVar1) goto LAB_18061e256;
    (__this->fields).___ = 0;
  }
  else {
    if (0.0 < *pfVar1) {
LAB_18061e256:
      fVar2 = *pfVar1;
      if (fVar2 <= (__this->fields).level1score) {
        iVar9 = 5;
      }
      else {
        fVar3 = (__this->fields).level2score;
        if (fVar2 <= fVar3) {
          iVar9 = 10;
        }
        else if (fVar3 < fVar2) {
          iVar9 = 0xf;
        }
      }
      (__this->fields).___ = iVar9;
      if (iVar9 == 0) goto LAB_18061e32e;
    }
    else {
      (__this->fields).___ = 1;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar7->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
    goto LAB_18061e3a3;
    pPVar8 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
    if (pPVar8 != (PlayerDeBuffInfo_o *)0x0) {
      iVar9 = (__this->fields).___;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      (__this->fields).___ = (uint)OptionValue_TypeInfo->static_fields->AddEmotion + iVar9;
    }
  }
LAB_18061e32e:
  iVar9 = (__this->fields).___;
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar7->fields).emotionSystem, __this_01 != (EmotionSystem_o *)0x0)) {
    ___ = EmotionSystem__GetFunWorkEmotion(__this_01,3,(float)iVar9,(MethodInfo *)0x0);
    (__this->fields).___ = ___;
    (__this->fields).isSet = true;
    pSVar4 = (__this->fields).UIPanel;
    if (pSVar4 != (SquareDanceUIPanel_o *)0x0) {
      SquareDanceUIPanel__ShowEndUIPanel(pSVar4,___,iVar9,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18061e3a3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ReleaseSmallGame @ 18061e3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__ReleaseSmallGame(DANCEGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c3dbb == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14844 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dbb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x39,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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


// ==== DANCEGameManager$$SmallOverAction @ 18061e6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__SmallOverAction(DANCEGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dc0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14854 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc0 = '\x01';
  }
  DANCEGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 10;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbbd,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$ClickQuitButton @ 18061e860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__ClickQuitButton(DANCEGameManager_o *__this,MethodInfo *method)

{
  SquareDanceUIPanel_o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_AudioSource_o *pUVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  code *pcVar9;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar10;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  int iVar13;
  
  if (DAT_1826c3d61 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x147e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d61 = '\x01';
  }
  if ((__this->fields).ESC != false) {
    return;
  }
  (__this->fields).ESC = true;
  pSVar1 = (__this->fields).UIPanel;
  if (pSVar1 != (SquareDanceUIPanel_o *)0x0) {
    (pSVar1->fields).isUpdate = false;
    pUVar2 = (__this->fields).PlayerTrans;
    if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
       (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__), lVar8 != 0
       )) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdea0 = pcVar9;
      }
      (*DAT_1826cdea0)(lVar8,0);
      iVar13 = 0;
      while (pUVar2 = (__this->fields).DAMATRANS, pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar9 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ca918 = pcVar9;
        }
        iVar7 = (*DAT_1826ca918)(pUVar2);
        if (iVar7 <= iVar13) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
                 (lVar8 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class)
                 , lVar8 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pars->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pars->m_Items[0] = STR_________26dc600;
              if ((__this_01 != (LanguageTools_o *)0x0) &&
                 (pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                 objs != (System_Object_array *)0x0)) {
                if ((pSVar10 != (System_String_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[0] = (Il2CppObject *)pSVar10;
                pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_DANCEGameManager_GameStop__;
                pIVar11[1].klass = (Il2CppClass *)*Method_DANCEGameManager_GameStop__;
                pIVar11[2].monitor = puVar5;
                pIVar11[2].klass = (Il2CppClass *)__this;
                lVar8 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[1] = pIVar11;
                pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_DANCEGameManager_GameContinue__;
                pIVar11[1].klass = (Il2CppClass *)*Method_DANCEGameManager_GameContinue__;
                pIVar11[2].monitor = puVar5;
                pIVar11[2].klass = (Il2CppClass *)__this;
                lVar8 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
                if (lVar8 == 0) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((uint)objs->max_length < 3) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[2] = pIVar11;
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
                  (__this->fields).enable = false;
                  pUVar4 = (__this->fields).audioSource;
                  if (pUVar4 != (UnityEngine_AudioSource_o *)0x0) {
                    if (DAT_1826d42f8 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
                      if (pcVar9 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826d42f8 = pcVar9;
                    }
                    (*DAT_1826d42f8)(pUVar4);
                    return;
                  }
                }
              }
            }
          }
          break;
        }
        pUVar2 = (__this->fields).DAMATRANS;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar9 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cac48 = pcVar9;
        }
        lVar8 = (*DAT_1826cac48)(pUVar2,iVar13);
        if (lVar8 == 0) break;
        lVar8 = UnityEngine_Component__GetComponent<Renderer>(lVar8);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar6 = UnityEngine_Object__op_Inequality(lVar8);
        if (cVar6 != '\0') {
          if (lVar8 == 0) break;
          UnityEngine_Behaviour__set_enabled(lVar8);
        }
        iVar13 = iVar13 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$GameContinue @ 18061ed40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__GameContinue(DANCEGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  SquareDanceUIPanel_o *pSVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar9 = 0;
  if (DAT_1826c3dfa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1480c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dfa = '\x01';
  }
  (__this->fields).ESC = false;
  pUVar1 = (__this->fields).PlayerTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar6 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(lVar6,1);
      while (pUVar1 = (__this->fields).DAMATRANS, pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ca918 = pcVar7;
        }
        iVar5 = (*DAT_1826ca918)(pUVar1);
        if (iVar5 <= iVar9) {
          (__this->fields).enable = true;
          pUVar2 = (__this->fields).audioSource;
          if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
            if (DAT_1826d4260 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826d4260 = pcVar7;
            }
            (*DAT_1826d4260)(pUVar2,0);
            pSVar3 = (__this->fields).UIPanel;
            if (pSVar3 != (SquareDanceUIPanel_o *)0x0) {
              (pSVar3->fields).isUpdate = true;
              return;
            }
          }
          break;
        }
        pUVar1 = (__this->fields).DAMATRANS;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar7;
        }
        lVar6 = (*DAT_1826cac48)(pUVar1,iVar9);
        if (lVar6 == 0) break;
        lVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Inequality(lVar6,0,0);
        if (cVar4 != '\0') {
          if (lVar6 == 0) break;
          UnityEngine_Behaviour__set_enabled(lVar6);
        }
        iVar9 = iVar9 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$GetEmo @ 18061efc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DANCEGameManager__GetEmo(DANCEGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  DANCECntroller_o *pDVar3;
  
  pDVar3 = (__this->fields).danceCtrl;
  if (pDVar3 == (DANCECntroller_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pDVar3->fields).level < (__this->fields).Sum) {
    if ((__this->fields).score <= 0.0) {
      return 0;
    }
  }
  else if ((__this->fields).score <= 0.0) {
    return 1;
  }
  fVar1 = (__this->fields).score;
  if (fVar1 <= (__this->fields).level1score) {
    return 5;
  }
  fVar2 = (__this->fields).level2score;
  if (fVar1 <= fVar2) {
    return 10;
  }
  if (fVar1 <= fVar2) {
    return 0;
  }
  return 0xf;
}


// ==== DANCEGameManager$$GameOver @ 18061f050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__GameOver(DANCEGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_MessageManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  EmotionSystem_o *__this_01;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_UIManager_o *__this_02;
  undefined8 *puVar7;
  intptr_t *piVar8;
  char cVar9;
  FrameWork_MessageCallback_o *pCallback;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 local_res18 [4];
  
  if (DAT_1826c3d92 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d92 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__CheckWorkTaskProgress(__this_00,0xca,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar2->fields).m_MessageManager;
      pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar8 = Method_DANCEGameManager_CallNoticeGameEscape__;
      (pCallback->fields).super.super.method_ptr = *Method_DANCEGameManager_CallNoticeGameEscape__;
      (pCallback->fields).super.super.method = (intptr_t)piVar8;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__RemoveHandler(pFVar3,0x1391,pCallback,(MethodInfo *)0x0);
        iVar1 = (__this->fields).___;
        if (0 < iVar1) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (__this_01 = (pFVar4->fields).emotionSystem, __this_01 == (EmotionSystem_o *)0x0
                    )) goto LAB_18061f406;
          EmotionSystem__ChangeEmotion(__this_01,(float)iVar1,(MethodInfo *)0x0);
        }
        if (0x13 < (__this->fields).ComboSumVal) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0 ||
                     (pSVar6 = (pPVar5->fields).unlabellist,
                     pSVar6 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_18061f406;
          cVar9 = FUN_180002540(pSVar6,0x3f0);
          if (cVar9 != '\0') {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18061f406;
            pFVar3 = (pFVar2->fields).m_MessageManager;
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res18[0] = 0x10;
            pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
            if (pSVar10 == (System_Object_array *)0x0) goto LAB_18061f406;
            if (pIVar11 != (Il2CppObject *)0x0) {
              lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((int)pSVar10->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[0] = pIVar11;
            uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar11 = (Il2CppObject *)System_Number__FormatSingle(DAT_1823663b4,0,uVar13);
            if (pIVar11 != (Il2CppObject *)0x0) {
              lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((uint)pSVar10->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[1] = pIVar11;
            if (pFVar3 == (FrameWork_MessageManager_o *)0x0) goto LAB_18061f406;
            FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0xbb9,pSVar10,(MethodInfo *)0x0);
          }
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar2->fields).m_UIManager;
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 1;
          pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if (pSVar10 != (System_Object_array *)0x0) {
            if (pIVar11 != (Il2CppObject *)0x0) {
              lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((int)pSVar10->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[0] = pIVar11;
            pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar7 = Method_DANCEGameManager_<GameOver>b__80_0__;
            pIVar11[1].klass = (Il2CppClass *)*Method_DANCEGameManager_<GameOver>b__80_0__;
            pIVar11[2].monitor = puVar7;
            pIVar11[2].klass = (Il2CppClass *)__this;
            lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class);
            if (lVar12 == 0) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)pSVar10->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[1] = pIVar11;
            if (__this_02 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_02,0x11,false,pSVar10,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18061f406:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$.ctor @ 18061f480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager___ctor(DANCEGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).factor = 2.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DANCEGameManager$$<Start>b__54_0 @ 18061f490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__<Start>b__54_0(DANCEGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  TransitionPanel_o *__this_02;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3df7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1486c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        DANCEGameManager__DelayStart(__this,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,0x11,
                                 Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
          if (__this_02 != (TransitionPanel_o *)0x0) {
            TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DANCEGameManager$$<GameOver>b__80_0 @ 18061f620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DANCEGameManager__<GameOver>b__80_0(DANCEGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  DANCEGameManager_o *local_10;
  
  if (DAT_1826c3d66 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14864 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d66 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18061f6d3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18061f6d3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1d9b0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DANCEGameManager_<<GameOver>b__80_0>d>__
               );
  return;
}


