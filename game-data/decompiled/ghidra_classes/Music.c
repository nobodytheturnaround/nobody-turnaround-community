// ==== Music$$Awake @ 1804f2320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Music__Awake(Music_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36bd = '\x01';
  }
  Music_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== Music$$Play @ 1804f23a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Music__Play(Music_o *__this,int32_t type,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (type != 0) {
    if ((__this->fields).currentType == type) {
      pUVar1 = (__this->fields).audioSource;
      if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d40a0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_isPlaying()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::get_isPlaying()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d40a0 = pcVar3;
      }
      cVar2 = (*DAT_1826d40a0)(pUVar1);
      if (cVar2 != '\0') {
        return;
      }
    }
    if (DAT_1826c3664 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f10 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f14 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3664 = '\x01';
    }
    lVar4 = FUN_18011e230(Music_<PlayNewMusic>d__10_TypeInfo);
    *(undefined4 *)(lVar4 + 0x10) = 0;
    *(Music_o **)(lVar4 + 0x20) = __this;
    *(int32_t *)(lVar4 + 0x28) = type;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
  }
  return;
}


// ==== Music$$Stop @ 1804f24b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Music__Stop(Music_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).audioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4280 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4280 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804f24ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4280)(pUVar1,1);
  return;
}


// ==== Music$$PlayNewMusic @ 1804f2510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Music__PlayNewMusic(Music_o *__this,int32_t type,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3664 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3664 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(Music_<PlayNewMusic>d__10_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(int32_t *)&pSVar1[2].monitor = type;
  return pSVar1;
}


// ==== Music.<PlayNewMusic>d__10$$MoveNext @ 1804f25b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Music_<PlayNewMusic>d__10__MoveNext(Music__PlayNewMusic_d__10_o *__this,MethodInfo *method)

{
  uint uVar1;
  Music_o *pMVar2;
  UnityEngine_AudioSource_o *pUVar3;
  UnityEngine_AudioClip_array *pUVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3665 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3665 = '\x01';
  }
  pMVar2 = (__this->fields).__4__this;
  if (1 < (uint)(__this->fields).__1__state) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pMVar2 != (Music_o *)0x0) &&
     (pUVar3 = (pMVar2->fields).audioSource, pUVar3 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826d4328 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4328 = pcVar5;
    }
    fVar8 = (float)(*DAT_1826d4328)(pUVar3);
    pUVar3 = (pMVar2->fields).audioSource;
    if (fVar8 < DAT_182365d18) {
      if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4280 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d4280 = pcVar5;
        }
        (*DAT_1826d4280)(pUVar3,1);
        (pMVar2->fields).currentType = (__this->fields).type;
        pUVar3 = (pMVar2->fields).audioSource;
        pUVar4 = (pMVar2->fields).musicClips;
        if (pUVar4 != (UnityEngine_AudioClip_array *)0x0) {
          uVar1 = (__this->fields).type;
          if ((uint)pUVar4->max_length <= uVar1) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
            UnityEngine_AudioSource__set_clip(pUVar3,pUVar4->m_Items[(int)uVar1],0);
            pUVar3 = (pMVar2->fields).audioSource;
            if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
              UnityEngine_AudioSource__Play(pUVar3,0);
              pUVar3 = (pMVar2->fields).audioSource;
              if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
                if (DAT_1826d4050 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.AudioSource::set_volume(System.Single)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826d4050 = pcVar5;
                }
                (*DAT_1826d4050)(pUVar3,DAT_182365f50);
                return false;
              }
            }
          }
        }
      }
    }
    else if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4328 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d4328 = pcVar5;
      }
      fVar8 = (float)(*DAT_1826d4328)(pUVar3);
      UnityEngine_AudioSource__set_volume(pUVar3,fVar8 - DAT_182365d78,0);
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar6[1].klass = 0x3dcccccd;
      (__this->fields).__2__current = pIVar6;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Music.<PlayNewMusic>d__10$$System.Collections.IEnumerator.Reset @ 1804f2840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Music_<PlayNewMusic>d__10__System_Collections_IEnumerator_Reset
               (Music__PlayNewMusic_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c36ab == '\0') {
    FUN_18011c880(0xa017);
    DAT_1826c36ab = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_Music_<PlayNewMusic>d__10_System_Collections_IEnumerator_Reset__);
}


