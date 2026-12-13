// ==== RZAudioMgr$$PlaySound @ 181cef750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZAudioMgr__PlaySound(RZAudioMgr_o *__this,System_String_o *audioName,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826d566e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b52c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d566e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,audioName,(MethodInfo *)0x0);
  return;
}


// ==== RZAudioMgr$$StopSound @ 181cef7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZAudioMgr__StopSound(RZAudioMgr_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d567b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d567b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0)) ||
     (pUVar3 = (pFVar2->fields).soundSource, pUVar3 == (UnityEngine_AudioSource_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4280 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4280 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x000181cef8a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4280)(pUVar3,1);
  return;
}


