// ==== RZMTBMainCamera$$LateUpdate @ 180a199a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMainCamera__LateUpdate(RZMTBMainCamera_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *__this_00;
  bool bVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ff = '\x01';
  }
  __this_00 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (__this_00 == (RZMTBGameMgr_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = RZMTBGameMgr__get_IsEnabled(__this_00,(MethodInfo *)0x0);
  if (bVar1) {
    RZMTBMainCamera__MoveToPlayer(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RZMTBMainCamera$$MoveToPlayer @ 180a19a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMainCamera__MoveToPlayer(RZMTBMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  float fVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 local_68;
  
  if (DAT_1826c5571 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf74 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5571 = '\x01';
  }
  pUVar2 = (__this->fields).player;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Implicit(pUVar2,0);
  if (cVar4 == '\0') {
    return;
  }
  pUVar2 = (__this->fields).player;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_a8 = 0;
    local_a0 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cade8 = pcVar5;
    }
    (*DAT_1826cade8)(pUVar2,&local_a8);
    fVar8 = (__this->fields).dist.fields.x;
    pUVar2 = (__this->fields).MoveCamera;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_98 = 0;
      local_90 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(pUVar2,&local_98);
      pUVar2 = (__this->fields).player;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_88 = 0;
        local_80 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(pUVar2,&local_88);
        fVar8 = (float)local_a8 - fVar8;
        fVar3 = local_98._4_4_;
        fVar9 = local_80 - (__this->fields).dist.fields.z;
        pUVar2 = (__this->fields).Left;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_98 = 0;
          local_90 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(pUVar2,&local_98);
          if ((float)local_98 < fVar8) {
            pUVar2 = (__this->fields).Left;
            if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180a1a043;
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(pUVar2,&local_88);
            fVar8 = (float)local_88;
          }
          pUVar2 = (__this->fields).Right;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            local_a8 = 0;
            local_a0 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(pUVar2,&local_a8);
            if (fVar8 < (float)local_a8) {
              pUVar2 = (__this->fields).Right;
              if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180a1a043;
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(pUVar2,&local_88);
              fVar8 = (float)local_88;
            }
            pUVar2 = (__this->fields).Back;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              local_98 = 0;
              local_90 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(pUVar2,&local_98);
              if (local_90 < fVar9) {
                pUVar2 = (__this->fields).Back;
                if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180a1a043;
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(pUVar2,&local_88);
                fVar9 = local_80;
              }
              pUVar2 = (__this->fields).Forward;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                local_78 = 0;
                local_70 = local_70 & 0xffffffff00000000;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(pUVar2,&local_78);
                if (fVar9 < (float)local_70) {
                  pUVar2 = (__this->fields).Forward;
                  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180a1a043;
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cade8 = pcVar5;
                  }
                  (*DAT_1826cade8)(pUVar2,&local_88);
                  fVar9 = local_80;
                }
                pUVar2 = (__this->fields).MoveCamera;
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  local_a8 = 0;
                  local_a0 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cade8 = pcVar5;
                  }
                  (*DAT_1826cade8)(pUVar2,&local_a8);
                  fVar1 = (__this->fields).heightDamping;
                  if (DAT_1826cb4a8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
                    if (pcVar5 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cb4a8 = pcVar5;
                  }
                  fVar7 = (float)(*DAT_1826cb4a8)();
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  fVar7 = fVar7 * fVar1;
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
                  if (fVar7 < 0.0) {
                    fVar7 = 0.0;
                  }
                  else if (DAT_182365f50 < fVar7) {
                    fVar7 = DAT_182365f50;
                  }
                  local_78 = CONCAT44((fVar3 - local_a8._4_4_) * fVar7 + local_a8._4_4_,
                                      (fVar8 - (float)local_a8) * fVar7 + (float)local_a8);
                  local_70 = CONCAT44(local_70._4_4_,(fVar9 - local_a0) * fVar7 + local_a0);
                  if (DAT_1826cb220 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cb220 = pcVar5;
                  }
                  (*DAT_1826cb220)(pUVar2,&local_78);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180a1a043:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBMainCamera$$InitDistance @ 180a1a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMainCamera__InitDistance(RZMTBMainCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c5516 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5516 = '\x01';
  }
  pUVar1 = (__this->fields).player;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(pUVar1,&local_38);
    pUVar1 = (__this->fields).MoveCamera;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(pUVar1,&local_28);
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


// ==== RZMTBMainCamera$$.ctor @ 180a1a310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMainCamera___ctor(RZMTBMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).soomthTime = 0.1;
  (__this->fields).heightDamping = 2.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


