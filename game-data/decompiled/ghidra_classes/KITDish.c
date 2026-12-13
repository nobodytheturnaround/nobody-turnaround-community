// ==== KITDish$$Init @ 180960a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDish__Init(KITDish_o *__this,UnityEngine_Vector3_o *end,UnityEngine_Vector3_o *vin,
                  KITDishCtrl_o *dishctrl,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_18;
  float local_10;
  
  pcVar4 = DAT_1826cdc30;
  (__this->fields).speed = 2.0;
  if (pcVar4 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*pcVar4)(__this);
  if (lVar5 != 0) {
    local_18 = 0;
    local_10 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(lVar5,&local_18);
    (__this->fields).startPos.fields.x = (float)(undefined4)local_18;
    (__this->fields).startPos.fields.y = local_18._4_4_;
    fVar2 = (end->fields).x;
    fVar3 = (end->fields).y;
    (__this->fields).startPos.fields.z = local_10;
    fVar1 = (end->fields).z;
    (__this->fields).endPos.fields.x = fVar2;
    (__this->fields).endPos.fields.y = fVar3;
    (__this->fields).endPos.fields.z = fVar1;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      local_18 = 0;
      local_10 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_18);
      fVar1 = (vin->fields).z;
      (__this->fields).endPos.fields.y = local_18._4_4_;
      fVar2 = (vin->fields).y;
      (__this->fields).vinPos.fields.x = (vin->fields).x;
      (__this->fields).vinPos.fields.y = fVar2;
      (__this->fields).vinPos.fields.z = fVar1;
      (__this->fields).m_parent = dishctrl;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDish$$Update @ 180960c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDish__Update(KITDish_o *__this,MethodInfo *method)

{
  KITDishCtrl_o *pKVar1;
  UnityEngine_GameObject_array *pUVar2;
  RZKitchen_RZKITGameManager_o *__this_00;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4ff3 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff3 = '\x01';
  }
  if ((__this->fields).isPlayStart == false) {
    if ((__this->fields).isPlayEnd == false) {
      if ((__this->fields).isPlayVin == false) {
        return;
      }
      lVar3 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if (lVar4 != 0) {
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
        (*DAT_1826cade8)(lVar4,&local_98);
        local_68._0_4_ = (__this->fields).vinPos.fields.x;
        local_68._4_4_ = (__this->fields).vinPos.fields.y;
        local_60 = CONCAT44(local_60._4_4_,(__this->fields).vinPos.fields.z);
        lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if (lVar4 != 0) {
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
          (*DAT_1826cade8)(lVar4,&local_a8);
          local_88._0_4_ = (__this->fields).vinPos.fields.x;
          local_88._4_4_ = (__this->fields).vinPos.fields.y;
          local_80 = CONCAT44(local_80._4_4_,(__this->fields).vinPos.fields.z);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_b8 = (float)local_a8 - (float)local_88;
          local_b4 = local_a8._4_4_ - local_88._4_4_;
          local_b0 = local_a0 - (float)local_80;
          fVar7 = (float)FUN_181c174b0(&local_b8);
          fVar10 = (__this->fields).speed;
          fVar8 = (float)UnityEngine_Time__get_deltaTime(0);
          fVar9 = DAT_182365f50;
          fVar10 = (DAT_182365f50 / fVar7) * fVar10;
          fVar8 = (fVar10 + fVar10) * fVar8;
          if (DAT_1826d21a6 == '\0') {
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d21a6 = '\x01';
          }
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else if (fVar9 < fVar8) {
            fVar8 = fVar9;
          }
          if (lVar3 != 0) {
            local_68 = CONCAT44((local_68._4_4_ - local_98._4_4_) * fVar8 + local_98._4_4_,
                                ((float)local_68 - (float)local_98) * fVar8 + (float)local_98);
            local_60 = CONCAT44(local_60._4_4_,((float)local_60 - local_90) * fVar8 + local_90);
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
            (*DAT_1826cb220)(lVar3,&local_68);
            lVar3 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (lVar3 != 0) {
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
              (*DAT_1826cade8)(lVar3,&local_98);
              local_68._0_4_ = (__this->fields).vinPos.fields.x;
              local_68._4_4_ = (__this->fields).vinPos.fields.y;
              local_60 = CONCAT44(local_60._4_4_,(__this->fields).vinPos.fields.z);
              if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (((float)local_68 - DAT_182365c88 < (float)local_98) &&
                 ((float)local_98 < (float)local_68 + DAT_182365c88)) {
                if ((local_68._4_4_ - DAT_182365c88 < local_98._4_4_) &&
                   (((local_98._4_4_ < local_68._4_4_ + DAT_182365c88 &&
                     ((float)local_60 - DAT_182365c88 < local_90)) &&
                    (local_90 < (float)local_60 + DAT_182365c88)))) {
                  pKVar1 = (__this->fields).m_parent;
                  if (pKVar1 != (KITDishCtrl_o *)0x0) {
                    pUVar2 = (pKVar1->fields).dishs;
                    if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
                      if ((pKVar1->fields).cnt < (int)pUVar2->max_length) {
                        (pKVar1->fields).isCtrl = true;
                      }
                      else {
                        if (DAT_1826c5058 == '\0') {
                          local_68 = 0;
                          local_60 = 0;
                          local_58 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd80 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd84 +
                                         DAT_1826bf490));
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c5058 = '\x01';
                        }
                        __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                        if (DAT_1826cb258 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                          if (pcVar5 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cb258 = pcVar5;
                        }
                        fVar10 = (float)(*DAT_1826cb258)();
                        if (__this_00 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_1809619af;
                        RZKitchen_RZKITGameManager__SetPoints
                                  (__this_00,fVar10 - (pKVar1->fields).time,(MethodInfo *)0x0);
                      }
                      (__this->fields).isPlayVin = false;
                      return;
                    }
                  }
                  goto LAB_1809619af;
                }
              }
              return;
            }
          }
        }
      }
    }
    else {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar3 = (*DAT_1826cdc30)(__this);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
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
        (*DAT_1826cade8)(lVar4,&local_a8);
        local_88._0_4_ = (__this->fields).startPos.fields.x;
        local_88._4_4_ = (__this->fields).startPos.fields.y;
        local_80 = CONCAT44(local_80._4_4_,(__this->fields).startPos.fields.z);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar4 = (*DAT_1826cdc30)(__this);
        if (lVar4 != 0) {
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
          (*DAT_1826cade8)(lVar4,&local_98);
          local_68._0_4_ = (__this->fields).startPos.fields.x;
          local_68._4_4_ = (__this->fields).startPos.fields.y;
          local_60 = CONCAT44(local_60._4_4_,(__this->fields).startPos.fields.z);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_b8 = (float)local_98 - (float)local_68;
          local_b4 = local_98._4_4_ - local_68._4_4_;
          local_b0 = local_90 - (float)local_60;
          fVar9 = (float)FUN_181c174b0(&local_b8);
          fVar10 = (__this->fields).speed;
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
          fVar8 = DAT_182365f50;
          fVar7 = (DAT_182365f50 / fVar9) * fVar10 * DAT_182366168 * fVar7;
          if (DAT_1826d21a6 == '\0') {
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                          &local_68);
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
          else if (fVar8 < fVar7) {
            fVar7 = fVar8;
          }
          if (lVar3 != 0) {
            local_68 = CONCAT44((local_88._4_4_ - local_a8._4_4_) * fVar7 + local_a8._4_4_,
                                ((float)local_88 - (float)local_a8) * fVar7 + (float)local_a8);
            local_60 = CONCAT44(local_60._4_4_,((float)local_80 - local_a0) * fVar7 + local_a0);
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
            (*DAT_1826cb220)(lVar3,&local_68);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar3 = (*DAT_1826cdc30)(__this);
            if (lVar3 != 0) {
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
              (*DAT_1826cade8)(lVar3,&local_98);
              local_68._0_4_ = (__this->fields).startPos.fields.x;
              local_68._4_4_ = (__this->fields).startPos.fields.y;
              local_60 = CONCAT44(local_60._4_4_,(__this->fields).startPos.fields.z);
              if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if ((float)local_98 <= (float)local_68 - DAT_182365c88) {
                return;
              }
              if ((float)local_68 + DAT_182365c88 <= (float)local_98) {
                return;
              }
              if (local_98._4_4_ <= local_68._4_4_ - DAT_182365c88) {
                return;
              }
              if (local_68._4_4_ + DAT_182365c88 <= local_98._4_4_) {
                return;
              }
              if (local_90 <= (float)local_60 - DAT_182365c88) {
                return;
              }
              if ((float)local_60 + DAT_182365c88 <= local_90) {
                return;
              }
              pKVar1 = (__this->fields).m_parent;
              if (pKVar1 != (KITDishCtrl_o *)0x0) {
                (pKVar1->fields).isLoading = false;
                (__this->fields).isPlayEnd = false;
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_a8 = 0;
      local_a0 = 0.0;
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
      (*DAT_1826cade8)(lVar4,&local_a8);
      local_88._0_4_ = (__this->fields).endPos.fields.x;
      local_88._4_4_ = (__this->fields).endPos.fields.y;
      local_80 = CONCAT44(local_80._4_4_,(__this->fields).endPos.fields.z);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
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
        (*DAT_1826cade8)(lVar4,&local_98);
        local_68._0_4_ = (__this->fields).endPos.fields.x;
        local_68._4_4_ = (__this->fields).endPos.fields.y;
        local_60 = CONCAT44(local_60._4_4_,(__this->fields).endPos.fields.z);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_b8 = (float)local_98 - (float)local_68;
        local_b4 = local_98._4_4_ - local_68._4_4_;
        local_b0 = local_90 - (float)local_60;
        fVar9 = (float)FUN_181c174b0(&local_b8);
        fVar10 = (__this->fields).speed;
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
        fVar8 = DAT_182365f50;
        fVar7 = (DAT_182365f50 / fVar9) * fVar10 * fVar7;
        if (DAT_1826d21a6 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                        &local_68);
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
        else if (fVar8 < fVar7) {
          fVar7 = fVar8;
        }
        if (lVar3 != 0) {
          local_68 = CONCAT44((local_88._4_4_ - local_a8._4_4_) * fVar7 + local_a8._4_4_,
                              ((float)local_88 - (float)local_a8) * fVar7 + (float)local_a8);
          local_60 = CONCAT44(local_60._4_4_,((float)local_80 - local_a0) * fVar7 + local_a0);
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
          (*DAT_1826cb220)(lVar3,&local_68);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar3 = (*DAT_1826cdc30)(__this);
          if (lVar3 != 0) {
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
            (*DAT_1826cade8)(lVar3);
            local_68._0_4_ = (__this->fields).endPos.fields.x;
            local_68._4_4_ = (__this->fields).endPos.fields.y;
            local_60 = CONCAT44(local_60._4_4_,(__this->fields).endPos.fields.z);
            if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if ((float)local_98 <= (float)local_68 - DAT_182365c88) {
              return;
            }
            if ((float)local_68 + DAT_182365c88 <= (float)local_98) {
              return;
            }
            if (local_98._4_4_ <= local_68._4_4_ - DAT_182365c88) {
              return;
            }
            if (local_68._4_4_ + DAT_182365c88 <= local_98._4_4_) {
              return;
            }
            if (local_90 <= (float)local_60 - DAT_182365c88) {
              return;
            }
            if ((float)local_60 + DAT_182365c88 <= local_90) {
              return;
            }
            pKVar1 = (__this->fields).m_parent;
            if (pKVar1 != (KITDishCtrl_o *)0x0) {
              (pKVar1->fields).isCtrl = false;
              KITDishCtrl__OnDelayScratchCard(pKVar1,(MethodInfo *)0x0);
              (__this->fields).isPlayStart = false;
              return;
            }
          }
        }
      }
    }
  }
LAB_1809619af:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDish$$AnimatorVin @ 180961bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDish__AnimatorVin(KITDish_o *__this,MethodInfo *method)

{
  if ((__this->fields).isPlayVin == false) {
    (__this->fields).isPlayEnd = false;
    (__this->fields).isPlayVin = true;
    (__this->fields).isPlayStart = false;
  }
  return;
}


