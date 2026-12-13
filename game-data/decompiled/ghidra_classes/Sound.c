// ==== Sound$$Awake @ 180461440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sound__Awake(Sound_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c342f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44fac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c342f = '\x01';
  }
  Sound_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== Sound$$PlayButton @ 1804614c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sound__PlayButton(Sound_o *__this,int32_t type,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_AudioClip_array *pUVar2;
  undefined8 uVar3;
  
  if (DAT_1826c338a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44fb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44fb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pUVar2 = (__this->fields).buttonClips;
    if (pUVar2 != (UnityEngine_AudioClip_array *)0x0) {
      if ((uint)pUVar2->max_length <= (uint)type) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
        FrameWork_AudioManager__PlaySound(__this_00,pUVar2->m_Items[type],(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Sound$$Play @ 180461590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sound__Play(Sound_o *__this,int32_t type,float volume,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_AudioClip_array *pUVar2;
  undefined8 uVar3;
  
  if (DAT_1826c3442 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44fbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3442 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pUVar2 = (__this->fields).otherClips;
    if (pUVar2 != (UnityEngine_AudioClip_array *)0x0) {
      if ((uint)pUVar2->max_length <= (uint)type) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
        FrameWork_AudioManager__PlaySound(__this_00,pUVar2->m_Items[type],(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


