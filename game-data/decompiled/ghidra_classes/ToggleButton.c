// ==== ToggleButton$$set_IsOn @ 180415f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToggleButton__set_IsOn(ToggleButton_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).isOn = value;
  ToggleButton__UpdateButtons(__this,(MethodInfo *)0x0);
  return;
}


// ==== ToggleButton$$Toggle @ 180415fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToggleButton__Toggle(ToggleButton_o *__this,MethodInfo *method)

{
  (__this->fields).isOn = (__this->fields).isOn == false;
  ToggleButton__UpdateButtons(__this,(MethodInfo *)0x0);
  return;
}


// ==== ToggleButton$$UpdateButtons @ 180415fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToggleButton__UpdateButtons(ToggleButton_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar2 = (__this->fields).on;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    bVar1 = (__this->fields).isOn;
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,bVar1);
      pUVar2 = (__this->fields).off;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar2);
        bVar1 = (__this->fields).isOn;
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x0001804160ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,bVar1 == false);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


