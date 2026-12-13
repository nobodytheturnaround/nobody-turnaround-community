// ==== EightBallRuleSet$$set_FoulCommitted @ 181d88be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__set_FoulCommitted
               (EightBallRuleSet_o *__this,int32_t value,MethodInfo *method)

{
  undefined8 uVar1;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59af = '\x01';
  }
  local_res8[0] = (__this->fields).foulCommitted;
  if ((local_res8[0] == 0) || (value == 0)) {
    uVar1 = FUN_18011de60(EightBallRuleSet_Fouls_TypeInfo,local_res8);
    System_String__Concat(STR_Foul_Committed___2736c00,uVar1,0);
    if ((((HelperFunctions_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((HelperFunctions_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    (__this->fields).foulCommitted = value;
  }
  return;
}


// ==== EightBallRuleSet$$Init @ 181d88cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__Init(EightBallRuleSet_o *__this,MethodInfo *method)

{
  ShotProgressController_o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar5 = (System_Action_o *)0x0;
  if (DAT_1826d59a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a6 = '\x01';
  }
  (*(__this->klass->vtable)._8_ResetPostShotVariables.methodPtr)
            (__this,(__this->klass->vtable)._8_ResetPostShotVariables.method);
  pSVar1 = (__this->fields).super.shotProgressController;
  if (pSVar1 == (ShotProgressController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar4 = (pSVar1->fields).OnShotOver;
  lVar3 = FUN_18011e230(System_Action_TypeInfo);
  puVar2 = Method_EightBallRuleSet_ParseShotResults__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_EightBallRuleSet_ParseShotResults__;
  *(undefined8 **)(lVar3 + 0x28) = puVar2;
  *(EightBallRuleSet_o **)(lVar3 + 0x20) = __this;
  pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar4,lVar3,0);
  if (pSVar4 != (System_Action_o *)0x0) {
    if (pSVar4->klass == System_Action_TypeInfo) {
      pSVar5 = pSVar4;
    }
    if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar4);
    }
  }
  (pSVar1->fields).OnShotOver = pSVar5;
  return;
}


// ==== EightBallRuleSet$$ParseShotResults @ 181d88db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__ParseShotResults(EightBallRuleSet_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59cb = '\x01';
  }
  if (TurnController_TypeInfo->static_fields->gameMode == 2) {
    EightBallRuleSet__ParseShotFreeTable(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== EightBallRuleSet$$ParseShotFreeTable @ 181d88e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__ParseShotFreeTable(EightBallRuleSet_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar2;
  FreeBallController_o *__this_00;
  bool bVar3;
  GenericBallBehaviour_o *__this_01;
  char cVar4;
  int32_t iVar5;
  byte bVar6;
  byte bVar7;
  System_Collections_Generic_List_GenericBallBehaviour__o *local_68;
  longlong lStack_60;
  undefined8 local_58;
  System_Collections_Generic_List_GenericBallBehaviour__o *local_50;
  longlong lStack_48;
  GenericBallBehaviour_o *local_40;
  
  if (DAT_1826d5996 == '\0') {
    local_68 = (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccd4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5996 = '\x01';
  }
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if (pPVar1 != (PoolGameManager_o *)0x0) {
    if ((pPVar1->fields).IsReset != false) {
      return;
    }
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(STR_ParseShotFreeTable_26d7580,0);
    bVar6 = 0;
    bVar3 = false;
    pSVar2 = (__this->fields).super._BallsPottedThisShot_k__BackingField;
    if (pSVar2 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
      lStack_60 = (ulonglong)(uint)(pSVar2->fields)._version << 0x20;
      local_58 = 0;
      lStack_48 = lStack_60;
      local_40 = (GenericBallBehaviour_o *)0x0;
      local_68 = pSVar2;
      local_50 = pSVar2;
      while (cVar4 = FUN_180c27ae0(&local_50), __this_01 = local_40, cVar4 != '\0') {
        if (local_40 == (GenericBallBehaviour_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar5 = GenericBallBehaviour__get_GetBallType(local_40,(MethodInfo *)0x0);
        if (iVar5 == 3) {
          bVar3 = true;
        }
        iVar5 = GenericBallBehaviour__get_GetBallType(__this_01,(MethodInfo *)0x0);
        if (iVar5 == 0xb) {
          bVar6 = 1;
        }
      }
      pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
      if (pPVar1 != (PoolGameManager_o *)0x0) {
        bVar7 = 0;
        if ((pPVar1->fields).targetID == -1) {
          bVar7 = bVar6;
        }
        if ((bool)(bVar3 & bVar7)) {
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR_____8_________27218a8,0);
        }
        else if (bVar3) {
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR_____26dd1b8);
          __this_00 = (__this->fields).super.freeBallController;
          if (__this_00 == (FreeBallController_o *)0x0) goto LAB_181d890af;
          FreeBallController__ActivateFreeBall(__this_00,(MethodInfo *)0x0);
        }
        (*(__this->klass->vtable)._8_ResetPostShotVariables.methodPtr)
                  (__this,(__this->klass->vtable)._8_ResetPostShotVariables.method);
        return;
      }
    }
  }
LAB_181d890af:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EightBallRuleSet$$CheckForFirstBallHitFoul @ 181d890d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__CheckForFirstBallHitFoul
               (EightBallRuleSet_o *__this,GenericBallBehaviour_o *ball,MethodInfo *method)

{
  int iVar1;
  Player_o *pPVar2;
  int32_t iVar3;
  
  pPVar2 = (__this->fields).super.playerOne;
  if ((pPVar2 == (Player_o *)0x0) ||
     (iVar1 = (pPVar2->fields).myType, ball == (GenericBallBehaviour_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = GenericBallBehaviour__get_GetBallType(ball,(MethodInfo *)0x0);
  if (iVar1 == 0) {
    if (iVar3 != 0xb) {
      return;
    }
  }
  else if (iVar3 == iVar1) {
    return;
  }
  EightBallRuleSet__set_FoulCommitted(__this,3,(MethodInfo *)0x0);
  return;
}


// ==== EightBallRuleSet$$TestIfCueBallPotted @ 181d89130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__TestIfCueBallPotted
               (EightBallRuleSet_o *__this,int32_t ballType,MethodInfo *method)

{
  if (ballType == 3) {
    EightBallRuleSet__set_FoulCommitted(__this,4,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== EightBallRuleSet$$DidPotEightBall @ 181d89150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EightBallRuleSet__DidPotEightBall
               (EightBallRuleSet_o *__this,int32_t ballType,MethodInfo *method)

{
  return ballType == 0xb;
}


// ==== EightBallRuleSet$$CheckIfPottedWrongBall @ 181d89160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__CheckIfPottedWrongBall
               (EightBallRuleSet_o *__this,bool wasPlayerOnesTurn,int32_t ballType,
               MethodInfo *method)

{
  Player_o *pPVar1;
  
  if (wasPlayerOnesTurn) {
    pPVar1 = (__this->fields).super.playerOne;
  }
  else {
    pPVar1 = (__this->fields).super.playerTwo;
  }
  if (pPVar1 == (Player_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (ballType == (pPVar1->fields).myType) {
    return;
  }
  if (ballType == 3) {
    EightBallRuleSet__set_FoulCommitted(__this,4,(MethodInfo *)0x0);
    return;
  }
  EightBallRuleSet__set_FoulCommitted(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== EightBallRuleSet$$CheckForFourBallsToRail @ 181d891b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__CheckForFourBallsToRail(EightBallRuleSet_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar2;
  
  if (DAT_1826d5981 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5981 = '\x01';
  }
  if ((__this->fields).super.useRailRules != false) {
    pSVar1 = (__this->fields).super._BallsThatHitRail_k__BackingField;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_181d89250:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar1->fields)._size < 4) {
      pSVar2 = (__this->fields).super._BallsPottedThisShot_k__BackingField;
      if (pSVar2 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)
      goto LAB_181d89250;
      if ((pSVar2->fields)._size < 1) {
        EightBallRuleSet__set_FoulCommitted(__this,5,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== EightBallRuleSet$$CheckForSingleBallToRail @ 181d89260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__CheckForSingleBallToRail(EightBallRuleSet_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar2;
  
  if (DAT_1826d598c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d598c = '\x01';
  }
  if ((__this->fields).super.useRailRules != false) {
    pSVar1 = (__this->fields).super._BallsThatHitRail_k__BackingField;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_181d89300:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar1->fields)._size < 1) {
      pSVar2 = (__this->fields).super._BallsPottedThisShot_k__BackingField;
      if (pSVar2 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)
      goto LAB_181d89300;
      if ((pSVar2->fields)._size < 1) {
        EightBallRuleSet__set_FoulCommitted(__this,6,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== EightBallRuleSet$$SetPlayerBallType @ 181d89310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__SetPlayerBallType
               (EightBallRuleSet_o *__this,bool wasPlayerOnesTurn,bool foundStripe,
               MethodInfo *method)

{
  Player_o *pPVar1;
  uint uVar2;
  
  pPVar1 = (__this->fields).super.playerOne;
  if (pPVar1 != (Player_o *)0x0) {
    uVar2 = (uint)wasPlayerOnesTurn;
    if (foundStripe) {
      (pPVar1->fields).myType = wasPlayerOnesTurn + 1;
      pPVar1 = (__this->fields).super.playerTwo;
      if (pPVar1 != (Player_o *)0x0) {
        (pPVar1->fields).myType = (uVar2 ^ 1) + 1;
        (__this->fields).isOpenTable = false;
        return;
      }
    }
    else {
      (pPVar1->fields).myType = (uVar2 ^ 1) + 1;
      pPVar1 = (__this->fields).super.playerTwo;
      if (pPVar1 != (Player_o *)0x0) {
        (pPVar1->fields).myType = uVar2 + 1;
        (__this->fields).isOpenTable = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EightBallRuleSet$$ResetPostShotVariables @ 181d89380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet__ResetPostShotVariables(EightBallRuleSet_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  
  if (DAT_1826d59c1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cce0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c1 = '\x01';
  }
  EightBallRuleSet__set_FoulCommitted(__this,0,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).super._BallsPottedThisShot_k__BackingField;
  if (pSVar3 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this->fields).super._BallsThatHitRail_k__BackingField;
    if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EightBallRuleSet$$GetFoulString @ 181d89460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * EightBallRuleSet__GetFoulString(int32_t foul,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5980 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1ccc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5980 = '\x01';
  }
  switch(foul) {
  case 0:
    return STR_No_foul_occurred_26dd620;
  case 1:
    return STR_Failed_to_hit_a_ball_26dd1c0;
  case 2:
    return STR_Potted_incorrect_ball_2724668;
  case 3:
    return STR_Hit_incorrect_ball_first_26d6f58;
  case 4:
    return STR_Potted_cue_ball_2724138;
  case 5:
    return STR_Failed_to_hit_4_balls_on_rails_2734800;
  case 6:
    return STR_Failed_to_hit_a_rail_27315a0;
  case 7:
    return STR_Potted_8_ball_too_early_26d9218;
  case 8:
    return STR_Potted_8_ball_in_non_nominated_pocke_271c640;
  default:
    return STR_Foul_not_found_2733750;
  }
}


// ==== EightBallRuleSet$$.ctor @ 181d89590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EightBallRuleSet___ctor(EightBallRuleSet_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).isBreak = true;
  (__this->fields).isOpenTable = true;
  if (DAT_1826d58b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b4 = '\x01';
  }
  (__this->fields).super.useRailRules = true;
  pSVar1 = (System_Collections_Generic_List_GenericBallBehaviour__o *)
           FUN_18011e230(System_Collections_Generic_List<GenericBallBehaviour>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GenericBallBehaviour>__ctor__);
  (__this->fields).super._BallsPottedThisShot_k__BackingField = pSVar1;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).super._BallsThatHitRail_k__BackingField = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


