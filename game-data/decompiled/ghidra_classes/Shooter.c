// ==== Shooter$$Start @ 181d5de30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shooter__Start(Shooter_o *__this,MethodInfo *method)

{
  (__this->fields).speed = (__this->fields).defaultSpeed;
  return;
}


// ==== Shooter$$Shoot @ 181d5de40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shooter__Shoot(Shooter_o *__this,Projectile_o *projectile,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  float fVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  Il2CppMethodPointer local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  Il2CppMethodPointer local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5943 == '\0') {
    local_28 = (Il2CppMethodPointer)0x0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5943 = '\x01';
  }
  if (projectile != (Projectile_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(projectile);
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
      local_38 = (Il2CppMethodPointer)0x0;
      uStack_30 = 0;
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
      (*DAT_1826cade8)(lVar5,&local_38);
      if (lVar4 != 0) {
        local_28 = local_38;
        uStack_20 = CONCAT44(uStack_20._4_4_,uStack_30);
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
        (*DAT_1826cb220)(lVar4,&local_28);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(projectile);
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
          local_28 = (Il2CppMethodPointer)0x0;
          uStack_20 = 0;
          if (DAT_1826cb1e0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb1e0 = pcVar3;
          }
          (*DAT_1826cb1e0)(lVar5,&local_28);
          if (lVar4 != 0) {
            local_38 = local_28;
            uStack_30 = (undefined4)uStack_20;
            uStack_2c = uStack_20._4_4_;
            if (DAT_1826cab28 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cab28 = pcVar3;
            }
            (*DAT_1826cab28)(lVar4,&local_38);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar4 = (*DAT_1826cdc30)(projectile);
            if (lVar4 != 0) {
              pUVar1 = (__this->fields).parentRegion;
              if (DAT_1826cb658 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cb658 = pcVar3;
              }
              (*DAT_1826cb658)(lVar4,pUVar1,1);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(projectile);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar6 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
              if (lVar4 != 0) {
                local_28 = (Il2CppMethodPointer)*puVar6;
                uStack_20 = CONCAT44(uStack_20._4_4_,*(undefined4 *)(puVar6 + 1));
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cae70 = pcVar3;
                }
                (*DAT_1826cae70)(lVar4,&local_28);
                (projectile->fields).speed = (__this->fields).speed;
                fVar2 = (__this->fields).direction.fields.y;
                (projectile->fields).direction.fields.x = (__this->fields).direction.fields.x;
                (projectile->fields).direction.fields.y = fVar2;
                (projectile->fields).direction.fields.z = (__this->fields).direction.fields.z;
                if ((__this->fields).autoMoveProjectile != false) {
                  (projectile->fields).state = 1;
                }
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


// ==== Shooter$$.ctor @ 181d5e300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Shooter___ctor(Shooter_o *__this,MethodInfo *method)

{
  (__this->fields).autoMoveProjectile = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


