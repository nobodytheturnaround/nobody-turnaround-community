// ==== FrameRateCap$$Start @ 180275a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameRateCap__Start(FrameRateCap_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  iVar1 = (__this->fields).TargetFPS;
  if (DAT_1826ce2f8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Application::set_targetFrameRate(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Application::set_targetFrameRate(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce2f8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180275a54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce2f8)(iVar1);
  return;
}


// ==== FrameRateCap$$.ctor @ 180275a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameRateCap___ctor(FrameRateCap_o *__this,MethodInfo *method)

{
  (__this->fields).TargetFPS = 0x3c;
  UnityEngine_Component___ctor(__this,0);
  return;
}


