// ==== LOLMini.StateStandBy$$DoBeforeEnter @ 180ece140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateStandBy__DoBeforeEnter(LOLMini_StateStandBy_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  
  pLVar1 = (__this->fields).super.fSMSystem;
  if ((pLVar1 == (LOLMini_FSMSystem_o *)0x0) ||
     (pLVar2 = (pLVar1->fields).host, pLVar2 == (LOLMini_Actor_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pLVar2->fields).target = (pLVar2->fields).lastAttackHero;
  return;
}


// ==== LOLMini.StateStandBy$$.ctor @ 180ecf700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateStandBy___ctor
               (LOLMini_StateStandBy_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 4;
  return;
}


