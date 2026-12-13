// ==== SingAudioRecording$$get_AllowRecord @ 1807388e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SingAudioRecording__get_AllowRecord(SingAudioRecording_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826d3f68 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3f68 = pcVar1;
  }
  lVar2 = (*DAT_1826d3f68)();
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return *(int *)(lVar2 + 0x18) != 0;
}


// ==== SingAudioRecording$$DeviceCaps @ 180738940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__DeviceCaps(SingAudioRecording_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t *piVar2;
  System_String_o *pSVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pSVar3 = (__this->fields).microname;
  piVar1 = &(__this->fields).MinFrep;
  piVar2 = &(__this->fields).MaxFrep;
  *piVar1 = 0;
  *piVar2 = 0;
  if (DAT_1826d4190 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.Microphone::GetMicrophoneDeviceIDFromName(System.String)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Microphone::GetMicrophoneDeviceIDFromName(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4190 = pcVar5;
  }
  iVar4 = (*DAT_1826d4190)(pSVar3);
  if (iVar4 != -1) {
    if (DAT_1826d4088 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Microphone::GetDeviceCaps(System.Int32,System.Int32&,System.Int32&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Microphone::GetDeviceCaps(System.Int32,System.Int32&,System.Int32&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4088 = pcVar5;
    }
    (*DAT_1826d4088)(iVar4,piVar1,piVar2);
  }
  return;
}


// ==== SingAudioRecording$$get_Frep @ 180738a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SingAudioRecording__get_Frep(SingAudioRecording_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (__this->fields).MinFrep;
  if (48000 < iVar1) {
    return iVar1;
  }
  iVar2 = 48000;
  if ((__this->fields).MaxFrep < 48000) {
    iVar2 = iVar1;
  }
  return iVar2;
}


// ==== SingAudioRecording$$get_Length @ 180738a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SingAudioRecording__get_Length(SingAudioRecording_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4342 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4342 = '\x01';
  }
  iVar3 = 0x400;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pFVar2->fields)._qualityLevel;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar3 = 0x1000;
    }
    else if (iVar1 == 2) {
      return 0x2000;
    }
  }
  return iVar3;
}


// ==== SingAudioRecording$$get_volume @ 180738ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingAudioRecording__get_volume(SingAudioRecording_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c432f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c432f = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4328 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4328 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180738b75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826d4328)(lVar1);
  return fVar4;
}


// ==== SingAudioRecording$$get_audioSource @ 180738ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource_o *
SingAudioRecording__get_audioSource(SingAudioRecording_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c431e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c431e = '\x01';
  }
  pUVar1 = (UnityEngine_AudioSource_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
  return pUVar1;
}


// ==== SingAudioRecording$$get_NormalFFTWindow @ 180738c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SingAudioRecording__get_NormalFFTWindow(SingAudioRecording_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar3 = 0;
  if (DAT_1826c4327 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4327 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pFVar2->fields)._qualityLevel;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar3 = 3;
    }
    else if (iVar1 == 2) {
      return 5;
    }
  }
  return iVar3;
}


// ==== SingAudioRecording$$get_Factor @ 180738cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SingAudioRecording__get_Factor(SingAudioRecording_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = SingAudioRecording__get_audioSource(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4328 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4328 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826d4328)(pUVar1);
  return fVar4 * _DAT_182366588;
}


// ==== SingAudioRecording$$onData @ 180738d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__onData
               (SingAudioRecording_o *__this,System_Byte_array *b,MethodInfo *method)

{
  GameVoiceListener_o *__this_00;
  
  __this_00 = (__this->fields).m_Listener;
  if (__this_00 == (GameVoiceListener_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  GameVoiceListener__addData(__this_00,b,(MethodInfo *)0x0);
  return;
}


// ==== SingAudioRecording$$OnStart @ 180738d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__OnStart(SingAudioRecording_o *__this,float sec,MethodInfo *method)

{
  System_String_o *pSVar1;
  GameVoiceListener_o *pGVar2;
  GameVoiceSpeaker_o *pGVar3;
  SingGameManager_o *pSVar4;
  intptr_t *piVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  GameVoiceSpeaker_onData_o *pGVar9;
  undefined8 uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c435b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d1c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c435b = '\x01';
  }
  if (DAT_1826d3f68 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826d3f68 = pcVar7;
  }
  lVar8 = (*DAT_1826d3f68)();
  if (lVar8 != 0) {
    if (*(int *)(lVar8 + 0x18) == 0) {
      return;
    }
    if (DAT_1826d3f68 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d3f68 = pcVar7;
    }
    lVar8 = (*DAT_1826d3f68)();
    if (lVar8 != 0) {
      if (*(int *)(lVar8 + 0x18) == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar1 = *(System_String_o **)(lVar8 + 0x20);
      (__this->fields).microname = pSVar1;
      (__this->fields).MinFrep = 0;
      (__this->fields).MaxFrep = 0;
      if (DAT_1826d4190 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Microphone::GetMicrophoneDeviceIDFromName(System.String)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Microphone::GetMicrophoneDeviceIDFromName(System.String)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d4190 = pcVar7;
      }
      iVar6 = (*DAT_1826d4190)(pSVar1);
      if (iVar6 != -1) {
        if (DAT_1826d4088 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Microphone::GetDeviceCaps(System.Int32,System.Int32&,System.Int32&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Microphone::GetDeviceCaps(System.Int32,System.Int32&,System.Int32&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d4088 = pcVar7;
        }
        (*DAT_1826d4088)(iVar6,&(__this->fields).MinFrep,&(__this->fields).MaxFrep);
      }
      pGVar2 = (__this->fields).m_Listener;
      if (pGVar2 != (GameVoiceListener_o *)0x0) {
        (pGVar2->fields).gameManager = SingGameManager_TypeInfo->static_fields->SP;
        pGVar3 = (__this->fields).m_Speaker;
        pSVar4 = SingGameManager_TypeInfo->static_fields->SP;
        if (pGVar3 != (GameVoiceSpeaker_o *)0x0) {
          (pGVar3->fields).sec = (int)sec + 1;
          (pGVar3->fields).gameManager = pSVar4;
          pGVar3 = (__this->fields).m_Speaker;
          pGVar9 = (GameVoiceSpeaker_onData_o *)FUN_18011e230(GameVoiceSpeaker_onData_TypeInfo);
          piVar5 = Method_SingAudioRecording_onData__;
          (pGVar9->fields).super.super.method_ptr = *Method_SingAudioRecording_onData__;
          (pGVar9->fields).super.super.method = (intptr_t)piVar5;
          (pGVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pGVar3 != (GameVoiceSpeaker_o *)0x0) {
            (pGVar3->fields).onSpeakerData = pGVar9;
            if (DAT_1826c436b == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d48 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d4c + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c436b = '\x01';
            }
            lVar8 = FUN_18011e230(SingAudioRecording_<macplay>d__23_TypeInfo);
            *(undefined4 *)(lVar8 + 0x10) = 0;
            *(SingAudioRecording_o **)(lVar8 + 0x20) = __this;
            *(float *)(lVar8 + 0x28) = sec;
            UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar8,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingAudioRecording$$macplay @ 180739060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SingAudioRecording__macplay(SingAudioRecording_o *__this,float sec,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c436b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c436b = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SingAudioRecording_<macplay>d__23_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(float *)&pSVar1[2].monitor = sec;
  return pSVar1;
}


// ==== SingAudioRecording$$OnReplay @ 180739100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__OnReplay
               (SingAudioRecording_o *__this,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  GameVoiceSpeaker_o *pGVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pGVar1 = (__this->fields).m_Speaker;
  if (pGVar1 != (GameVoiceSpeaker_o *)0x0) {
    (pGVar1->fields).gameManager = (SingGameManager_o *)0x0;
    pUVar2 = SingAudioRecording__get_audioSource(__this,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4350 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4350 = pcVar3;
      }
      (*DAT_1826d4350)(pUVar2,clip);
      (__this->fields).IsRec = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingAudioRecording$$OnEnd @ 1807391a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o * SingAudioRecording__OnEnd(SingAudioRecording_o *__this,MethodInfo *method)

{
  GameVoiceSpeaker_o *pGVar1;
  
  (__this->fields).IsRec = false;
  UnityEngine_Microphone__End((__this->fields).microname,0);
  pGVar1 = (__this->fields).m_Speaker;
  if (pGVar1 == (GameVoiceSpeaker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pGVar1->fields).recording;
}


// ==== SingAudioRecording$$ResetRec @ 1807391e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__ResetRec(SingAudioRecording_o *__this,MethodInfo *method)

{
  GameVoiceSpeaker_o *pGVar1;
  
  pGVar1 = (__this->fields).m_Speaker;
  if (pGVar1 == (GameVoiceSpeaker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pGVar1->fields).recording = (UnityEngine_AudioClip_o *)0x0;
  return;
}


// ==== SingAudioRecording$$Update @ 180739200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__Update(SingAudioRecording_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  undefined8 *puVar3;
  SingGameManager_o *pSVar4;
  SingGameUIPanel_o *__this_00;
  float fVar5;
  uint uVar6;
  System_Single_array *spec;
  UnityEngine_AudioSource_o *pUVar7;
  System_Collections_Generic_Dictionary_int__float__o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  
  if (DAT_1826c43c5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43c5 = '\x01';
  }
  if ((__this->fields).IsRec == false) {
    return;
  }
  SingAudioRecording__get_Length(__this,(MethodInfo *)0x0);
  spec = (System_Single_array *)FUN_18010dcc0(float___TypeInfo);
  pUVar7 = SingAudioRecording__get_audioSource(__this,(MethodInfo *)0x0);
  if (DAT_1826c4327 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4327 = '\x01';
  }
  uVar13 = 0;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    iVar1 = (pFVar2->fields)._qualityLevel;
    if (iVar1 == 0) {
      uVar13 = 0;
    }
    else if (iVar1 == 1) {
      uVar13 = 3;
    }
    else if (iVar1 == 2) {
      uVar13 = 5;
    }
    if (pUVar7 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__GetSpectrumDataHelper(pUVar7,spec,0,uVar13,0);
      pSVar8 = (System_Collections_Generic_Dictionary_int__float__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_float>_TypeInfo);
      if (pSVar8 != (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
        puVar3 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_float>__ctor__ + 0x18) +
                   0xc0);
        (*(code *)*puVar3)(pSVar8,0,0,puVar3);
        (__this->fields).SpectrumDic = pSVar8;
        if (spec != (System_Single_array *)0x0) {
          if (0 < (int)spec->max_length) {
            pSVar4 = SingGameManager_TypeInfo->static_fields->SP;
            if ((pSVar4 == (SingGameManager_o *)0x0) ||
               (__this_00 = (pSVar4->fields).UIPanel, __this_00 == (SingGameUIPanel_o *)0x0))
            goto LAB_180739466;
            SingGameUIPanel__ShowPinPu(__this_00,spec,(MethodInfo *)0x0);
            fVar5 = DAT_182366888;
            uVar10 = (uint)spec->max_length;
            if (uVar10 == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            fVar15 = spec->m_Items[0] * DAT_182366888;
            uVar11 = 0;
            for (uVar6 = 1; (int)uVar6 < (int)uVar10; uVar6 = uVar6 + 1) {
              if (uVar10 <= uVar6) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              fVar14 = spec->m_Items[(int)uVar6] * fVar5;
              spec->m_Items[(int)uVar6] = fVar14;
              uVar10 = (uint)spec->max_length;
              if (uVar10 <= uVar6) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              uVar12 = uVar6;
              if (fVar14 <= fVar15) {
                fVar14 = fVar15;
                uVar12 = uVar11;
              }
              fVar15 = fVar14;
              uVar11 = uVar12;
            }
            (__this->fields).MaxHz = uVar11;
          }
          return;
        }
      }
    }
  }
LAB_180739466:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingAudioRecording$$PlayRecord @ 180739490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__PlayRecord(SingAudioRecording_o *__this,MethodInfo *method)

{
  (__this->fields).IsRec = true;
  return;
}


// ==== SingAudioRecording$$StopRecord @ 1807394a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording__StopRecord(SingAudioRecording_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  UnityEngine_Microphone__End((__this->fields).microname);
  pUVar1 = SingAudioRecording__get_audioSource(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001807394f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== SingAudioRecording.<>c$$.cctor @ 180739520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording_<>c___cctor(MethodInfo *method)

{
  SingAudioRecording___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c438c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5362c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c438c = '\x01';
  }
  pSVar1 = (SingAudioRecording___c_o *)FUN_18011e230(SingAudioRecording_<>c_TypeInfo);
  SingAudioRecording_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SingAudioRecording.<>c$$<macplay>b__23_0 @ 1807395a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SingAudioRecording_<>c__<macplay>b__23_0(SingAudioRecording___c_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = UnityEngine_Microphone__GetPosition(0,0);
  return 0 < iVar1;
}


// ==== SingAudioRecording.<macplay>d__23$$MoveNext @ 1807395c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SingAudioRecording_<macplay>d__23__MoveNext
               (SingAudioRecording__macplay_d__23_o *__this,MethodInfo *method)

{
  SingAudioRecording_o *__this_00;
  intptr_t *piVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_AudioSource_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  Il2CppClass *pIVar7;
  Il2CppObject *pIVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43cd = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (SingAudioRecording_o *)0x0) goto LAB_180739876;
    pUVar4 = SingAudioRecording__get_audioSource(__this_00,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_AudioSource_o *)0x0) goto LAB_180739876;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar4);
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce550 = pcVar5;
    }
    iVar3 = (*DAT_1826ce550)();
    if (iVar3 != 0) {
      if (DAT_1826ce550 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ce550 = pcVar5;
      }
      iVar3 = (*DAT_1826ce550)();
      if (iVar3 != 1) goto LAB_180739844;
    }
    pUVar4 = SingAudioRecording__get_audioSource(__this_00,(MethodInfo *)0x0);
    iVar3 = (__this_00->fields).MinFrep;
    if ((48000 < iVar3) || (iVar9 = 48000, (__this_00->fields).MaxFrep < 48000)) {
      iVar9 = iVar3;
    }
    uVar6 = UnityEngine_Microphone__Start
                      ((__this_00->fields).microname,0,(int)(__this->fields).sec + 1,iVar9,0);
    if (pUVar4 == (UnityEngine_AudioSource_o *)0x0) {
LAB_180739876:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AudioSource__set_clip(pUVar4,uVar6,0);
    if ((((SingAudioRecording_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingAudioRecording_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppClass *)SingAudioRecording_<>c_TypeInfo->static_fields->__9__23_0;
    if (pIVar7 == (Il2CppClass *)0x0) {
      if ((((SingAudioRecording_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SingAudioRecording_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar8 = (Il2CppObject *)SingAudioRecording_<>c_TypeInfo->static_fields->__9;
      pIVar7 = (Il2CppClass *)FUN_18011e230(System_Func<bool>_TypeInfo);
      piVar1 = Method_SingAudioRecording_<>c_<macplay>b__23_0__;
      (((System_Func_bool__Fields *)&(pIVar7->_1).name)->super).super.method_ptr =
           *Method_SingAudioRecording_<>c_<macplay>b__23_0__;
      *(intptr_t **)&(pIVar7->_1).byval_arg.bits = piVar1;
      (pIVar7->_1).byval_arg.data = pIVar8;
      SingAudioRecording_<>c_TypeInfo->static_fields->__9__23_0 = (System_Func_bool__o *)pIVar7;
    }
    pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitUntil_TypeInfo);
    pIVar8[1].klass = pIVar7;
    (__this->fields).__2__current = pIVar8;
    (__this->fields).__1__state = 1;
    bVar2 = true;
  }
  else {
    if (iVar3 == 1) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (SingAudioRecording_o *)0x0) goto LAB_180739876;
      pUVar4 = SingAudioRecording__get_audioSource(__this_00,(MethodInfo *)0x0);
      if (pUVar4 == (UnityEngine_AudioSource_o *)0x0) goto LAB_180739876;
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d4260 = pcVar5;
      }
      (*DAT_1826d4260)(pUVar4,0);
LAB_180739844:
      (__this_00->fields).IsRec = true;
    }
    bVar2 = false;
  }
  return bVar2;
}


// ==== SingAudioRecording.<macplay>d__23$$System.Collections.IEnumerator.Reset @ 1807398d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingAudioRecording_<macplay>d__23__System_Collections_IEnumerator_Reset
               (SingAudioRecording__macplay_d__23_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c432d == '\0') {
    FUN_18011c880(0xa781);
    DAT_1826c432d = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SingAudioRecording_<macplay>d__23_System_Collections_IEnumerator_Reset__);
}


