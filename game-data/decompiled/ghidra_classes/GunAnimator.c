// ==== GunAnimator$$CameraAnimatorEnd @ 1807b32e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunAnimator__CameraAnimatorEnd(GunAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  RZGunGameManager_o *pRVar2;
  GunControl_o *pGVar3;
  RZGunMainCamera_o *pRVar4;
  RZGunUIPanel_o *pRVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4699 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4699 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pRVar2 = RZGunGameManager_TypeInfo->static_fields->SP;
    if ((pRVar2 != (RZGunGameManager_o *)0x0) &&
       (pGVar3 = (pRVar2->fields).GunCtrl, pGVar3 != (GunControl_o *)0x0)) {
      (pGVar3->fields).isUpdate = true;
      pRVar4 = (pRVar2->fields).rzgCamera;
      if (pRVar4 != (RZGunMainCamera_o *)0x0) {
        (pRVar4->fields).isUpdate = true;
        pUVar1 = (pRVar4->fields).anima;
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdea0 = pcVar6;
          }
          (*DAT_1826cdea0)(pUVar1,0);
          pRVar5 = (pRVar2->fields).UIPanel;
          if (pRVar5 != (RZGunUIPanel_o *)0x0) {
            (pRVar5->fields).isFollow = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GunAnimator$$UIChangeScoreAnimatorEnd @ 1807b3450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GunAnimator__UIChangeScoreAnimatorEnd(GunAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26e0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46e3 = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  uVar3 = (*DAT_1826cda70)(pUVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar3,0);
  return;
}


