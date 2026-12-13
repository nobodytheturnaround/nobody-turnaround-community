// ==== MTBTuggerAnimator$$AnimatorEnd @ 1806f90f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBTuggerAnimator__AnimatorEnd(MTBTuggerAnimator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  RZMTBBoxManager_o *__this_00;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4270 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x311e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4270 = '\x01';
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


