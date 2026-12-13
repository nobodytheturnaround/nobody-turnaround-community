// ==== LOLMini.StateTowerStandBy$$Reason @ 180ece7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateTowerStandBy__Reason(LOLMini_StateTowerStandBy_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *__this_00;
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._8_SeeAnemy.methodPtr)
                    (__this,(__this->klass->vtable)._8_SeeAnemy.method);
  if (cVar1 == '\0') {
    return;
  }
  __this_00 = (__this->fields).super.fSMSystem;
  if (__this_00 == (LOLMini_FSMSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_FSMSystem__PerformTransition(__this_00,1,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.StateTowerStandBy$$.ctor @ 180ecf8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateTowerStandBy___ctor
               (LOLMini_StateTowerStandBy_o *__this,LOLMini_FSMSystem_o *fSMSystem,
               MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 0xc;
  return;
}


