// ==== LOLMini.ActWild$$.ctor @ 180eb6a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActWild___ctor
               (LOLMini_ActWild_o *__this,UnityEngine_GameObject_o *go,LOLMini_Attr_o *attr,
               LOLMini_WildCamp_o *wc,MethodInfo *method)

{
  LOLMini_FSMSystem_o *pLVar1;
  LOLMini_FSMState_o *__this_00;
  LOLMini_FSMState_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7870 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7870 = '\x01';
  }
  if ((((LOLMini_Actor_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_Actor_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  LOLMini_Actor___ctor((LOLMini_Actor_o *)__this,go,attr,(MethodInfo *)0x0);
  pLVar1 = (LOLMini_FSMSystem_o *)FUN_18011e230(LOLMini_FSMSystem_TypeInfo);
  LOLMini_FSMSystem___ctor(pLVar1,(LOLMini_Actor_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.fsmSystem = pLVar1;
  __this_00 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateTowerAttack_TypeInfo);
  LOLMini_FSMState___ctor(__this_00,pLVar1,(MethodInfo *)0x0);
  (__this_00->fields).stateID = 3;
  pLVar1 = (__this->fields).super.fsmSystem;
  __this_01 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateStandBy_TypeInfo);
  LOLMini_FSMState___ctor(__this_01,pLVar1,(MethodInfo *)0x0);
  (__this_01->fields).stateID = 4;
  pLVar1 = (__this->fields).super.fsmSystem;
  if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
    LOLMini_FSMSystem__AddState(pLVar1,__this_00,(MethodInfo *)0x0);
    pLVar1 = (__this->fields).super.fsmSystem;
    if (pLVar1 != (LOLMini_FSMSystem_o *)0x0) {
      LOLMini_FSMSystem__AddState(pLVar1,__this_01,(MethodInfo *)0x0);
      LOLMini_FSMState__AddTransition(__this_01,2,3,(MethodInfo *)0x0);
      LOLMini_FSMState__AddTransition(__this_00,3,4,(MethodInfo *)0x0);
      (__this->fields).super.wildCamp = wc;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


