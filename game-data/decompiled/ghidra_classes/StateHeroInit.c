// ==== LOLMini.StateHeroInit$$.ctor @ 180ece0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateHeroInit___ctor
               (LOLMini_StateHeroInit_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 0xb;
  return;
}


// ==== LOLMini.StateHeroInit$$Update @ 180ece0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateHeroInit__Update(LOLMini_StateHeroInit_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  fVar1 = (__this->fields).timer;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar5 = fVar5 + fVar1;
  bVar2 = DAT_182366168 <= fVar5;
  (__this->fields).timer = fVar5;
  if (bVar2) {
    (__this->fields).complete = true;
  }
  return;
}


// ==== LOLMini.StateHeroInit$$Reason @ 180ece170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateHeroInit__Reason(LOLMini_StateHeroInit_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *__this_00;
  
  if ((__this->fields).complete == false) {
    return;
  }
  __this_00 = (__this->fields).super.fSMSystem;
  if (__this_00 == (LOLMini_FSMSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_FSMSystem__PerformTransition(__this_00,3,(MethodInfo *)0x0);
  return;
}


