// ==== AirPlaneBullet$$get_Speed @ 1805544c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AirPlaneBullet__get_Speed(AirPlaneBullet_o *__this,MethodInfo *method)

{
  return 4;
}


// ==== AirPlaneBullet$$Update @ 1805544d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneBullet__Update(AirPlaneBullet_o *__this,MethodInfo *method)

{
  int32_t type;
  AirPlaneGameManager_o *pAVar1;
  AirPlanePool_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_78;
  float local_70;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3863 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3863 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar4 = (undefined8 *)UnityEngine_Vector3__get_up(&local_58,0);
  local_78 = *puVar4;
  local_70 = *(float *)(puVar4 + 1);
  fVar8 = (float)local_78 * DAT_182366380;
  fVar7 = (float)((ulonglong)local_78 >> 0x20) * DAT_182366380;
  fVar9 = local_70 * DAT_182366380;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  if (lVar3 != 0) {
    local_78 = CONCAT44(fVar7 * fVar6,fVar8 * fVar6);
    local_70 = fVar9 * fVar6;
    UnityEngine_Transform__Translate(lVar3,&local_78,1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_78 = 0;
      local_70 = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb250 = pcVar2;
      }
      (*DAT_1826cb250)(lVar3,&local_78);
      pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
      if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
        if ((float)(pAVar1->fields).destoryMax < local_78._4_4_) {
          __this_00 = (pAVar1->fields).pool;
          type = (__this->fields).type;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
          if (__this_00 == (AirPlanePool_o *)0x0) goto LAB_180554765;
          AirPlanePool__Push(__this_00,type,obj,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180554765:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlaneBullet$$OnTriggerEnter2D @ 1805547d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneBullet__OnTriggerEnter2D
               (AirPlaneBullet_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  int32_t type;
  AirPlaneGameManager_o *pAVar1;
  undefined8 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  AirPlanePool_o *__this_01;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  UnityEngine_GameObject_o *obj;
  longlong *plVar7;
  int iVar8;
  longlong *plVar9;
  
  if (DAT_1826c383c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c383c = '\x01';
  }
  pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar1->fields).gameState != 0) {
      return;
    }
    if (other != (UnityEngine_Collider2D_o *)0x0) {
      lVar6 = UnityEngine_Component__get_tag(other,0);
      if (lVar6 != STR_Enemy_2708940) {
        if (lVar6 == 0) {
          return;
        }
        if (STR_Enemy_2708940 == 0) {
          return;
        }
        iVar8 = *(int *)(lVar6 + 0x10);
        if (iVar8 != *(int *)(STR_Enemy_2708940 + 0x10)) {
          return;
        }
        plVar9 = (longlong *)(lVar6 + 0x14);
        plVar7 = (longlong *)(STR_Enemy_2708940 + 0x14);
        if (0xb < iVar8) {
          do {
            if (((*plVar9 != *plVar7) ||
                (*(longlong *)((lVar6 - STR_Enemy_2708940) + 8 + (longlong)plVar7) != plVar7[1])) ||
               (*(longlong *)((lVar6 - STR_Enemy_2708940) + 0x10 + (longlong)plVar7) != plVar7[2]))
            {
              bVar4 = false;
              goto LAB_18055491a;
            }
            plVar9 = plVar9 + 3;
            plVar7 = plVar7 + 3;
            iVar8 = iVar8 + -0xc;
          } while (0xb < iVar8);
        }
        if (0 < iVar8) {
          lVar6 = (longlong)plVar7 - (longlong)plVar9;
          do {
            if ((int)*plVar9 != *(int *)(lVar6 + (longlong)plVar9)) break;
            plVar9 = (longlong *)((longlong)plVar9 + 4);
            iVar8 = iVar8 + -2;
          } while (0 < iVar8);
        }
        bVar4 = iVar8 < 1;
LAB_18055491a:
        if (!bVar4) {
          return;
        }
      }
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (other,Method_UnityEngine_Component_GetComponent<AirPlaneEnemy>__);
      if (lVar6 != 0) {
        if (*(char *)(lVar6 + 0x28) != '\0') {
          return;
        }
        lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (other,Method_UnityEngine_Component_GetComponent<AirPlaneEnemy>__);
        if (lVar6 != 0) {
          if (DAT_1826c382b == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12e8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12ec + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c382b = '\x01';
          }
          *(int *)(lVar6 + 0x18) = *(int *)(lVar6 + 0x18) + -1;
          *(bool *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x18) < 1;
          if (*(int *)(lVar6 + 0x18) < 1) {
            uVar2 = *(undefined8 *)(lVar6 + 0x48);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar5 = UnityEngine_Object__op_Inequality(uVar2,0);
            if (cVar5 != '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (__this_00 = (pFVar3->fields).m_AudioManager,
                 __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_180554a7f;
              FrameWork_AudioManager__PlaySound
                        (__this_00,*(UnityEngine_AudioClip_o **)(lVar6 + 0x48),(MethodInfo *)0x0);
            }
          }
          pAVar1 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
          if (pAVar1 != (AirPlaneGameManager_o *)0x0) {
            __this_01 = (pAVar1->fields).pool;
            type = (__this->fields).type;
            obj = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this,0)
            ;
            if (__this_01 != (AirPlanePool_o *)0x0) {
              AirPlanePool__Push(__this_01,type,obj,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180554a7f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


