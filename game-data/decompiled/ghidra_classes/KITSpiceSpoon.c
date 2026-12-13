// ==== KITSpiceSpoon$$Start @ 180960a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__Start(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  (__this->fields).isPlayStart = false;
  (__this->fields).isPlayEnd = false;
  return;
}


// ==== KITSpiceSpoon$$AnimatorPlayStart @ 180960c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__AnimatorPlayStart(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  if ((__this->fields).isPlayStart == false) {
    (__this->fields).isPlayStart = true;
    (__this->fields).isPlayEnd = false;
  }
  return;
}


// ==== KITSpiceSpoon$$AnimatorPlayEnd @ 180960c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__AnimatorPlayEnd(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  if ((__this->fields).isPlayEnd == false) {
    (__this->fields).isPlayStart = false;
    (__this->fields).isPlayEnd = true;
  }
  return;
}


// ==== KITSpiceSpoon$$Update @ 18096b1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__Update(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  KITSpiceSpoon__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITSpiceSpoon$$Loading @ 18096b1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__Loading(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  KITSpicesCtrl_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_98;
  float fStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  float fStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4fce == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf44 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fce = '\x01';
  }
  if ((__this->fields).isPlayStart == false) {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_88 = 0;
    uStack_80 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cadb0 = pcVar1;
    }
    (*DAT_1826cadb0)(lVar3,&local_88);
    local_68 = local_88;
    uStack_60._0_4_ = (float)uStack_80;
    uStack_60._4_4_ = uStack_80._4_4_;
    puVar4 = (undefined8 *)FUN_181726830(&local_58,&local_68);
    local_68 = *puVar4;
    uStack_60 = CONCAT44(uStack_60._4_4_,*(undefined4 *)(puVar4 + 1));
    local_78._0_4_ = (__this->fields).startAngel.fields.x;
    local_78._4_4_ = (__this->fields).startAngel.fields.y;
    fStack_70 = (__this->fields).startAngel.fields.z;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_88 = 0;
      uStack_80 = 0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cadb0 = pcVar1;
      }
      (*DAT_1826cadb0)(lVar3,&local_88);
      local_98 = local_88;
      fStack_90 = (float)uStack_80;
      uStack_8c = uStack_80._4_4_;
      puVar4 = (undefined8 *)FUN_181726830(&local_58,&local_98);
      local_98 = *puVar4;
      fStack_90 = *(float *)(puVar4 + 1);
      local_88._0_4_ = (__this->fields).startAngel.fields.x;
      local_88._4_4_ = (__this->fields).startAngel.fields.y;
      uStack_80 = CONCAT44(uStack_80._4_4_,(__this->fields).startAngel.fields.z);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_58 = CONCAT44(local_98._4_4_ - local_88._4_4_,(float)local_98 - (float)local_88);
      local_50 = CONCAT44(local_50._4_4_,fStack_90 - (float)uStack_80);
      fVar6 = (float)FUN_181c174b0(&local_58);
      fVar8 = (__this->fields).speed;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar1 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb4a8 = pcVar1;
      }
      fVar7 = (float)(*DAT_1826cb4a8)();
      fVar7 = (DAT_182365f50 / fVar6) * fVar8 * fVar7;
      if (DAT_1826d21a6 == '\0') {
        local_58 = 0;
        local_50 = 0;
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
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (DAT_182365f50 < fVar7) {
        fVar7 = DAT_182365f50;
      }
      if (lVar2 != 0) {
        local_58 = CONCAT44((local_78._4_4_ - local_68._4_4_) * fVar7 + local_68._4_4_,
                            ((float)local_78 - (float)local_68) * fVar7 + (float)local_68);
        local_50 = CONCAT44(local_50._4_4_,(fStack_70 - (float)uStack_60) * fVar7 + (float)uStack_60
                           );
        UnityEngine_Transform__set_localEulerAngles(lVar2,&local_58,0);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar1 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar1;
        }
        lVar2 = (*DAT_1826cdc30)(__this);
        if (lVar2 != 0) {
          local_68 = 0;
          uStack_60 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cadb0 = pcVar1;
          }
          (*DAT_1826cadb0)(lVar2,&local_68);
          local_78 = local_68;
          fStack_70 = (float)uStack_60;
          uStack_6c = uStack_60._4_4_;
          puVar4 = (undefined8 *)FUN_181726830(&local_58);
          local_78 = *puVar4;
          fStack_70 = *(float *)(puVar4 + 1);
          local_68._0_4_ = (__this->fields).startAngel.fields.x;
          local_68._4_4_ = (__this->fields).startAngel.fields.y;
          uStack_60 = CONCAT44(uStack_60._4_4_,(__this->fields).startAngel.fields.z);
          fVar8 = (__this->fields).speed;
          if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar8 = fVar8 / DAT_1823666f8;
          if (((float)local_68 - fVar8 < (float)local_78) &&
             ((float)local_78 < (float)local_68 + fVar8)) {
            if ((local_68._4_4_ - fVar8 < local_78._4_4_) &&
               (((local_78._4_4_ < local_68._4_4_ + fVar8 && ((float)uStack_60 - fVar8 < fStack_70))
                && (fStack_70 < (float)uStack_60 + fVar8)))) {
              __this_00 = (__this->fields).m_ctrl;
              if (__this_00 != (KITSpicesCtrl_o *)0x0) {
                KITSpicesCtrl__SpoonAnimatorEnd(__this_00,(MethodInfo *)0x0);
                (__this->fields).isPlayStart = false;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar1 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar1;
                }
                lVar2 = (*DAT_1826cdc30)(__this);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
                if (lVar2 != 0) {
                  local_58 = *puVar4;
                  local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(puVar4 + 1));
                  UnityEngine_Transform__set_localEulerAngles(lVar2,&local_58,0);
                  return;
                }
              }
              goto LAB_18096b791;
            }
          }
          return;
        }
      }
    }
  }
LAB_18096b791:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpiceSpoon$$BasisSpeed @ 18096b850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__BasisSpeed(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *__this_00;
  KITData_o *pKVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5053 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5053 = '\x01';
  }
  __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (__this_00 != (RZKitchen_RZKITGameManager_o *)0x0) {
    pKVar1 = RZKitchen_RZKITGameManager__get_Data(__this_00,(MethodInfo *)0x0);
    if (pKVar1 != (KITData_o *)0x0) {
      (__this->fields).speed = DAT_1823667a8 / (pKVar1->fields).stirGap_max;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpiceSpoon$$MaxSpeed @ 18096b900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpiceSpoon__MaxSpeed(KITSpiceSpoon_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *__this_00;
  KITData_o *pKVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f81 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f81 = '\x01';
  }
  __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (__this_00 != (RZKitchen_RZKITGameManager_o *)0x0) {
    pKVar1 = RZKitchen_RZKITGameManager__get_Data(__this_00,(MethodInfo *)0x0);
    if (pKVar1 != (KITData_o *)0x0) {
      (__this->fields).speed = DAT_1823667a8 / (pKVar1->fields).stirGap_min;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


