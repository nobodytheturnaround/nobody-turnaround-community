// ==== AirPlaneGameManager$$set_Score @ 180555870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__set_Score(AirPlaneGameManager_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  AirPlane2dUI_o *__this_00;
  UnityEngine_UI_Image_o *pUVar3;
  longlong *plVar4;
  System_String_o *pSVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  int changeEmo;
  int local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1368 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x136c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f0 = '\x01';
  }
  (__this->fields)._score = value;
  pUVar2 = (__this->fields).scoreText;
  local_res10[0] = value;
  plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res10);
  if (DAT_1826c7a47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7a47 = '\x01';
  }
  if (plVar4 == (longlong *)0x0) {
    pSVar5 = string_TypeInfo->static_fields->Empty;
  }
  else {
    pSVar5 = (System_String_o *)
             (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
  }
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar5);
    changeEmo = (__this->fields)._score / (__this->fields).LEVEL_NUM + 1;
    if ((__this->fields).curLevel < changeEmo) {
      __this_00 = (__this->fields).airPlane2DUI;
      if (__this_00 == (AirPlane2dUI_o *)0x0) goto LAB_180555b1d;
      AirPlane2dUI__AddEmotion(__this_00,changeEmo,(MethodInfo *)0x0);
    }
    (__this->fields).curLevel = changeEmo;
    pUVar3 = (__this->fields).levelImg;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      iVar1 = (__this->fields).LEVEL_NUM;
      UnityEngine_UI_Image__set_fillAmount
                (pUVar3,DAT_182365f50 -
                        (float)(iVar1 * changeEmo - (__this->fields)._score) / (float)iVar1);
      pUVar2 = (__this->fields).emotionText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___0__2721e20 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR___0__2721e20,(((pars->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR___0__2721e20;
        local_res10[0] = (__this->fields).curLevel + 1;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[1] = pIVar7;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180555b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,pSVar5,(pUVar2->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_180555b1d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneGameManager$$GetLevelScore @ 180555b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AirPlaneGameManager__GetLevelScore
                  (AirPlaneGameManager_o *__this,int32_t lev,MethodInfo *method)

{
  return (lev + -1) * (__this->fields).LEVEL_NUM;
}


// ==== AirPlaneGameManager$$Awake @ 180555b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__Awake(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1328 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x132c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ec = '\x01';
  }
  AirPlaneGameManager_TypeInfo->static_fields->Instance = __this;
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb7a0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180555c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cb7a0)(DAT_182365f50);
  return;
}


// ==== AirPlaneGameManager$$Start @ 180555c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__Start(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  AirPlane2dUI_o *pAVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  AirPlaneGameManager__set_Score(__this,0,(MethodInfo *)0x0);
  (__this->fields).gameState = 0;
  pAVar1 = (__this->fields).airPlane2DUI;
  if ((pAVar1 == (AirPlane2dUI_o *)0x0) ||
     (pUVar2 = (pAVar1->fields).audioSource, pUVar2 == (UnityEngine_AudioSource_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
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
                    /* WARNING: Could not recover jumptable at 0x000180555c8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4260)(pUVar2,0);
  return;
}


// ==== AirPlaneGameManager$$ChangeState @ 180555cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__ChangeState(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  AirPlaneGameManager_o *pAVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3819 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1330 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3819 = '\x01';
  }
  pAVar2 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar2 != (AirPlaneGameManager_o *)0x0) {
    iVar1 = (pAVar2->fields).gameState;
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        if (DAT_1826c3837 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1338 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x133c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3837 = '\x01';
        }
        if (DAT_1826cb7a0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb7a0 = pcVar3;
        }
        (*DAT_1826cb7a0)(DAT_182365f50);
        pAVar2 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
        if (pAVar2 == (AirPlaneGameManager_o *)0x0) goto LAB_180555e9f;
        (pAVar2->fields).gameState = 0;
      }
      return;
    }
    if (DAT_1826c3862 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1350 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1354 + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3862 = '\x01';
    }
    if (DAT_1826cb7a0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb7a0 = pcVar3;
    }
    (*DAT_1826cb7a0)(0);
    pAVar2 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
    if (pAVar2 != (AirPlaneGameManager_o *)0x0) {
      (pAVar2->fields).gameState = 1;
      return;
    }
  }
LAB_180555e9f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneGameManager$$Pause @ 180555ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__Pause(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3862 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1350 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3862 = '\x01';
  }
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb7a0 = pcVar2;
  }
  (*DAT_1826cb7a0)(0);
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 == (AirPlaneGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pAVar1->fields).gameState = 1;
  return;
}


// ==== AirPlaneGameManager$$Continue @ 180555f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__Continue(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3837 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1338 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x133c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3837 = '\x01';
  }
  if (DAT_1826cb7a0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb7a0 = pcVar2;
  }
  (*DAT_1826cb7a0)(DAT_182365f50);
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 == (AirPlaneGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pAVar1->fields).gameState = 0;
  return;
}


// ==== AirPlaneGameManager$$Restart @ 180556060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__Restart(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  AirPlane2dUI_o *pAVar2;
  UnityEngine_AudioSource_o *pUVar3;
  AirPlaneHero_o *__this_01;
  AirPlaneGameOver_o *pAVar4;
  AirPlaneSpawn_o *__this_02;
  AirPlaneGameManager_o *pAVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c37d7 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1358 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x135c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (DAT_1826cb7a0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb7a0 = pcVar6;
    }
    (*DAT_1826cb7a0)(DAT_182365f50);
    pAVar2 = (__this->fields).airPlane2DUI;
    if ((pAVar2 != (AirPlane2dUI_o *)0x0) &&
       (pUVar3 = (pAVar2->fields).audioSource, pUVar3 != (UnityEngine_AudioSource_o *)0x0)) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4260 = pcVar6;
      }
      (*DAT_1826d4260)(pUVar3);
      AirPlaneGameManager__set_Score(__this,0,(MethodInfo *)0x0);
      __this_01 = (__this->fields).airPlaneHero;
      if (__this_01 != (AirPlaneHero_o *)0x0) {
        AirPlaneHero__Reset(__this_01,(MethodInfo *)0x0);
        pAVar4 = (__this->fields).airPlaneGameOver;
        if (pAVar4 != (AirPlaneGameOver_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(pAVar4);
          if (lVar7 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(lVar7);
            __this_02 = (__this->fields).airPlaneSpawn;
            if (__this_02 != (AirPlaneSpawn_o *)0x0) {
              AirPlaneSpawn__StartSpawn(__this_02,(MethodInfo *)0x0);
              pAVar5 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
              if (pAVar5 != (AirPlaneGameManager_o *)0x0) {
                (pAVar5->fields).gameState = 0;
                return;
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


// ==== AirPlaneGameManager$$GameOver @ 1805562b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__GameOver(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AirPlane2dUI_o *pAVar3;
  UnityEngine_AudioSource_o *pUVar4;
  AirPlaneGameOver_o *__this_00;
  AirPlaneSpawn_o *__this_01;
  code *pcVar5;
  undefined8 uVar6;
  bool isEnoughTime;
  
  pAVar3 = (__this->fields).airPlane2DUI;
  if ((pAVar3 != (AirPlane2dUI_o *)0x0) &&
     (pUVar4 = (pAVar3->fields).audioSource, pUVar4 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826d4280 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4280 = pcVar5;
    }
    (*DAT_1826d4280)(pUVar4);
    pAVar3 = (__this->fields).airPlane2DUI;
    if (pAVar3 != (AirPlane2dUI_o *)0x0) {
      if ((pAVar3->fields)._isBar == false) {
        isEnoughTime = true;
      }
      else {
        iVar2 = (pAVar3->fields).PerTime;
        piVar1 = &(pAVar3->fields)._netBarTime;
        *piVar1 = *piVar1 - iVar2;
        isEnoughTime = iVar2 <= (pAVar3->fields)._netBarTime;
      }
      pAVar3 = (__this->fields).airPlane2DUI;
      if (pAVar3 != (AirPlane2dUI_o *)0x0) {
        AirPlane2dUI__ModifyTime(pAVar3,0,(MethodInfo *)0x0);
        __this_00 = (__this->fields).airPlaneGameOver;
        if (__this_00 != (AirPlaneGameOver_o *)0x0) {
          AirPlaneGameOver__Show(__this_00,isEnoughTime,(MethodInfo *)0x0);
          __this_01 = (__this->fields).airPlaneSpawn;
          if (__this_01 != (AirPlaneSpawn_o *)0x0) {
            AirPlaneSpawn__StopSpawn(__this_01,(MethodInfo *)0x0);
            AirPlaneGameManager__DestroyAll(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneGameManager$$Exit @ 180556390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__Exit(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  AirPlane2dUI_o *__this_01;
  
  if (DAT_1826c3844 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1348 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x134c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3844 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).airPlane2DUI;
    if (__this_01 != (AirPlane2dUI_o *)0x0) {
      AirPlane2dUI__OnEsc(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneGameManager$$GetOffX @ 180556440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AirPlaneGameManager__GetOffX(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  undefined4 local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(lVar2,&local_18);
  return (float)local_18;
}


// ==== AirPlaneGameManager$$DestroyAll @ 180556500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager__DestroyAll(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  AirPlanePool_o **ppAVar1;
  longlong lVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *pSVar4;
  undefined8 *puVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  System_Collections_Generic_List_GameObject__o *local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  if (DAT_1826c37d4 == '\0') {
    local_48 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1340 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1344 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d4 = '\x01';
  }
  uVar9 = STR_Award_2708ab8;
  if (DAT_1826ccde8 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::FindGameObjectsWithTag(System.String)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::FindGameObjectsWithTag(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccde8 = pcVar7;
  }
  lVar8 = (*DAT_1826ccde8)(uVar9);
  uVar10 = 0;
  if (lVar8 != 0) {
    while( true ) {
      if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar10) break;
      if (*(uint *)(lVar8 + 0x18) <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      lVar2 = *(longlong *)(lVar8 + 0x20 + (longlong)(int)uVar10 * 8);
      if (lVar2 == 0) goto LAB_1805567bc;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(lVar2,0);
      uVar10 = uVar10 + 1;
    }
    ppAVar1 = &(__this->fields).pool;
    if ((*ppAVar1 != (AirPlanePool_o *)0x0) &&
       (pSVar3 = ((*ppAVar1)->fields).activeGoList,
       pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
      lStack_40 = (ulonglong)(uint)(pSVar3->fields)._version << 0x20;
      local_38 = 0;
      local_48 = pSVar3;
      while( true ) {
        cVar6 = FUN_180c27ae0(&local_48,
                              Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                             );
        if (cVar6 == '\0') break;
        if (*ppAVar1 == (AirPlanePool_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar4 = ((*ppAVar1)->fields)._pool;
        if (pSVar4 == (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o
                       *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                          (pSVar4,0,
                           Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_get_Item__
                          );
        uVar9 = local_38;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar8 + 0x18) != 0) {
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18) +
                      0xc0) + 0x18);
          (*(code *)*puVar5)(*(undefined8 *)(lVar8 + 0x10),local_38,*(int *)(lVar8 + 0x18) + -1,
                             puVar5);
        }
        if (*ppAVar1 == (AirPlanePool_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar4 = ((*ppAVar1)->fields)._pool;
        if (pSVar4 == (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o
                       *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar8 = System_Collections_Generic_Dictionary<Int32Enum,_object>__get_Item
                          (pSVar4,1,
                           Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_get_Item__
                          );
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar8 + 0x18) != 0) {
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Stack<GameObject>_Contains__ + 0x18) +
                      0xc0) + 0x18);
          (*(code *)*puVar5)(*(undefined8 *)(lVar8 + 0x10),uVar9,*(int *)(lVar8 + 0x18) + -1,puVar5)
          ;
        }
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar9,0);
      }
      if ((*ppAVar1 != (AirPlanePool_o *)0x0) &&
         (((*ppAVar1)->fields).activeGoList != (System_Collections_Generic_List_GameObject__o *)0x0)
         ) {
        FUN_180002ab0();
        return;
      }
    }
  }
LAB_1805567bc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneGameManager$$.ctor @ 180556820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameManager___ctor(AirPlaneGameManager_o *__this,MethodInfo *method)

{
  AirPlanePool_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1360 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ed = '\x01';
  }
  __this_00 = (AirPlanePool_o *)FUN_18011e230(AirPlanePool_TypeInfo);
  AirPlanePool___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).pool = __this_00;
  (__this->fields).destoryMin = -600;
  (__this->fields).destoryMax = 600;
  (__this->fields).curLevel = 1;
  (__this->fields).LEVEL_NUM = 200;
  UnityEngine_Component___ctor(__this,0);
  return;
}


