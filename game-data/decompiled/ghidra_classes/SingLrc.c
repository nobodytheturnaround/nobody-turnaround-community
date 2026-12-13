// ==== SingLrc.<PlaySing>d__14$$MoveNext @ 180018170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc_<PlaySing>d__14__MoveNext(SingLrc__PlaySing_d__14_o *__this,MethodInfo *method)

{
  FUN_18074d400(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SingLrc$$OnInit @ 18074bbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__OnInit(SingLrc_o *__this,SingGameManager_o *_gm,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c436a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4401c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c436a = '\x01';
  }
  (__this->fields).singID = -1;
  (__this->fields).gameManager = _gm;
  SingLrc__ShowWord(__this,STR__270fd88,(MethodInfo *)0x0);
  (__this->fields).IsLoading = false;
  pUVar1 = (__this->fields).ycAudioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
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
                    /* WARNING: Could not recover jumptable at 0x00018074bc77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4270)(pUVar1,1);
  return;
}


// ==== SingLrc$$ShowWord @ 18074bca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__ShowWord(SingLrc_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c432e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4403c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c432e = '\x01';
  }
  pUVar1 = (__this->fields).lrc_text;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if (word != (System_String_o *)0x0) {
      lVar2 = FUN_18011e180(word,(((pars->obj).klass)->_1).element_class);
      if (lVar2 == 0) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pars->m_Items[0] = (Il2CppObject *)word;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018074bdb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,pSVar3,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingLrc$$ChangeWords @ 18074bdf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__ChangeWords(SingLrc_o *__this,int32_t cnt,MethodInfo *method)

{
  SmallGame_SingLrcData_o *pSVar1;
  int iVar2;
  int iVar3;
  SmallGame_SingLrcData_array *pSVar4;
  System_String_o *pSVar5;
  System_String_array *pSVar6;
  char cVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_SingLrcData__o *pSVar10;
  System_String_o *word;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  System_Collections_Generic_List_SingDataTime__o *local_38;
  
  lVar12 = (longlong)cnt;
  if (DAT_1826c4357 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44004 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4357 = '\x01';
  }
  uVar13 = 0;
  pSVar10 = (__this->fields).LrcData;
  if (pSVar10 != (System_Collections_Generic_List_SingLrcData__o *)0x0) {
    word = STR__270fd88;
    do {
      lVar11 = lVar12;
      if ((uint)(pSVar10->fields)._size <= (uint)cnt) {
LAB_18074c157:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0,pSVar10,uVar13,lVar11);
      }
      pSVar4 = (pSVar10->fields)._items;
      lVar11 = lVar12 * 0x28;
      pSVar1 = pSVar4->m_Items + lVar12;
      local_58._0_4_ = (pSVar1->fields).StartTime.fields.Minute;
      local_58._4_4_ = (pSVar1->fields).StartTime.fields.Secound;
      uStack_50 = *(undefined8 *)&(pSVar1->fields).StartTime.fields.Millisecond;
      pSVar6 = pSVar4->m_Items[lVar12].fields.Words;
      local_38 = pSVar4->m_Items[lVar12].fields.Times;
      if (pSVar6 == (System_String_array *)0x0) break;
      if ((int)pSVar6->max_length <= (int)uVar13) {
        SingLrc__ShowWord(__this,word,(MethodInfo *)0x0);
        return;
      }
      if (pSVar10 == (System_Collections_Generic_List_SingLrcData__o *)0x0) break;
      if ((uint)(pSVar10->fields)._size <= (uint)cnt) goto LAB_18074c157;
      pSVar4 = (pSVar10->fields)._items;
      pSVar1 = pSVar4->m_Items + lVar12;
      local_58._0_4_ = (pSVar1->fields).StartTime.fields.Minute;
      local_58._4_4_ = (pSVar1->fields).StartTime.fields.Secound;
      uStack_50 = *(undefined8 *)&(pSVar1->fields).StartTime.fields.Millisecond;
      pSVar6 = pSVar4->m_Items[lVar12].fields.Words;
      local_38 = pSVar4->m_Items[lVar12].fields.Times;
      if (pSVar6 == (System_String_array *)0x0) break;
      if ((uint)pSVar6->max_length <= uVar13) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar5 = pSVar6->m_Items[(int)uVar13];
      if (DAT_1826c7a10 == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
        DAT_1826c7a10 = '\x01';
      }
      if (word == (System_String_o *)0x0) {
LAB_18074c0de:
        if ((pSVar5 == (System_String_o *)0x0) || ((pSVar5->fields).m_stringLength == 0)) {
          word = string_TypeInfo->static_fields->Empty;
        }
        else {
          word = pSVar5;
        }
      }
      else {
        iVar2 = (word->fields).m_stringLength;
        if (iVar2 == 0) goto LAB_18074c0de;
        if ((pSVar5 != (System_String_o *)0x0) &&
           (iVar3 = (pSVar5->fields).m_stringLength, iVar3 != 0)) {
          pSVar8 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
          if (DAT_1826c7aad == '\0') {
            local_58 = 0;
            uStack_50 = 0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_58);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          cVar7 = DAT_1826c7aad;
          iVar3 = (word->fields).m_stringLength;
          if (pSVar8 == (System_String_o *)0x0) break;
          if ((pSVar8->fields).m_stringLength < iVar3) {
            uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar8->fields).m_firstChar,&(word->fields).m_firstChar,iVar3 * 2,0);
          if (cVar7 == '\0') {
            local_58 = 0;
            uStack_50 = 0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_58);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          iVar3 = (pSVar5->fields).m_stringLength;
          if ((pSVar8->fields).m_stringLength - iVar2 < iVar3) {
            uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar8->fields).m_firstChar + iVar2,&(pSVar5->fields).m_firstChar,iVar3 * 2,0
                    );
          word = pSVar8;
        }
      }
      uVar13 = uVar13 + 1;
      pSVar10 = (__this->fields).LrcData;
    } while (pSVar10 != (System_Collections_Generic_List_SingLrcData__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingLrc$$PlaySing @ 18074c1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__PlaySing(SingLrc_o *__this,int32_t _singID,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  SingLrc_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c438f == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44034 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c438f = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_40 = (ulonglong)(uint)_singID;
  local_38 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18074c2a8;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18074c2a8:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181ca0120(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SingLrc_<PlaySing>d__14>__
               );
  return;
}


// ==== SingLrc$$OnResetPlay @ 18074c310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__OnResetPlay(SingLrc_o *__this,int32_t singID,MethodInfo *method)

{
  SingLrc__PlaySing(__this,singID,(MethodInfo *)0x0);
  return;
}


// ==== SingLrc$$OnResetStop @ 18074c320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__OnResetStop(SingLrc_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c43a0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44024 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43a0 = '\x01';
  }
  (__this->fields).singID = -1;
  SingLrc__ShowWord(__this,STR__270fd88,(MethodInfo *)0x0);
  (__this->fields).IsLoading = false;
  pUVar1 = (__this->fields).ycAudioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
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
                    /* WARNING: Could not recover jumptable at 0x00018074c3d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4270)(pUVar1,1);
  return;
}


// ==== SingLrc$$OnStop @ 18074c400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__OnStop(SingLrc_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c43b6 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4402c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43b6 = '\x01';
  }
  if ((__this->fields).IsLoading != false) {
    pUVar1 = (__this->fields).lrc_text;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074c60d;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar1 = (__this->fields).name_text;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074c60d;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,1);
  }
  (__this->fields).Save = (__this->fields).IsLoading;
  (__this->fields).IsLoading = false;
  pUVar2 = (__this->fields).ycAudioSource;
  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d42f8 = pcVar3;
    }
    (*DAT_1826d42f8)(pUVar2);
    pUVar2 = (__this->fields).ycAudioSource;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4060 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_time()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4060 = pcVar3;
      }
      local_res8[0] = (*DAT_1826d4060)(pUVar2);
      uVar4 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar5 = STR_______0___272ee48;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar5 = System_String__FormatHelper(0,uVar5,&local_28,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar5,0);
      return;
    }
  }
LAB_18074c60d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingLrc$$OnContinue @ 18074c660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__OnContinue(SingLrc_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c4324 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44014 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4324 = '\x01';
  }
  (__this->fields).IsLoading = (__this->fields).Save;
  pUVar1 = (__this->fields).ycAudioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18074c8a5;
  if (DAT_1826d4270 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_mute(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.AudioSource::set_mute(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4270 = pcVar3;
  }
  (*DAT_1826d4270)(pUVar1,0);
  if ((__this->fields).IsLoading != false) {
    pUVar2 = (__this->fields).lrc_text;
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074c8a5;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar2,1);
    pUVar2 = (__this->fields).name_text;
    if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074c8a5;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar2,0);
  }
  pUVar1 = (__this->fields).ycAudioSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d3ff0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d3ff0 = pcVar3;
    }
    (*DAT_1826d3ff0)(pUVar1);
    pUVar1 = (__this->fields).ycAudioSource;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4060 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_time()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4060 = pcVar3;
      }
      local_res8[0] = (*DAT_1826d4060)(pUVar1);
      uVar4 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar5 = STR_______0___272e1f8;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar5 = System_String__FormatHelper(0,uVar5,&local_28,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar5,0);
      return;
    }
  }
LAB_18074c8a5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingLrc$$Update @ 18074c910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__Update(SingLrc_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  System_String_array *pSVar5;
  UnityEngine_UI_Text_o *pUVar6;
  int iVar7;
  code *pcVar8;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  float fVar12;
  
  if (DAT_1826c437f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44040 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c437f = '\x01';
  }
  if ((__this->fields).IsFrist != false) {
    if ((__this->fields).IsLoading != false) goto LAB_18074cad9;
    fVar2 = (__this->fields).nowTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cb4a8 = pcVar8;
    }
    fVar12 = (float)(*DAT_1826cb4a8)();
    fVar12 = fVar12 + fVar2;
    (__this->fields).nowTime = fVar12;
    if (DAT_182365d78 <= fVar12) {
      pSVar5 = (__this->fields).daojishi;
      if (pSVar5 == (System_String_array *)0x0) {
LAB_18074cb13:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar3 = (__this->fields).Index;
      iVar7 = 0;
      if (iVar3 != (int)pSVar5->max_length) {
        iVar7 = iVar3;
      }
      (__this->fields).Index = iVar7;
      pUVar6 = (__this->fields).lrc_text;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_18074cb13;
      if ((STR_____272e7f8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____272e7f8,(((pars->obj).klass)->_1).element_class), lVar9 == 0
         )) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pars->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pars->m_Items[0] = STR_____272e7f8;
      if (__this_00 == (LanguageTools_o *)0x0) goto LAB_18074cb13;
      pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).daojishi;
      if (pSVar5 == (System_String_array *)0x0) goto LAB_18074cb13;
      uVar4 = (__this->fields).Index;
      if ((uint)pSVar5->max_length <= uVar4) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      uVar11 = System_String__Concat(pSVar10,pSVar5->m_Items[(int)uVar4],0);
      if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074cb13;
      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                (pUVar6,uVar11,(pUVar6->klass->vtable)._75_set_text.method);
      piVar1 = &(__this->fields).Index;
      *piVar1 = *piVar1 + 1;
      (__this->fields).nowTime = 0.0;
    }
  }
  if ((__this->fields).IsLoading == false) {
    return;
  }
LAB_18074cad9:
  SingLrc__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== SingLrc$$Loading @ 18074cb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc__Loading(SingLrc_o *__this,MethodInfo *method)

{
  SmallGame_SingLrcData_Fields *pSVar1;
  int32_t *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  UnityEngine_AudioSource_o *pUVar6;
  System_Collections_Generic_List_SingLrcData__o *pSVar7;
  SmallGame_SingLrcData_array *pSVar8;
  SmallGame_SingDataTime_array *pSVar9;
  UnityEngine_UI_Text_o *pUVar10;
  SingGameManager_o *pSVar11;
  SingGameUIPanel_o *pSVar12;
  System_Collections_Generic_List_SingGameUIPanel_SongPic__o *pSVar13;
  SingGameUIPanel_SongPic_o *pSVar14;
  UnityEngine_UI_Image_o *pUVar15;
  UnityEngine_Sprite_array *pUVar16;
  SingLrc_o *__this_00;
  SmallGame_SingLrcData_o *pSVar17;
  SmallGame_SingDataTime_o *pSVar18;
  code *pcVar19;
  undefined8 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  System_Collections_Generic_List_SingDataTime__o *local_58;
  System_Collections_Generic_List_SingDataTime__o *local_30;
  
  if (DAT_1826c433c == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4400c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c433c = '\x01';
  }
  pUVar6 = (__this->fields).ycAudioSource;
  if (pUVar6 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18074d117;
  if (DAT_1826d4060 == (code *)0x0) {
    pcVar19 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_time()");
    if (pcVar19 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.AudioSource::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826d4060 = pcVar19;
  }
  fVar24 = (float)(*DAT_1826d4060)(pUVar6);
  iVar22 = (int)(fVar24 / DAT_1823666b0);
  iVar23 = (int)fVar24 % 0x3c;
  fVar25 = (fVar24 - (float)(int)fVar24) * DAT_18236683c;
  uVar4 = (__this->fields).count;
  pSVar7 = (__this->fields).LrcData;
  if (pSVar7 == (System_Collections_Generic_List_SingLrcData__o *)0x0) goto LAB_18074d117;
  uVar3 = (pSVar7->fields)._size;
  if ((int)uVar4 < (int)uVar3) {
    if (uVar3 <= uVar4) goto LAB_18074d10f;
    pSVar8 = (pSVar7->fields)._items;
    pSVar1 = &pSVar8->m_Items[(int)uVar4].fields;
    local_78._0_4_ = (pSVar1->StartTime).fields.Minute;
    local_78._4_4_ = (pSVar1->StartTime).fields.Secound;
    uStack_70 = *(undefined8 *)&(pSVar1->StartTime).fields.Millisecond;
    pSVar17 = pSVar8->m_Items + (int)uVar4;
    piVar2 = &(pSVar17->fields).EndTime.fields.Secound;
    local_68._0_4_ = (pSVar17->fields).EndTime.fields.Secound;
    local_68._4_4_ = (pSVar17->fields).EndTime.fields.Millisecond;
    uStack_60 = piVar2[2];
    uStack_5c = piVar2[3];
    local_58 = pSVar8->m_Items[(int)uVar4].fields.Times;
    if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(SmallGame_SingDataTime_TypeInfo);
    }
    iVar21 = (int)fVar25 + (iVar22 * 0x3c + iVar23) * 1000;
    if (iVar21 == ((int)local_78 * 0x3c + (int)((ulonglong)local_78 >> 0x20)) * 1000 +
                  (int)uStack_70) {
LAB_18074ce5d:
      if ((__this->fields).IsLrcShow == false) {
        (__this->fields).IsLrcShow = true;
        SingLrc__ChangeWords(__this,(__this->fields).count,(MethodInfo *)0x0);
        goto LAB_18074cfe0;
      }
    }
    else {
      pSVar7 = (__this->fields).LrcData;
      uVar4 = (__this->fields).count;
      if (pSVar7 == (System_Collections_Generic_List_SingLrcData__o *)0x0) goto LAB_18074d117;
      if ((uint)(pSVar7->fields)._size <= uVar4) goto LAB_18074d10f;
      pSVar8 = (pSVar7->fields)._items;
      pSVar1 = &pSVar8->m_Items[(int)uVar4].fields;
      local_78._0_4_ = (pSVar1->StartTime).fields.Minute;
      local_78._4_4_ = (pSVar1->StartTime).fields.Secound;
      uStack_70 = *(undefined8 *)&(pSVar1->StartTime).fields.Millisecond;
      pSVar17 = pSVar8->m_Items + (int)uVar4;
      piVar2 = &(pSVar17->fields).EndTime.fields.Secound;
      local_68._0_4_ = (pSVar17->fields).EndTime.fields.Secound;
      local_68._4_4_ = (pSVar17->fields).EndTime.fields.Millisecond;
      uStack_60 = piVar2[2];
      uStack_5c = piVar2[3];
      local_58 = pSVar8->m_Items[(int)uVar4].fields.Times;
      if (local_58 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
      if ((local_58->fields)._size == 0) goto LAB_18074d10f;
      pSVar9 = (local_58->fields)._items;
      local_78._0_4_ = pSVar9->m_Items[0].fields.Minute;
      local_78._4_4_ = pSVar9->m_Items[0].fields.Secound;
      iVar5 = pSVar9->m_Items[0].fields.Millisecond;
      if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(SmallGame_SingDataTime_TypeInfo);
      }
      if (((int)local_78 * 0x3c + (int)((ulonglong)local_78 >> 0x20)) * 1000 + iVar5 < iVar21) {
        pSVar7 = (__this->fields).LrcData;
        uVar4 = (__this->fields).count;
        if (pSVar7 == (System_Collections_Generic_List_SingLrcData__o *)0x0) goto LAB_18074d117;
        if ((uint)(pSVar7->fields)._size <= uVar4) goto LAB_18074d10f;
        pSVar8 = (pSVar7->fields)._items;
        pSVar17 = pSVar8->m_Items + (int)uVar4;
        piVar2 = &(pSVar17->fields).EndTime.fields.Secound;
        local_68._0_4_ = (pSVar17->fields).EndTime.fields.Secound;
        local_68._4_4_ = (pSVar17->fields).EndTime.fields.Millisecond;
        uStack_60 = piVar2[2];
        uStack_5c = piVar2[3];
        local_30 = pSVar8->m_Items[(int)uVar4].fields.Times;
        pSVar1 = &pSVar8->m_Items[(int)uVar4].fields;
        local_78._0_4_ = (pSVar1->StartTime).fields.Minute;
        local_78._4_4_ = (pSVar1->StartTime).fields.Secound;
        uStack_70 = *(undefined8 *)&(pSVar1->StartTime).fields.Millisecond;
        local_58 = pSVar8->m_Items[(int)uVar4].fields.Times;
        if (local_58 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
        iVar5 = (local_58->fields)._size;
        if (local_30 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
        if ((uint)(local_30->fields)._size <= iVar5 - 1U) goto LAB_18074d10f;
        pSVar9 = (local_30->fields)._items;
        pSVar18 = pSVar9->m_Items + (longlong)iVar5 + -1;
        local_78._0_4_ = (pSVar18->fields).Minute;
        local_78._4_4_ = (pSVar18->fields).Secound;
        iVar5 = pSVar9->m_Items[(longlong)iVar5 + -1].fields.Millisecond;
        if ((((SmallGame_SingDataTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SmallGame_SingDataTime_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(SmallGame_SingDataTime_TypeInfo);
        }
        if (iVar21 < ((int)local_78 * 0x3c + (int)((ulonglong)local_78 >> 0x20)) * 1000 + iVar5)
        goto LAB_18074ce5d;
      }
    }
    pSVar7 = (__this->fields).LrcData;
    uVar4 = (__this->fields).count;
    if (pSVar7 == (System_Collections_Generic_List_SingLrcData__o *)0x0) goto LAB_18074d117;
    if ((uint)(pSVar7->fields)._size <= uVar4) goto LAB_18074d10f;
    pSVar8 = (pSVar7->fields)._items;
    local_30 = pSVar8->m_Items[(int)uVar4].fields.Times;
    if (pSVar8->m_Items[(int)uVar4].fields.EndTime.fields.Minute < iVar22) {
LAB_18074cf91:
      if ((__this->fields).IsLrcShow != false) {
        (__this->fields).IsLrcShow = false;
        (__this->fields).count = uVar4 + 1;
        if (uVar4 + 1 == (pSVar7->fields)._size) {
          pUVar10 = (__this->fields).lrc_text;
          if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18074d117;
          (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                    (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
        }
      }
    }
    else {
      pSVar1 = &pSVar8->m_Items[(int)uVar4].fields;
      local_78._0_4_ = (pSVar1->StartTime).fields.Minute;
      local_78._4_4_ = (pSVar1->StartTime).fields.Secound;
      uStack_70 = *(undefined8 *)&(pSVar1->StartTime).fields.Millisecond;
      pSVar17 = pSVar8->m_Items + (int)uVar4;
      piVar2 = &(pSVar17->fields).EndTime.fields.Secound;
      uVar20._0_4_ = (pSVar17->fields).EndTime.fields.Secound;
      uVar20._4_4_ = (pSVar17->fields).EndTime.fields.Millisecond;
      local_68._0_4_ = (pSVar17->fields).EndTime.fields.Secound;
      local_68._4_4_ = (pSVar17->fields).EndTime.fields.Millisecond;
      uStack_60 = piVar2[2];
      uStack_5c = piVar2[3];
      local_58 = pSVar8->m_Items[(int)uVar4].fields.Times;
      local_30 = local_58;
      if (local_58 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
      iVar21 = (local_58->fields)._size;
      if (local_58 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
      if ((uint)(local_58->fields)._size <= iVar21 - 1U) goto LAB_18074d10f;
      pSVar9 = (local_58->fields)._items;
      pSVar18 = pSVar9->m_Items + (longlong)iVar21 + -1;
      local_78._0_4_ = (pSVar18->fields).Minute;
      local_78._4_4_ = (pSVar18->fields).Secound;
      uStack_70._4_4_ = (undefined4)((ulonglong)uStack_70 >> 0x20);
      uStack_70 = CONCAT44(uStack_70._4_4_,pSVar9->m_Items[(longlong)iVar21 + -1].fields.Millisecond
                          );
      if (iVar22 == (int)local_78) {
        pSVar1 = &pSVar8->m_Items[(int)uVar4].fields;
        local_78._0_4_ = (pSVar1->StartTime).fields.Minute;
        local_78._4_4_ = (pSVar1->StartTime).fields.Secound;
        uStack_70 = *(undefined8 *)&(pSVar1->StartTime).fields.Millisecond;
        local_58 = pSVar8->m_Items[(int)uVar4].fields.Times;
        local_68 = uVar20;
        local_30 = local_58;
        if (local_58 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
        iVar22 = (local_58->fields)._size;
        if (local_58 == (System_Collections_Generic_List_SingDataTime__o *)0x0) goto LAB_18074d117;
        if ((uint)(local_58->fields)._size <= iVar22 - 1U) goto LAB_18074d10f;
        pSVar9 = (local_58->fields)._items;
        pSVar18 = pSVar9->m_Items + (longlong)iVar22 + -1;
        local_78._0_4_ = (pSVar18->fields).Minute;
        local_78._4_4_ = (pSVar18->fields).Secound;
        uStack_70._4_4_ = (undefined4)((ulonglong)uStack_70 >> 0x20);
        uStack_70 = CONCAT44(uStack_70._4_4_,
                             pSVar9->m_Items[(longlong)iVar22 + -1].fields.Millisecond);
        if ((int)local_78._4_4_ < iVar23) goto LAB_18074cf91;
      }
    }
  }
LAB_18074cfe0:
  if (fVar24 < (float)(__this->fields).length) {
    return;
  }
  (__this->fields).IsLoading = false;
  pUVar10 = (__this->fields).name_text;
  if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
              (pUVar10,STR__270fd88,(pUVar10->klass->vtable)._75_set_text.method);
    pSVar11 = (__this->fields).gameManager;
    if (pSVar11 != (SingGameManager_o *)0x0) {
      pSVar12 = (pSVar11->fields).UIPanel;
      uVar4 = (__this->fields).singID;
      if (pSVar12 != (SingGameUIPanel_o *)0x0) {
        if (DAT_1826c4351 == '\0') {
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f38 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43f3c + DAT_1826bf490),
                        &local_78);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4351 = '\x01';
        }
        pSVar13 = (pSVar12->fields).songPics;
        if (pSVar13 != (System_Collections_Generic_List_SingGameUIPanel_SongPic__o *)0x0) {
          if ((uint)(pSVar13->fields)._size <= uVar4) {
LAB_18074d10f:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pSVar14 = ((pSVar13->fields)._items)->m_Items[(int)uVar4];
          if (pSVar14 != (SingGameUIPanel_SongPic_o *)0x0) {
            (pSVar14->fields).IsPlay = false;
            pUVar15 = (pSVar14->fields).ClickPlayIco;
            pUVar16 = (pSVar12->fields).playAndStop;
            if (pUVar16 != (UnityEngine_Sprite_array *)0x0) {
              if ((int)pUVar16->max_length == 0) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (pUVar15 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_sprite(pUVar15,pUVar16->m_Items[0],0);
                __this_00 = (pSVar12->fields).singUI;
                if (__this_00 != (SingLrc_o *)0x0) {
                  SingLrc__OnStop(__this_00,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18074d117:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingLrc$$.ctor @ 18074d150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingLrc___ctor(SingLrc_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4394 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4404c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4394 = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,6);
  if (pSVar1 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR___26df468 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR___26df468,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((int)pSVar1->max_length == 0) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[0] = STR___26df468;
  if ((STR____272ee60 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR____272ee60,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0))
  {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 2) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[1] = STR____272ee60;
  if ((STR_____26ef798 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_____26ef798,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0))
  {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 3) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[2] = STR_____26ef798;
  if ((STR____272ee60 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR____272ee60,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0))
  {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 4) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[3] = STR____272ee60;
  if ((STR___26df468 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR___26df468,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 5) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[4] = STR___26df468;
  if ((STR___2705e58 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR___2705e58,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 6) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[5] = STR___2705e58;
  (__this->fields).daojishi = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


