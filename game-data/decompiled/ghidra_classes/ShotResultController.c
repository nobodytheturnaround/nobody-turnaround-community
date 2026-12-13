// ==== ShotResultController$$ResetLowSpeedShotVariables @ 180c00670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__ResetLowSpeedShotVariables
               (ShotResultController_o *__this,MethodInfo *method)

{
  (__this->fields)._LowSpeedBall_k__BackingField = (GenericBallBehaviour_o *)0x0;
  return;
}


// ==== ShotResultController$$PassDependencies @ 181d64f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__PassDependencies
               (ShotResultController_o *__this,ShotProgressController_o *shotProgressController,
               TurnController_o *turnController,FreeBallController_o *freeBallController,
               MethodInfo *method)

{
  (__this->fields).shotProgressController = shotProgressController;
  (__this->fields).turnController = turnController;
  (__this->fields).freeBallController = freeBallController;
  return;
}


// ==== ShotResultController$$AddHitRailBall @ 181d64f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__AddHitRailBall
               (ShotResultController_o *__this,int32_t ______,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c5 = '\x01';
  }
  if ((__this->fields).useRailRules != false) {
    pSVar1 = (__this->fields)._BallsThatHitRail_k__BackingField;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_181d64fae:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar2 = FUN_180002540(pSVar1,______);
    if (cVar2 == '\0') {
      pSVar1 = (__this->fields)._BallsThatHitRail_k__BackingField;
      if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d64fae;
      FUN_180003cf0(pSVar1,______);
    }
  }
  return;
}


// ==== ShotResultController$$PassPlayers @ 181d64fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__PassPlayers
               (ShotResultController_o *__this,Player_o *playerOne,Player_o *playerTwo,
               MethodInfo *method)

{
  ShotResultController_c *pSVar1;
  
  pSVar1 = __this->klass;
  (__this->fields).playerOne = playerOne;
  (__this->fields).playerTwo = playerTwo;
                    /* WARNING: Could not recover jumptable at 0x000181d64fd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pSVar1->vtable)._5_OnPlayersAssigned.methodPtr)
            (__this,(pSVar1->vtable)._5_OnPlayersAssigned.method);
  return;
}


// ==== ShotResultController$$SetPlayerTexts @ 181d64fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__SetPlayerTexts(ShotResultController_o *__this,MethodInfo *method)

{
  Player_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5922 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5922 = '\x01';
  }
  if ((TurnController_TypeInfo->static_fields->gameMode != 2) &&
     ((pPVar1 = (__this->fields).playerOne, pPVar1 == (Player_o *)0x0 ||
      (((pPVar1->fields).isAI != false && ((__this->fields).playerTwo == (Player_o *)0x0)))))) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return;
}


// ==== ShotResultController$$PassFirstBallHitInShot @ 181d65080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__PassFirstBallHitInShot
               (ShotResultController_o *__this,GenericBallBehaviour_o *ball,MethodInfo *method)

{
  ShotResultController_c *pSVar1;
  
  pSVar1 = __this->klass;
  (__this->fields)._FirstBallHitInShot_k__BackingField = true;
                    /* WARNING: Could not recover jumptable at 0x000181d6508e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pSVar1[1]._1.image)(__this,ball,pSVar1[1]._1.gc_desc);
  return;
}


// ==== ShotResultController$$LowSpeedBallHit @ 181d650a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController__LowSpeedBallHit
               (ShotResultController_o *__this,GenericBallBehaviour_o *ball,MethodInfo *method)

{
  GenericBallBehaviour_o *pGVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5933 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5933 = '\x01';
  }
  pGVar1 = (__this->fields)._LowSpeedBall_k__BackingField;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pGVar1,0,0);
  if (cVar2 != '\0') {
    (__this->fields)._LowSpeedBall_k__BackingField = ball;
  }
  return;
}


// ==== ShotResultController$$.ctor @ 181d65160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotResultController___ctor(ShotResultController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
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
  (__this->fields).useRailRules = true;
  pSVar1 = (System_Collections_Generic_List_GenericBallBehaviour__o *)
           FUN_18011e230(System_Collections_Generic_List<GenericBallBehaviour>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GenericBallBehaviour>__ctor__);
  (__this->fields)._BallsPottedThisShot_k__BackingField = pSVar1;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields)._BallsThatHitRail_k__BackingField = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


