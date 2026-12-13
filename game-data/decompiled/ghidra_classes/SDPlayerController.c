// ==== SDPlayerController$$Init @ 18092de30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SDPlayerController__Init
               (SDPlayerController_o *__this,UnityEngine_GameObject_o *_prefab,
               UnityEngine_Animator_o *_targetAnima,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f34 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f34 = '\x01';
  }
  (__this->fields).PlayerPrefab = _prefab;
  if (_prefab == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar1 = (UnityEngine_Animator_o *)
           UnityEngine_GameObject__GetComponent<Renderer>
                     (_prefab,Method_UnityEngine_GameObject_GetComponent<Animator>__);
  (__this->fields).animator = pUVar1;
  (__this->fields).targetAnima = _targetAnima;
  return;
}


// ==== SDPlayerController$$ShowTime @ 18092dee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SDPlayerController__ShowTime(SDPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c4f33 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f33 = '\x01';
  }
  pUVar1 = (__this->fields).targetAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    if (DAT_1826d1998 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d1998 = pcVar2;
    }
    (*DAT_1826d1998)(pUVar1,0,0,&local_38);
    pUVar1 = (__this->fields).animator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR_show_26dbb78,0,uStack_30._4_4_,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SDPlayerController$$MissTime @ 18092dff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SDPlayerController__MissTime(SDPlayerController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4efc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x402f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4efc = '\x01';
  }
  pUVar1 = (__this->fields).animator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(pUVar1,STR_idle_26f5270,0,DAT_182366b58,0);
  return;
}


