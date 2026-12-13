// ==== CalculatorAudioControl$$PlayAudio @ 1805197e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorAudioControl__PlayAudio
               (CalculatorAudioControl_o *__this,System_String_array *strarr,MethodInfo *method)

{
  (__this->fields).words = strarr;
  if (strarr == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (strarr->max_length != 0) {
    (__this->fields).IsUpdate = true;
    (__this->fields).cnt = 0;
  }
  return;
}


// ==== CalculatorAudioControl$$StopAudio @ 180519810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorAudioControl__StopAudio(CalculatorAudioControl_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c371d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe720 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c371d = '\x01';
  }
  (__this->fields).IsUpdate = false;
  (__this->fields).curTime = 0.0;
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,0);
  (__this->fields).words = pSVar1;
  return;
}


// ==== CalculatorAudioControl$$Update @ 1805198a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorAudioControl__Update(CalculatorAudioControl_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_String_array *pSVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  
  if ((__this->fields).IsUpdate != false) {
    if (DAT_1826c37af == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe718 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe71c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c37af = '\x01';
    }
    fVar1 = (__this->fields).curTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar8 = (float)(*DAT_1826cb4a8)();
    fVar8 = fVar8 + fVar1;
    (__this->fields).curTime = fVar8;
    if ((__this->fields).normalTime <= fVar8) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar3->fields).m_AudioManager;
        pSVar4 = (__this->fields).words;
        if (pSVar4 != (System_String_array *)0x0) {
          uVar2 = (__this->fields).cnt;
          if ((uint)pSVar4->max_length <= uVar2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
            FrameWork_AudioManager__PlaySound
                      (__this_00,pSVar4->m_Items[(int)uVar2],(MethodInfo *)0x0);
            (__this->fields).curTime = 0.0;
            iVar5 = (__this->fields).cnt + 1;
            (__this->fields).cnt = iVar5;
            pSVar4 = (__this->fields).words;
            if (pSVar4 != (System_String_array *)0x0) {
              if (iVar5 < (int)pSVar4->max_length) {
                return;
              }
              (__this->fields).IsUpdate = false;
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== CalculatorAudioControl$$Loading @ 1805199f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorAudioControl__Loading(CalculatorAudioControl_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_String_array *pSVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (DAT_1826c37af == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe718 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe71c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37af = '\x01';
  }
  fVar1 = (__this->fields).curTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb4a8 = pcVar6;
  }
  fVar8 = (float)(*DAT_1826cb4a8)();
  fVar8 = fVar8 + fVar1;
  (__this->fields).curTime = fVar8;
  if (fVar8 < (__this->fields).normalTime) {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_AudioManager;
    pSVar4 = (__this->fields).words;
    if (pSVar4 != (System_String_array *)0x0) {
      uVar2 = (__this->fields).cnt;
      if ((uint)pSVar4->max_length <= uVar2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
        FrameWork_AudioManager__PlaySound(__this_00,pSVar4->m_Items[(int)uVar2],(MethodInfo *)0x0);
        (__this->fields).curTime = 0.0;
        iVar5 = (__this->fields).cnt + 1;
        (__this->fields).cnt = iVar5;
        pSVar4 = (__this->fields).words;
        if (pSVar4 != (System_String_array *)0x0) {
          if (iVar5 < (int)pSVar4->max_length) {
            return;
          }
          (__this->fields).IsUpdate = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorAudioControl$$StringArrToString @ 180519b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CalculatorAudioControl__StringArrToString
          (CalculatorAudioControl_o *__this,System_String_array *words,MethodInfo *method)

{
  uint uVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c3733 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe728 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe72c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3733 = '\x01';
  }
  pSVar2 = STR__270fd88;
  if (words == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    uVar1 = (uint)words->max_length;
    if ((int)uVar1 <= (int)uVar4) {
      return pSVar2;
    }
    if (uVar1 <= uVar4) break;
    pSVar2 = (System_String_o *)
             System_String__Concat(pSVar2,words->m_Items[(int)uVar4],STR___270a5d0,0);
    uVar4 = uVar4 + 1;
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


