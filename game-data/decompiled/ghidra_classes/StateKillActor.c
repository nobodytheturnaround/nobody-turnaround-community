// ==== LOLMini.StateKillActor$$.ctor @ 180ece1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActor___ctor
               (LOLMini_StateKillActor_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 9;
  return;
}


// ==== LOLMini.StateKillActor$$Update @ 180ece1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActor__Update(LOLMini_StateKillActor_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Actor_o *__this_00;
  char cVar3;
  code *pcVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector2_o b;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  
  if (DAT_1826c78c2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46870 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c2 = '\x01';
  }
  fVar8 = (__this->fields).timer;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar7 = (float)(*DAT_1826cb4a8)();
  fVar7 = fVar7 + fVar8;
  (__this->fields).timer = fVar7;
  if (DAT_182365e44 <= fVar7) {
    (__this->fields).timer = 0.0;
    pLVar1 = (__this->fields).super.fSMSystem;
    if (pLVar1 == (LOLMini_FSMSystem_o *)0x0) goto LAB_180ece3c3;
    pLVar2 = (__this->fields).target;
    if ((pLVar2 != (LOLMini_Actor_o *)0x0) && ((pLVar2->fields).isDead == false)) {
      __this_00 = (pLVar1->fields).host;
      UVar5 = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
      if (__this_00 == (LOLMini_Actor_o *)0x0) goto LAB_180ece3c3;
      LOLMini_Actor__MoveToPos(__this_00,UVar5,(MethodInfo *)0x0);
    }
  }
  cVar3 = (*(__this->klass->vtable)._8_SeeAnemy.methodPtr)(__this);
  if (cVar3 == '\0') {
    pLVar2 = (__this->fields).target;
    if (pLVar2 == (LOLMini_Actor_o *)0x0) {
      return;
    }
    if ((pLVar2->fields).isDead != false) {
      return;
    }
    pLVar1 = (__this->fields).super.fSMSystem;
    if ((pLVar1 == (LOLMini_FSMSystem_o *)0x0) ||
       (pLVar2 = (pLVar1->fields).host, pLVar2 == (LOLMini_Actor_o *)0x0)) goto LAB_180ece3c3;
    UVar5 = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
    pLVar2 = (__this->fields).target;
    if (pLVar2 == (LOLMini_Actor_o *)0x0) goto LAB_180ece3c3;
    b = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = UnityEngine_Vector2__Distance(UVar5,b,(MethodInfo *)0x0);
    if (DAT_182366690 <= fVar8) {
      return;
    }
    pLVar1 = (__this->fields).super.fSMSystem;
    if ((pLVar1 == (LOLMini_FSMSystem_o *)0x0) ||
       (pLVar2 = (pLVar1->fields).host, pLVar2 == (LOLMini_Actor_o *)0x0)) goto LAB_180ece3c3;
    (pLVar2->fields).target = (__this->fields).target;
  }
  pLVar1 = (__this->fields).super.fSMSystem;
  if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
    LOLMini_FSMSystem__PerformTransition(pLVar1,1,(MethodInfo *)0x0);
    return;
  }
LAB_180ece3c3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateKillActor$$��������� @ 180ece440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActor___________
               (LOLMini_StateKillActor_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *__this_00;
  LOLMini_Actor_o *__this_01;
  UnityEngine_Vector2_o pos;
  
  pLVar1 = (__this->fields).super.fSMSystem;
  if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
    __this_00 = (__this->fields).target;
    if ((__this_00 == (LOLMini_Actor_o *)0x0) || ((__this_00->fields).isDead != false)) {
      return;
    }
    __this_01 = (pLVar1->fields).host;
    pos = LOLMini_Actor__get_Pos(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (LOLMini_Actor_o *)0x0) {
      LOLMini_Actor__MoveToPos(__this_01,pos,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


