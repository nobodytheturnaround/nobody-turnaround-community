// ==== FrameWork.AudioManager.<PlayMusic>d__47$$MoveNext @ 180002c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager_<PlayMusic>d__47__MoveNext
               (FrameWork_AudioManager__PlayMusic_d__47_o *__this,MethodInfo *method)

{
  FUN_18027ca20(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.AudioManager.<PlayMusicArray>d__48$$MoveNext @ 180002c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager_<PlayMusicArray>d__48__MoveNext
               (FrameWork_AudioManager__PlayMusicArray_d__48_o *__this,MethodInfo *method)

{
  FUN_18027cdf0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.AudioManager.<PlaySound>d__42$$MoveNext @ 180002c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager_<PlaySound>d__42__MoveNext
               (FrameWork_AudioManager__PlaySound_d__42_o *__this,MethodInfo *method)

{
  FUN_18027d250(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.AudioManager.<PreLoadAudio>d__38$$MoveNext @ 180002ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager_<PreLoadAudio>d__38__MoveNext
               (FrameWork_AudioManager__PreLoadAudio_d__38_o *__this,MethodInfo *method)

{
  FUN_18027d5c0(&(__this->fields).__4__this);
  return;
}


// ==== FrameWork.AudioManager$$get_CtrlToEnvir @ 18027a230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_AudioManager__get_CtrlToEnvir(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ctrltoenvir;
}


// ==== FrameWork.AudioManager$$set_CtrlToEnvir @ 18027a240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__set_CtrlToEnvir
               (FrameWork_AudioManager_o *__this,bool value,MethodInfo *method)

{
  AudioSourceCtrl_o *pAVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c08bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa990 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa994 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08bf = '\x01';
  }
  (__this->fields).m_ctrltoenvir = value;
  (__this->fields).m_ctrltoForceenvir = value;
  pSVar6 = (__this->fields).sceneCtrlList;
  if (value) {
    if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
      lVar8 = 0x20;
      do {
        if ((pSVar6->fields)._size <= (int)uVar7) {
          return;
        }
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_18027a4b6:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
        if (lVar4 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 == 0) break;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cc9b8 = pcVar3;
        }
        cVar2 = (*DAT_1826cc9b8)(lVar4);
        if (cVar2 != '\0') {
          pSVar6 = (__this->fields).sceneCtrlList;
          if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027a4b6;
          pAVar1 = *(AudioSourceCtrl_o **)
                    ((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
          if (pAVar1 == (AudioSourceCtrl_o *)0x0) break;
          AudioSourceCtrl__ToHighVolum(pAVar1,(MethodInfo *)0x0);
        }
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
        pSVar6 = (__this->fields).sceneCtrlList;
      } while (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
    }
  }
  else if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar7) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027a4b6;
      lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(lVar4);
      if (cVar2 != '\0') {
        pSVar6 = (__this->fields).sceneCtrlList;
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027a4b6;
        pAVar1 = *(AudioSourceCtrl_o **)
                  ((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
        if (pAVar1 == (AudioSourceCtrl_o *)0x0) break;
        AudioSourceCtrl__ToLowerVolum(pAVar1,(MethodInfo *)0x0);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).sceneCtrlList;
    } while (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$get_CtrlToForceEnvir @ 18027a520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_AudioManager__get_CtrlToForceEnvir
               (FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ctrltoForceenvir;
}


// ==== FrameWork.AudioManager$$set_CtrlToForceEnvir @ 18027a530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__set_CtrlToForceEnvir
               (FrameWork_AudioManager_o *__this,bool value,MethodInfo *method)

{
  AudioSourceCtrl_o *pAVar1;
  float _volume;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar7 = 0;
  if (DAT_1826c089b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa998 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa99c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c089b = '\x01';
  }
  (__this->fields).m_ctrltoForceenvir = value;
  (__this->fields).m_ctrltoenvir = value;
  _volume = DAT_182365f50;
  pSVar6 = (__this->fields).sceneCtrlList;
  if (value) {
    if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
      lVar8 = 0x20;
      do {
        if ((pSVar6->fields)._size <= (int)uVar7) {
          return;
        }
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_18027a7bf:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
        if (lVar4 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 == 0) break;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cc9b8 = pcVar3;
        }
        cVar2 = (*DAT_1826cc9b8)(lVar4);
        if (cVar2 != '\0') {
          pSVar6 = (__this->fields).sceneCtrlList;
          if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027a7bf;
          pAVar1 = *(AudioSourceCtrl_o **)
                    ((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
          if (pAVar1 == (AudioSourceCtrl_o *)0x0) break;
          AudioSourceCtrl__SetVolume(pAVar1,_volume,(MethodInfo *)0x0);
        }
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
        pSVar6 = (__this->fields).sceneCtrlList;
      } while (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
    }
  }
  else if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar7) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027a7bf;
      lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(lVar4);
      if (cVar2 != '\0') {
        pSVar6 = (__this->fields).sceneCtrlList;
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027a7bf;
        pAVar1 = *(AudioSourceCtrl_o **)
                  ((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
        if (pAVar1 == (AudioSourceCtrl_o *)0x0) break;
        AudioSourceCtrl__SetVolume(pAVar1,0.0,(MethodInfo *)0x0);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).sceneCtrlList;
    } while (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$ToCloseEnvir @ 18027a830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__ToCloseEnvir(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  AudioSourceCtrl_o *__this_00;
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c0923 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa968 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa96c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0923 = '\x01';
  }
  pSVar5 = (__this->fields).sceneCtrlList;
  if (pSVar5 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
    lVar7 = 0x20;
    do {
      if ((pSVar5->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar5 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_18027a997:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar3 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(lVar3);
      if (lVar3 == 0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar2;
      }
      cVar1 = (*DAT_1826cc9b8)(lVar3);
      if (cVar1 != '\0') {
        pSVar5 = (__this->fields).sceneCtrlList;
        if (pSVar5 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
        if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_18027a997;
        __this_00 = *(AudioSourceCtrl_o **)
                     ((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
        if (__this_00 == (AudioSourceCtrl_o *)0x0) break;
        AudioSourceCtrl__ToClose(__this_00,(MethodInfo *)0x0);
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pSVar5 = (__this->fields).sceneCtrlList;
    } while (pSVar5 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$set_EnvirSwitch @ 18027a9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__set_EnvirSwitch
               (FrameWork_AudioManager_o *__this,bool value,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c085e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c085e = '\x01';
  }
  (__this->fields).m_envirSwitch = value;
  pSVar6 = (__this->fields).sceneCtrlList;
  if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
    lVar7 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar8) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar7 + -0x20);
      bVar1 = (__this->fields).m_envirSwitch;
      if (lVar2 == 0) break;
      lVar3 = *(longlong *)(lVar2 + 0x28);
      if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
        DG_Tweening_TweenExtensions__Kill(lVar3,0,0);
      }
      lVar2 = *(longlong *)(lVar2 + 0x18);
      if (lVar2 == 0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(lVar2,bVar1);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 8;
      pSVar6 = (__this->fields).sceneCtrlList;
    } while (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$set_soundVolum @ 18027ab70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__set_soundVolum
               (FrameWork_AudioManager_o *__this,float value,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AudioSource_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  AudioSourceCtrl_o *__this_00;
  code *pcVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  
  uVar9 = 0;
  if (DAT_1826c0871 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0871 = '\x01';
  }
  (__this->fields).m_soundVolum = value;
  pUVar2 = (__this->fields).soundSource;
  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d4050 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4050 = pcVar6;
    }
    (*DAT_1826d4050)(pUVar2,value);
    pUVar2 = (__this->fields).npccontentSource;
    fVar1 = (__this->fields).m_soundVolum;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4050 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d4050 = pcVar6;
      }
      (*DAT_1826d4050)(pUVar2,fVar1);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
        (pPVar5->fields).soundVolum = value;
        pSVar8 = (__this->fields).allsoundCtrlList;
        if (pSVar8 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
          lVar10 = 0x20;
          do {
            if ((pSVar8->fields)._size <= (int)uVar9) {
              return;
            }
            if (pSVar8 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
            if ((uint)(pSVar8->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            __this_00 = *(AudioSourceCtrl_o **)
                         ((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
            if (__this_00 == (AudioSourceCtrl_o *)0x0) break;
            AudioSourceCtrl__SetVolume(__this_00,(__this->fields).m_soundVolum,(MethodInfo *)0x0);
            uVar9 = uVar9 + 1;
            lVar10 = lVar10 + 8;
            pSVar8 = (__this->fields).allsoundCtrlList;
          } while (pSVar8 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$get_musicVolum @ 18027ad50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_AudioManager__get_musicVolum(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_musicVolum;
}


// ==== FrameWork.AudioManager$$set_musicVolum @ 18027ad60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__set_musicVolum
               (FrameWork_AudioManager_o *__this,float value,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  AudioSourceCtrl_o *__this_00;
  code *pcVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar7;
  uint uVar8;
  longlong lVar9;
  
  uVar8 = 0;
  if (DAT_1826c08e0 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e0 = '\x01';
  }
  (__this->fields).m_musicVolum = value;
  pUVar1 = (__this->fields).musicSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d4050 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4050 = pcVar5;
    }
    (*DAT_1826d4050)(pUVar1,value);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
      (pPVar4->fields).musicVolum = value;
      pSVar7 = (__this->fields).allmusicCtrlList;
      if (pSVar7 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
        lVar9 = 0x20;
        do {
          if ((pSVar7->fields)._size <= (int)uVar8) {
            return;
          }
          if (pSVar7 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
          if ((uint)(pSVar7->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          __this_00 = *(AudioSourceCtrl_o **)
                       ((longlong)((pSVar7->fields)._items)->m_Items + lVar9 + -0x20);
          if (__this_00 == (AudioSourceCtrl_o *)0x0) break;
          AudioSourceCtrl__SetVolume(__this_00,(__this->fields).m_soundVolum,(MethodInfo *)0x0);
          uVar8 = uVar8 + 1;
          lVar9 = lVar9 + 8;
          pSVar7 = (__this->fields).allmusicCtrlList;
        } while (pSVar7 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$get_MusicSource @ 18027aee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource_o *
FrameWork_AudioManager__get_MusicSource(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  return (__this->fields).musicSource;
}


// ==== FrameWork.AudioManager$$get_SoundSource @ 18027aef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource_o *
FrameWork_AudioManager__get_SoundSource(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  return (__this->fields).soundSource;
}


// ==== FrameWork.AudioManager$$OnInitialize @ 18027af00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__OnInitialize(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0956 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa920 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa924 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0956 = '\x01';
  }
  pUVar1 = (UnityEngine_GameObject_o *)FUN_18011e230(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(pUVar1,STR_AudioManager_2712650,0);
  (__this->fields).AudioGameObject = pUVar1;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_AudioSource_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (pUVar1,Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
    (__this->fields).musicSource = pUVar2;
    pUVar1 = (__this->fields).AudioGameObject;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      pUVar2 = (UnityEngine_AudioSource_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (pUVar1,Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
      (__this->fields).soundSource = pUVar2;
      pUVar1 = (__this->fields).AudioGameObject;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        pUVar2 = (UnityEngine_AudioSource_o *)
                 UnityEngine_GameObject__AddComponent<object>
                           (pUVar1,Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
        (__this->fields).npccontentSource = pUVar2;
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42d0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.AudioSource::set_spatialBlend(System.Single)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.AudioSource::set_spatialBlend(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d42d0 = pcVar3;
          }
          (*DAT_1826d42d0)(pUVar2,0);
          pUVar2 = (__this->fields).musicSource;
          if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
            if (DAT_1826d42d0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.AudioSource::set_spatialBlend(System.Single)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.AudioSource::set_spatialBlend(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826d42d0 = pcVar3;
            }
            (*DAT_1826d42d0)(pUVar2,0);
            pUVar2 = (__this->fields).soundSource;
            if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
              if (DAT_1826d42d0 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.AudioSource::set_spatialBlend(System.Single)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.AudioSource::set_spatialBlend(System.Single)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826d42d0 = pcVar3;
              }
              (*DAT_1826d42d0)(pUVar2,0);
              pUVar2 = (__this->fields).npccontentSource;
              if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
                if (DAT_1826d3fd0 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_loop(System.Boolean)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.AudioSource::set_loop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826d3fd0 = pcVar3;
                }
                (*DAT_1826d3fd0)(pUVar2,0);
                pUVar2 = (__this->fields).musicSource;
                if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
                  if (DAT_1826d3fd0 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AudioSource::set_loop(System.Boolean)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.AudioSource::set_loop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826d3fd0 = pcVar3;
                  }
                  (*DAT_1826d3fd0)(pUVar2,1);
                  pUVar2 = (__this->fields).soundSource;
                  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
                    if (DAT_1826d3fd0 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AudioSource::set_loop(System.Boolean)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar4 = FUN_180116240("UnityEngine.AudioSource::set_loop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar4,0);
                      }
                      DAT_1826d3fd0 = pcVar3;
                    }
                    (*DAT_1826d3fd0)(pUVar2,0);
                    (__this->fields).isPause = false;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$PreLoadAudio @ 18027b1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_AudioManager__PreLoadAudio
          (FrameWork_AudioManager_o *__this,System_String_array *clipname,MethodInfo *method)

{
  ulonglong local_38;
  ET_ETAsyncTaskMethodBuilder_o local_30;
  FrameWork_AudioManager_o *local_28;
  System_String_array *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c0851 == '\0') {
    local_38 = 0;
    local_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_28 = (FrameWork_AudioManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa958 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa95c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c0851 = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = __this;
  local_20 = clipname;
  local_30 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_18027d5c0(&local_38);
  return local_30.fields.tcs.tcs;
}


// ==== FrameWork.AudioManager$$SetEnvirAudio @ 18027b2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__SetEnvirAudio(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0955 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa960 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0955 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar5 = (pFVar2->fields).currentScene, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar5);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Audio_2713a70,0);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
        (__this->fields).EnvirAudioParent = pUVar5;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$GetAudioClip @ 18027b410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip_o *
FrameWork_AudioManager__GetAudioClip
          (FrameWork_AudioManager_o *__this,System_String_o *name,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ClipInfo__o *pSVar2;
  FrameWork_ClipInfo_array *pFVar3;
  System_String_o *pSVar4;
  bool bVar5;
  uint16_t *puVar6;
  int iVar7;
  uint uVar8;
  uint16_t *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c08cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa918 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa91c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08cc = '\x01';
  }
  pSVar2 = (__this->fields).cliplist;
  if (pSVar2 == (System_Collections_Generic_List_ClipInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  lVar11 = 0x20;
  while( true ) {
    if ((int)uVar1 <= (int)uVar8) {
      return (UnityEngine_AudioClip_o *)0x0;
    }
    if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pFVar3 = (pSVar2->fields)._items;
    pSVar4 = *(System_String_o **)
              ((longlong)&(((FrameWork_ClipInfo_array *)(pFVar3->m_Items + -2))->obj).klass + lVar11
              );
    if (pSVar4 == name) break;
    if (((pSVar4 == (System_String_o *)0x0) || (name == (System_String_o *)0x0)) ||
       (iVar7 = (pSVar4->fields).m_stringLength, iVar7 != (name->fields).m_stringLength)) {
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + 0x10;
    }
    else {
      puVar6 = &(pSVar4->fields).m_firstChar;
      puVar9 = &(name->fields).m_firstChar;
      for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
        if (((*(longlong *)puVar6 != *(longlong *)puVar9) ||
            (*(longlong *)(puVar6 + 4) != *(longlong *)(puVar9 + 4))) ||
           (*(longlong *)(puVar6 + 8) != *(longlong *)(puVar9 + 8))) {
          bVar5 = false;
          goto LAB_18027b52b;
        }
        puVar6 = puVar6 + 0xc;
        puVar9 = puVar9 + 0xc;
      }
      if (0 < iVar7) {
        lVar10 = (longlong)puVar9 - (longlong)puVar6;
        do {
          if (*(int *)puVar6 != *(int *)(lVar10 + (longlong)puVar6)) break;
          puVar6 = puVar6 + 2;
          iVar7 = iVar7 + -2;
        } while (0 < iVar7);
      }
      bVar5 = iVar7 < 1;
LAB_18027b52b:
      if (bVar5) break;
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + 0x10;
    }
  }
  return pFVar3->m_Items[(int)uVar8].fields.clip;
}


// ==== FrameWork.AudioManager$$PlaySound @ 18027b5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__PlaySound
               (FrameWork_AudioManager_o *__this,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa948 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa94c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b5 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(clip,0,0);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).soundSource;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AudioSource__PlayOneShot(pUVar1,clip,0);
  }
  return;
}


// ==== FrameWork.AudioManager$$PlaySound @ 18027b660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__PlaySound
               (FrameWork_AudioManager_o *__this,System_String_o *clipname,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FrameWork_AudioManager_o *local_20;
  System_String_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c0853 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa950 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa954 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0853 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = clipname;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18027b72a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18027b72a:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1f300(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudioManager_<PlaySound>d__42>__
               );
  return;
}


// ==== FrameWork.AudioManager$$AllSoundSwitch @ 18027b790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__AllSoundSwitch
               (FrameWork_AudioManager_o *__this,bool isswitch,MethodInfo *method)

{
  FrameWork_AudioManager__set_EnvirSwitch(__this,isswitch,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.AudioManager$$PlaySoundContent @ 18027b7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__PlaySoundContent
               (FrameWork_AudioManager_o *__this,UnityEngine_AudioClip_o *clip,bool isLoop,
               MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0943 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa940 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0943 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(clip,0,0);
  if (cVar2 == '\0') {
    return;
  }
  pUVar1 = (__this->fields).npccontentSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d3fd0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_loop(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.AudioSource::set_loop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3fd0 = pcVar3;
    }
    (*DAT_1826d3fd0)(pUVar1,isLoop);
    pUVar1 = (__this->fields).npccontentSource;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4350 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4350 = pcVar3;
      }
      (*DAT_1826d4350)(pUVar1,clip);
      pUVar1 = (__this->fields).npccontentSource;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d4260 = pcVar3;
        }
        (*DAT_1826d4260)(pUVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$StopSoundContent @ 18027b960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__StopSoundContent(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).npccontentSource;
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
                    /* WARNING: Could not recover jumptable at 0x00018027b99d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4280)(pUVar1,1);
  return;
}


// ==== FrameWork.AudioManager$$CloseMusic @ 18027b9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__CloseMusic(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  plVar8 = (longlong *)0x0;
  if (DAT_1826c0902 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa910 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa914 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0902 = '\x01';
  }
  if ((__this->fields).m_musicVolum == 0.0) {
    pUVar1 = (__this->fields).musicSource;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
LAB_18027bb85:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d4280 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4280 = pcVar3;
    }
    (*DAT_1826d4280)(pUVar1,1);
  }
  else {
    lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
    puVar2 = Method_FrameWork_AudioManager_<CloseMusic>b__46_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_FrameWork_AudioManager_<CloseMusic>b__46_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar2;
    *(FrameWork_AudioManager_o **)(lVar4 + 0x20) = __this;
    lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
    puVar2 = Method_FrameWork_AudioManager_<CloseMusic>b__46_1__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_AudioManager_<CloseMusic>b__46_1__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(FrameWork_AudioManager_o **)(lVar5 + 0x20) = __this;
    if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar4 = DG_Tweening_DOTween__To(lVar4,lVar5,0,DAT_18236638c,0);
    if (lVar4 == 0) goto LAB_18027bb85;
    *(undefined8 *)(lVar4 + 0x80) = 0;
    lVar5 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar2 = Method_FrameWork_AudioManager_<CloseMusic>b__46_2__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_AudioManager_<CloseMusic>b__46_2__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(FrameWork_AudioManager_o **)(lVar5 + 0x20) = __this;
    plVar6 = (longlong *)System_Delegate__Combine(0,lVar5,0);
    if (plVar6 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar6 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar8 = plVar6;
      }
      if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar6);
      }
    }
    *(longlong **)(lVar4 + 0x80) = plVar8;
  }
  return;
}


// ==== FrameWork.AudioManager$$PlayMusic @ 18027bbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__PlayMusic
               (FrameWork_AudioManager_o *__this,System_String_o *musicname,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FrameWork_AudioManager_o *local_20;
  System_String_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c0897 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa938 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa93c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0897 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = musicname;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18027bc7a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18027bc7a:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1f120(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudioManager_<PlayMusic>d__47>__
               );
  return;
}


// ==== FrameWork.AudioManager$$PlayMusicArray @ 18027bce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__PlayMusicArray
               (FrameWork_AudioManager_o *__this,System_String_array *musicnamearray,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  FrameWork_AudioManager_o *local_30;
  System_String_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0865 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa928 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa92c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0865 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = musicnamearray;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18027bdb2;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18027bdb2:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1f210(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudioManager_<PlayMusicArray>d__48>__
               );
  return;
}


// ==== FrameWork.AudioManager$$ToPause @ 18027be20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__ToPause(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  longlong lVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar8 = 0;
  if (DAT_1826c0940 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa970 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa974 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0940 = '\x01';
  }
  (__this->fields).isPause = true;
  pUVar1 = (__this->fields).musicSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d4078 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_clip()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AudioSource::get_clip()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4078 = pcVar4;
    }
    uVar5 = (*DAT_1826d4078)(pUVar1);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (cVar3 != '\0') {
      pUVar1 = (__this->fields).musicSource;
      if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18027c06d;
      if (DAT_1826d42f8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d42f8 = pcVar4;
      }
      (*DAT_1826d42f8)(pUVar1);
    }
    uVar7 = 0;
    pSVar6 = (__this->fields).allmusicCtrlList;
    if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
      lVar9 = 0x20;
      lVar10 = 0x20;
      while ((int)uVar7 < (pSVar6->fields)._size) {
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_18027c06d;
        if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027c065;
        lVar2 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x18), lVar2 == 0)) goto LAB_18027c06d;
        if (DAT_1826d42f8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d42f8 = pcVar4;
        }
        (*DAT_1826d42f8)(lVar2);
        uVar7 = uVar7 + 1;
        lVar10 = lVar10 + 8;
        pSVar6 = (__this->fields).allmusicCtrlList;
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_18027c06d;
      }
      pSVar6 = (__this->fields).allsoundCtrlList;
      if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_18027bfe4;
    }
  }
LAB_18027c06d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18027bfe4:
  if ((pSVar6->fields)._size <= (int)uVar8) {
    return;
  }
  if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_18027c06d;
  if ((uint)(pSVar6->fields)._size <= uVar8) {
LAB_18027c065:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar10 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar9 + -0x20);
  if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_18027c06d;
  if (DAT_1826d42f8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d42f8 = pcVar4;
  }
  (*DAT_1826d42f8)(lVar10);
  uVar8 = uVar8 + 1;
  lVar9 = lVar9 + 8;
  pSVar6 = (__this->fields).allsoundCtrlList;
  if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_18027c06d;
  goto LAB_18027bfe4;
}


// ==== FrameWork.AudioManager$$ToResume @ 18027c0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__ToResume(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  AudioSourceCtrl_o *pAVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar7 = 0;
  if (DAT_1826c0899 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa978 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa97c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0899 = '\x01';
  }
  (__this->fields).isPause = false;
  pUVar1 = (__this->fields).musicSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d4078 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_clip()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AudioSource::get_clip()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4078 = pcVar4;
    }
    uVar5 = (*DAT_1826d4078)(pUVar1);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (cVar3 != '\0') {
      pUVar1 = (__this->fields).musicSource;
      if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18027c363;
      if (DAT_1826d3ff0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3ff0 = pcVar4;
      }
      (*DAT_1826d3ff0)(pUVar1);
    }
    uVar8 = 0;
    pSVar6 = (__this->fields).allmusicCtrlList;
    if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) {
      lVar9 = 0x20;
      lVar10 = 0x20;
      do {
        if ((pSVar6->fields)._size <= (int)uVar8) {
          pSVar6 = (__this->fields).allsoundCtrlList;
          if (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0)
          goto LAB_18027c2b4;
          break;
        }
        if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar8) goto LAB_18027c35b;
        uVar5 = *(undefined8 *)((longlong)((pSVar6->fields)._items)->m_Items + lVar10 + -0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Equality(uVar5,0,0);
        if (cVar3 == '\0') {
          pSVar6 = (__this->fields).allmusicCtrlList;
          if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar8) goto LAB_18027c35b;
          pAVar2 = *(AudioSourceCtrl_o **)
                    ((longlong)((pSVar6->fields)._items)->m_Items + lVar10 + -0x20);
          if (pAVar2 == (AudioSourceCtrl_o *)0x0) break;
          AudioSourceCtrl__ToResume(pAVar2,(MethodInfo *)0x0);
        }
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 8;
        pSVar6 = (__this->fields).allmusicCtrlList;
      } while (pSVar6 != (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0);
    }
  }
  goto LAB_18027c363;
  while( true ) {
    uVar7 = uVar7 + 1;
    lVar9 = lVar9 + 8;
    pSVar6 = (__this->fields).allsoundCtrlList;
    if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
LAB_18027c2b4:
    if ((pSVar6->fields)._size <= (int)uVar7) {
      return;
    }
    if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
    if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18027c35b;
    uVar5 = *(undefined8 *)((longlong)((pSVar6->fields)._items)->m_Items + lVar9 + -0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(uVar5,0,0);
    if (cVar3 == '\0') {
      pSVar6 = (__this->fields).allsoundCtrlList;
      if (pSVar6 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_18027c35b:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pAVar2 = *(AudioSourceCtrl_o **)((longlong)((pSVar6->fields)._items)->m_Items + lVar9 + -0x20)
      ;
      if (pAVar2 == (AudioSourceCtrl_o *)0x0) break;
      AudioSourceCtrl__ToResume(pAVar2,(MethodInfo *)0x0);
    }
  }
LAB_18027c363:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$PlayMusic @ 18027c3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__PlayMusic
               (FrameWork_AudioManager_o *__this,UnityEngine_AudioClip_o *clip,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  System_Collections_Generic_List_AudioClip__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  int iVar5;
  code *pcVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  float pDelaySeconds;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c0926 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa930 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa934 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0926 = '\x01';
  }
  pUVar1 = (__this->fields).musicSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d4350 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::set_clip(UnityEngine.AudioClip)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4350 = pcVar6;
    }
    (*DAT_1826d4350)(pUVar1,clip);
    pUVar1 = (__this->fields).musicSource;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d4260 = pcVar6;
      }
      (*DAT_1826d4260)(pUVar1,0);
      iVar5 = (__this->fields).curbgIndex + 1;
      (__this->fields).curbgIndex = iVar5;
      pSVar2 = (__this->fields).LoopBgMusiclist;
      if (pSVar2 != (System_Collections_Generic_List_AudioClip__o *)0x0) {
        if ((pSVar2->fields)._size <= iVar5) {
          iVar5 = 0;
        }
        (__this->fields).curbgIndex = iVar5;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_CoroutineManager, clip != (UnityEngine_AudioClip_o *)0x0)
           ) {
          if (DAT_1826d42e0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_length()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.AudioClip::get_length()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d42e0 = pcVar6;
          }
          pDelaySeconds = (float)(*DAT_1826d42e0)(clip);
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar4 = Method_FrameWork_AudioManager_<PlayMusic>b__51_0__;
          (pCallback->fields).super.super.method_ptr =
               *Method_FrameWork_AudioManager_<PlayMusic>b__51_0__;
          (pCallback->fields).super.super.method = (intptr_t)piVar4;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_00,pDelaySeconds,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$.ctor @ 18027c5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager___ctor(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar3;
  System_Collections_Generic_List_ClipInfo__o *pSVar4;
  System_Collections_Generic_List_AudioClip__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0957 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa988 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa98c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0957 = '\x01';
  }
  (__this->fields).m_envirSwitch = true;
  (__this->fields).m_soundVolum = 1.0;
  (__this->fields).m_musicVolum = 1.0;
  pSVar3 = (System_Collections_Generic_List_AudioSourceCtrl__o *)
           FUN_18011e230(System_Collections_Generic_List<AudioSourceCtrl>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<AudioSourceCtrl>__ctor__);
  (__this->fields).sceneCtrlList = pSVar3;
  pSVar3 = (System_Collections_Generic_List_AudioSourceCtrl__o *)
           FUN_18011e230(System_Collections_Generic_List<AudioSourceCtrl>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<AudioSourceCtrl>__ctor__);
  (__this->fields).allmusicCtrlList = pSVar3;
  pSVar3 = (System_Collections_Generic_List_AudioSourceCtrl__o *)
           FUN_18011e230(System_Collections_Generic_List<AudioSourceCtrl>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<AudioSourceCtrl>__ctor__);
  (__this->fields).allsoundCtrlList = pSVar3;
  (__this->fields).m_ctrltoenvir = true;
  (__this->fields).m_ctrltoForceenvir = true;
  pSVar4 = (System_Collections_Generic_List_ClipInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<ClipInfo>_TypeInfo);
  lVar2 = Method_System_Collections_Generic_List<ClipInfo>__ctor__;
  if (pSVar4 == (System_Collections_Generic_List_ClipInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = **(longlong **)
            (*(longlong *)(Method_System_Collections_Generic_List<ClipInfo>__ctor__ + 0x18) + 0xc0);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  if ((*(byte *)(lVar1 + 0x12f) & 2) != 0) {
    lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    if (*(int *)(lVar1 + 0xe0) == 0) {
      lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      FUN_180125050(lVar1);
    }
  }
  lVar2 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (pSVar4->fields)._items = (FrameWork_ClipInfo_array *)**(undefined8 **)(lVar2 + 0xb8);
  (__this->fields).cliplist = pSVar4;
  pSVar5 = (System_Collections_Generic_List_AudioClip__o *)
           FUN_18011e230(System_Collections_Generic_List<AudioClip>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<AudioClip>__ctor__);
  (__this->fields).LoopBgMusiclist = pSVar5;
  return;
}


// ==== FrameWork.AudioManager$$<CloseMusic>b__46_0 @ 18027c790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_AudioManager__<CloseMusic>b__46_0
                (FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).musicSource;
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
                    /* WARNING: Could not recover jumptable at 0x00018027c7cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826d4328)(pUVar1);
  return fVar4;
}


// ==== FrameWork.AudioManager$$<CloseMusic>b__46_1 @ 18027c7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__<CloseMusic>b__46_1
               (FrameWork_AudioManager_o *__this,float x,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).musicSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4050 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4050 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018027c83b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4050)(pUVar1,x);
  return;
}


// ==== FrameWork.AudioManager$$<CloseMusic>b__46_2 @ 18027c860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__<CloseMusic>b__46_2
               (FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar2 = (__this->fields).musicSource;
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
    (*DAT_1826d4350)(pUVar2,0);
    pUVar2 = (__this->fields).musicSource;
    fVar1 = (__this->fields).m_musicVolum;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4050 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4050 = pcVar3;
      }
      (*DAT_1826d4050)(pUVar2,fVar1);
      pUVar2 = (__this->fields).musicSource;
      if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4280 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d4280 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x00018027c929. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826d4280)(pUVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager$$<PlayMusic>b__51_0 @ 18027c980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_AudioManager__<PlayMusic>b__51_0(FrameWork_AudioManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_AudioClip__o *pSVar2;
  
  if (DAT_1826c091d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa980 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c091d = '\x01';
  }
  pSVar2 = (__this->fields).LoopBgMusiclist;
  uVar1 = (__this->fields).curbgIndex;
  if (pSVar2 == (System_Collections_Generic_List_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar2->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  FrameWork_AudioManager__PlayMusic
            (__this,((pSVar2->fields)._items)->m_Items[(int)uVar1],(MethodInfo *)0x0);
  return;
}


