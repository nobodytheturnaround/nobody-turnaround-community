// ==== SettlementAnimatorNext$$Start @ 181d2b680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettlementAnimatorNext__Start(SettlementAnimatorNext_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4319c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e9 = '\x01';
  }
  pUVar1 = (__this->fields).com;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).com;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181d2b7de;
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
  }
  pUVar1 = (__this->fields).com2;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).com2;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_181d2b7de:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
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
  }
  return;
}


// ==== SettlementAnimatorNext$$PlayNextAnimator @ 181d2b800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettlementAnimatorNext__PlayNextAnimator(SettlementAnimatorNext_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57e0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57e0 = '\x01';
  }
  pUVar5 = (__this->fields).com;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
  if (cVar1 == '\0') {
LAB_181d2b963:
    pUVar5 = (__this->fields).com2;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
    if (cVar1 == '\0') {
      return;
    }
    pUVar5 = (__this->fields).com2;
    if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_181d2ba29;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar5);
    if (lVar3 == 0) goto LAB_181d2ba29;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc9b8 = pcVar2;
    }
    cVar1 = (*DAT_1826cc9b8)(lVar3);
    if (cVar1 == '\0') {
      return;
    }
    pUVar5 = (__this->fields).com2;
  }
  else {
    pUVar5 = (__this->fields).com;
    if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_181d2ba29;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar5);
    if (lVar3 == 0) goto LAB_181d2ba29;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc9b8 = pcVar2;
    }
    cVar1 = (*DAT_1826cc9b8)(lVar3);
    if (cVar1 == '\0') goto LAB_181d2b963;
    pUVar5 = (__this->fields).com;
    if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_181d2ba29;
    UnityEngine_Behaviour__set_enabled(pUVar5,1,0);
    pUVar5 = (__this->fields).com;
  }
  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
    return;
  }
LAB_181d2ba29:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


