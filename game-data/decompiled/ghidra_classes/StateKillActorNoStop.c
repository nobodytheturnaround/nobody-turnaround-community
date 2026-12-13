// ==== LOLMini.StateKillActorNoStop$$DoBeforeEnter @ 180ece3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActorNoStop__DoBeforeEnter
               (LOLMini_StateKillActorNoStop_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Actor_o *__this_00;
  UnityEngine_Vector2_o pos;
  
  pLVar1 = (__this->fields).super.fSMSystem;
  if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
     (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
    pLVar2 = (pLVar2->fields).target;
    (__this->fields).target = pLVar2;
    if ((pLVar2 == (LOLMini_Actor_o *)0x0) || ((pLVar2->fields).isDead != false)) {
      return;
    }
    __this_00 = (pLVar1->fields).host;
    pos = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
    if (__this_00 != (LOLMini_Actor_o *)0x0) {
      LOLMini_Actor__MoveToPos(__this_00,pos,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateKillActorNoStop$$Reason @ 180ece490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActorNoStop__Reason(LOLMini_StateKillActorNoStop_o *__this,MethodInfo *method)

{
  LOLMini_Actor_o *pLVar1;
  LOLMini_FSMSystem_o *__this_00;
  
  pLVar1 = (__this->fields).target;
  if ((pLVar1 != (LOLMini_Actor_o *)0x0) && ((pLVar1->fields).isDead == false)) {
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


// ==== LOLMini.StateKillActorNoStop$$.ctor @ 180ece4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActorNoStop___ctor
               (LOLMini_StateKillActorNoStop_o *__this,LOLMini_FSMSystem_o *fSMSystem,
               MethodInfo *method)

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 10;
  return;
}


// ==== LOLMini.StateKillActorNoStop$$Update @ 180ece4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActorNoStop__Update(LOLMini_StateKillActorNoStop_o *__this,MethodInfo *method)

{
  LOLMini_Actor_o *pLVar1;
  LOLMini_FSMSystem_o *pLVar2;
  code *pcVar3;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_1826c7861 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46868 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7861 = '\x01';
  }
  pLVar1 = (__this->fields).target;
  if ((pLVar1 != (LOLMini_Actor_o *)0x0) && ((pLVar1->fields).isDead == false)) {
    fVar6 = (__this->fields).timer;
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
    fVar5 = fVar5 + fVar6;
    (__this->fields).timer = fVar5;
    if (DAT_182365e44 <= fVar5) {
      (__this->fields).timer = 0.0;
      LOLMini_StateKillActorNoStop___________(__this,(MethodInfo *)0x0);
    }
    pLVar1 = (__this->fields).target;
    if ((pLVar1 != (LOLMini_Actor_o *)0x0) && ((pLVar1->fields).isDead == false)) {
      pLVar2 = (__this->fields).super.fSMSystem;
      if ((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
         (pLVar1 = (pLVar2->fields).host, pLVar1 != (LOLMini_Actor_o *)0x0)) {
        a = LOLMini_Actor__get_Pos(pLVar1,(MethodInfo *)0x0);
        pLVar1 = (__this->fields).target;
        if (pLVar1 != (LOLMini_Actor_o *)0x0) {
          b = LOLMini_Actor__get_Pos(pLVar1,(MethodInfo *)0x0);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar6 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
          if (DAT_182366690 <= fVar6) {
            return;
          }
          pLVar2 = (__this->fields).super.fSMSystem;
          if ((pLVar2 != (LOLMini_FSMSystem_o *)0x0) &&
             (pLVar1 = (pLVar2->fields).host, pLVar1 != (LOLMini_Actor_o *)0x0)) {
            (pLVar1->fields).target = (__this->fields).target;
            pLVar2 = (__this->fields).super.fSMSystem;
            if (pLVar2 != (LOLMini_FSMSystem_o *)0x0) {
              LOLMini_FSMSystem__PerformTransition(pLVar2,1,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== LOLMini.StateKillActorNoStop$$��������� @ 180ece6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateKillActorNoStop___________
               (LOLMini_StateKillActorNoStop_o *__this,MethodInfo *method)

{
  LOLMini_Actor_o *__this_00;
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *__this_01;
  UnityEngine_Vector2_o pos;
  
  __this_00 = (__this->fields).target;
  if ((__this_00 == (LOLMini_Actor_o *)0x0) || ((__this_00->fields).isDead != false)) {
    return;
  }
  pLVar1 = (__this->fields).super.fSMSystem;
  if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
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


