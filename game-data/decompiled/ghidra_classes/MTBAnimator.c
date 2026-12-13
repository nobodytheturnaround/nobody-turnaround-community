// ==== MTBAnimator$$AnimatorEnd @ 1806f50d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBAnimator__AnimatorEnd(MTBAnimator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  RZMTBBoxManager_o *__this_00;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4289 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3113c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4289 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cabe8 = pcVar1;
    }
    lVar2 = (*DAT_1826cabe8)(lVar2);
    if (lVar2 != 0) {
      __this_00 = (RZMTBBoxManager_o *)UnityEngine_Component__GetComponent<Renderer>(lVar2);
      if (__this_00 != (RZMTBBoxManager_o *)0x0) {
        RZMTBBoxManager__OnAnimatorEnd(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBAnimator$$AnimatorMid @ 1806f51f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBAnimator__AnimatorMid(MTBAnimator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  RZMTBBoxManager_o *__this_00;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42bb = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cabe8 = pcVar1;
    }
    lVar2 = (*DAT_1826cabe8)(lVar2);
    if (lVar2 != 0) {
      __this_00 = (RZMTBBoxManager_o *)UnityEngine_Component__GetComponent<Renderer>(lVar2);
      if (__this_00 != (RZMTBBoxManager_o *)0x0) {
        RZMTBBoxManager__OnAnimatorMid(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MTBAnimator$$SpicesAnimatorEnd @ 1806f5310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBAnimator__SpicesAnimatorEnd(MTBAnimator_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  KITSpices_o *__this_00;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4271 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3114c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4271 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar1 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(lVar1,0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar1 = (*DAT_1826cdc30)(__this);
    if (lVar1 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      lVar1 = (*DAT_1826cabe8)(lVar1);
      if (lVar1 != 0) {
        __this_00 = (KITSpices_o *)UnityEngine_Component__GetComponent<Renderer>(lVar1);
        if (__this_00 != (KITSpices_o *)0x0) {
          KITSpices__AnimatorPlayEnd(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


