// ==== NetBarPlayerAnimator$$AnimatorAudioPlay @ 18050ed70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerAnimator__AnimatorAudioPlay(NetBarPlayerAnimator_o *__this,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  NetBarMainPlayer_o *__this_00;
  
  if (DAT_1826c363e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34924 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c363e = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if ((pNVar1 == (NetBarGameManager_o *)0x0) ||
     (__this_00 = (pNVar1->fields).player, __this_00 == (NetBarMainPlayer_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NetBarMainPlayer__PlayerXiuLiAudio(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== NetBarPlayerAnimator$$AnimatorAudioStop @ 18050ee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarPlayerAnimator__AnimatorAudioStop(NetBarPlayerAnimator_o *__this,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  NetBarMainPlayer_o *pNVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3654 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3492c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3654 = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (((pNVar1 == (NetBarGameManager_o *)0x0) ||
      (pNVar2 = (pNVar1->fields).player, pNVar2 == (NetBarMainPlayer_o *)0x0)) ||
     (pUVar3 = (pNVar2->fields).xiuliAudio, pUVar3 == (UnityEngine_AudioSource_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdea0 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00018050eeb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar3,0);
  return;
}


