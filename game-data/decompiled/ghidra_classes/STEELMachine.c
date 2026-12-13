// ==== STEELMachine$$OnStopAnimator @ 1803d5a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELMachine__OnStopAnimator(STEELMachine_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).MachineAnimator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803d5a9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== STEELMachine$$Start @ 1809454b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELMachine__Start(STEELMachine_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_ParticleSystem_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).MachineAnimator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar2 = (__this->fields).MachineEff;
    if (pUVar2 != (UnityEngine_ParticleSystem_o *)0x0) {
      if (DAT_1826d22e8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d22e8 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180945535. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d22e8)(pUVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== STEELMachine$$OnPlayAnimator @ 180945570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELMachine__OnPlayAnimator(STEELMachine_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f2a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4092c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f2a = '\x01';
  }
  pUVar1 = (__this->fields).MachineAnimator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
    pUVar1 = (__this->fields).MachineAnimator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,DAT_182366b58,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== STEELMachine$$OnPlayEffect @ 180945660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELMachine__OnPlayEffect(STEELMachine_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).MachineEff;
  if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d25c0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d25c0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018094569d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d25c0)(pUVar1,1);
  return;
}


// ==== STEELMachine$$OnStopEffect @ 1809456c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELMachine__OnStopEffect(STEELMachine_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).MachineEff;
  if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d22e8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d22e8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180945705. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d22e8)(pUVar1,1);
  return;
}


