// ==== TurnController$$PassDependencies @ 18097b0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TurnController__PassDependencies
               (TurnController_o *__this,ShotResultController_o *shotResultController,
               Player_o *playerOne,Player_o *playerTwo,MethodInfo *method)

{
  ShotResultController_c *pSVar1;
  
  (__this->fields).shotResultController = shotResultController;
  (__this->fields).playerOne = playerOne;
  (__this->fields).playerTwo = playerTwo;
  if (shotResultController == (ShotResultController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar1 = shotResultController->klass;
  (shotResultController->fields).playerOne = playerOne;
  (shotResultController->fields).playerTwo = playerTwo;
                    /* WARNING: Could not recover jumptable at 0x00018097b0e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pSVar1->vtable)._5_OnPlayersAssigned.methodPtr)
            (shotResultController,(pSVar1->vtable)._5_OnPlayersAssigned.method);
  return;
}


// ==== TurnController$$PassPlayers @ 18097b0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TurnController__PassPlayers(TurnController_o *__this,MethodInfo *method)

{
  ShotResultController_o *pSVar1;
  Player_o *pPVar2;
  ShotResultController_c *pSVar3;
  
  pSVar1 = (__this->fields).shotResultController;
  pPVar2 = (__this->fields).playerTwo;
  if (pSVar1 == (ShotResultController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pSVar1->fields).playerOne = (__this->fields).playerOne;
  pSVar3 = pSVar1->klass;
  (pSVar1->fields).playerTwo = pPVar2;
                    /* WARNING: Could not recover jumptable at 0x00018097b11e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pSVar3->vtable)._5_OnPlayersAssigned.methodPtr)
            (pSVar1,(pSVar3->vtable)._5_OnPlayersAssigned.method);
  return;
}


