// ==== AirPlaneHero$$set_Hp @ 180557460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__set_Hp(AirPlaneHero_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c381a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c381a = '\x01';
  }
  (__this->fields).hp = value;
  iVar1 = (__this->fields)._oriHp;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (value < 0) {
    value = 0;
  }
  else if (iVar1 < value) {
    value = iVar1;
  }
  (__this->fields).hp = value;
  while (pUVar2 = (__this->fields).hpTran, pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar2,iVar6);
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
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4);
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$Awake @ 180557630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__Awake(AirPlaneHero_o *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  UnityEngine_AudioSource_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *pFVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_AudioSource_array *pUVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c381e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1398 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x139c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c381e = '\x01';
  }
  lVar6 = Method_UnityEngine_Component_GetComponents<AudioSource>__;
  if (__this != (AirPlaneHero_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(__this);
    if (lVar8 != 0) {
      pUVar9 = (UnityEngine_AudioSource_array *)
               (**(code **)**(undefined8 **)(lVar6 + 0x30))
                         (lVar8,(undefined8 *)**(undefined8 **)(lVar6 + 0x30));
      (__this->fields).audioList = pUVar9;
      uVar11 = 0;
      if (pUVar9 != (UnityEngine_AudioSource_array *)0x0) {
        while( true ) {
          uVar2 = (uint)pUVar9->max_length;
          if ((int)uVar2 <= (int)uVar11) {
            (__this->fields).Dup = 0.0;
            (__this->fields).Dright = 0.0;
            return;
          }
          if (uVar2 <= uVar11) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pUVar3 = pUVar9->m_Items[(int)uVar11];
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 == (FrameWork_AudioManager_o *)0x0))
             || (fVar1 = (pFVar5->fields).m_soundVolum, pUVar3 == (UnityEngine_AudioSource_o *)0x0))
          break;
          if (DAT_1826d4050 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d4050 = pcVar7;
          }
          (*DAT_1826d4050)(pUVar3,fVar1);
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$Start @ 180557800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__Start(AirPlaneHero_o *__this,MethodInfo *method)

{
  AirPlaneGun_o *__this_00;
  UnityEngine_AudioSource_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_18;
  float local_10;
  
  AirPlaneHero__set_Hp(__this,(__this->fields)._oriHp,(MethodInfo *)0x0);
  __this_00 = (__this->fields).gunTop;
  if (__this_00 != (AirPlaneGun_o *)0x0) {
    AirPlaneGun__OpenFire(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).audioList;
    if (pUVar1 != (UnityEngine_AudioSource_array *)0x0) {
      if ((int)pUVar1->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar2 = pUVar1->m_Items[0];
      if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d4260 = pcVar4;
        }
        (*DAT_1826d4260)(pUVar2,0);
        pUVar3 = (__this->fields).boomText;
        (__this->fields).restSuperWeaponTime = (__this->fields).superWeaponTime;
        (__this->fields).superWeaponTime = 0.0;
        (__this->fields).boomRestNum = 0;
        (__this->fields).canPlayAnim = true;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatInt32(0,0,uVar5,0);
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,uVar5,(pUVar3->klass->vtable)._75_set_text.method);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 != 0) {
            local_18 = 0;
            local_10 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cade8 = pcVar4;
            }
            (*DAT_1826cade8)(lVar6,&local_18);
            (__this->fields)._oriPos.fields.x = (float)(undefined4)local_18;
            (__this->fields)._oriPos.fields.y = (float)local_18._4_4_;
            (__this->fields)._oriPos.fields.z = local_10;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$Reset @ 1805579d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__Reset(AirPlaneHero_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  
  (__this->fields).wuDiTime = 0.0;
  (__this->fields)._isDead = false;
  AirPlaneHero__set_Hp(__this,(__this->fields)._oriHp,(MethodInfo *)0x0);
  (__this->fields).timerExplode = 0.0;
  (__this->fields).superWeaponTime = 0.0;
  (__this->fields).boomRestNum = 0;
  pUVar1 = (__this->fields).boomText;
  (__this->fields).canPlayAnim = true;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(0,0,uVar2,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(__this);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar2 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar2,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,1);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar2,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar2 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar2,0);
          }
          DAT_1826cb220 = pcVar3;
        }
        (*DAT_1826cb220)(lVar4);
        AirPlaneHero__ToNormalWeapon(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$Update @ 180557ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__Update(AirPlaneHero_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  AirPlaneGameManager_o *pAVar4;
  UnityEngine_AudioSource_array *pUVar5;
  UnityEngine_AudioSource_o *pUVar6;
  AirPlaneGun_o *pAVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c37f9 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13c4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f9 = '\x01';
  }
  fVar20 = (__this->fields).wuDiTime;
  if (0.0 < fVar20) {
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb4a8 = pcVar13;
    }
    fVar17 = (float)(*DAT_1826cb4a8)();
    (__this->fields).wuDiTime = fVar20 - fVar17;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar13 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826d4a60 = pcVar13;
  }
  cVar8 = (*DAT_1826d4a60)(0x20);
  if (cVar8 != '\0') {
    AirPlaneHero______(__this,(MethodInfo *)0x0);
  }
  fVar20 = DAT_182365f50;
  if ((__this->fields).canPlayAnim != false) {
    fVar17 = (__this->fields).timer;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb4a8 = pcVar13;
    }
    fVar18 = (float)(*DAT_1826cb4a8)();
    fVar18 = fVar18 + fVar17;
    (__this->fields).timer = fVar18;
    pUVar2 = (__this->fields).sr;
    pUVar3 = (__this->fields).sprites;
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_18055858d;
    uVar12 = (int)(fVar18 / (fVar20 / (float)(__this->fields).fps)) & 0x80000001;
    if ((int)uVar12 < 0) {
      uVar12 = (uVar12 - 1 | 0xfffffffe) + 1;
    }
    if ((uint)pUVar3->max_length <= uVar12) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055858d;
    UnityEngine_UI_Image__set_sprite(pUVar2,pUVar3->m_Items[(int)uVar12],0);
  }
  if ((__this->fields).hp < 1) {
    (__this->fields).canPlayAnim = false;
    fVar17 = (__this->fields).timerExplode;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb4a8 = pcVar13;
    }
    fVar18 = (float)(*DAT_1826cb4a8)();
    fVar18 = fVar18 + fVar17;
    (__this->fields).timerExplode = fVar18;
    pUVar3 = (__this->fields).spritesExplode;
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_18055858d;
    uVar12 = (int)(fVar18 / (fVar20 / (float)(__this->fields).fps)) % (int)pUVar3->max_length;
    pUVar2 = (__this->fields).sr;
    if ((uint)pUVar3->max_length <= uVar12) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055858d;
    UnityEngine_UI_Image__set_sprite(pUVar2,pUVar3->m_Items[(int)uVar12],0);
    pUVar3 = (__this->fields).spritesExplode;
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_18055858d;
    if ((uVar12 == (int)pUVar3->max_length - 1U) && ((__this->fields)._isDead == false)) {
      (__this->fields)._isDead = true;
      pAVar4 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
      if (pAVar4 == (AirPlaneGameManager_o *)0x0) goto LAB_18055858d;
      (pAVar4->fields).gameState = 2;
      pUVar5 = (__this->fields).audioList;
      if (pUVar5 == (UnityEngine_AudioSource_array *)0x0) goto LAB_18055858d;
      if ((int)pUVar5->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (pUVar5->m_Items[0] == (UnityEngine_AudioSource_o *)0x0) goto LAB_18055858d;
      UnityEngine_AudioSource__Pause();
      pUVar5 = (__this->fields).audioList;
      if (pUVar5 == (UnityEngine_AudioSource_array *)0x0) goto LAB_18055858d;
      if ((uint)pUVar5->max_length < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (pUVar5->m_Items[1] == (UnityEngine_AudioSource_o *)0x0) goto LAB_18055858d;
      UnityEngine_AudioSource__Pause();
      pUVar5 = (__this->fields).audioList;
      if (pUVar5 == (UnityEngine_AudioSource_array *)0x0) goto LAB_18055858d;
      if ((uint)pUVar5->max_length < 6) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (pUVar5->m_Items[5] == (UnityEngine_AudioSource_o *)0x0) goto LAB_18055858d;
      UnityEngine_AudioSource__Play();
    }
  }
  else {
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d4aa0 = pcVar13;
    }
    cVar8 = (*DAT_1826d4aa0)(0x114);
    if (cVar8 == '\0') {
      if (DAT_1826d4aa0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d4aa0 = pcVar13;
      }
      cVar8 = (*DAT_1826d4aa0)(0x61);
    }
    else {
      cVar8 = '\x01';
    }
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d4aa0 = pcVar13;
    }
    cVar9 = (*DAT_1826d4aa0)(0x113);
    if (cVar9 == '\0') {
      if (DAT_1826d4aa0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d4aa0 = pcVar13;
      }
      cVar9 = (*DAT_1826d4aa0)(100);
    }
    else {
      cVar9 = '\x01';
    }
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d4aa0 = pcVar13;
    }
    cVar10 = (*DAT_1826d4aa0)(0x112);
    if (cVar10 == '\0') {
      if (DAT_1826d4aa0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d4aa0 = pcVar13;
      }
      cVar10 = (*DAT_1826d4aa0)(0x73);
    }
    else {
      cVar10 = '\x01';
    }
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826d4aa0 = pcVar13;
    }
    cVar11 = (*DAT_1826d4aa0)(0x111);
    if (cVar11 == '\0') {
      if (DAT_1826d4aa0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
        if (pcVar13 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826d4aa0 = pcVar13;
      }
      cVar11 = (*DAT_1826d4aa0)(0x77);
      if (cVar11 != '\0') goto LAB_180557f14;
      fVar17 = 0.0;
    }
    else {
LAB_180557f14:
      fVar17 = fVar20;
    }
    if (cVar10 == '\0') {
      fVar18 = 0.0;
    }
    else {
      fVar18 = fVar20;
    }
    (__this->fields).targetDup = fVar17 - fVar18;
    if (cVar9 == '\0') {
      fVar17 = 0.0;
    }
    else {
      fVar17 = fVar20;
    }
    if (cVar8 == '\0') {
      fVar20 = 0.0;
    }
    (__this->fields).targetDright = fVar17 - fVar20;
    fVar20 = (__this->fields).Dup;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar20 = (float)UnityEngine_Mathf__SmoothDamp(fVar20);
    (__this->fields).Dup = fVar20;
    fVar20 = (float)UnityEngine_Mathf__SmoothDamp((__this->fields).Dright);
    (__this->fields).Dright = fVar20;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(__this);
    fVar20 = (__this->fields).Dright;
    fVar17 = (__this->fields).Dup;
    fVar18 = (__this->fields).moveSpeed;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb4a8 = pcVar13;
    }
    fVar19 = (float)(*DAT_1826cb4a8)();
    if (lVar14 == 0) goto LAB_18055858d;
    local_88 = CONCAT44(fVar19 * fVar17 * fVar18,fVar19 * fVar20 * fVar18);
    local_80 = fVar19 * fVar18 * 0.0;
    UnityEngine_Transform__Translate(lVar14,&local_88,1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(__this);
    if (lVar14 == 0) goto LAB_18055858d;
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb250 = pcVar13;
    }
    (*DAT_1826cb250)(lVar14,&local_88);
    fVar20 = DAT_182366b28;
    if (((float)local_88 < DAT_182366b28) ||
       (fVar20 = DAT_182366834, fVar17 = (float)local_88, DAT_182366834 < (float)local_88)) {
      fVar17 = fVar20;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(__this);
    if (lVar14 == 0) goto LAB_18055858d;
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb250 = pcVar13;
    }
    (*DAT_1826cb250)(lVar14,&local_88);
    fVar20 = DAT_182366b08;
    if ((local_88._4_4_ < DAT_182366b08) ||
       (fVar20 = DAT_1823667d0, fVar18 = local_88._4_4_, DAT_1823667d0 < local_88._4_4_)) {
      fVar18 = fVar20;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar15 = (*DAT_1826cdc30)(__this);
    if (lVar15 == 0) goto LAB_18055858d;
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cb250 = pcVar13;
    }
    (*DAT_1826cb250)(lVar15,&local_88);
    if (lVar14 == 0) goto LAB_18055858d;
    local_78 = CONCAT44(fVar18,fVar17);
    local_70 = CONCAT44(local_70._4_4_,local_80);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar16 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ca9c0 = pcVar13;
    }
    (*DAT_1826ca9c0)(lVar14);
  }
  fVar20 = (__this->fields).superWeaponTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar13 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cb4a8 = pcVar13;
  }
  fVar17 = (float)(*DAT_1826cb4a8)();
  fVar20 = fVar20 - fVar17;
  (__this->fields).superWeaponTime = fVar20;
  iVar1 = (__this->fields).weaponCount;
  if (0.0 < fVar20) {
    if (iVar1 == 1) {
      pUVar5 = (__this->fields).audioList;
      if (pUVar5 != (UnityEngine_AudioSource_array *)0x0) {
        if ((int)pUVar5->max_length == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pUVar6 = pUVar5->m_Items[0];
        if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42f8 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
            if (pcVar13 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826d42f8 = pcVar13;
          }
          (*DAT_1826d42f8)(pUVar6);
          pUVar5 = (__this->fields).audioList;
          if (pUVar5 != (UnityEngine_AudioSource_array *)0x0) {
            if ((uint)pUVar5->max_length < 2) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pUVar6 = pUVar5->m_Items[1];
            if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
              if (DAT_1826d4260 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0(
                                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar16 = FUN_180116240(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826d4260 = pcVar13;
              }
              (*DAT_1826d4260)(pUVar6);
              (__this->fields).weaponCount = 2;
              pAVar7 = (__this->fields).gunTop;
              if (pAVar7 != (AirPlaneGun_o *)0x0) {
                AirPlaneGun__StopFire(pAVar7,(MethodInfo *)0x0);
                pAVar7 = (__this->fields).gunRight;
                if (pAVar7 != (AirPlaneGun_o *)0x0) {
                  AirPlaneGun__OpenFire(pAVar7,(MethodInfo *)0x0);
                  pAVar7 = (__this->fields).gunLeft;
                  if (pAVar7 != (AirPlaneGun_o *)0x0) {
                    AirPlaneGun__OpenFire(pAVar7,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
LAB_18055858d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else if (iVar1 == 2) {
    AirPlaneHero__ToNormalWeapon(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== AirPlaneHero$$ToSuperWeapon @ 180558830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__ToSuperWeapon(AirPlaneHero_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  AirPlaneGun_o *pAVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if ((__this->fields).weaponCount == 2) {
    return;
  }
  pUVar1 = (__this->fields).audioList;
  if (pUVar1 != (UnityEngine_AudioSource_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d42f8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d42f8 = pcVar4;
      }
      (*DAT_1826d42f8)(pUVar2);
      pUVar1 = (__this->fields).audioList;
      if (pUVar1 != (UnityEngine_AudioSource_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar2 = pUVar1->m_Items[1];
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d4260 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d4260 = pcVar4;
          }
          (*DAT_1826d4260)(pUVar2);
          pAVar3 = (__this->fields).gunTop;
          (__this->fields).weaponCount = 2;
          if (pAVar3 != (AirPlaneGun_o *)0x0) {
            AirPlaneGun__StopFire(pAVar3,(MethodInfo *)0x0);
            pAVar3 = (__this->fields).gunRight;
            if (pAVar3 != (AirPlaneGun_o *)0x0) {
              AirPlaneGun__OpenFire(pAVar3,(MethodInfo *)0x0);
              pAVar3 = (__this->fields).gunLeft;
              if (pAVar3 != (AirPlaneGun_o *)0x0) {
                AirPlaneGun__OpenFire(pAVar3,(MethodInfo *)0x0);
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


// ==== AirPlaneHero$$ToNormalWeapon @ 180558990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__ToNormalWeapon(AirPlaneHero_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  AirPlaneGun_o *pAVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if ((__this->fields).weaponCount == 1) {
    return;
  }
  pUVar1 = (__this->fields).audioList;
  if (pUVar1 != (UnityEngine_AudioSource_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d4260 = pcVar4;
      }
      (*DAT_1826d4260)(pUVar2);
      pUVar1 = (__this->fields).audioList;
      if (pUVar1 != (UnityEngine_AudioSource_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar2 = pUVar1->m_Items[1];
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d42f8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d42f8 = pcVar4;
          }
          (*DAT_1826d42f8)(pUVar2);
          pAVar3 = (__this->fields).gunTop;
          (__this->fields).weaponCount = 1;
          if (pAVar3 != (AirPlaneGun_o *)0x0) {
            AirPlaneGun__OpenFire(pAVar3,(MethodInfo *)0x0);
            pAVar3 = (__this->fields).gunRight;
            if (pAVar3 != (AirPlaneGun_o *)0x0) {
              AirPlaneGun__StopFire(pAVar3,(MethodInfo *)0x0);
              pAVar3 = (__this->fields).gunLeft;
              if (pAVar3 != (AirPlaneGun_o *)0x0) {
                AirPlaneGun__StopFire(pAVar3,(MethodInfo *)0x0);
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


// ==== AirPlaneHero$$OnTriggerEnter2D @ 180558af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__OnTriggerEnter2D
               (AirPlaneHero_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  AirPlaneGameManager_o *pAVar3;
  UnityEngine_AudioSource_array *pUVar4;
  UnityEngine_AudioSource_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  bool bVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int iVar12;
  longlong *plVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d6 = '\x01';
  }
  pAVar3 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar3 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar3->fields).gameState != 0) {
      return;
    }
    if (other != (UnityEngine_Collider2D_o *)0x0) {
      lVar8 = UnityEngine_Component__get_tag(other,0);
      if (lVar8 != STR_Award_2708ab8) {
        if (lVar8 == 0) {
          return;
        }
        if (STR_Award_2708ab8 == 0) {
          return;
        }
        iVar12 = *(int *)(lVar8 + 0x10);
        if (iVar12 != *(int *)(STR_Award_2708ab8 + 0x10)) {
          return;
        }
        plVar11 = (longlong *)(lVar8 + 0x14);
        plVar13 = (longlong *)(STR_Award_2708ab8 + 0x14);
        for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
          if (((*plVar11 != *plVar13) || (plVar11[1] != plVar13[1])) || (plVar11[2] != plVar13[2]))
          {
            bVar7 = false;
            goto LAB_180558c38;
          }
          plVar11 = plVar11 + 3;
          plVar13 = plVar13 + 3;
        }
        if (0 < iVar12) {
          lVar8 = (longlong)plVar13 - (longlong)plVar11;
          do {
            if ((int)*plVar11 != *(int *)(lVar8 + (longlong)plVar11)) break;
            plVar11 = (longlong *)((longlong)plVar11 + 4);
            iVar12 = iVar12 + -2;
          } while (0 < iVar12);
        }
        bVar7 = iVar12 < 1;
LAB_180558c38:
        if (!bVar7) {
          return;
        }
      }
      pUVar4 = (__this->fields).audioList;
      if (pUVar4 != (UnityEngine_AudioSource_array *)0x0) {
        if ((uint)pUVar4->max_length < 4) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pUVar5 = pUVar4->m_Items[3];
        if (pUVar5 != (UnityEngine_AudioSource_o *)0x0) {
          if (DAT_1826d4260 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d4260 = pcVar9;
          }
          (*DAT_1826d4260)(pUVar5,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar9;
          }
          lVar8 = (*DAT_1826cdc30)(other);
          if ((lVar8 != 0) &&
             (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar8,Method_UnityEngine_Component_GetComponent<AirPaneAward>__),
             lVar8 != 0)) {
            if (*(int *)(lVar8 + 0x18) == 0) {
              (__this->fields).superWeaponTime = (__this->fields).restSuperWeaponTime;
            }
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cdc30 = pcVar9;
            }
            lVar8 = (*DAT_1826cdc30)(other);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<AirPaneAward>__),
               lVar8 != 0)) {
              if (*(int *)(lVar8 + 0x18) == 1) {
                piVar1 = &(__this->fields).boomRestNum;
                *piVar1 = *piVar1 + 1;
                iVar2 = (__this->fields).boomRestNum;
                pUVar6 = (__this->fields).boomText;
                uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar10 = System_Number__FormatInt32(iVar2,0,uVar10,0);
                if (pUVar6 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180558e0f;
                (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                          (pUVar6,uVar10,(pUVar6->klass->vtable)._75_set_text.method);
              }
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              uVar10 = (*DAT_1826cda70)(other);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(uVar10,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180558e0f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$���� @ 180558e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero______(AirPlaneHero_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  AirPlaneGameManager_o *pAVar4;
  AirPlanePool_o *pAVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  Il2CppObject *pIVar7;
  intptr_t *piVar8;
  char cVar9;
  code *pcVar10;
  undefined8 uVar11;
  System_Predicate_GameObject__o *pSVar12;
  longlong lVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c37e9 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e9 = '\x01';
  }
  if ((__this->fields).boomRestNum < 1) {
    return;
  }
  pUVar1 = (__this->fields).audioList;
  if (pUVar1 != (UnityEngine_AudioSource_array *)0x0) {
    if ((uint)pUVar1->max_length < 3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pUVar2 = pUVar1->m_Items[2];
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d4260 = pcVar10;
      }
      (*DAT_1826d4260)(pUVar2,0);
      iVar14 = (__this->fields).boomRestNum + -1;
      (__this->fields).boomRestNum = iVar14;
      pUVar3 = (__this->fields).boomText;
      uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar11 = System_Number__FormatInt32(iVar14,0,uVar11,0);
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar11,(pUVar3->klass->vtable)._75_set_text.method);
        pAVar4 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
        if ((pAVar4 != (AirPlaneGameManager_o *)0x0) &&
           (pAVar5 = (pAVar4->fields).pool, pAVar5 != (AirPlanePool_o *)0x0)) {
          pSVar6 = (pAVar5->fields).activeGoList;
          if ((((AirPlaneHero_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((AirPlaneHero_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar12 = AirPlaneHero_<>c_TypeInfo->static_fields->__9__41_0;
          if (pSVar12 == (System_Predicate_GameObject__o *)0x0) {
            if ((((AirPlaneHero_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((AirPlaneHero_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)AirPlaneHero_<>c_TypeInfo->static_fields->__9;
            pSVar12 = (System_Predicate_GameObject__o *)
                      FUN_18011e230(System_Predicate<GameObject>_TypeInfo);
            piVar8 = Method_AirPlaneHero_<>c_<Boom>b__41_0__;
            (pSVar12->fields).super.super.method_ptr = *Method_AirPlaneHero_<>c_<Boom>b__41_0__;
            (pSVar12->fields).super.super.method = (intptr_t)piVar8;
            (pSVar12->fields).super.super.m_target = pIVar7;
            AirPlaneHero_<>c_TypeInfo->static_fields->__9__41_0 = pSVar12;
          }
          if ((pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) &&
             (lVar13 = System_Collections_Generic_List<ulong>__FindAll
                                 (pSVar6,pSVar12,
                                  Method_System_Collections_Generic_List<GameObject>_FindAll__),
             lVar13 != 0)) {
            uStack_3c = *(uint *)(lVar13 + 0x1c);
            uStack_60 = (ulonglong)uStack_3c << 0x20;
            local_58 = 0;
            local_68._0_4_ = (undefined4)lVar13;
            local_68._4_4_ = (undefined4)((ulonglong)lVar13 >> 0x20);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = 0;
            local_38 = 0;
            local_68 = lVar13;
            while (cVar9 = FUN_180c27ae0(&local_48,
                                         Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                        ), cVar9 != '\0') {
              if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (local_38,
                                  Method_UnityEngine_GameObject_GetComponent<AirPlaneEnemy>__);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(undefined1 *)(lVar13 + 0x28) = 1;
            }
            uVar15 = 0xa1;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cdc30 = pcVar10;
            }
            lVar13 = (*DAT_1826cdc30)(__this);
            if (lVar13 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar10 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cabe8 = pcVar10;
              }
              uVar11 = (*DAT_1826cabe8)(lVar13);
              local_68 = 0x4248000042480000;
              uStack_60 = uStack_60 & 0xffffffff00000000;
              DG_Tweening_ShortcutExtensions__DOShakePosition
                        (uVar11,DAT_182365f50,&local_68,10,DAT_1823666ec,0,1,0,uVar15);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$BeginWuDi @ 180559250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__BeginWuDi(AirPlaneHero_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_array *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  Il2CppObject *pIVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  intptr_t *piVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  plVar16 = (longlong *)0x0;
  if (DAT_1826c3814 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3814 = '\x01';
  }
  uVar6 = DAT_182365f50;
  if (0 < (__this->fields).hp) {
    (__this->fields).superWeaponTime = 0.0;
    pUVar1 = (__this->fields).audioList;
    if (pUVar1 == (UnityEngine_AudioSource_array *)0x0) goto LAB_1805598d2;
    if ((uint)pUVar1->max_length < 5) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar2 = pUVar1->m_Items[4];
    if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1805598d2;
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240(
                             "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4260 = pcVar8;
    }
    (*DAT_1826d4260)(pUVar2,0);
    (__this->fields).wuDiTime = (__this->fields)._wuDiTimeAll;
    uVar9 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar10 = DG_Tweening_DOTween__Sequence(0);
    uVar5 = DAT_182365d78;
    lVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar9,DAT_182365d18,DAT_182365d78,0);
    if (((lVar10 == 0) || (*(char *)(lVar10 + 0xe8) == '\0')) || (*(char *)(lVar10 + 0x100) != '\0')
       ) {
      lVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar9,uVar6,uVar5,0);
      if (lVar10 == 0) goto LAB_1805598d2;
    }
    else {
      if (((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) &&
         (*(char *)(lVar11 + 0xe9) == '\0')) {
        DG_Tweening_Sequence__DoInsert(lVar10,lVar11,*(undefined4 *)(lVar10 + 0xa0),0);
      }
      lVar11 = DG_Tweening_DOTweenModuleUI__DOFade(uVar9,uVar6,uVar5,0);
    }
    if (*(char *)(lVar10 + 0xe8) == '\0') {
LAB_18055949f:
      if (lVar10 == 0) goto LAB_1805598d2;
    }
    else {
      if (((*(char *)(lVar10 + 0x100) == '\0') && (lVar11 != 0)) &&
         ((*(char *)(lVar11 + 0xe8) != '\0' && (*(char *)(lVar11 + 0xe9) == '\0')))) {
        DG_Tweening_Sequence__DoInsert(lVar10,lVar11,*(undefined4 *)(lVar10 + 0xa0),0);
      }
      if ((*(char *)(lVar10 + 0xe8) == '\0') || (*(char *)(lVar10 + 0x100) != '\0'))
      goto LAB_18055949f;
      *(undefined4 *)(lVar10 + 0xa4) = 3;
      if (*(int *)(lVar10 + 0x10) == 0) {
        *(float *)(lVar10 + 0x108) = *(float *)(lVar10 + 0xa0) * DAT_182366168;
      }
      if (*(char *)(lVar10 + 0x100) != '\0') goto LAB_18055949f;
      *(undefined1 *)(lVar10 + 0x9c) = 1;
    }
    uVar9 = *(undefined8 *)(lVar10 + 0x80);
    if ((((AirPlaneHero_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((AirPlaneHero_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pDVar12 = AirPlaneHero_<>c_TypeInfo->static_fields->__9__42_0;
    if (pDVar12 == (DG_Tweening_TweenCallback_o *)0x0) {
      if ((((AirPlaneHero_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((AirPlaneHero_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)AirPlaneHero_<>c_TypeInfo->static_fields->__9;
      pDVar12 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      piVar7 = Method_AirPlaneHero_<>c_<BeginWuDi>b__42_0__;
      (pDVar12->fields).super.super.method_ptr = *Method_AirPlaneHero_<>c_<BeginWuDi>b__42_0__;
      (pDVar12->fields).super.super.method = (intptr_t)piVar7;
      (pDVar12->fields).super.super.m_target = pIVar3;
      AirPlaneHero_<>c_TypeInfo->static_fields->__9__42_0 = pDVar12;
    }
    plVar13 = (longlong *)System_Delegate__Combine(uVar9,pDVar12,0);
    plVar14 = (longlong *)0x0;
    if (plVar13 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar13 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar14 = plVar13;
      }
      if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar10 + 0x80) = plVar14;
  }
  pUVar4 = (__this->fields).redBg;
  if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805598d2;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar10 = (*DAT_1826cda70)(pUVar4);
  if (lVar10 == 0) goto LAB_1805598d2;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(lVar10,1);
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar10 = DG_Tweening_DOTween__Sequence(0);
  uVar5 = DAT_182365d50;
  lVar11 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).redBg,DAT_182365d18,DAT_182365d50,0)
  ;
  if (((lVar10 == 0) || (*(char *)(lVar10 + 0xe8) == '\0')) || (*(char *)(lVar10 + 0x100) != '\0'))
  {
    lVar11 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).redBg,uVar6,uVar5,0);
    if (lVar10 == 0) goto LAB_1805598d2;
  }
  else {
    if (((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) && (*(char *)(lVar11 + 0xe9) == '\0'))
    {
      DG_Tweening_Sequence__DoInsert(lVar10,lVar11,*(undefined4 *)(lVar10 + 0xa0),0);
    }
    lVar11 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).redBg,uVar6,uVar5,0);
  }
  if (*(char *)(lVar10 + 0xe8) == '\0') {
LAB_180559740:
    if (lVar10 == 0) goto LAB_1805598d2;
  }
  else {
    if (((*(char *)(lVar10 + 0x100) == '\0') && (lVar11 != 0)) &&
       ((*(char *)(lVar11 + 0xe8) != '\0' && (*(char *)(lVar11 + 0xe9) == '\0')))) {
      DG_Tweening_Sequence__DoInsert(lVar10,lVar11,*(undefined4 *)(lVar10 + 0xa0),0);
    }
    if ((*(char *)(lVar10 + 0xe8) == '\0') || (*(char *)(lVar10 + 0x100) != '\0'))
    goto LAB_180559740;
    *(undefined4 *)(lVar10 + 0xa4) = 3;
    if (*(int *)(lVar10 + 0x10) == 0) {
      *(float *)(lVar10 + 0x108) = *(float *)(lVar10 + 0xa0) * DAT_182366168;
    }
    if (*(char *)(lVar10 + 0x100) != '\0') goto LAB_180559740;
    *(undefined1 *)(lVar10 + 0x9c) = 1;
  }
  uVar9 = *(undefined8 *)(lVar10 + 0x80);
  lVar11 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar15 = Method_AirPlaneHero_<BeginWuDi>b__42_1__;
  *(undefined8 *)(lVar11 + 0x10) = *Method_AirPlaneHero_<BeginWuDi>b__42_1__;
  *(undefined8 **)(lVar11 + 0x28) = puVar15;
  *(AirPlaneHero_o **)(lVar11 + 0x20) = __this;
  plVar13 = (longlong *)System_Delegate__Combine(uVar9,lVar11,0);
  plVar14 = (longlong *)0x0;
  if (plVar13 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar13 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar14 = plVar13;
    }
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
  }
  *(longlong **)(lVar10 + 0x80) = plVar14;
  if ((__this->fields).hp < 1) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    uVar9 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
    local_58 = *puVar15;
    local_50 = *(undefined4 *)(puVar15 + 1);
    lVar10 = DG_Tweening_ShortcutExtensions__DOBlendableLocalMoveBy
                       (uVar9,&local_58,DAT_18236609c,0,0);
    if (lVar10 == 0) {
LAB_1805598d2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar9 = *(undefined8 *)(lVar10 + 0x80);
    lVar11 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar15 = Method_AirPlaneHero_<BeginWuDi>b__42_2__;
    *(undefined8 *)(lVar11 + 0x10) = *Method_AirPlaneHero_<BeginWuDi>b__42_2__;
    *(undefined8 **)(lVar11 + 0x28) = puVar15;
    *(AirPlaneHero_o **)(lVar11 + 0x20) = __this;
    plVar14 = (longlong *)System_Delegate__Combine(uVar9,lVar11,0);
    if (plVar14 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar14 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar16 = plVar14;
      }
      if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar14);
      }
    }
    *(longlong **)(lVar10 + 0x80) = plVar16;
  }
  return;
}


// ==== AirPlaneHero$$.ctor @ 180559960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero___ctor(AirPlaneHero_o *__this,MethodInfo *method)

{
  (__this->fields).fps = 10;
  (__this->fields).superWeaponTime = 15.0;
  (__this->fields).weaponCount = 1;
  (__this->fields)._oriHp = 3;
  (__this->fields)._wuDiTimeAll = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AirPlaneHero$$<BeginWuDi>b__42_1 @ 180559990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__<BeginWuDi>b__42_1(AirPlaneHero_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).redBg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180559a01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero$$<BeginWuDi>b__42_2 @ 180559a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero__<BeginWuDi>b__42_2(AirPlaneHero_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AirPlaneGameManager_o *__this_00;
  AirPlane2dUI_o *pAVar3;
  UnityEngine_AudioSource_o *pUVar4;
  AirPlaneGameOver_o *__this_01;
  AirPlaneSpawn_o *__this_02;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  bool isEnoughTime;
  
  if (DAT_1826c3827 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3827 = '\x01';
  }
  (__this->fields).Dup = 0.0;
  (__this->fields).Dright = 0.0;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar6,0);
    __this_00 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
    if (((__this_00 != (AirPlaneGameManager_o *)0x0) &&
        (pAVar3 = (__this_00->fields).airPlane2DUI, pAVar3 != (AirPlane2dUI_o *)0x0)) &&
       (pUVar4 = (pAVar3->fields).audioSource, pUVar4 != (UnityEngine_AudioSource_o *)0x0)) {
      if (DAT_1826d4280 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d4280 = pcVar5;
      }
      (*DAT_1826d4280)(pUVar4);
      pAVar3 = (__this_00->fields).airPlane2DUI;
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
        pAVar3 = (__this_00->fields).airPlane2DUI;
        if (pAVar3 != (AirPlane2dUI_o *)0x0) {
          AirPlane2dUI__ModifyTime(pAVar3,0,(MethodInfo *)0x0);
          __this_01 = (__this_00->fields).airPlaneGameOver;
          if (__this_01 != (AirPlaneGameOver_o *)0x0) {
            AirPlaneGameOver__Show(__this_01,isEnoughTime,(MethodInfo *)0x0);
            __this_02 = (__this_00->fields).airPlaneSpawn;
            if (__this_02 != (AirPlaneSpawn_o *)0x0) {
              AirPlaneSpawn__StopSpawn(__this_02,(MethodInfo *)0x0);
              AirPlaneGameManager__DestroyAll(__this_00,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneHero.<>c$$.cctor @ 180559c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneHero_<>c___cctor(MethodInfo *method)

{
  AirPlaneHero___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c385d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5355c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c385d = '\x01';
  }
  pAVar1 = (AirPlaneHero___c_o *)FUN_18011e230(AirPlaneHero_<>c_TypeInfo);
  AirPlaneHero_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AirPlaneHero.<>c$$<Boom>b__41_0 @ 180559cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AirPlaneHero_<>c__<Boom>b__41_0
               (AirPlaneHero___c_o *__this,UnityEngine_GameObject_o *e,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c384b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c384b = '\x01';
  }
  if (e == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc5c8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_tag()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_tag()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cc5c8 = pcVar1;
  }
  lVar2 = (*DAT_1826cc5c8)(e);
  if (lVar2 == STR_Enemy_2708940) {
    return true;
  }
  if (((lVar2 == 0) || (STR_Enemy_2708940 == 0)) ||
     (iVar5 = *(int *)(lVar2 + 0x10), iVar5 != *(int *)(STR_Enemy_2708940 + 0x10))) {
    return false;
  }
  plVar3 = (longlong *)(lVar2 + 0x14);
  plVar6 = (longlong *)(STR_Enemy_2708940 + 0x14);
  for (; 0xb < iVar5; iVar5 = iVar5 + -0xc) {
    if (*plVar3 != *plVar6) {
      return false;
    }
    if (plVar3[1] != plVar6[1]) {
      return false;
    }
    if (plVar3[2] != plVar6[2]) {
      return false;
    }
    plVar3 = plVar3 + 3;
    plVar6 = plVar6 + 3;
  }
  if (0 < iVar5) {
    lVar2 = (longlong)plVar6 - (longlong)plVar3;
    do {
      if ((int)*plVar3 != *(int *)(lVar2 + (longlong)plVar3)) break;
      plVar3 = (longlong *)((longlong)plVar3 + 4);
      iVar5 = iVar5 + -2;
    } while (0 < iVar5);
  }
  return iVar5 < 1;
}


