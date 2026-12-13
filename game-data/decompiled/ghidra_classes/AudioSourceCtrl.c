// ==== AudioSourceCtrl$$.ctor @ 180876330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl___ctor(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).type = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AudioSourceCtrl$$Awake @ 180a4d300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__Awake(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar4;
  UnityEngine_AudioSource_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5634 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5634 = '\x01';
  }
  pUVar5 = (UnityEngine_AudioSource_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
  (__this->fields).source = pUVar5;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields).type == 0) {
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0)) ||
       (pSVar4 = (pFVar3->fields).allmusicCtrlList,
       pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0)) goto LAB_180a4d5ff;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar4,__this,Method_System_Collections_Generic_List<AudioSourceCtrl>_Add__);
    pUVar5 = (__this->fields).source;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d5ff;
    pFVar3 = (pFVar2->fields).m_AudioManager;
  }
  else {
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0)) ||
       (pSVar4 = (pFVar3->fields).allsoundCtrlList,
       pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0)) goto LAB_180a4d5ff;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar4,__this,Method_System_Collections_Generic_List<AudioSourceCtrl>_Add__);
    pUVar5 = (__this->fields).source;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d5ff;
    pFVar3 = (pFVar2->fields).m_AudioManager;
  }
  if ((pFVar3 == (FrameWork_AudioManager_o *)0x0) || (pUVar5 == (UnityEngine_AudioSource_o *)0x0))
  goto LAB_180a4d5ff;
  UnityEngine_AudioSource__set_volume(pUVar5,pUVar5,0);
  if ((__this->fields).isEnvir != false) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0)) ||
       (pSVar4 = (pFVar3->fields).sceneCtrlList,
       pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0)) goto LAB_180a4d5ff;
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,__this);
    pUVar5 = (__this->fields).source;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0)) ||
       (bVar1 = (pFVar3->fields).m_envirSwitch, pUVar5 == (UnityEngine_AudioSource_o *)0x0))
    goto LAB_180a4d5ff;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar5,bVar1);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180a4d5ff;
    if ((pFVar3->fields).m_ctrltoForceenvir == false) {
      AudioSourceCtrl__SetVolume(__this,0.0,(MethodInfo *)0x0);
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0)) {
LAB_180a4d5ff:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar3->fields).isPause != false) {
    pUVar5 = (__this->fields).source;
    if (pUVar5 == (UnityEngine_AudioSource_o *)0x0) goto LAB_180a4d5ff;
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d42f8 = pcVar6;
    }
    (*DAT_1826d42f8)(pUVar5);
  }
  return;
}


// ==== AudioSourceCtrl$$OnDestroy @ 180a4d620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__OnDestroy(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  char cVar3;
  System_Collections_Generic_List_AudioSourceCtrl__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c566d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa9fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c566d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d82f;
  pFVar2 = (pFVar1->fields).m_AudioManager;
  if (pFVar2 == (FrameWork_AudioManager_o *)0x0) {
    return;
  }
  if ((__this->fields).type == 0) {
    pSVar4 = (pFVar2->fields).allmusicCtrlList;
    if (pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_180a4d82f;
    cVar3 = System_Collections_Generic_List<Node>__Contains
                      (pSVar4,__this,
                       Method_System_Collections_Generic_List<AudioSourceCtrl>_Contains__);
    if (cVar3 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180a4d82f;
      pSVar4 = (pFVar2->fields).allmusicCtrlList;
      goto LAB_180a4d79c;
    }
  }
  else {
    pSVar4 = (pFVar2->fields).allsoundCtrlList;
    if (pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_180a4d82f;
    cVar3 = System_Collections_Generic_List<Node>__Contains
                      (pSVar4,__this,
                       Method_System_Collections_Generic_List<AudioSourceCtrl>_Contains__);
    if (cVar3 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180a4d82f;
      pSVar4 = (pFVar2->fields).allsoundCtrlList;
LAB_180a4d79c:
      if (pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0) goto LAB_180a4d82f;
      FUN_180021f70(pSVar4,__this);
    }
  }
  if ((__this->fields).isEnvir != false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0)) ||
       (pSVar4 = (pFVar2->fields).sceneCtrlList,
       pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0)) {
LAB_180a4d82f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar3 = System_Collections_Generic_List<Node>__Contains
                      (pSVar4,__this,
                       Method_System_Collections_Generic_List<AudioSourceCtrl>_Contains__);
    if (cVar3 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 == (FrameWork_AudioManager_o *)0x0)) ||
         (pSVar4 = (pFVar2->fields).sceneCtrlList,
         pSVar4 == (System_Collections_Generic_List_AudioSourceCtrl__o *)0x0)) goto LAB_180a4d82f;
      FUN_180021f70(pSVar4,__this);
    }
  }
  return;
}


// ==== AudioSourceCtrl$$ToPause @ 180a4d840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__ToPause(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).source;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d42f8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d42f8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a4d87b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d42f8)(pUVar1);
  return;
}


// ==== AudioSourceCtrl$$ToResume @ 180a4d8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__ToResume(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).source;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3ff0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3ff0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a4d8db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3ff0)(pUVar1);
  return;
}


// ==== AudioSourceCtrl$$ToLowerVolum @ 180a4d900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__ToLowerVolum(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_AudioSource_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  undefined8 *puVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5653 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5653 = '\x01';
  }
  pDVar1 = (__this->fields).ctrlTween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  pUVar2 = (__this->fields).source;
  if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto LAB_180a4db01;
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cde70 = pcVar7;
  }
  cVar6 = (*DAT_1826cde70)(pUVar2);
  if (cVar6 != '\0') {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).type == 0) {
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180a4db01;
      fVar11 = (pFVar4->fields).m_musicVolum;
    }
    else {
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0)) {
LAB_180a4db01:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar11 = (pFVar4->fields).m_soundVolum;
    }
    if (DAT_182365d18 < fVar11) {
      lVar8 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
      puVar5 = Method_AudioSourceCtrl_<ToLowerVolum>b__7_0__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_AudioSourceCtrl_<ToLowerVolum>b__7_0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar5;
      *(AudioSourceCtrl_o **)(lVar8 + 0x20) = __this;
      lVar9 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
      puVar5 = Method_AudioSourceCtrl_<ToLowerVolum>b__7_1__;
      *(undefined8 *)(lVar9 + 0x10) = *Method_AudioSourceCtrl_<ToLowerVolum>b__7_1__;
      *(undefined8 **)(lVar9 + 0x28) = puVar5;
      *(AudioSourceCtrl_o **)(lVar9 + 0x20) = __this;
      if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = DG_Tweening_DOTween__To(lVar8,lVar9,DAT_182365cd4,DAT_182366380,0);
      if (((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) && (*(char *)(lVar8 + 0x100) == '\0'))
      {
        *(undefined1 *)(lVar8 + 0x9c) = 1;
      }
    }
  }
  return;
}


// ==== AudioSourceCtrl$$ToClose @ 180a4db10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__ToClose(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  DG_Tweening_Tween_o *pDVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c567c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c567c = '\x01';
  }
  pDVar4 = (__this->fields).ctrlTween;
  if ((pDVar4 != (DG_Tweening_Tween_o *)0x0) && ((pDVar4->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar4,0,0);
  }
  lVar2 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
  puVar1 = Method_AudioSourceCtrl_<ToClose>b__8_0__;
  *(undefined8 *)(lVar2 + 0x10) = *Method_AudioSourceCtrl_<ToClose>b__8_0__;
  *(undefined8 **)(lVar2 + 0x28) = puVar1;
  *(AudioSourceCtrl_o **)(lVar2 + 0x20) = __this;
  lVar3 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
  puVar1 = Method_AudioSourceCtrl_<ToClose>b__8_1__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_AudioSourceCtrl_<ToClose>b__8_1__;
  *(undefined8 **)(lVar3 + 0x28) = puVar1;
  *(AudioSourceCtrl_o **)(lVar3 + 0x20) = __this;
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar4 = (DG_Tweening_Tween_o *)DG_Tweening_DOTween__To(lVar2,lVar3,0,DAT_182366380,0);
  if (((pDVar4 != (DG_Tweening_Tween_o *)0x0) && ((pDVar4->fields)._active_k__BackingField != false)
      ) && ((pDVar4->fields).creationLocked == false)) {
    (pDVar4->fields).autoKill = true;
  }
  (__this->fields).ctrlTween = pDVar4;
  return;
}


// ==== AudioSourceCtrl$$ToHighVolum @ 180a4dc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__ToHighVolum(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  undefined8 *puVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  DG_Tweening_Tween_o *pDVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5682 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5682 = '\x01';
  }
  pDVar9 = (__this->fields).ctrlTween;
  if ((pDVar9 != (DG_Tweening_Tween_o *)0x0) && ((pDVar9->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar9,0,0);
  }
  pUVar1 = (__this->fields).source;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
LAB_180a4dea5:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cde70 = pcVar6;
  }
  cVar5 = (*DAT_1826cde70)(pUVar1);
  if (cVar5 != '\0') {
    pUVar1 = (__this->fields).source;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_180a4dea5;
    if (DAT_1826d4328 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d4328 = pcVar6;
    }
    fVar11 = (float)(*DAT_1826d4328)(pUVar1);
    if (fVar11 != DAT_182365f50) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((__this->fields).type == 0) {
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_180a4dea5;
        fVar11 = (pFVar3->fields).m_musicVolum;
      }
      else {
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_180a4dea5;
        fVar11 = (pFVar3->fields).m_soundVolum;
      }
      lVar7 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
      puVar4 = Method_AudioSourceCtrl_<ToHighVolum>b__10_0__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_AudioSourceCtrl_<ToHighVolum>b__10_0__;
      *(undefined8 **)(lVar7 + 0x28) = puVar4;
      *(AudioSourceCtrl_o **)(lVar7 + 0x20) = __this;
      lVar8 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
      puVar4 = Method_AudioSourceCtrl_<ToHighVolum>b__10_1__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_AudioSourceCtrl_<ToHighVolum>b__10_1__;
      *(undefined8 **)(lVar8 + 0x28) = puVar4;
      *(AudioSourceCtrl_o **)(lVar8 + 0x20) = __this;
      if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pDVar9 = (DG_Tweening_Tween_o *)DG_Tweening_DOTween__To(lVar7,lVar8,fVar11,DAT_18236609c,0);
      if (((pDVar9 != (DG_Tweening_Tween_o *)0x0) &&
          ((pDVar9->fields)._active_k__BackingField != false)) &&
         ((pDVar9->fields).creationLocked == false)) {
        (pDVar9->fields).autoKill = true;
      }
      (__this->fields).ctrlTween = pDVar9;
    }
  }
  return;
}


// ==== AudioSourceCtrl$$CloseOrOpenAudio @ 180a4ded0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__CloseOrOpenAudio(AudioSourceCtrl_o *__this,bool isopen,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pDVar1 = (__this->fields).ctrlTween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  pUVar2 = (__this->fields).source;
  if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a4df3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar2,isopen);
  return;
}


// ==== AudioSourceCtrl$$SetVolume @ 180a4df60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__SetVolume(AudioSourceCtrl_o *__this,float _volume,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_AudioSource_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5661 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5661 = '\x01';
  }
  pDVar1 = (__this->fields).ctrlTween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  if (_volume == DAT_182365f50) {
    pUVar2 = (__this->fields).source;
    if ((__this->fields).type == 0) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) &&
         (pUVar2 != (UnityEngine_AudioSource_o *)0x0)) {
        UnityEngine_AudioSource__set_volume(pUVar2,(pFVar4->fields).m_musicVolum,0);
        return;
      }
    }
    else {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) &&
         (pUVar2 != (UnityEngine_AudioSource_o *)0x0)) {
        UnityEngine_AudioSource__set_volume(pUVar2,(pFVar4->fields).m_soundVolum,0);
        return;
      }
    }
  }
  else {
    pUVar2 = (__this->fields).source;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      UnityEngine_AudioSource__set_volume(pUVar2,_volume,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AudioSourceCtrl$$<ToHighVolum>b__10_0 @ 180a4e0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AudioSourceCtrl__<ToHighVolum>b__10_0(AudioSourceCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).source;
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
                    /* WARNING: Could not recover jumptable at 0x000180a4e0eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826d4328)(pUVar1);
  return fVar4;
}


// ==== AudioSourceCtrl$$<ToHighVolum>b__10_1 @ 180a4e110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioSourceCtrl__<ToHighVolum>b__10_1(AudioSourceCtrl_o *__this,float x,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).source;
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
                    /* WARNING: Could not recover jumptable at 0x000180a4e15b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4050)(pUVar1,x);
  return;
}


