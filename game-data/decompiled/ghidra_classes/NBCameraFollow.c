// ==== NBCameraFollow$$Start @ 1804f2ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NBCameraFollow__Start(NBCameraFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f3 = '\x01';
  }
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(pUVar1,&local_38);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_28);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      (__this->fields).dist.fields.x = (float)local_38 - (float)local_28;
      (__this->fields).dist.fields.y = local_38._4_4_ - local_28._4_4_;
      (__this->fields).dist.fields.z = local_30 - (float)local_20;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NBCameraFollow$$LateUpdate @ 1804f2ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NBCameraFollow__LateUpdate(NBCameraFollow_o *__this,MethodInfo *method)

{
  NBCameraFollow__MoveToPlayer(__this,(MethodInfo *)0x0);
  return;
}


// ==== NBCameraFollow$$MoveToPlayer @ 1804f2cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NBCameraFollow__MoveToPlayer(NBCameraFollow_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  float fVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 local_68;
  
  if (DAT_1826c365a == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f74 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c365a = '\x01';
  }
  pUVar2 = (__this->fields).target;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Implicit(pUVar2,0);
  if (cVar4 == '\0') {
    return;
  }
  pUVar2 = (__this->fields).target;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cade8 = pcVar5;
    }
    (*DAT_1826cade8)(pUVar2,&local_98);
    fVar10 = (__this->fields).dist.fields.x;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(__this);
    if (lVar6 != 0) {
      local_88 = 0;
      local_80 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(lVar6,&local_88);
      pUVar2 = (__this->fields).target;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_78 = 0;
        local_70 = local_70 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(pUVar2,&local_78);
        fVar10 = (float)local_98 - fVar10;
        fVar3 = local_88._4_4_;
        fVar11 = (float)local_70 - (__this->fields).dist.fields.z;
        pUVar2 = (__this->fields).Left;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(pUVar2,&local_88);
          if (fVar10 < (float)local_88) {
            pUVar2 = (__this->fields).Left;
            if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f334d;
            local_78 = 0;
            local_70 = local_70 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(pUVar2,&local_78);
            fVar10 = (float)local_78;
          }
          pUVar2 = (__this->fields).Right;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(pUVar2,&local_98);
            if ((float)local_98 < fVar10) {
              pUVar2 = (__this->fields).Right;
              if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f334d;
              local_78 = 0;
              local_70 = local_70 & 0xffffffff00000000;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(pUVar2,&local_78);
              fVar10 = (float)local_78;
            }
            pUVar2 = (__this->fields).Back;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(pUVar2,&local_88);
              if (fVar11 < local_80) {
                pUVar2 = (__this->fields).Back;
                if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f334d;
                local_78 = 0;
                local_70 = local_70 & 0xffffffff00000000;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(pUVar2,&local_78);
                fVar11 = (float)local_70;
              }
              pUVar2 = (__this->fields).Forward;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                local_98 = 0;
                local_90 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(pUVar2,&local_98);
                if (local_90 < fVar11) {
                  pUVar2 = (__this->fields).Forward;
                  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f334d;
                  local_78 = 0;
                  local_70 = local_70 & 0xffffffff00000000;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cade8 = pcVar5;
                  }
                  (*DAT_1826cade8)(pUVar2,&local_78);
                  fVar11 = (float)local_70;
                }
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                lVar6 = (*DAT_1826cdc30)(__this);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                lVar7 = (*DAT_1826cdc30)(__this);
                if (lVar7 != 0) {
                  local_98 = 0;
                  local_90 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cade8 = pcVar5;
                  }
                  (*DAT_1826cade8)(lVar7,&local_98);
                  fVar1 = (__this->fields).heightDamping;
                  if (DAT_1826cb4a8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cb4a8 = pcVar5;
                  }
                  fVar9 = (float)(*DAT_1826cb4a8)();
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  fVar9 = fVar9 * fVar1;
                  if (DAT_1826d21a6 == '\0') {
                    local_78 = 0;
                    local_70 = 0;
                    local_68 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c +
                                   DAT_1826bf490),&local_78);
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
                  else if (DAT_182365f50 < fVar9) {
                    fVar9 = DAT_182365f50;
                  }
                  if (lVar6 != 0) {
                    local_78 = CONCAT44((fVar3 - local_98._4_4_) * fVar9 + local_98._4_4_,
                                        (fVar10 - (float)local_98) * fVar9 + (float)local_98);
                    local_70 = CONCAT44(local_70._4_4_,(fVar11 - local_90) * fVar9 + local_90);
                    if (DAT_1826cb220 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240(
                                             "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cb220 = pcVar5;
                    }
                    (*DAT_1826cb220)(lVar6,&local_78);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1804f334d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NBCameraFollow$$.ctor @ 1804f34d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NBCameraFollow___ctor(NBCameraFollow_o *__this,MethodInfo *method)

{
  (__this->fields).soomthTime = 0.1;
  (__this->fields).heightDamping = 2.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


