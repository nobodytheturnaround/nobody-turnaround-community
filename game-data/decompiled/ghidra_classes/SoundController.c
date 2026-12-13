// ==== SoundController$$Awake @ 180461700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoundController__Awake(SoundController_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44f90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44f94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e5 = '\x01';
  }
  pUVar1 = (UnityEngine_AudioSource_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
  (__this->fields).audioSource = pUVar1;
  return;
}


// ==== SoundController$$PlayRandomCueStrikeSound @ 180461780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoundController__PlayRandomCueStrikeSound(SoundController_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  il2cpp_array_size_t iVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).soundCueStrikes;
  pUVar2 = (__this->fields).audioSource;
  if (pUVar1 != (UnityEngine_AudioClip_array *)0x0) {
    iVar3 = pUVar1->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    uVar4 = (*DAT_1826cef00)(0,(int)iVar3);
    if ((uint)pUVar1->max_length <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__PlayOneShot(pUVar2,pUVar1->m_Items[(int)uVar4],0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SoundController$$PlayBallCollisionSound @ 180461830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoundController__PlayBallCollisionSound
               (SoundController_o *__this,float velocity,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  il2cpp_array_size_t iVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_AudioClip_array *pUVar6;
  
  pUVar1 = (__this->fields).audioSource;
  if (velocity <= DAT_182365f50) {
    pUVar6 = (__this->fields).soundBallCollisionLight;
    if (pUVar6 == (UnityEngine_AudioClip_array *)0x0) goto LAB_1804618fa;
    iVar2 = pUVar6->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    uVar3 = (*DAT_1826cef00)(0,(int)iVar2);
    if ((uint)pUVar6->max_length <= uVar3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  else {
    pUVar6 = (__this->fields).soundBallCollisionHard;
    if (pUVar6 == (UnityEngine_AudioClip_array *)0x0) goto LAB_1804618fa;
    iVar2 = pUVar6->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    uVar3 = (*DAT_1826cef00)(0,(int)iVar2);
    if ((uint)pUVar6->max_length <= uVar3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
  }
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    UnityEngine_AudioSource__PlayOneShot(pUVar1,pUVar6->m_Items[(int)uVar3],0);
    return;
  }
LAB_1804618fa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SoundController$$PlayBallPottedSound @ 180461950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoundController__PlayBallPottedSound(SoundController_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  il2cpp_array_size_t iVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).soundBallPotted;
  pUVar2 = (__this->fields).audioSource;
  if (pUVar1 != (UnityEngine_AudioClip_array *)0x0) {
    iVar3 = pUVar1->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    uVar4 = (*DAT_1826cef00)(0,(int)iVar3);
    if ((uint)pUVar1->max_length <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__PlayOneShot(pUVar2,pUVar1->m_Items[(int)uVar4],0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SoundController$$PlayBallPlacedOnTable @ 180461a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoundController__PlayBallPlacedOnTable(SoundController_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  
  pUVar1 = (__this->fields).audioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_AudioSource__PlayOneShot(pUVar1,(__this->fields).soundPlaceCueBall,0);
  return;
}


// ==== SoundController$$GetRandomSound @ 180461a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o *
SoundController__GetRandomSound(UnityEngine_AudioClip_array *clipArray,MethodInfo *method)

{
  il2cpp_array_size_t iVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (clipArray == (UnityEngine_AudioClip_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = clipArray->max_length;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cef00 = pcVar3;
  }
  uVar2 = (*DAT_1826cef00)(0,(int)iVar1);
  if ((uint)clipArray->max_length <= uVar2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  return clipArray->m_Items[(int)uVar2];
}


