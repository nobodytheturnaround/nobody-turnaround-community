// ==== CameraFollow$$Awake @ 1805287c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraFollow__Awake(CameraFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c378b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c378b = '\x01';
  }
  CameraFollow_TypeInfo->static_fields->Instance = __this;
  pUVar1 = (__this->fields).targetTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28 = 0;
  local_20 = local_20 & 0xffffffff00000000;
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
  (*DAT_1826cade8)(pUVar1,&local_28);
  (__this->fields).targetLastPos.fields.x = (float)(undefined4)local_28;
  (__this->fields).targetLastPos.fields.y = (float)local_28._4_4_;
  (__this->fields).targetLastPos.fields.z = (float)local_20;
  return;
}


// ==== CameraFollow$$Start @ 1805288c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraFollow__Start(CameraFollow_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  PlayerRange_o *pPVar3;
  float fVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Vector2_o UVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float local_res18;
  float fStackX_1c;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c3740 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec34 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3740 = '\x01';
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
  if (lVar6 != 0) {
    local_88 = 0;
    local_80 = 0.0;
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
    (*DAT_1826cade8)(lVar6,&local_88);
    pUVar2 = (__this->fields).targetTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_78 = 0;
      local_70 = 0.0;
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
      (*DAT_1826cade8)(pUVar2,&local_78);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_50 = CONCAT44(local_50._4_4_,local_80 - local_70);
      (__this->fields).offset.fields.x = (float)local_88 - (float)local_78;
      (__this->fields).offset.fields.y = local_88._4_4_ - local_78._4_4_;
      (__this->fields).offset.fields.z = local_80 - local_70;
      pPVar3 = (__this->fields).range;
      if (pPVar3 != (PlayerRange_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pPVar3);
        if (lVar6 != 0) {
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
          (*DAT_1826cade8)(lVar6,&local_88);
          pPVar3 = (__this->fields).range;
          if (pPVar3 != (PlayerRange_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(pPVar3);
            if (lVar6 != 0) {
              local_78 = 0;
              local_70 = 0.0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cb208 = pcVar5;
              }
              (*DAT_1826cb208)(lVar6,&local_78);
              pPVar3 = (__this->fields).range;
              if (pPVar3 != (PlayerRange_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                lVar6 = (*DAT_1826cdc30)(pPVar3);
                if (lVar6 != 0) {
                  local_58 = 0;
                  local_50 = local_50 & 0xffffffff00000000;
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
                  (*DAT_1826cade8)(lVar6,&local_58);
                  pPVar3 = (__this->fields).range;
                  if (pPVar3 != (PlayerRange_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cdc30 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cdc30)(pPVar3);
                    if (lVar6 != 0) {
                      local_68 = 0;
                      local_60 = 0.0;
                      if (DAT_1826cb208 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar5 == (code *)0x0) {
                          uVar8 = FUN_180116240(
                                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cb208 = pcVar5;
                      }
                      (*DAT_1826cb208)(lVar6,&local_68);
                      fVar4 = DAT_182365e44;
                      fVar10 = (float)local_88 - (float)local_78 * DAT_182365e44;
                      fVar9 = (float)local_68 * DAT_182365e44 + (float)local_58;
                      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      UVar7 = UnityEngine_Vector2__get_one((MethodInfo *)0x0);
                      local_res18 = UVar7.fields.x;
                      fStackX_1c = UVar7.fields.y;
                      fVar1 = (__this->fields).offset.fields.x;
                      (__this->fields).Xrange.fields.x =
                           fVar10 + local_res18 * (__this->fields).offset.fields.x;
                      (__this->fields).Xrange.fields.y = fVar9 + fStackX_1c * fVar1;
                      pPVar3 = (__this->fields).range;
                      if (pPVar3 != (PlayerRange_o *)0x0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar5;
                        }
                        lVar6 = (*DAT_1826cdc30)(pPVar3);
                        if (lVar6 != 0) {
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
                          (*DAT_1826cade8)(lVar6,&local_88);
                          pPVar3 = (__this->fields).range;
                          if (pPVar3 != (PlayerRange_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar5 == (code *)0x0) {
                                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826cdc30 = pcVar5;
                            }
                            lVar6 = (*DAT_1826cdc30)(pPVar3);
                            if (lVar6 != 0) {
                              local_78 = 0;
                              local_70 = 0.0;
                              if (DAT_1826cb208 == (code *)0x0) {
                                pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar5 == (code *)0x0) {
                                  uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cb208 = pcVar5;
                              }
                              (*DAT_1826cb208)(lVar6,&local_78);
                              pPVar3 = (__this->fields).range;
                              if (pPVar3 != (PlayerRange_o *)0x0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar5 == (code *)0x0) {
                                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826cdc30 = pcVar5;
                                }
                                lVar6 = (*DAT_1826cdc30)(pPVar3);
                                if (lVar6 != 0) {
                                  local_68 = 0;
                                  local_60 = 0.0;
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
                                  (*DAT_1826cade8)(lVar6,&local_68);
                                  pPVar3 = (__this->fields).range;
                                  if (pPVar3 != (PlayerRange_o *)0x0) {
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar5 == (code *)0x0) {
                                        uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar8,0);
                                      }
                                      DAT_1826cdc30 = pcVar5;
                                    }
                                    lVar6 = (*DAT_1826cdc30)(pPVar3);
                                    if (lVar6 != 0) {
                                      local_58 = 0;
                                      local_50 = local_50 & 0xffffffff00000000;
                                      if (DAT_1826cb208 == (code *)0x0) {
                                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar5 == (code *)0x0) {
                                          uVar8 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar8,0);
                                        }
                                        DAT_1826cb208 = pcVar5;
                                      }
                                      (*DAT_1826cb208)(lVar6,&local_58);
                                      fVar10 = (float)local_50 * fVar4 + local_60;
                                      UVar7 = UnityEngine_Vector2__get_one((MethodInfo *)0x0);
                                      local_res18 = UVar7.fields.x;
                                      fStackX_1c = UVar7.fields.y;
                                      fVar9 = (__this->fields).offset.fields.z;
                                      (__this->fields).Zrange.fields.x =
                                           (local_80 - local_70 * fVar4) +
                                           local_res18 * (__this->fields).offset.fields.z;
                                      (__this->fields).Zrange.fields.y = fVar10 + fStackX_1c * fVar9
                                      ;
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
                  }
                }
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


// ==== CameraFollow$$Update @ 180529100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraFollow__Update(CameraFollow_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Transform_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c3731 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec3c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3731 = '\x01';
  }
  pUVar4 = (__this->fields).targetTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
  if (cVar5 == '\0') {
    return;
  }
  pUVar4 = (__this->fields).targetTrans;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(pUVar4,&local_78);
    local_68._0_4_ = (__this->fields).offset.fields.x;
    local_68._4_4_ = (__this->fields).offset.fields.y;
    local_60 = (__this->fields).offset.fields.z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    (__this->fields).destination.fields.x = (float)local_78 + (float)local_68;
    (__this->fields).destination.fields.y = local_68._4_4_ + local_78._4_4_;
    (__this->fields).destination.fields.z = local_60 + local_70;
    fVar1 = (__this->fields).destination.fields.x;
    fVar12 = (__this->fields).Xrange.fields.x;
    fVar11 = (__this->fields).Xrange.fields.y;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      local_50._0_4_ = local_60 + local_70;
      FUN_180125050();
    }
    if ((fVar12 <= fVar1) && (fVar12 = fVar1, fVar11 < fVar1)) {
      fVar12 = fVar11;
    }
    fVar1 = (__this->fields).destination.fields.y;
    fVar11 = (__this->fields).Zrange.fields.x;
    fVar2 = (__this->fields).Zrange.fields.y;
    fVar3 = (__this->fields).destination.fields.z;
    if ((fVar11 <= fVar3) && (fVar11 = fVar3, fVar2 < fVar3)) {
      fVar11 = fVar2;
    }
    local_50 = CONCAT44(local_50._4_4_,fVar11);
    (__this->fields).destination.fields.x = fVar12;
    (__this->fields).destination.fields.y = fVar1;
    (__this->fields).destination.fields.z = fVar11;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (lVar8 != 0) {
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar8,&local_68);
      local_78._0_4_ = (__this->fields).destination.fields.x;
      local_78._4_4_ = (__this->fields).destination.fields.y;
      local_70 = (__this->fields).destination.fields.z;
      local_58 = local_68;
      local_50 = CONCAT44(local_50._4_4_,local_60);
      puVar9 = (undefined8 *)
               UnityEngine_Vector3__SmoothDamp
                         (&local_68,&local_58,&local_78,&(__this->fields).velocity,
                          (__this->fields).lerpTime,0);
      if (lVar7 != 0) {
        local_58 = *puVar9;
        local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(puVar9 + 1));
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cb220 = pcVar6;
        }
        (*DAT_1826cb220)(lVar7,&local_58);
        pUVar4 = (__this->fields).targetTrans;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(pUVar4,&local_68);
          (__this->fields).targetLastPos.fields.x = (float)local_68;
          (__this->fields).targetLastPos.fields.y = local_68._4_4_;
          (__this->fields).targetLastPos.fields.z = local_60;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CameraFollow$$.ctor @ 180529530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraFollow___ctor(CameraFollow_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c374f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c374f = '\x01';
  }
  (__this->fields).lerpTime = 0.4;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).velocity.fields.x = (float)(int)uVar1;
  (__this->fields).velocity.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).velocity.fields.z = *(float *)(puVar2 + 1);
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).destination.fields.x = (float)(int)uVar1;
  (__this->fields).destination.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).destination.fields.z = *(float *)(puVar2 + 1);
  UnityEngine_Component___ctor(__this,0);
  return;
}


