// ==== CARMainCamera$$Init @ 180ae50d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__Init(CARMainCamera_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c59c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddc8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c9 = '\x01';
  }
  (__this->fields).IsHorizontalMove = false;
  (__this->fields).IsMove = false;
  (__this->fields).isPaint = false;
  (__this->fields).CameraMove = false;
  (__this->fields).isSpray = false;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28 = 0;
  local_20 = local_20 & 0xffffffff00000000;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(lVar2,&local_28);
  (__this->fields).initialPos.fields.x = (float)(undefined4)local_28;
  (__this->fields).initialPos.fields.y = (float)local_28._4_4_;
  (__this->fields).initialPos.fields.z = (float)local_20;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar4 = *puVar3;
  (__this->fields).initialAge.fields.x = (float)(int)uVar4;
  (__this->fields).initialAge.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->fields).initialAge.fields.z = *(float *)(puVar3 + 1);
  return;
}


// ==== CARMainCamera$$WashInit @ 180ae5250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__WashInit(CARMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).isWash = true;
  (__this->fields).isSticker = false;
  (__this->fields).isPaint = false;
  return;
}


// ==== CARMainCamera$$StickerInit @ 180ae5270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__StickerInit(CARMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).isWash = false;
  (__this->fields).isSticker = true;
  (__this->fields).isPaint = false;
  return;
}


// ==== CARMainCamera$$SprayPaintInit @ 180ae5290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__SprayPaintInit(CARMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).isSticker = false;
  (__this->fields).isPaint = true;
  (__this->fields).isWash = false;
  return;
}


// ==== CARMainCamera$$OnMoveCamera @ 180ae52b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__OnMoveCamera
               (CARMainCamera_o *__this,UnityEngine_Vector3_o *_targetPos,
               UnityEngine_Vector3_o *_targetRot,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_84;
  float local_78;
  float fStack_64;
  undefined8 local_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c59bd == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddf0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddf4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59bd = '\x01';
  }
  pUVar3 = (__this->fields).NowEvent;
  if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pUVar3 = (__this->fields).NowEvent;
    if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar3,action,0);
      fVar8 = (_targetPos->fields).y;
      (__this->fields).targetPos.fields.x = (_targetPos->fields).x;
      (__this->fields).targetPos.fields.y = fVar8;
      (__this->fields).targetPos.fields.z = (_targetPos->fields).z;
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
        local_38 = 0;
        uStack_30 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cadb0 = pcVar4;
        }
        (*DAT_1826cadb0)(lVar5,&local_38);
        local_58 = local_38;
        fStack_50 = (float)uStack_30;
        uStack_4c = uStack_30._4_4_;
        puVar6 = (undefined8 *)FUN_181726830(local_48,&local_58);
        local_58._0_4_ = (_targetRot->fields).x;
        local_58._4_4_ = (_targetRot->fields).y;
        fVar8 = (_targetRot->fields).z;
        if ((float)(undefined4)local_58 <= DAT_18236674c) {
          fVar10 = (float)(undefined4)local_58;
        }
        else {
          fVar10 = DAT_1823667a8 - (float)(undefined4)local_58;
        }
        if ((float)local_58._4_4_ <= DAT_18236674c) {
          fVar9 = (float)local_58._4_4_;
        }
        else {
          fVar9 = DAT_1823667a8 - (float)local_58._4_4_;
        }
        local_78 = (float)*puVar6;
        if (DAT_18236674c < local_78) {
          local_78 = DAT_1823667a8 - local_78;
        }
        fStack_64 = (float)((ulonglong)*puVar6 >> 0x20);
        if (DAT_18236674c < fStack_64) {
          fStack_64 = DAT_1823667a8 - fStack_64;
        }
        fStack_50 = fVar8;
        if ((((local_78 + DAT_182365d18 <= fVar10) || (fVar10 <= local_78 - DAT_182365d18)) ||
            (fStack_64 + DAT_182365d18 <= fVar9)) || (fVar9 <= fStack_64 - DAT_182365d78)) {
          uVar1 = (_targetRot->fields).x;
          uVar2 = (_targetRot->fields).y;
        }
        else {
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
          if (lVar5 == 0) goto LAB_180ae5609;
          local_38 = 0;
          uStack_30 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cadb0 = pcVar4;
          }
          (*DAT_1826cadb0)(lVar5,&local_38);
          local_58 = local_38;
          fStack_50 = (float)uStack_30;
          uStack_4c = uStack_30._4_4_;
          puVar6 = (undefined8 *)FUN_181726830(local_48,&local_58);
          uVar1 = (undefined4)*puVar6;
          uVar2 = (undefined4)((ulonglong)*puVar6 >> 0x20);
          fVar8 = *(float *)(puVar6 + 1);
        }
        (__this->fields).targetAngle.fields.x = (float)uVar1;
        (__this->fields).targetAngle.fields.y = (float)uVar2;
        (__this->fields).targetAngle.fields.z = fVar8;
        (__this->fields).CameraMove = true;
        (__this->fields).IsHorizontalMove = false;
        (__this->fields).IsVerticalMove = false;
        (__this->fields)._old = 0.0;
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(local_48,0);
        uVar7 = *puVar6;
        (__this->fields).targetHAngle.fields.x = (float)(int)uVar7;
        (__this->fields).targetHAngle.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
        (__this->fields).targetHAngle.fields.z = *(float *)(puVar6 + 1);
        puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(local_48,0);
        uVar7 = *puVar6;
        (__this->fields).targetVAngle.fields.x = (float)(int)uVar7;
        (__this->fields).targetVAngle.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
        (__this->fields).targetVAngle.fields.z = *(float *)(puVar6 + 1);
        return;
      }
    }
  }
LAB_180ae5609:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$Update @ 180ae5660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__Update(CARMainCamera_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a53 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a53 = '\x01';
  }
  if ((__this->fields).isWash == false) goto LAB_180ae5708;
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_180ae5784;
  if ((pCVar1->fields).enable == false) {
LAB_180ae5708:
    if ((__this->fields).CameraMove != false) goto LAB_180ae5711;
  }
  else {
    if ((__this->fields).CameraMove == false) {
      CARMainCamera__Loading(__this,(MethodInfo *)0x0);
      CARMainCamera__OnCtrl(__this,(MethodInfo *)0x0);
      goto LAB_180ae5708;
    }
LAB_180ae5711:
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_180ae5784;
    if ((pCVar1->fields).enable != false) {
      CARMainCamera__Move(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isPaint != false) {
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) {
LAB_180ae5784:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pCVar1->fields).enable != false) && ((__this->fields).CameraMove == false)) {
      CARMainCamera__Loading(__this,(MethodInfo *)0x0);
      CARMainCamera__OnCtrl(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== CARMainCamera$$Move @ 180ae5790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__Move(CARMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float fStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c59cf == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddd8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdddc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59cf = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb250 = pcVar3;
    }
    (*DAT_1826cb250)(lVar5,&local_88);
    local_78._0_4_ = (__this->fields).targetPos.fields.x;
    local_78._4_4_ = (__this->fields).targetPos.fields.y;
    fStack_70 = (__this->fields).targetPos.fields.z;
    fVar1 = (__this->fields).speed;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar8 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (fVar1 + fVar1) * fVar8;
    if (DAT_1826d21a6 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d21a6 = '\x01';
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar1 = DAT_182365f50;
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (DAT_182365f50 < fVar8) {
      fVar8 = DAT_182365f50;
    }
    fVar9 = (fStack_70 - local_80) * fVar8 + local_80;
    if (lVar4 != 0) {
      local_78 = CONCAT44((local_78._4_4_ - local_88._4_4_) * fVar8 + local_88._4_4_,
                          ((float)local_78 - (float)local_88) * fVar8 + (float)local_88);
      fStack_70 = fVar9;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca9c0 = pcVar3;
      }
      (*DAT_1826ca9c0)(lVar4,&local_78);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        local_58 = 0;
        uStack_50 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cadb0 = pcVar3;
        }
        (*DAT_1826cadb0)(lVar5,&local_58);
        local_78 = local_58;
        fStack_70 = (float)(undefined4)uStack_50;
        uStack_6c = uStack_50._4_4_;
        puVar6 = (undefined8 *)FUN_181726830(local_68,&local_78);
        local_88 = *puVar6;
        local_80 = *(float *)(puVar6 + 1);
        local_78._0_4_ = (__this->fields).targetAngle.fields.x;
        local_78._4_4_ = (__this->fields).targetAngle.fields.y;
        fStack_70 = (__this->fields).targetAngle.fields.z;
        fVar8 = (__this->fields).speed;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb4a8 = pcVar3;
        }
        fVar9 = (float)(*DAT_1826cb4a8)();
        fVar9 = fVar8 * DAT_182365fc8 * fVar9;
        if (DAT_1826d21a6 == '\0') {
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d21a6 = '\x01';
        }
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar9 < 0.0) {
          fVar9 = 0.0;
        }
        else if (fVar1 < fVar9) {
          fVar9 = fVar1;
        }
        if (lVar4 != 0) {
          local_78 = CONCAT44((local_78._4_4_ - local_88._4_4_) * fVar9 + local_88._4_4_,
                              ((float)local_78 - (float)local_88) * fVar9 + (float)local_88);
          fStack_70 = (fStack_70 - local_80) * fVar9 + local_80;
          UnityEngine_Transform__set_localEulerAngles(lVar4,&local_78,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(__this);
          if (lVar4 != 0) {
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826cb250 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cb250 = pcVar3;
            }
            (*DAT_1826cb250)(lVar4,&local_88);
            local_78._0_4_ = (__this->fields).targetPos.fields.x;
            local_78._4_4_ = (__this->fields).targetPos.fields.y;
            fStack_70 = (__this->fields).targetPos.fields.z;
            if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar1 = DAT_182365d78;
            if (((float)local_78 - DAT_182365d78 < (float)local_88) &&
               ((float)local_88 < (float)local_78 + DAT_182365d78)) {
              if ((local_78._4_4_ - DAT_182365d78 < local_88._4_4_) &&
                 (((local_88._4_4_ < local_78._4_4_ + DAT_182365d78 &&
                   (fStack_70 - DAT_182365d78 < local_80)) && (local_80 < fStack_70 + DAT_182365d78)
                  ))) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(__this);
                if (lVar4 != 0) {
                  local_58 = 0;
                  uStack_50 = 0;
                  if (DAT_1826cadb0 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cadb0 = pcVar3;
                  }
                  (*DAT_1826cadb0)(lVar4,&local_58);
                  local_78 = local_58;
                  fStack_70 = (float)(undefined4)uStack_50;
                  uStack_6c = uStack_50._4_4_;
                  puVar6 = (undefined8 *)FUN_181726830(local_68,&local_78);
                  local_88 = *puVar6;
                  local_78._0_4_ = (__this->fields).targetAngle.fields.x;
                  local_78._4_4_ = (__this->fields).targetAngle.fields.y;
                  fStack_70 = (__this->fields).targetAngle.fields.z;
                  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if (local_88._4_4_ < local_78._4_4_ - fVar1) {
                    return;
                  }
                  if (local_78._4_4_ + fVar1 < local_88._4_4_) {
                    return;
                  }
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdc30 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cdc30)(__this);
                  if (lVar4 != 0) {
                    local_78._0_4_ = (__this->fields).targetPos.fields.x;
                    local_78._4_4_ = (__this->fields).targetPos.fields.y;
                    fStack_70 = (__this->fields).targetPos.fields.z;
                    if (DAT_1826ca9c0 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826ca9c0 = pcVar3;
                    }
                    (*DAT_1826ca9c0)(lVar4,&local_78);
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdc30 = pcVar3;
                    }
                    lVar4 = (*DAT_1826cdc30)(__this);
                    if (lVar4 != 0) {
                      local_78._0_4_ = (__this->fields).targetAngle.fields.x;
                      local_78._4_4_ = (__this->fields).targetAngle.fields.y;
                      fStack_70 = (__this->fields).targetAngle.fields.z;
                      UnityEngine_Transform__set_localEulerAngles(lVar4,&local_78,0);
                      (__this->fields).CameraMove = false;
                      pUVar2 = (__this->fields).NowEvent;
                      if (pUVar2 == (UnityEngine_Events_UnityEvent_o *)0x0) {
                        return;
                      }
                      UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
                      return;
                    }
                  }
                }
                goto LAB_180ae5f85;
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_180ae5f85:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$Loading @ 180ae60f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__Loading(CARMainCamera_o *__this,MethodInfo *method)

{
  CARMainCamera__Horizontal(__this,(MethodInfo *)0x0);
  if ((__this->fields).IsHorizontalMove != false) {
    CARMainCamera__OnHorizontalMove(__this,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).IsVerticalMove == false) {
    return;
  }
  CARMainCamera__OnVerticalMove(__this,(MethodInfo *)0x0);
  return;
}


// ==== CARMainCamera$$OnHorizontalMove @ 180ae6140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__OnHorizontalMove(CARMainCamera_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_98;
  float fStack_94;
  undefined8 local_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c5a1b == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdde8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a1b = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    local_68 = 0;
    uStack_60 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cadb0 = pcVar3;
    }
    (*DAT_1826cadb0)(lVar4,&local_68);
    local_88 = local_68;
    fStack_80 = (float)(undefined4)uStack_60;
    uStack_7c = uStack_60._4_4_;
    puVar5 = (undefined8 *)FUN_181726830(local_78,&local_88);
    local_88 = *puVar5;
    fStack_80 = *(float *)(puVar5 + 1);
    uVar1 = (__this->fields).targetHAngle.fields.x;
    uVar2 = (__this->fields).targetHAngle.fields.y;
    fVar10 = (__this->fields).targetHAngle.fields.z;
    fVar8 = (__this->fields).moveDamping;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar7 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = fVar7 * fVar8;
    if (DAT_1826d21a6 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d21a6 = '\x01';
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (DAT_182365f50 < fVar7) {
      fVar7 = DAT_182365f50;
    }
    fVar9 = ((float)uVar1 - (float)local_88) * fVar7 + (float)local_88;
    fVar8 = ((float)uVar2 - local_88._4_4_) * fVar7 + local_88._4_4_;
    fVar10 = (fVar10 - fStack_80) * fVar7 + fStack_80;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_68 = 0;
      uStack_60 = 0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cadb0 = pcVar3;
      }
      (*DAT_1826cadb0)(lVar4,&local_68);
      local_88 = local_68;
      fStack_80 = (float)(undefined4)uStack_60;
      uStack_7c = uStack_60._4_4_;
      puVar5 = (undefined8 *)FUN_181726830(local_78,&local_88);
      local_88 = *puVar5;
      fStack_80 = *(float *)(puVar5 + 1);
      CARMainCamera__MoveTo(__this,fVar8,(float)((ulonglong)local_88 >> 0x20),(MethodInfo *)0x0);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        local_88 = CONCAT44(fVar8,fVar9);
        fStack_80 = fVar10;
        UnityEngine_Transform__set_localEulerAngles(lVar4,&local_88,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$MoveTo @ 180ae6550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__MoveTo(CARMainCamera_o *__this,float ___,float _new,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c59e0 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddd0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddd4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e0 = '\x01';
  }
  fVar8 = (__this->fields)._old;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar2 = RZInsert__IsEqual(fVar8,_new,DAT_182365c88,(MethodInfo *)0x0);
  fVar1 = DAT_1823667a8;
  fVar8 = DAT_18236674c;
  if (bVar2) {
    return;
  }
  fVar7 = (__this->fields)._old;
  if (DAT_18236674c < fVar7) {
    fVar7 = DAT_1823667a8 - fVar7;
  }
  (__this->fields)._old = fVar7;
  if (fVar8 < _new) {
    _new = fVar1 - _new;
  }
  fVar8 = ((__this->fields).moveZforward - (__this->fields).moveZback) / DAT_1823666ec;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb250 = pcVar3;
    }
    (*DAT_1826cb250)(lVar5,&local_68);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar4 != 0) {
      local_58 = CONCAT44(local_68._4_4_ + 0.0,(float)local_68 + 0.0);
      local_50 = CONCAT44(local_50._4_4_,fVar8 * (_new - fVar7) + local_60);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca9c0 = pcVar3;
      }
      (*DAT_1826ca9c0)(lVar4,&local_58);
      (__this->fields)._old = ___;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$OnVerticalMove @ 180ae6830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__OnVerticalMove(CARMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c5a45 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde04 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a45 = '\x01';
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
  if (lVar3 == 0) {
LAB_180ae6b4d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = 0;
  uStack_60 = 0;
  if (DAT_1826cadb0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cadb0 = pcVar2;
  }
  (*DAT_1826cadb0)(lVar3,&local_68);
  local_88 = local_68;
  fStack_80 = (float)(undefined4)uStack_60;
  uStack_7c = uStack_60._4_4_;
  puVar4 = (undefined8 *)FUN_181726830(local_78,&local_88);
  local_88 = *puVar4;
  fStack_80 = *(float *)(puVar4 + 1);
  local_98._0_4_ = (__this->fields).targetVAngle.fields.x;
  local_98._4_4_ = (__this->fields).targetVAngle.fields.y;
  local_90 = (__this->fields).targetVAngle.fields.z;
  fVar7 = (__this->fields).moveDamping;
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
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar6 = fVar6 * fVar7;
  if (DAT_1826d21a6 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d21a6 = '\x01';
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  else if (DAT_182365f50 < fVar6) {
    fVar6 = DAT_182365f50;
  }
  fVar8 = ((float)local_98 - (float)local_88) * fVar6 + (float)local_88;
  fVar9 = (local_98._4_4_ - local_88._4_4_) * fVar6 + local_88._4_4_;
  fVar6 = (local_90 - fStack_80) * fVar6 + fStack_80;
  fVar7 = fVar8;
  if (DAT_18236674c < fVar8) {
    fVar7 = fVar8 + _DAT_182366af4;
  }
  fVar1 = (__this->fields).HVdistance;
  if ((fVar7 <= fVar1) && ((float)((uint)fVar1 ^ DAT_182367740) <= fVar7)) {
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
    local_88 = CONCAT44(fVar9,fVar8);
    fStack_80 = fVar6;
    if (lVar3 == 0) goto LAB_180ae6b4d;
    local_98 = local_88;
    local_90 = fVar6;
    UnityEngine_Transform__set_localEulerAngles(lVar3,&local_98,0);
  }
  return;
}


// ==== CARMainCamera$$OnMoveWaterGunPos @ 180ae6ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__OnMoveWaterGunPos(CARMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  UnityEngine_Transform_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c59d8 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddf8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddfc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d8 = '\x01';
  }
  if ((__this->fields).isSpray == false) {
    pUVar5 = (__this->fields).WaterGunTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae6f57;
    local_68 = 0;
    uStack_60 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      goto LAB_180ae6c96;
    }
  }
  else {
    pUVar5 = (__this->fields).SprayGunTrans;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_180ae6f57;
    local_68 = 0;
    uStack_60 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
LAB_180ae6c96:
      DAT_1826cadb0 = pcVar2;
    }
  }
  (*DAT_1826cadb0)(pUVar5,&local_68);
  local_88 = local_68;
  fStack_80 = (float)(undefined4)uStack_60;
  uStack_7c = uStack_60._4_4_;
  puVar3 = (undefined8 *)FUN_181726830(local_78,&local_88);
  local_88._0_4_ = (float)*puVar3;
  fVar8 = (float)local_88;
  if (DAT_18236674c < (float)local_88) {
    fVar8 = (float)local_88 - DAT_1823667a8;
  }
  local_88._4_4_ = (float)((ulonglong)*puVar3 >> 0x20);
  fVar7 = local_88._4_4_;
  if (DAT_18236674c < local_88._4_4_) {
    fVar7 = local_88._4_4_ - DAT_1823667a8;
  }
  local_88._0_4_ = (__this->fields).targetWaterGunPos.fields.x;
  local_88._4_4_ = (__this->fields).targetWaterGunPos.fields.y;
  fStack_80 = (__this->fields).targetWaterGunPos.fields.z;
  fVar1 = (__this->fields).moveWaterGunDam;
  if ((__this->fields).isSpray == false) {
    pUVar5 = (__this->fields).WaterGunTrans;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar6 = fVar6 * fVar1;
    if (DAT_1826d21a6 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
LAB_180ae6e62:
      DAT_1826d21a6 = '\x01';
    }
  }
  else {
    pUVar5 = (__this->fields).SprayGunTrans;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar6 = fVar6 * fVar1;
    if (DAT_1826d21a6 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_68)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      goto LAB_180ae6e62;
    }
  }
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (fVar6 < 0.0) {
    fVar6 = 0.0;
  }
  else if (DAT_182365f50 < fVar6) {
    fVar6 = DAT_182365f50;
  }
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    local_88 = CONCAT44((local_88._4_4_ - fVar7) * fVar6 + fVar7,
                        ((float)local_88 - fVar8) * fVar6 + fVar8);
    fStack_80 = (fStack_80 - 0.0) * fVar6 + 0.0;
    UnityEngine_Transform__set_localEulerAngles(pUVar5,&local_88,0);
    return;
  }
LAB_180ae6f57:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$Horizontal @ 180ae6f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__Horizontal(CARMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  CARGameManager_o *pCVar2;
  RZCarWashUIPanel_o *pRVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_Sprite_o *pUVar9;
  uint uVar10;
  float fVar11;
  undefined8 local_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c5992 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddc0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xddc4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5992 = '\x01';
  }
  uVar7 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  uVar10 = (*DAT_1826d4a90)(uVar7);
  fVar11 = (float)(uVar10 ^ DAT_182367740);
  if (fVar11 == 0.0) {
    pCVar2 = CARGameManager_TypeInfo->static_fields->SP;
    if (((pCVar2 != (CARGameManager_o *)0x0) &&
        (pRVar3 = (pCVar2->fields).UIPanel, pRVar3 != (RZCarWashUIPanel_o *)0x0)) &&
       (pUVar8 = (pRVar3->fields).ABtnLeft, pUVar8 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnDrak,0);
      pCVar2 = CARGameManager_TypeInfo->static_fields->SP;
      if (((pCVar2 != (CARGameManager_o *)0x0) &&
          (pRVar3 = (pCVar2->fields).UIPanel, pRVar3 != (RZCarWashUIPanel_o *)0x0)) &&
         (pUVar8 = (pRVar3->fields).DBtnRight, pUVar8 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnDrak,0);
        (__this->fields).IsHorizontalMove = false;
        return;
      }
    }
    goto LAB_180ae7332;
  }
  pCVar2 = CARGameManager_TypeInfo->static_fields->SP;
  if (0.0 < fVar11) {
    if (((pCVar2 == (CARGameManager_o *)0x0) ||
        (pRVar3 = (pCVar2->fields).UIPanel, pRVar3 == (RZCarWashUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).ABtnLeft, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180ae7332;
    UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnLight,0);
    pCVar2 = CARGameManager_TypeInfo->static_fields->SP;
    if (((pCVar2 == (CARGameManager_o *)0x0) ||
        (pRVar3 = (pCVar2->fields).UIPanel, pRVar3 == (RZCarWashUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).DBtnRight, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180ae7332;
    pUVar9 = (pRVar3->fields).BtnDrak;
  }
  else {
    if (((pCVar2 == (CARGameManager_o *)0x0) ||
        (pRVar3 = (pCVar2->fields).UIPanel, pRVar3 == (RZCarWashUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).ABtnLeft, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180ae7332;
    UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnDrak,0);
    pCVar2 = CARGameManager_TypeInfo->static_fields->SP;
    if (((pCVar2 == (CARGameManager_o *)0x0) ||
        (pRVar3 = (pCVar2->fields).UIPanel, pRVar3 == (RZCarWashUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).DBtnRight, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180ae7332;
    pUVar9 = (pRVar3->fields).BtnLight;
  }
  UnityEngine_UI_Image__set_sprite(pUVar8,pUVar9,0);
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
    local_48 = 0;
    uStack_40 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cadb0 = pcVar4;
    }
    (*DAT_1826cadb0)(lVar5,&local_48);
    local_68 = local_48;
    fStack_60 = (float)(undefined4)uStack_40;
    uStack_5c = uStack_40._4_4_;
    puVar6 = (undefined8 *)FUN_181726830(local_58,&local_68);
    local_68 = *puVar6;
    fStack_60 = *(float *)(puVar6 + 1);
    fVar1 = (__this->fields).angle;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    (__this->fields).targetHAngle.fields.x = (float)local_68 + 0.0;
    (__this->fields).targetHAngle.fields.y = local_68._4_4_ + fVar11 * fVar1;
    (__this->fields).targetHAngle.fields.z = fStack_60 + 0.0;
    (__this->fields).IsHorizontalMove = true;
    return;
  }
LAB_180ae7332:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$Vertical @ 180ae7370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__Vertical(CARMainCamera_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d0 = 1;
    (__this->fields).IsVerticalMove = false;
    return;
  }
  (__this->fields).IsVerticalMove = false;
  return;
}


// ==== CARMainCamera$$OnCtrl @ 180ae73f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__OnCtrl(CARMainCamera_o *__this,MethodInfo *method)

{
  CARGameManager_o *pCVar1;
  RZCarWashUIPanel_o *pRVar2;
  UnityEngine_ParticleSystem_o *pUVar3;
  float fVar4;
  char cVar5;
  code *pcVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 uVar8;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c5a02 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xdde0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a02 = '\x01';
  }
  if (DAT_1826d4af0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4af0 = pcVar6;
  }
  cVar5 = (*DAT_1826d4af0)(0);
  if (cVar5 != '\0') {
    if ((__this->fields).IsMove != false) {
      (__this->fields).IsMove = false;
    }
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_180ae76a7;
    CARGameManager__CloseWater(pCVar1,(MethodInfo *)0x0);
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if ((pCVar1 == (CARGameManager_o *)0x0) ||
       (pRVar2 = (pCVar1->fields).UIPanel, pRVar2 == (RZCarWashUIPanel_o *)0x0)) goto LAB_180ae76a7;
    RZCarWashUIPanel__HideUIMouse(pRVar2,(MethodInfo *)0x0);
  }
  if (DAT_1826d4b38 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d4b38 = pcVar6;
  }
  cVar5 = (*DAT_1826d4b38)(0);
  if (cVar5 == '\0') {
    return;
  }
  pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 != (CARGameManager_o *)0x0) {
    if ((pCVar1->fields).isClick != false) {
      return;
    }
    if (DAT_1826c59e4 == '\0') {
      local_28._0_4_ = 0.0;
      local_28._4_4_ = 0.0;
      local_28._8_8_ = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde08 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c59e4 = '\x01';
    }
    if ((__this->fields).IsMove == false) {
      pUVar7 = CARMainCamera__getNowMousePos
                         ((UnityEngine_Vector3_o *)local_28,__this,(MethodInfo *)0x0);
      fVar4 = (pUVar7->fields).y;
      (__this->fields).curMousePos.fields.x = (pUVar7->fields).x;
      (__this->fields).curMousePos.fields.y = fVar4;
      (__this->fields).curMousePos.fields.z = (pUVar7->fields).z;
      CARMainCamera__SetWaterGunPos(__this,(MethodInfo *)0x0);
      pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
      if (pCVar1 == (CARGameManager_o *)0x0) goto LAB_180ae76a7;
      if ((pCVar1->fields).IsWaterShow == false) {
        CARGameManager__PlaySoundAudio(pCVar1,(pCVar1->fields).shuiGuanAudio,(MethodInfo *)0x0);
        (pCVar1->fields).IsWaterShow = true;
        pUVar3 = (pCVar1->fields).WaterEff;
        if (pUVar3 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_180ae76a7;
        if (DAT_1826d25c0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d25c0 = pcVar6;
        }
        (*DAT_1826d25c0)(pUVar3);
      }
      (__this->fields).IsMove = true;
    }
    CARMainCamera__SetWaterGunPos(__this,(MethodInfo *)0x0);
    pCVar1 = CARGameManager_TypeInfo->static_fields->SP;
    if ((pCVar1 != (CARGameManager_o *)0x0) &&
       (pRVar2 = (pCVar1->fields).UIPanel, pRVar2 != (RZCarWashUIPanel_o *)0x0)) {
      RZCarWashUIPanel__ShowUIMouse(pRVar2,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180ae76a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$SetIsMoveWaterGun @ 180ae76e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__SetIsMoveWaterGun(CARMainCamera_o *__this,MethodInfo *method)

{
  CARGameManager_o *__this_00;
  UnityEngine_ParticleSystem_o *pUVar1;
  float fVar2;
  UnityEngine_Vector3_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c59e4 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e4 = '\x01';
  }
  if ((__this->fields).IsMove == false) {
    pUVar3 = CARMainCamera__getNowMousePos
                       ((UnityEngine_Vector3_o *)local_28,__this,(MethodInfo *)0x0);
    fVar2 = (pUVar3->fields).y;
    (__this->fields).curMousePos.fields.x = (pUVar3->fields).x;
    (__this->fields).curMousePos.fields.y = fVar2;
    (__this->fields).curMousePos.fields.z = (pUVar3->fields).z;
    CARMainCamera__SetWaterGunPos(__this,(MethodInfo *)0x0);
    __this_00 = CARGameManager_TypeInfo->static_fields->SP;
    if (__this_00 == (CARGameManager_o *)0x0) {
LAB_180ae781e:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this_00->fields).IsWaterShow == false) {
      CARGameManager__PlaySoundAudio(__this_00,(__this_00->fields).shuiGuanAudio,(MethodInfo *)0x0);
      (__this_00->fields).IsWaterShow = true;
      pUVar1 = (__this_00->fields).WaterEff;
      if (pUVar1 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_180ae781e;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d25c0 = pcVar4;
      }
      (*DAT_1826d25c0)(pUVar1,1);
    }
    (__this->fields).IsMove = true;
  }
  return;
}


// ==== CARMainCamera$$SetPondage @ 180ae7830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__SetPondage(CARMainCamera_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsMove != false) {
    (__this->fields).IsMove = false;
  }
  return;
}


// ==== CARMainCamera$$SetWaterGunPos @ 180ae7850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera__SetWaterGunPos(CARMainCamera_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_o *pUVar3;
  float fVar4;
  float fVar6;
  uint uVar5;
  UnityEngine_Vector3_Fields local_58;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a69 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a69 = '\x01';
  }
  pUVar3 = CARMainCamera__getNowMousePos
                     ((UnityEngine_Vector3_o *)&local_58,__this,(MethodInfo *)0x0);
  uVar1._0_4_ = (pUVar3->fields).x;
  uVar1._4_4_ = (pUVar3->fields).y;
  fVar2 = (pUVar3->fields).z;
  local_58.x = (__this->fields).curMousePos.fields.x;
  local_58.y = (__this->fields).curMousePos.fields.y;
  local_58.z = (__this->fields).curMousePos.fields.z;
  local_48 = uVar1;
  local_40 = fVar2;
  local_38 = uVar1;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((local_58.x - DAT_182365c5c < (float)local_48) &&
     ((float)local_48 < local_58.x + DAT_182365c5c)) {
    if ((local_58.y - DAT_182365c5c < local_48._4_4_) &&
       (local_48._4_4_ < local_58.y + DAT_182365c5c)) {
      if ((local_58.z - DAT_182365c5c < local_40) && (local_40 < local_58.z + DAT_182365c5c)) {
        (__this->fields).curMousePos.fields.x = (float)(undefined4)uVar1;
        (__this->fields).curMousePos.fields.y = (float)uVar1._4_4_;
        (__this->fields).curMousePos.fields.z = fVar2;
        return;
      }
    }
  }
  fVar2 = (__this->fields).HWdistance;
  fVar4 = (local_38._4_4_ - (__this->fields).curMousePos.fields.y) * (__this->fields).speedHight;
  fVar6 = fVar2;
  if (fVar4 <= fVar2) {
    fVar6 = fVar4;
  }
  if (fVar6 < (float)((uint)fVar2 ^ DAT_182367740)) {
    fVar6 = (float)((uint)fVar2 ^ DAT_182367740);
  }
  uVar5 = (uint)fVar6 ^ DAT_182367740;
  local_30 = local_30 & 0xffffffff00000000;
  (__this->fields).targetWaterGunPos.fields.x = (float)(int)(ulonglong)uVar5;
  (__this->fields).targetWaterGunPos.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
  (__this->fields).targetWaterGunPos.fields.z = 0.0;
  CARMainCamera__OnMoveWaterGunPos(__this,(MethodInfo *)0x0);
  return;
}


// ==== CARMainCamera$$getNowMousePos @ 180ae7a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CARMainCamera__getNowMousePos
          (UnityEngine_Vector3_o *__return_storage_ptr__,CARMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Vector3_o *pUVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_Fields local_28;
  UnityEngine_Vector3_Fields local_18;
  
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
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
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28.x = 0.0;
  local_28.y = 0.0;
  local_28.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cade8 = pcVar2;
  }
  (*DAT_1826cade8)(lVar3,&local_28);
  local_18.x = local_28.x;
  local_18.y = local_28.y;
  local_18.z = local_28.z;
  pUVar4 = CARMainCamera__MouseFollow
                     ((UnityEngine_Vector3_o *)&local_28,__this,(UnityEngine_Vector3_o *)&local_18,
                      (MethodInfo *)0x0);
  fVar1 = (pUVar4->fields).y;
  (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = 0.0;
  return __return_storage_ptr__;
}


// ==== CARMainCamera$$MouseFollow @ 180ae7b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
CARMainCamera__MouseFollow
          (UnityEngine_Vector3_o *__return_storage_ptr__,CARMainCamera_o *__this,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_20;
  
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdb48 = pcVar1;
  }
  lVar2 = (*DAT_1826cdb48)();
  if (lVar2 != 0) {
    local_48._0_4_ = (pos->fields).x;
    local_48._4_4_ = (pos->fields).y;
    local_40 = (pos->fields).z;
    local_38 = 0;
    local_30 = 0;
    if (DAT_1826cdd90 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdd90 = pcVar1;
    }
    (*DAT_1826cdd90)(lVar2,&local_48,2,&local_38);
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4ac8 = pcVar1;
    }
    (*DAT_1826d4ac8)(&local_48);
    uVar3 = local_48;
    local_20 = local_30;
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdb48 = pcVar1;
    }
    lVar2 = (*DAT_1826cdb48)();
    if (lVar2 != 0) {
      local_48 = 0;
      local_40 = 0.0;
      local_38 = uVar3;
      local_30 = local_20;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ce1c0 = pcVar1;
      }
      (*DAT_1826ce1c0)(lVar2,&local_38,2,&local_48);
      (__return_storage_ptr__->fields).x = (float)local_48;
      (__return_storage_ptr__->fields).z = local_40;
      (__return_storage_ptr__->fields).y = local_48._4_4_;
      return __return_storage_ptr__;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CARMainCamera$$.ctor @ 180ae7d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CARMainCamera___ctor(CARMainCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a07 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a07 = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).NowEvent = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


