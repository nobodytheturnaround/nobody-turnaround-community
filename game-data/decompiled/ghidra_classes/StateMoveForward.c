// ==== LOLMini.StateMoveForward$$ResetPath @ 180eb7cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveForward__ResetPath(LOLMini_StateMoveForward_o *__this,MethodInfo *method)

{
  (__this->fields).lastPath = (LOLMini_MovePath_o *)0x0;
  return;
}


// ==== LOLMini.StateMoveForward$$.ctor @ 180ece730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveForward___ctor
               (LOLMini_StateMoveForward_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method
               )

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 1;
  return;
}


// ==== LOLMini.StateMoveForward$$DoAfterLeave @ 180ece750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveForward__DoAfterLeave(LOLMini_StateMoveForward_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  
  pLVar1 = (__this->fields).super.fSMSystem;
  if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
     (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
    (__this->fields).lastPath = (pLVar2->fields).movePath;
    pLVar2 = (pLVar1->fields).host;
    if (pLVar2 != (LOLMini_Actor_o *)0x0) {
      (pLVar2->fields).movePath = (LOLMini_MovePath_o *)0x0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateMoveForward$$DoBeforeEnter @ 180ece790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateMoveForward__DoBeforeEnter(LOLMini_StateMoveForward_o *__this,MethodInfo *method)

{
  LOLMini_MovePath_o *pLVar1;
  LOLMini_FSMSystem_o *pLVar2;
  LOLMini_Actor_o *pLVar3;
  
  pLVar1 = (__this->fields).lastPath;
  pLVar2 = (__this->fields).super.fSMSystem;
  if (pLVar1 == (LOLMini_MovePath_o *)0x0) {
    if ((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
       (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) {
      LOLMini_Actor__MoveOnLine(pLVar3,(MethodInfo *)0x0);
      return;
    }
  }
  else if ((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
          (pLVar3 = (pLVar2->fields).host, pLVar3 != (LOLMini_Actor_o *)0x0)) {
    (pLVar3->fields).movePath = pLVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


