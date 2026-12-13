// ==== LOLMini.StateTowerAttack$$.ctor @ 180ecdb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateTowerAttack___ctor
               (LOLMini_StateTowerAttack_o *__this,LOLMini_FSMSystem_o *fSMSystem,MethodInfo *method
               )

{
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)__this,fSMSystem,(MethodInfo *)0x0);
  (__this->fields).super.stateID = 3;
  return;
}


// ==== LOLMini.StateTowerAttack$$Update @ 180ecf720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateTowerAttack__Update(LOLMini_StateTowerAttack_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_Actor_o *pLVar2;
  LOLMini_Actor_o *pLVar3;
  LOLMini_Attr_o *pLVar4;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  float fVar5;
  
  if (DAT_1826c78a1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x468a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a1 = '\x01';
  }
  pLVar1 = (__this->fields).super.fSMSystem;
  if ((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
     (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) {
    if (((pLVar2->fields).isDead != false) ||
       ((pLVar3 = (pLVar2->fields).target, pLVar3 == (LOLMini_Actor_o *)0x0 ||
        ((pLVar3->fields).isDead != false)))) {
      return;
    }
    a = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
    pLVar1 = (__this->fields).super.fSMSystem;
    if (((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
        (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) &&
       (pLVar2 = (pLVar2->fields).target, pLVar2 != (LOLMini_Actor_o *)0x0)) {
      b = LOLMini_Actor__get_Pos(pLVar2,(MethodInfo *)0x0);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar5 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
      pLVar1 = (__this->fields).super.fSMSystem;
      if (((pLVar1 != (LOLMini_FSMSystem_o *)0x0) &&
          (pLVar2 = (pLVar1->fields).host, pLVar2 != (LOLMini_Actor_o *)0x0)) &&
         (pLVar4 = (pLVar2->fields).attr, pLVar4 != (LOLMini_Attr_o *)0x0)) {
        if ((float)(pLVar4->fields).ST <= fVar5) {
          return;
        }
        (*(pLVar2->klass->vtable)._5_Attack.methodPtr)
                  (pLVar2,(pLVar2->fields).target,(pLVar2->klass->vtable)._5_Attack.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.StateTowerAttack$$Reason @ 180ecf8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_StateTowerAttack__Reason(LOLMini_StateTowerAttack_o *__this,MethodInfo *method)

{
  LOLMini_FSMSystem_o *__this_00;
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._9_LostTarget.methodPtr)
                    (__this,(__this->klass->vtable)._9_LostTarget.method);
  if (cVar1 == '\0') {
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


