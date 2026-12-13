// ==== AirPlaneEnemy$$get_Speed @ 180554a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AirPlaneEnemy__get_Speed(AirPlaneEnemy_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3845 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1308 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3845 = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 == (AirPlaneGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (float)(pAVar1->fields).curLevel * (__this->fields).speed * DAT_182365d50 +
         (__this->fields).speed;
}


// ==== AirPlaneEnemy$$Start @ 180554b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneEnemy__Start(AirPlaneEnemy_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  (__this->fields)._hpOri = (__this->fields).hp;
  pUVar2 = (__this->fields).SR;
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._spOri = (pUVar2->fields).m_Sprite;
  fVar1 = (__this->fields).speed;
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce7a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826ce7a8)(DAT_182365ef0,DAT_182365f7c);
  (__this->fields).speed = fVar5 * fVar1;
  return;
}


// ==== AirPlaneEnemy$$Update @ 180554bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneEnemy__Update(AirPlaneEnemy_o *__this,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c3846 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1300 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1304 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3846 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar6 = (undefined8 *)UnityEngine_Vector3__get_down(&local_68,0);
  local_78 = *puVar6;
  local_70 = *(float *)(puVar6 + 1);
  if (DAT_1826c3845 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1308 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x130c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3845 = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    fVar10 = (float)(pAVar1->fields).curLevel * (__this->fields).speed * DAT_182365d50 +
             (__this->fields).speed;
    fVar11 = (float)local_78 * fVar10;
    fVar12 = local_78._4_4_ * fVar10;
    fVar10 = local_70 * fVar10;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar4;
    }
    fVar9 = (float)(*DAT_1826cb4a8)();
    if (lVar5 != 0) {
      local_78 = CONCAT44(fVar9 * fVar12,fVar11 * fVar9);
      local_70 = fVar9 * fVar10;
      UnityEngine_Transform__Translate(lVar5,&local_78);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        local_78 = 0;
        local_70 = 0.0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb250 = pcVar4;
        }
        (*DAT_1826cb250)(lVar5);
        pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
        if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
          if (local_78._4_4_ < (float)(pAVar1->fields).destoryMin) {
            AirPlaneEnemy__PushPool(__this,(MethodInfo *)0x0);
          }
          if ((__this->fields).isDead == false) {
            return;
          }
          fVar10 = (__this->fields).timer;
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb4a8 = pcVar4;
          }
          fVar11 = (float)(*DAT_1826cb4a8)();
          fVar11 = fVar11 + fVar10;
          (__this->fields).timer = fVar11;
          pUVar2 = (__this->fields).sprites;
          if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
            uVar8 = (int)(fVar11 / (DAT_182365f50 / (float)(__this->fields).fps)) %
                    (int)pUVar2->max_length;
            pUVar3 = (__this->fields).SR;
            if ((uint)pUVar2->max_length <= uVar8) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar3);
              pUVar2 = (__this->fields).sprites;
              if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
                if (uVar8 != (int)pUVar2->max_length - 1U) {
                  return;
                }
                if ((__this->fields).type == 2) {
                  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
                  if (pAVar1 == (AirPlaneGameManager_o *)0x0) goto LAB_180554fe3;
                  AirPlaneGameManager__set_Score
                            (pAVar1,(pAVar1->fields)._score + 1,(MethodInfo *)0x0);
                }
                if ((__this->fields).type == 3) {
                  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
                  if (pAVar1 == (AirPlaneGameManager_o *)0x0) goto LAB_180554fe3;
                  AirPlaneGameManager__set_Score
                            (pAVar1,(pAVar1->fields)._score + 2,(MethodInfo *)0x0);
                }
                if ((__this->fields).type == 4) {
                  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
                  if (pAVar1 == (AirPlaneGameManager_o *)0x0) goto LAB_180554fe3;
                  AirPlaneGameManager__set_Score
                            (pAVar1,(pAVar1->fields)._score + 5,(MethodInfo *)0x0);
                }
                AirPlaneEnemy__PushPool(__this,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180554fe3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneEnemy$$BeHit @ 180555060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneEnemy__BeHit(AirPlaneEnemy_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_AudioClip_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  char cVar5;
  
  if (DAT_1826c382b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c382b = '\x01';
  }
  piVar1 = &(__this->fields).hp;
  *piVar1 = *piVar1 + -1;
  iVar2 = (__this->fields).hp;
  (__this->fields).isDead = iVar2 < 1;
  if (iVar2 < 1) {
    pUVar3 = (__this->fields).auClip;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pUVar3,0);
    if (cVar5 != '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_AudioManager__PlaySound(__this_00,(__this->fields).auClip,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== AirPlaneEnemy$$PushPool @ 180555150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneEnemy__PushPool(AirPlaneEnemy_o *__this,MethodInfo *method)

{
  int32_t type;
  UnityEngine_UI_Image_o *pUVar1;
  AirPlaneGameManager_o *pAVar2;
  AirPlanePool_o *__this_00;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ee = '\x01';
  }
  (__this->fields).isDead = false;
  (__this->fields).timer = 0.0;
  (__this->fields).hp = (__this->fields)._hpOri;
  pUVar1 = (__this->fields).SR;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,(__this->fields)._spOri,0);
    pAVar2 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
    if (pAVar2 != (AirPlaneGameManager_o *)0x0) {
      __this_00 = (pAVar2->fields).pool;
      type = (__this->fields).type;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
      if (__this_00 != (AirPlanePool_o *)0x0) {
        AirPlanePool__Push(__this_00,type,obj,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneEnemy$$OnTriggerEnter2D @ 180555270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneEnemy__OnTriggerEnter2D
               (AirPlaneEnemy_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  AirPlaneGameManager_o *pAVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3803 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3803 = '\x01';
  }
  local_res20 = 0;
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar1->fields).gameState != 0) {
      return;
    }
    if (other != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(other);
      if (lVar4 != 0) {
        cVar2 = UnityEngine_GameObject__TryGetComponent<object>
                          (lVar4,&local_res20,
                           Method_UnityEngine_GameObject_TryGetComponent<AirPlaneSeniorTrigger>__);
        if (cVar2 == '\0') {
          return;
        }
        (__this->fields).isDead = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneEnemy$$.ctor @ 180555380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneEnemy___ctor(AirPlaneEnemy_o *__this,MethodInfo *method)

{
  (__this->fields).type = 2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


