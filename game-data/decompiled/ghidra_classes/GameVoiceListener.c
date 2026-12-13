// ==== GameVoiceListener$$addData @ 1808c3040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceListener__addData(GameVoiceListener_o *__this,System_Byte_array *b,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GameVoiceListener_onMaxData_o *__this_00;
  System_Collections_Generic_List_AudioClip__o *pSVar3;
  il2cpp_array_size_t iVar4;
  float fVar5;
  char cVar6;
  System_Byte_array *pSVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  UnityEngine_AudioClip_o *clip;
  undefined8 uVar11;
  uint uVar12;
  float fVar13;
  float b_00;
  wchar_t *local_48;
  undefined8 local_40;
  undefined *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  
  if (DAT_1826c4c78 == '\0') {
    local_48 = (wchar_t *)0x0;
    local_40 = 0;
    local_38 = (undefined *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a94 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c78 = '\x01';
  }
  pSVar7 = nsTool__unzip(b,(MethodInfo *)0x0);
  if (pSVar7 != (System_Byte_array *)0x0) {
    lVar8 = FUN_18010dcc0(short___TypeInfo,(int)pSVar7->max_length / 2);
    iVar4 = pSVar7->max_length;
    if (DAT_1826cf460 == (code *)0x0) {
      local_48 = L"CNsbyHHPP";
      local_40 = 9;
      local_38 = &DAT_181eae9bc;
      local_30 = 3;
      local_28 = 0;
      local_24 = 2;
      local_20 = 0x14;
      local_1c = 0;
      DAT_1826cf460 = (code *)FUN_18011e510(&local_48);
    }
    (*DAT_1826cf460)(pSVar7->m_Items,(int)iVar4);
    if (DAT_1826c4c02 == '\0') {
      local_48 = (wchar_t *)0x0;
      local_40 = 0;
      local_38 = (undefined *)0x0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aa8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aac + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4c02 = '\x01';
    }
    if (lVar8 != 0) {
      lVar9 = FUN_18010dcc0(float___TypeInfo,*(undefined4 *)(lVar8 + 0x18));
      fVar5 = DAT_182366874;
      b_00 = 0.0;
      for (uVar12 = 0; (int)uVar12 < (int)*(uint *)(lVar8 + 0x18); uVar12 = uVar12 + 1) {
        if (*(uint *)(lVar8 + 0x18) <= uVar12) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (lVar9 == 0) goto LAB_1808c3433;
        if (*(uint *)(lVar9 + 0x18) <= uVar12) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        fVar13 = (float)(int)*(short *)(lVar8 + 0x20 + (longlong)(int)uVar12 * 2) / fVar5;
        *(float *)(lVar9 + 0x20 + (longlong)(int)uVar12 * 4) = fVar13;
        if (*(uint *)(lVar9 + 0x18) <= uVar12) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (b_00 < fVar13) {
          b_00 = fVar13;
        }
      }
      __this_00 = (__this->fields).onDataMaxValue;
      if (__this_00 != (GameVoiceListener_onMaxData_o *)0x0) {
        GameVoiceListener_onMaxData__Invoke(__this_00,b_00,(MethodInfo *)0x0);
      }
      lVar8 = STR_clip_2703328;
      if (lVar9 != 0) {
        iVar2 = *(int *)(lVar9 + 0x18);
        if (DAT_1826d41f8 == '\0') {
          local_48 = (wchar_t *)0x0;
          local_40 = 0;
          local_38 = (undefined *)0x0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa8b0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa8b4 + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d41f8 = '\x01';
        }
        if (lVar8 == 0) {
          uVar11 = thunk_FUN_18011e230(System_NullReferenceException_TypeInfo);
          System_NullReferenceException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,Method_UnityEngine_AudioClip_Create__);
        }
        if (iVar2 < 1) {
          uVar11 = thunk_FUN_18011e230(System_ArgumentException_TypeInfo);
          System_ComponentModel_InvalidEnumArgumentException___ctor
                    (uVar11,STR_Length_of_created_clip_must_be_large_271c138,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,Method_UnityEngine_AudioClip_Create__);
        }
        if (DAT_1826d3fa8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.AudioClip::Construct_Internal()");
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.AudioClip::Construct_Internal()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826d3fa8 = pcVar10;
        }
        clip = (UnityEngine_AudioClip_o *)(*DAT_1826d3fa8)();
        if (clip != (UnityEngine_AudioClip_o *)0x0) {
          if (DAT_1826d3fb8 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.AudioClip::CreateUserSound(System.String,System.Int32,System.Int32,System.Int32,System.Boolean)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.AudioClip::CreateUserSound(System.String,System.Int32,System.Int32,System.Int32,System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826d3fb8 = pcVar10;
          }
          (*DAT_1826d3fb8)(clip,lVar8,iVar2,1,16000,0);
          UnityEngine_AudioClip__SetData(clip,lVar9,0,0);
          lVar8 = UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
          if (lVar8 != 0) {
            if (DAT_1826d40a0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_isPlaying()");
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.AudioSource::get_isPlaying()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826d40a0 = pcVar10;
            }
            cVar6 = (*DAT_1826d40a0)(lVar8);
            if (cVar6 == '\0') {
              GameVoiceListener__playclip(__this,clip,(MethodInfo *)0x0);
              return;
            }
            pSVar3 = (__this->fields).m_szClips;
            if (pSVar3 != (System_Collections_Generic_List_AudioClip__o *)0x0) {
              iVar2 = (pSVar3->fields)._size;
              if (10 < iVar2) {
                System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
                (pSVar3->fields)._size = 0;
                piVar1 = &(pSVar3->fields)._version;
                *piVar1 = *piVar1 + 1;
              }
              pSVar3 = (__this->fields).m_szClips;
              if (pSVar3 != (System_Collections_Generic_List_AudioClip__o *)0x0) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar3,clip,Method_System_Collections_Generic_List<AudioClip>_Add__);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1808c3433:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceListener$$playclip @ 1808c34e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceListener__playclip
               (GameVoiceListener_o *__this,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c11 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aa4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c11 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
  if (lVar1 != 0) {
    if (DAT_1826d4350 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4350 = pcVar2;
    }
    (*DAT_1826d4350)(lVar1,clip);
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4260 = pcVar2;
    }
    (*DAT_1826d4260)(lVar1,0);
    if (clip != (UnityEngine_AudioClip_o *)0x0) {
      if (DAT_1826d42e0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_length()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.AudioClip::get_length()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d42e0 = pcVar2;
      }
      uVar4 = (*DAT_1826d42e0)(clip);
      if (DAT_1826c4c0f == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ab8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25abc + DAT_1826bf490),
                      &local_38);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4c0f = '\x01';
      }
      lVar1 = FUN_18011e230(GameVoiceListener_<waitPlayEnd>d__9_TypeInfo);
      *(undefined4 *)(lVar1 + 0x10) = 0;
      *(GameVoiceListener_o **)(lVar1 + 0x28) = __this;
      *(undefined4 *)(lVar1 + 0x20) = uVar4;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceListener$$onPlayEnd @ 1808c36f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceListener__onPlayEnd(GameVoiceListener_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AudioClip__o *pSVar1;
  
  if (DAT_1826c4c05 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c05 = '\x01';
  }
  pSVar1 = (__this->fields).m_szClips;
  if (pSVar1 != (System_Collections_Generic_List_AudioClip__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    GameVoiceListener__playclip(__this,((pSVar1->fields)._items)->m_Items[0],(MethodInfo *)0x0);
    pSVar1 = (__this->fields).m_szClips;
    if (pSVar1 != (System_Collections_Generic_List_AudioClip__o *)0x0) {
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar1,0,Method_System_Collections_Generic_List<AudioClip>_RemoveAt__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceListener$$waitPlayEnd @ 1808c37a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
GameVoiceListener__waitPlayEnd(GameVoiceListener_o *__this,float sec,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4c0f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25abc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c0f = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(GameVoiceListener_<waitPlayEnd>d__9_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  *(float *)&pSVar1[2].klass = sec;
  return pSVar1;
}


// ==== GameVoiceListener$$s2f @ 1808c3840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Single_array *
GameVoiceListener__s2f(GameVoiceListener_o *__this,System_Int16_array *o,MethodInfo *method)

{
  uint uVar1;
  GameVoiceListener_onMaxData_o *__this_00;
  float fVar2;
  System_Single_array *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  float fVar6;
  float b;
  
  uVar5 = 0;
  if (DAT_1826c4c02 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25aac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c02 = '\x01';
  }
  if (o != (System_Int16_array *)0x0) {
    pSVar3 = (System_Single_array *)FUN_18010dcc0(float___TypeInfo,(int)o->max_length);
    fVar2 = DAT_182366874;
    b = 0.0;
    while( true ) {
      uVar1 = (uint)o->max_length;
      if ((int)uVar1 <= (int)uVar5) {
        __this_00 = (__this->fields).onDataMaxValue;
        if (__this_00 != (GameVoiceListener_onMaxData_o *)0x0) {
          GameVoiceListener_onMaxData__Invoke(__this_00,b,(MethodInfo *)0x0);
        }
        return pSVar3;
      }
      if (uVar1 <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (pSVar3 == (System_Single_array *)0x0) break;
      if ((uint)pSVar3->max_length <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      fVar6 = (float)(int)o->m_Items[(int)uVar5] / fVar2;
      pSVar3->m_Items[(int)uVar5] = fVar6;
      if ((uint)pSVar3->max_length <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (b < fVar6) {
        b = fVar6;
      }
      uVar5 = uVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameVoiceListener$$.ctor @ 1808c3980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceListener___ctor(GameVoiceListener_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AudioClip__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c1c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c1c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_AudioClip__o *)
           FUN_18011e230(System_Collections_Generic_List<AudioClip>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<AudioClip>__ctor__);
  (__this->fields).m_szClips = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GameVoiceListener.<waitPlayEnd>d__9$$MoveNext @ 1808c3a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameVoiceListener_<waitPlayEnd>d__9__MoveNext
               (GameVoiceListener__waitPlayEnd_d__9_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GameVoiceListener_o *__this_00;
  System_Collections_Generic_List_AudioClip__o *pSVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  
  if (DAT_1826c4c2c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53c4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c2c = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).sec;
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)&pIVar5[1].klass = fVar1;
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
    bVar4 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (GameVoiceListener_o *)0x0) {
LAB_1808c3b89:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826c4c05 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a98 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a9c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4c05 = '\x01';
      }
      pSVar3 = (__this_00->fields).m_szClips;
      if (pSVar3 == (System_Collections_Generic_List_AudioClip__o *)0x0) goto LAB_1808c3b89;
      if (0 < (pSVar3->fields)._size) {
        GameVoiceListener__playclip
                  (__this_00,((pSVar3->fields)._items)->m_Items[0],(MethodInfo *)0x0);
        pSVar3 = (__this_00->fields).m_szClips;
        if (pSVar3 == (System_Collections_Generic_List_AudioClip__o *)0x0) goto LAB_1808c3b89;
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar3,0,Method_System_Collections_Generic_List<AudioClip>_RemoveAt__);
      }
    }
    bVar4 = false;
  }
  return bVar4;
}


// ==== GameVoiceListener.<waitPlayEnd>d__9$$System.Collections.IEnumerator.Reset @ 1808c3b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceListener_<waitPlayEnd>d__9__System_Collections_IEnumerator_Reset
               (GameVoiceListener__waitPlayEnd_d__9_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4c28 == '\0') {
    FUN_18011c880(0xa78a);
    DAT_1826c4c28 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_GameVoiceListener_<waitPlayEnd>d__9_System_Collections_IEnumerator_Reset__);
}


// ==== GameVoiceListener.onMaxData$$Invoke @ 1808c3be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceListener_onMaxData__Invoke
               (GameVoiceListener_onMaxData_o *__this,float b,MethodInfo *method)

{
  char cVar1;
  ushort uVar2;
  System_Delegate_array *pSVar3;
  System_Delegate_o *pSVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  longlong *plVar7;
  Il2CppClass *pIVar8;
  longlong lVar9;
  float fVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  System_Delegate_o **ppSVar15;
  ulonglong uVar16;
  undefined1 uStack0000000000000000;
  GameVoiceListener_onMaxData_o *local_res8;
  float local_res10;
  undefined1 local_68 [48];
  
  local_res10 = b;
  local_res8 = __this;
  pSVar3 = (__this->fields).super.delegates;
  uVar16 = 0;
  if (pSVar3 == (System_Delegate_array *)0x0) {
    uVar14 = 1;
    ppSVar15 = (System_Delegate_o **)&local_res8;
  }
  else {
    uVar14 = pSVar3->max_length;
    ppSVar15 = pSVar3->m_Items;
    if (uVar14 == 0) {
      return;
    }
  }
  do {
    fVar10 = local_res10;
    pSVar4 = ppSVar15[uVar16];
    pcVar5 = (code *)(pSVar4->fields).method_ptr;
    pIVar6 = (pSVar4->fields).m_target;
    plVar7 = (longlong *)(pSVar4->fields).method;
    uVar2 = *(ushort *)(plVar7 + 9);
    uVar13 = (ulonglong)uVar2;
    if ((uVar2 == 0xffff) && (*plVar7 == 0)) {
      if (plVar7[3] == 0) {
        uVar12 = FUN_18011cc30(local_68,plVar7);
        uVar12 = FUN_1800eabe0(uVar12);
                    /* WARNING: Subroutine does not return */
        FUN_18010e010(uVar12);
      }
      uVar12 = FUN_18011d260();
      uVar12 = FUN_1800eabe0(uVar12);
                    /* WARNING: Subroutine does not return */
      FUN_18010e010(uVar12);
    }
    if ((*(byte *)((longlong)plVar7 + 0x44) >> 4 & 1) == 0) {
      if (pIVar6 == (Il2CppObject *)0x0) {
        if ((*(byte *)(plVar7[3] + 0x12e) & 2) != 0) {
          (*pcVar5)(&uStack0000000000000000,plVar7);
        }
      }
      else if (((uVar2 != 0xffff) && (pIVar8 = pIVar6->klass, ((pIVar8->_2).flags >> 8 & 1) == 0))
              && ((__this->fields).super.super.invoke_impl != 0)) {
        if (((*(byte *)((longlong)plVar7 + 0x4b) & 2) == 0) ||
           ((*(byte *)((longlong)plVar7 + 0x4b) & 1) != 0)) {
          lVar9 = plVar7[3];
          if (((*(byte *)(lVar9 + 0x110) & 0x20) == 0) &&
             ((*(char *)(lVar9 + 0x2a) != '\x13' && (*(char *)(lVar9 + 0x2a) != '\x1e')))) {
            (*pIVar8->vtable[uVar13].methodPtr)(pIVar6,local_res10,pIVar8->vtable[uVar13].method);
          }
          else {
            FUN_18001d990(uVar13,lVar9,pIVar6,local_res10);
          }
        }
        else if ((((*(byte *)(plVar7[3] + 0x110) & 0x20) == 0) &&
                 (cVar1 = *(char *)(plVar7[3] + 0x2a), cVar1 != '\x13')) && (cVar1 != '\x1e')) {
          puVar11 = (undefined8 *)FUN_18015bc30(pIVar8->vtable[uVar13].method,plVar7);
          (*(code *)*puVar11)(pIVar6,fVar10,puVar11);
        }
        else {
          FUN_18001da10(plVar7,pIVar6,local_res10);
        }
        goto LAB_1808c3d98;
      }
LAB_1808c3d8d:
      (*pcVar5)(pIVar6,local_res10,plVar7);
    }
    else {
      if (*(char *)((longlong)plVar7 + 0x4a) != '\x01') goto LAB_1808c3d8d;
      (*pcVar5)(local_res10,plVar7);
    }
LAB_1808c3d98:
    uVar16 = uVar16 + 1;
    if (uVar14 <= uVar16) {
      return;
    }
  } while( true );
}


// ==== GameVoiceListener.onMaxData$$BeginInvoke @ 1808c3df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
GameVoiceListener_onMaxData__BeginInvoke
          (GameVoiceListener_onMaxData_o *__this,float b,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  float local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res10[0] = b;
  if (DAT_1826c4be7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e134 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be7 = '\x01';
  }
  local_20 = 0;
  local_28 = FUN_18011de60(float_TypeInfo,local_res10);
  pSVar1 = (System_IAsyncResult_o *)FUN_18015b9d0(__this,&local_28,callback,object);
  return pSVar1;
}


