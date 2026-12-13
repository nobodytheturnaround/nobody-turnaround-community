// ==== STEELAnimator$$OnCutSteelBar @ 1809450d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELAnimator__OnCutSteelBar(STEELAnimator_o *__this,MethodInfo *method)

{
  RZSteelManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4091c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f47 = '\x01';
  }
  __this_00 = RZSteelManager_TypeInfo->static_fields->SP;
  if (__this_00 == (RZSteelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZSteelManager__StartCut(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== STEELAnimator$$OnCutEnd @ 180945160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELAnimator__OnCutEnd(STEELAnimator_o *__this,MethodInfo *method)

{
  RZSteelManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f3f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40914 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f3f = '\x01';
  }
  __this_00 = RZSteelManager_TypeInfo->static_fields->SP;
  if (__this_00 == (RZSteelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZSteelManager__EndCut(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== STEELAnimator$$MachineMoveAnimatorEnd @ 1809451f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void STEELAnimator__MachineMoveAnimatorEnd(STEELAnimator_o *__this,MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  STEELMachine_o *pSVar2;
  UnityEngine_Animator_o *pUVar3;
  STEELSlicerCtrl_o *pSVar4;
  RZSteelBarCtrl_o *pRVar5;
  UnityEngine_AudioSource_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ed0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4090c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed0 = '\x01';
  }
  pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
  if (((pRVar1 != (RZSteelManager_o *)0x0) &&
      (pSVar2 = (pRVar1->fields).machineCtrl, pSVar2 != (STEELMachine_o *)0x0)) &&
     (pUVar3 = (pSVar2->fields).MachineAnimator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar7;
    }
    (*DAT_1826cdea0)(pUVar3,0);
    pSVar4 = (pRVar1->fields).slicerCtrl;
    if ((pSVar4 != (STEELSlicerCtrl_o *)0x0) &&
       (pRVar5 = (pSVar4->fields).steelCtrl, pRVar5 != (RZSteelBarCtrl_o *)0x0)) {
      (pRVar5->fields).isUpdate = true;
      (pRVar1->fields).isCtrl = true;
      pUVar6 = (pRVar1->fields).audioCtrl;
      if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
                    /* WARNING: Could not recover jumptable at 0x000180945311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar6,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


