// ==== AirPlaneBackgroundTransform$$Start @ 180554030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneBackgroundTransform__Start(AirPlaneBackgroundTransform_o *__this,MethodInfo *method)

{
  (__this->fields).moveSpeed = 100.0;
  return;
}


// ==== AirPlaneBackgroundTransform$$Update @ 180554040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneBackgroundTransform__Update(AirPlaneBackgroundTransform_o *__this,MethodInfo *method)

{
  float fVar1;
  AirPlaneGameManager_o *pAVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3834 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12d4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3834 = '\x01';
  }
  pAVar2 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar2 != (AirPlaneGameManager_o *)0x0) {
    if ((pAVar2->fields).gameState != 0) {
      return;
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
    if (lVar5 != 0) {
      local_98 = 0;
      local_90 = 0.0;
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
      (*DAT_1826cb250)(lVar5,&local_98);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar1 = (__this->fields).moveSpeed;
      puVar6 = (undefined8 *)UnityEngine_Vector3__get_down(&local_68,0);
      local_88 = *puVar6;
      fVar9 = (float)local_88;
      uVar3 = (ulonglong)local_88 >> 0x20;
      local_80 = *(float *)(puVar6 + 1);
      fVar10 = local_80 * fVar1;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb4a8 = pcVar4;
      }
      fVar8 = (float)(*DAT_1826cb4a8)();
      local_88 = CONCAT44((float)uVar3 * fVar1 * fVar8 + local_98._4_4_,
                          fVar9 * fVar1 * fVar8 + (float)local_98);
      local_80 = fVar10 * fVar8 + local_90;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca9c0 = pcVar4;
      }
      (*DAT_1826ca9c0)(lVar5,&local_88);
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
        local_88 = 0;
        local_80 = 0.0;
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
        (*DAT_1826cb250)(lVar5,&local_88);
        if (local_88._4_4_ <= DAT_182366b34) {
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
          if (lVar5 == 0) goto LAB_1805543f4;
          local_98 = 0;
          local_90 = 0.0;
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
          (*DAT_1826cb250)(lVar5,&local_98);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_88 = CONCAT44(local_98._4_4_ + _DAT_182366870,(float)local_98 + 0.0);
          local_80 = local_90 + 0.0;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ca9c0 = pcVar4;
          }
          (*DAT_1826ca9c0)(lVar5,&local_88);
        }
        return;
      }
    }
  }
LAB_1805543f4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


