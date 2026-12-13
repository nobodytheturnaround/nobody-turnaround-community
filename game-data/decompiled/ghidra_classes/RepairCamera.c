// ==== RepairCamera$$Init @ 180561450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__Init(RepairCamera_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c3875 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3875 = '\x01';
  }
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
  (__this->fields).___ = 0.0;
  return;
}


// ==== RepairCamera$$Update @ 1805615d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__Update(RepairCamera_o *__this,MethodInfo *method)

{
  RepairGameManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c391d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e924 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c391d = '\x01';
  }
  pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 == (RepairGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pRVar1->fields)._IsEnable != false) && ((__this->fields).IsUpdate != false)) {
    RepairCamera__Horizontal(__this,(MethodInfo *)0x0);
    if ((__this->fields).IsHorizontalMove != false) {
      RepairCamera__OnHorizontalMove(__this,(MethodInfo *)0x0);
    }
  }
  if (((__this->fields).isMove == false) || ((__this->fields).IsUpdate != false)) {
    return;
  }
  RepairCamera__Move(__this,(MethodInfo *)0x0);
  return;
}


// ==== RepairCamera$$Move @ 1805616a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__Move(RepairCamera_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c38c3 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e90c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c3 = '\x01';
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
            if (((float)local_78 - fVar1 < (float)local_88) &&
               ((float)local_88 < (float)local_78 + fVar1)) {
              if ((local_78._4_4_ - fVar1 < local_88._4_4_) &&
                 (((local_88._4_4_ < local_78._4_4_ + fVar1 && (fStack_70 - fVar1 < local_80)) &&
                  (local_80 < fStack_70 + fVar1)))) {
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
                  if (local_88._4_4_ < local_78._4_4_ - DAT_182365d18) {
                    return;
                  }
                  if (local_78._4_4_ + DAT_182365d18 < local_88._4_4_) {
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
                      (__this->fields).isMove = false;
                      (__this->fields).IsUpdate = true;
                      pUVar2 = (__this->fields).NowEvent;
                      if (pUVar2 == (UnityEngine_Events_UnityEvent_o *)0x0) {
                        return;
                      }
                      UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
                      pUVar2 = (__this->fields).NowEvent;
                      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                        return;
                      }
                    }
                  }
                }
                goto LAB_180561e7c;
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_180561e7c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCamera$$OnMoveReset @ 180561fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__OnMoveReset
               (RepairCamera_o *__this,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  float fVar3;
  undefined8 *puVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3884 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e91c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3884 = '\x01';
  }
  fVar3 = (__this->fields).initialPos.fields.y;
  (__this->fields).targetPos.fields.x = (__this->fields).initialPos.fields.x;
  (__this->fields).targetPos.fields.y = fVar3;
  (__this->fields).targetPos.fields.z = (__this->fields).initialPos.fields.z;
  fVar3 = (__this->fields).initialAge.fields.y;
  (__this->fields).targetAngle.fields.x = (__this->fields).initialAge.fields.x;
  (__this->fields).targetAngle.fields.y = fVar3;
  (__this->fields).targetAngle.fields.z = (__this->fields).initialAge.fields.z;
  (__this->fields).isMove = true;
  (__this->fields).IsUpdate = false;
  (__this->fields).IsHorizontalMove = false;
  (__this->fields).___ = 0.0;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar4;
  (__this->fields).targetHAngle.fields.x = (float)(int)uVar1;
  (__this->fields).targetHAngle.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).targetHAngle.fields.z = *(float *)(puVar4 + 1);
  puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar4;
  (__this->fields).targetVAngle.fields.x = (float)(int)uVar1;
  (__this->fields).targetVAngle.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).targetVAngle.fields.z = *(float *)(puVar4 + 1);
  pUVar2 = (__this->fields).NowEvent;
  if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar2 = (__this->fields).NowEvent;
    if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,action,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCamera$$Judge @ 180562120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RepairCamera__Judge(RepairCamera_o *__this,UnityEngine_Vector3_o *angle1,
                        UnityEngine_Vector3_o *angle2,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_34;
  float fStack_24;
  
  fVar1 = (angle1->fields).y;
  fVar4 = (angle1->fields).x;
  fVar2 = (angle2->fields).y;
  fVar3 = (angle2->fields).x;
  if (DAT_18236674c < fVar4) {
    fVar4 = DAT_1823667a8 - fVar4;
  }
  if (DAT_18236674c < fVar1) {
    fVar1 = DAT_1823667a8 - fVar1;
  }
  if (DAT_18236674c < fVar3) {
    fVar3 = DAT_1823667a8 - fVar3;
  }
  if (DAT_18236674c < fVar2) {
    fVar2 = DAT_1823667a8 - fVar2;
  }
  if ((((fVar4 < fVar3 + DAT_182365d18) && (fVar3 - DAT_182365d18 < fVar4)) &&
      (fVar1 < fVar2 + DAT_182365d18)) && (fVar2 - DAT_182365d78 < fVar1)) {
    return true;
  }
  return false;
}


// ==== RepairCamera$$Loading @ 180562200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__Loading(RepairCamera_o *__this,MethodInfo *method)

{
  RepairCamera__Horizontal(__this,(MethodInfo *)0x0);
  if ((__this->fields).IsHorizontalMove == false) {
    return;
  }
  RepairCamera__OnHorizontalMove(__this,(MethodInfo *)0x0);
  return;
}


// ==== RepairCamera$$Horizontal @ 180562230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__Horizontal(RepairCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  RepairGameManager_o *pRVar2;
  RZRepairUIPanel_o *pRVar3;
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
  
  if (DAT_1826c38d6 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e8f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d6 = '\x01';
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
    pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
    if (((pRVar2 != (RepairGameManager_o *)0x0) &&
        (pRVar3 = (pRVar2->fields).UIPanel, pRVar3 != (RZRepairUIPanel_o *)0x0)) &&
       (pUVar8 = (pRVar3->fields).ABtnLeft, pUVar8 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnDrak,0);
      pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
      if (((pRVar2 != (RepairGameManager_o *)0x0) &&
          (pRVar3 = (pRVar2->fields).UIPanel, pRVar3 != (RZRepairUIPanel_o *)0x0)) &&
         (pUVar8 = (pRVar3->fields).DBtnRight, pUVar8 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnDrak,0);
        (__this->fields).IsHorizontalMove = false;
        return;
      }
    }
    goto LAB_1805625d8;
  }
  pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
  if (0.0 < fVar11) {
    if (((pRVar2 == (RepairGameManager_o *)0x0) ||
        (pRVar3 = (pRVar2->fields).UIPanel, pRVar3 == (RZRepairUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).ABtnLeft, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805625d8;
    UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnLight,0);
    pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
    if (((pRVar2 == (RepairGameManager_o *)0x0) ||
        (pRVar3 = (pRVar2->fields).UIPanel, pRVar3 == (RZRepairUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).DBtnRight, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805625d8;
    pUVar9 = (pRVar3->fields).BtnDrak;
  }
  else {
    if (((pRVar2 == (RepairGameManager_o *)0x0) ||
        (pRVar3 = (pRVar2->fields).UIPanel, pRVar3 == (RZRepairUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).ABtnLeft, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805625d8;
    UnityEngine_UI_Image__set_sprite(pUVar8,(pRVar3->fields).BtnDrak,0);
    pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
    if (((pRVar2 == (RepairGameManager_o *)0x0) ||
        (pRVar3 = (pRVar2->fields).UIPanel, pRVar3 == (RZRepairUIPanel_o *)0x0)) ||
       (pUVar8 = (pRVar3->fields).DBtnRight, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805625d8;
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
LAB_1805625d8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCamera$$OnHorizontalMove @ 180562610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__OnHorizontalMove(RepairCamera_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c38ae == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e914 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ae = '\x01';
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
      RepairCamera__MoveTo(__this,fVar8,(float)((ulonglong)local_88 >> 0x20),(MethodInfo *)0x0);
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


// ==== RepairCamera$$MoveTo @ 180562a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera__MoveTo(RepairCamera_o *__this,float _old,float _new,MethodInfo *method)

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
  
  if (DAT_1826c3889 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e904 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3889 = '\x01';
  }
  fVar8 = (__this->fields).___;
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
  fVar7 = (__this->fields).___;
  if (DAT_18236674c < fVar7) {
    fVar7 = DAT_1823667a8 - fVar7;
  }
  (__this->fields).___ = fVar7;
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
      (__this->fields).___ = _old;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCamera$$.ctor @ 180562d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCamera___ctor(RepairCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3894 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e92c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3894 = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).NowEvent = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


