// ==== StallStinkyTofuAudioSoure$$Awake @ 180470110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallStinkyTofuAudioSoure__Awake(StallStinkyTofuAudioSoure_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33cb = '\x01';
  }
  StallStinkyTofuAudioSoure_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== StallStinkyTofuAudioSoure$$OnDestroy @ 180470190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallStinkyTofuAudioSoure__OnDestroy(StallStinkyTofuAudioSoure_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c344b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4677c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c344b = '\x01';
  }
  StallStinkyTofuAudioSoure_TypeInfo->static_fields->SP = (StallStinkyTofuAudioSoure_o *)0x0;
  return;
}


// ==== StallStinkyTofuAudioSoure$$SetMute @ 180470210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallStinkyTofuAudioSoure__SetMute
               (StallStinkyTofuAudioSoure_o *__this,bool isMute,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).m_audio;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isMute));
  }
  if (DAT_1826d4270 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_mute(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::set_mute(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4270 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018047025b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4270)(pUVar1,isMute);
  return;
}


