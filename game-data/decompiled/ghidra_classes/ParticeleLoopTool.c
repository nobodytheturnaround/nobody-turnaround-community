// ==== ParticeleLoopTool$$Update @ 180636640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ParticeleLoopTool__Update(ParticeleLoopTool_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  fVar1 = (__this->fields).ttime;
  if ((__this->fields).active == false) {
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
    (__this->fields).ttime = fVar5;
    if ((__this->fields).pretime <= fVar5) {
      pUVar2 = (__this->fields).target;
      (__this->fields).ttime = 0.0;
      (__this->fields).active = true;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180636711;
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
    }
  }
  else {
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
    (__this->fields).ttime = fVar5;
    if ((__this->fields).lasttime <= fVar5) {
      pUVar2 = (__this->fields).target;
      (__this->fields).ttime = 0.0;
      (__this->fields).active = false;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,0,0);
        return;
      }
LAB_180636711:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


