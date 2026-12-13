// ==== GameVoiceSpeaker$$SetGameManager @ 1808c3eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker__SetGameManager
               (GameVoiceSpeaker_o *__this,SingGameManager_o *sp,int32_t _sec,MethodInfo *method)

{
  (__this->fields).sec = _sec;
  (__this->fields).gameManager = sp;
  return;
}


// ==== GameVoiceSpeaker$$Stop @ 1808c3ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker__Stop(GameVoiceSpeaker_o *__this,MethodInfo *method)

{
  (__this->fields).gameManager = (SingGameManager_o *)0x0;
  return;
}


// ==== GameVoiceSpeaker$$Start @ 1808c3ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
GameVoiceSpeaker__Start(GameVoiceSpeaker_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4bfa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bfa = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(GameVoiceSpeaker_<Start>d__12_TypeInfo)
  ;
  *(undefined4 *)&pSVar1[1].klass = 0;
  return pSVar1;
}


// ==== GameVoiceSpeaker$$Update @ 1808c3f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker__Update(GameVoiceSpeaker_o *__this,MethodInfo *method)

{
  SingGameManager_o *pSVar1;
  System_String_o *pSVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_AudioClip_o *pUVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4c4c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ac8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c4c = '\x01';
  }
  pSVar1 = (__this->fields).gameManager;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pSVar1);
  if (cVar3 == '\0') {
    pSVar1 = (__this->fields).gameManager;
    if (pSVar1 == (SingGameManager_o *)0x0) {
LAB_1808c41af:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar1->fields).IsSing != false) {
      if (DAT_1826d3f68 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d3f68 = pcVar6;
      }
      lVar7 = (*DAT_1826d3f68)();
      if (lVar7 == 0) goto LAB_1808c41af;
      if (((*(longlong *)(lVar7 + 0x18) != 0) &&
          (iVar5 = UnityEngine_Application__get_platform(0), iVar5 != 0)) &&
         (iVar5 = UnityEngine_Application__get_platform(0), iVar5 != 1)) {
        if ((((GameVoiceConfig_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameVoiceConfig_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(GameVoiceConfig_TypeInfo);
        }
        if (DAT_1826c4bfd == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a78 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4bfd = '\x01';
        }
        if ((((GameVoiceConfig_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GameVoiceConfig_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(GameVoiceConfig_TypeInfo);
        }
        pSVar2 = (__this->fields).m_sDeviceName;
        if (GameVoiceConfig_TypeInfo->static_fields->m_OnSpeaker == false) {
          cVar3 = UnityEngine_Microphone__IsRecording(pSVar2);
          if (cVar3 == '\0') {
            return;
          }
          GameVoiceSpeaker__readMicrophoneData(__this,true,(MethodInfo *)0x0);
        }
        else {
          cVar3 = UnityEngine_Microphone__IsRecording(pSVar2);
          if (cVar3 == '\0') {
            GameVoiceSpeaker__resetMicrophone(__this,(MethodInfo *)0x0);
            pUVar8 = (UnityEngine_AudioClip_o *)
                     UnityEngine_Microphone__Start
                               ((__this->fields).m_sDeviceName,0,(__this->fields).sec,
                                (__this->fields).audioFrequency,0);
            (__this->fields).recording = pUVar8;
            (__this->fields).lastReadPos = 0;
            (__this->fields).m_nSendTime = 0.0;
          }
          bVar4 = GameVoiceSpeaker__readMicrophoneData(__this,false,(MethodInfo *)0x0);
          if (!bVar4) {
            return;
          }
        }
        UnityEngine_Microphone__End((__this->fields).m_sDeviceName,0);
      }
    }
  }
  return;
}


// ==== GameVoiceSpeaker$$readMicrophoneData @ 1808c41c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameVoiceSpeaker__readMicrophoneData(GameVoiceSpeaker_o *__this,bool bForce,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_AudioClip_o *pUVar3;
  int iVar4;
  code *pcVar5;
  System_Single_array *d;
  undefined8 uVar6;
  bool bVar7;
  float fVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c1e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ae4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c1e = '\x01';
  }
  fVar2 = (__this->fields).m_nSendTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb4a8 = pcVar5;
  }
  fVar8 = (float)(*DAT_1826cb4a8)();
  fVar8 = fVar8 + fVar2;
  (__this->fields).m_nSendTime = fVar8;
  bVar7 = true;
  if (fVar8 < DAT_182365c88) {
    bVar7 = bForce;
  }
  if ((bVar7 != false) || (((__this->fields).m_SendRealtime != false && (_DAT_182365d68 < fVar8))))
  {
    (__this->fields).m_nSendTime = 0.0;
    iVar4 = UnityEngine_Microphone__GetPosition((__this->fields).m_sDeviceName,0);
    iVar4 = iVar4 - (__this->fields).lastReadPos;
    if (0xa0 < iVar4) {
      d = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,(iVar4 / 0xa0) * 0xa0);
      pUVar3 = (__this->fields).recording;
      if (pUVar3 == (UnityEngine_AudioClip_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_AudioClip__GetData(pUVar3,d,(__this->fields).lastReadPos,0);
      GameVoiceSpeaker__sendVData(__this,d,(MethodInfo *)0x0);
      if (d == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar1 = &(__this->fields).lastReadPos;
      *piVar1 = *piVar1 + (int)d->max_length;
    }
  }
  return false;
}


// ==== GameVoiceSpeaker$$sendVData @ 1808c4350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker__sendVData
               (GameVoiceSpeaker_o *__this,System_Single_array *d,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  FrameWork_MessageCallback_o *__this_00;
  float fVar3;
  int iVar4;
  longlong lVar5;
  System_Byte_array *data;
  System_Object_array *pParam;
  undefined8 uVar6;
  uint uVar7;
  wchar_t *local_48;
  undefined8 local_40;
  undefined *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  
  if (DAT_1826c4c46 == '\0') {
    local_48 = (wchar_t *)0x0;
    local_40 = 0;
    local_38 = (undefined *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25af4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c46 = '\x01';
  }
  if (DAT_1826c4bee == '\0') {
    local_48 = (wchar_t *)0x0;
    local_40 = 0;
    local_38 = (undefined *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25adc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bee = '\x01';
  }
  if (d != (System_Single_array *)0x0) {
    lVar5 = FUN_18010dcc0(short___TypeInfo,(int)d->max_length);
    fVar3 = DAT_182366874;
    for (uVar7 = 0; uVar1 = (uint)d->max_length, (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (lVar5 == 0) goto LAB_1808c45c8;
      if (*(uint *)(lVar5 + 0x18) <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      *(short *)(lVar5 + 0x20 + (longlong)(int)uVar7 * 2) =
           (short)(int)(d->m_Items[(int)uVar7] * fVar3);
    }
    if (lVar5 != 0) {
      uVar2 = *(undefined4 *)(lVar5 + 0x18);
      if (DAT_1826cf420 == (code *)0x0) {
        local_48 = L"CNsbyHHPP";
        local_40 = 9;
        local_38 = &DAT_181eae988;
        local_30 = 2;
        local_28 = 0;
        local_24 = 2;
        local_20 = 0x10;
        local_1c = 0;
        DAT_1826cf420 = (code *)FUN_18011e510(&local_48);
      }
      iVar4 = (*DAT_1826cf420)(lVar5 + 0x20,uVar2,0x6e);
      if (iVar4 != 0) {
        data = (System_Byte_array *)FUN_18010dcc0(byte___TypeInfo,*(int *)(lVar5 + 0x18) * 2);
        if (DAT_1826cf440 == (code *)0x0) {
          local_48 = L"CNsbyHHPP";
          local_40 = 9;
          local_38 = &DAT_181eae9ac;
          local_30 = 3;
          local_28 = 0;
          local_24 = 2;
          local_20 = 0x14;
          local_1c = 0;
          DAT_1826cf440 = (code *)FUN_18011e510(&local_48);
        }
        (*DAT_1826cf440)(lVar5 + 0x20);
        __this_00 = (FrameWork_MessageCallback_o *)(__this->fields).onSpeakerData;
        if (__this_00 != (FrameWork_MessageCallback_o *)0x0) {
          pParam = (System_Object_array *)nsTool__zip(data,(MethodInfo *)0x0);
          FrameWork_MessageCallback__Invoke(__this_00,pParam,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
LAB_1808c45c8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceSpeaker$$f2s @ 1808c45e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int16_array *
GameVoiceSpeaker__f2s(GameVoiceSpeaker_o *__this,System_Single_array *o,MethodInfo *method)

{
  uint uVar1;
  float fVar2;
  System_Int16_array *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c4bee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25adc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bee = '\x01';
  }
  if (o != (System_Single_array *)0x0) {
    pSVar3 = (System_Int16_array *)FUN_18010dcc0(short___TypeInfo,(int)o->max_length);
    fVar2 = DAT_182366874;
    while( true ) {
      uVar1 = (uint)o->max_length;
      if ((int)uVar1 <= (int)uVar5) {
        return pSVar3;
      }
      if (uVar1 <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (pSVar3 == (System_Int16_array *)0x0) break;
      if ((uint)pSVar3->max_length <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar3->m_Items[(int)uVar5] = (int16_t)(int)(o->m_Items[(int)uVar5] * fVar2);
      uVar5 = uVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceSpeaker$$resetMicrophone @ 1808c46d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker__resetMicrophone(GameVoiceSpeaker_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *pSVar2;
  bool bVar3;
  uint uVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint16_t *puVar9;
  int iVar10;
  uint uVar11;
  uint16_t *puVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4be5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be5 = '\x01';
  }
  if (DAT_1826d3f68 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d3f68 = pcVar5;
  }
  lVar6 = (*DAT_1826d3f68)();
  if (DAT_1826d3f68 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d3f68 = pcVar5;
  }
  lVar7 = (*DAT_1826d3f68)();
  if (lVar7 != 0) {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar4 = *(int *)(lVar7 + 0x18) - 1;
    uVar11 = 0;
    if ((int)uVar4 < 1) {
      uVar11 = uVar4;
    }
    if (lVar6 != 0) {
      if (*(uint *)(lVar6 + 0x18) <= uVar11) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar1 = *(System_String_o **)(lVar6 + 0x20 + (longlong)(int)uVar11 * 8);
      pSVar2 = (__this->fields).m_sDeviceName;
      if (pSVar1 == pSVar2) {
        return;
      }
      if (((pSVar1 != (System_String_o *)0x0) && (pSVar2 != (System_String_o *)0x0)) &&
         (iVar10 = (pSVar1->fields).m_stringLength, iVar10 == (pSVar2->fields).m_stringLength)) {
        puVar9 = &(pSVar1->fields).m_firstChar;
        puVar12 = &(pSVar2->fields).m_firstChar;
        for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
          if (((*(longlong *)puVar9 != *(longlong *)puVar12) ||
              (*(longlong *)(puVar9 + 4) != *(longlong *)(puVar12 + 4))) ||
             (*(longlong *)(puVar9 + 8) != *(longlong *)(puVar12 + 8))) {
            bVar3 = false;
            goto LAB_1808c4878;
          }
          puVar9 = puVar9 + 0xc;
          puVar12 = puVar12 + 0xc;
        }
        if (0 < iVar10) {
          lVar6 = (longlong)puVar12 - (longlong)puVar9;
          do {
            if (*(int *)puVar9 != *(int *)(lVar6 + (longlong)puVar9)) break;
            puVar9 = puVar9 + 2;
            iVar10 = iVar10 + -2;
          } while (0 < iVar10);
        }
        bVar3 = iVar10 < 1;
LAB_1808c4878:
        if (bVar3) {
          return;
        }
      }
      if (DAT_1826d3f68 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d3f68 = pcVar5;
      }
      lVar6 = (*DAT_1826d3f68)();
      if (DAT_1826d3f68 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Microphone::get_devices()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Microphone::get_devices()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d3f68 = pcVar5;
      }
      lVar7 = (*DAT_1826d3f68)();
      if (lVar7 != 0) {
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar4 = *(int *)(lVar7 + 0x18) - 1;
        uVar11 = 0;
        if ((int)uVar4 < 1) {
          uVar11 = uVar4;
        }
        if (lVar6 != 0) {
          if (*(uint *)(lVar6 + 0x18) <= uVar11) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          (__this->fields).m_sDeviceName =
               *(System_String_o **)(lVar6 + 0x20 + (longlong)(int)uVar11 * 8);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceSpeaker$$.ctor @ 1808c49c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker___ctor(GameVoiceSpeaker_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c61 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ad4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c61 = '\x01';
  }
  (__this->fields).m_sDeviceName = STR__270fd88;
  (__this->fields).audioFrequency = 16000;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GameVoiceSpeaker.<Start>d__12$$MoveNext @ 1808c4a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameVoiceSpeaker_<Start>d__12__MoveNext
               (GameVoiceSpeaker__Start_d__12_o *__this,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c3b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c3b = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (DAT_1826ce550 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce550 = pcVar3;
    }
    iVar2 = (*DAT_1826ce550)();
    if ((iVar2 != 0) && (iVar2 = UnityEngine_Application__get_platform(0), iVar2 != 1)) {
      nsTool__initNC(8000,1,3,(MethodInfo *)0x0);
    }
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    if (DAT_1826cdc98 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Application::HasUserAuthorization(UnityEngine.UserAuthorization)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Application::HasUserAuthorization(UnityEngine.UserAuthorization)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc98 = pcVar3;
    }
    cVar1 = (*DAT_1826cdc98)(2);
    if (cVar1 == '\0') {
      pIVar5 = (Il2CppObject *)UnityEngine_Application__RequestUserAuthorization(2);
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if (DAT_1826cdc98 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Application::HasUserAuthorization(UnityEngine.UserAuthorization)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Application::HasUserAuthorization(UnityEngine.UserAuthorization)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc98 = pcVar3;
  }
  cVar1 = (*DAT_1826cdc98)(2);
  if (cVar1 == '\0') {
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__LogError(STR_Failed_to_start_recording___user_has_2703398,0);
  }
  else {
    lVar4 = UnityEngine_Microphone__get_devices(0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar4 + 0x18) == 0) {
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__LogWarning(STR_Failed_to_find_a_recording_device_27031f0,0);
      return false;
    }
  }
  return false;
}


// ==== GameVoiceSpeaker.<Start>d__12$$System.Collections.IEnumerator.Reset @ 1808c4cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceSpeaker_<Start>d__12__System_Collections_IEnumerator_Reset
               (GameVoiceSpeaker__Start_d__12_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4c3c == '\0') {
    FUN_18011c880(0xa0c1);
    DAT_1826c4c3c = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_GameVoiceSpeaker_<Start>d__12_System_Collections_IEnumerator_Reset__);
}


