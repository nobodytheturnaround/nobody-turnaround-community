// ==== BearNpcAnimator$$ToLookEnd @ 1806e2290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcAnimator__ToLookEnd(BearNpcAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbec8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbecc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d4 = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).anima = pUVar1;
  uVar3 = STR_stop_26d9998;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806e234f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,1);
  return;
}


// ==== BearNpcAnimator$$EndToLook @ 1806e2370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcAnimator__EndToLook(BearNpcAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbeb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbeb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a3 = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).anima = pUVar1;
  uVar3 = STR_stop_26d9998;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806e242f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,0);
  return;
}


// ==== BearNpcAnimator$$MoveToBear @ 1806e2450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcAnimator__MoveToBear(BearNpcAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4187 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbec0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbec4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4187 = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).anima = pUVar1;
  uVar3 = STR_move_2704d70;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806e250f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,1);
  return;
}


// ==== BearNpcAnimator$$MoveToBack @ 1806e2530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearNpcAnimator__MoveToBack(BearNpcAnimator_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbeb8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f9 = '\x01';
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).anima = pUVar1;
  uVar3 = STR_move_2704d70;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806e25ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,0);
  return;
}


