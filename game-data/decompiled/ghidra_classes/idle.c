// ==== idle$$.ctor @ 18053e420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void idle___ctor(idle_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor(__this,0);
  return;
}


// ==== idle$$OnStateEnter @ 18177c8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void idle__OnStateEnter(idle_o *__this,UnityEngine_Animator_o *animator,
                       UnityEngine_AnimatorStateInfo_o *stateInfo,int32_t layerIndex,
                       MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf473 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e084 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf473 = '\x01';
  }
  uVar2 = STR_Shoot_26f5080;
  if (animator == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826d1a40 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00018177c968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(animator,uVar2,0);
  return;
}


