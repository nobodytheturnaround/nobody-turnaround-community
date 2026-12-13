// ==== PathedProjectile$$Initalize @ 1806376b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathedProjectile__Initalize
               (PathedProjectile_o *__this,UnityEngine_Transform_o *destination,float speed,
               MethodInfo *method)

{
  (__this->fields).speed = speed;
  (__this->fields).destination = destination;
  return;
}


// ==== PathedProjectile$$Update @ 1806376c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathedProjectile__Update(PathedProjectile_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3e59 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x385f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x385fc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e59 = '\x01';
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
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(lVar5,&local_68);
    pUVar2 = (__this->fields).destination;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_58 = 0;
      local_50 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(pUVar2,&local_58);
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
      fVar1 = (__this->fields).speed;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = local_58;
      local_40 = CONCAT44(local_40._4_4_,local_50);
      local_58 = local_68;
      local_50 = local_60;
      puVar6 = (undefined8 *)
               UnityEngine_Vector3__MoveTowards(&local_68,&local_58,&local_48,fVar1 * fVar8,0);
      if (lVar4 != 0) {
        local_48 = *puVar6;
        local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)(puVar6 + 1));
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb220 = pcVar3;
        }
        (*DAT_1826cb220)(lVar4,&local_48);
        pUVar2 = (__this->fields).destination;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(pUVar2);
          if (lVar4 != 0) {
            local_68 = 0;
            local_60 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cade8 = pcVar3;
            }
            (*DAT_1826cade8)(lVar4,&local_68);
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
              local_50 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cade8 = pcVar3;
              }
              (*DAT_1826cade8)(lVar4,&local_58);
              if ((local_68._4_4_ - local_58._4_4_) * (local_68._4_4_ - local_58._4_4_) +
                  ((float)local_68 - (float)local_58) * ((float)local_68 - (float)local_58) +
                  (local_60 - local_50) * (local_60 - local_50) <= DAT_182365c4c) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar3 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cda70 = pcVar3;
                }
                uVar7 = (*DAT_1826cda70)(__this);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Object__Destroy(uVar7,0);
              }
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


