// ==== RZWeldCom$$Init @ 1805c1960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZWeldCom__Init(RZWeldCom_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aff = '\x01';
  }
  pUVar1 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  (__this->fields).m_collider = pUVar1;
  (__this->fields).GetScore = -1;
  (__this->fields).isShow = false;
  (__this->fields).isActive = false;
  return;
}


// ==== RZWeldCom$$OnActive @ 1805c19f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZWeldCom__OnActive(RZWeldCom_o *__this,float time,float scale,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_o *pUVar2;
  ElectricWeldingGameManager_o *pEVar3;
  System_Int32_array *pSVar4;
  UnityEngine_MeshRenderer_o *pUVar5;
  UnityEngine_Collider_o *pUVar6;
  undefined4 uVar7;
  il2cpp_array_size_t iVar8;
  uint uVar9;
  code *pcVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3adb == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c47c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3adb = '\x01';
  }
  (__this->fields).showFixedTimeStep = time;
  (__this->fields).isShow = true;
  (__this->fields).matValue = 0.0;
  pUVar2 = (__this->fields).m_transform;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_88 = 0;
    uStack_80 = uStack_80 & 0xffffffff00000000;
    if (DAT_1826cb208 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240(
                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cb208 = pcVar10;
    }
    (*DAT_1826cb208)(pUVar2,&local_88);
    pUVar2 = (__this->fields).m_transform;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_78 = CONCAT44(local_88._4_4_ * scale,(float)local_88 * scale);
      uStack_70 = CONCAT44(uStack_70._4_4_,(undefined4)uStack_80);
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cae70 = pcVar10;
      }
      (*DAT_1826cae70)(pUVar2,&local_78);
      pUVar2 = (__this->fields).m_transform;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_68 = 0;
        uStack_60 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cadb0 = pcVar10;
        }
        (*DAT_1826cadb0)(pUVar2,&local_68);
        local_58 = local_68;
        uStack_50 = uStack_60;
        puVar11 = (undefined8 *)FUN_181726830(&local_88,&local_58);
        local_78 = *puVar11;
        uStack_70 = CONCAT44(uStack_70._4_4_,*(undefined4 *)(puVar11 + 1));
        pUVar2 = (__this->fields).m_transform;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_58 = 0;
          uStack_50 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cadb0 = pcVar10;
          }
          (*DAT_1826cadb0)(pUVar2,&local_58);
          local_88 = local_58;
          uStack_80 = uStack_50;
          puVar11 = (undefined8 *)FUN_181726830(&local_68,&local_88);
          local_88 = *puVar11;
          pEVar3 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
          if ((pEVar3 != (ElectricWeldingGameManager_o *)0x0) &&
             (pSVar4 = (pEVar3->fields).arrayAngle, pSVar4 != (System_Int32_array *)0x0)) {
            iVar8 = pSVar4->max_length;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cef00 = pcVar10;
            }
            uVar9 = (*DAT_1826cef00)(0,(int)iVar8);
            lVar13 = (longlong)(int)uVar9;
            uVar1 = (uint)pSVar4->max_length;
            if (uVar1 <= uVar9) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pEVar3 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
            if (pEVar3 != (ElectricWeldingGameManager_o *)0x0) {
              if ((float)pSVar4->m_Items[lVar13] == (pEVar3->fields).angle) {
                if (uVar9 == uVar1 - 1) {
                  uVar9 = uVar9 - 1;
                }
                else {
                  uVar9 = uVar9 + 1;
                }
              }
              (pEVar3->fields).angle = (float)pSVar4->m_Items[lVar13];
              pUVar2 = (__this->fields).m_transform;
              if ((uint)pSVar4->max_length <= uVar9) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                local_78 = CONCAT44(local_88._4_4_,(int)local_78);
                uStack_70 = CONCAT44(uStack_70._4_4_,(float)pSVar4->m_Items[(int)uVar9]);
                UnityEngine_Transform__set_localEulerAngles(pUVar2,&local_78,0);
                pUVar5 = (__this->fields).m_renderer;
                if (pUVar5 != (UnityEngine_MeshRenderer_o *)0x0) {
                  if (DAT_1826cee48 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cee48 = pcVar10;
                  }
                  (*DAT_1826cee48)(pUVar5,1);
                  pUVar5 = (__this->fields).m_renderer;
                  if (pUVar5 != (UnityEngine_MeshRenderer_o *)0x0) {
                    if (DAT_1826ce748 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ce748 = pcVar10;
                    }
                    lVar13 = (*DAT_1826ce748)(pUVar5);
                    if (lVar13 != 0) {
                      if (*(int *)(lVar13 + 0x18) == 0) {
                        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      if (*(longlong *)(lVar13 + 0x20) != 0) {
                        puVar11 = (undefined8 *)
                                  UnityEngine_Material__get_color
                                            (&local_58,*(longlong *)(lVar13 + 0x20),0);
                        local_78 = *puVar11;
                        uStack_70 = puVar11[1];
                        pUVar5 = (__this->fields).m_renderer;
                        if (pUVar5 != (UnityEngine_MeshRenderer_o *)0x0) {
                          if (DAT_1826ce748 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                            if (pcVar10 == (code *)0x0) {
                              uVar12 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar12,0);
                            }
                            DAT_1826ce748 = pcVar10;
                          }
                          lVar13 = (*DAT_1826ce748)(pUVar5);
                          uVar12 = local_78;
                          if (lVar13 != 0) {
                            if (*(int *)(lVar13 + 0x18) == 0) {
                              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            if (*(longlong *)(lVar13 + 0x20) != 0) {
                              local_68 = local_78;
                              uVar7 = (undefined4)uStack_70;
                              uStack_60 = CONCAT44(0x3f800000,uVar7);
                              UnityEngine_Material__set_color
                                        (*(longlong *)(lVar13 + 0x20),&local_68,0);
                              (__this->fields).matValue = 1.0;
                              pUVar5 = (__this->fields).m_renderer;
                              if (pUVar5 != (UnityEngine_MeshRenderer_o *)0x0) {
                                if (DAT_1826ce748 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar12,0);
                                  }
                                  DAT_1826ce748 = pcVar10;
                                }
                                lVar13 = (*DAT_1826ce748)(pUVar5);
                                if (lVar13 != 0) {
                                  if (*(int *)(lVar13 + 0x18) == 0) {
                                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar12,0);
                                  }
                                  if (*(longlong *)(lVar13 + 0x20) != 0) {
                                    local_68 = uVar12;
                                    uStack_60 = CONCAT44(0x3f800000,uVar7);
                                    UnityEngine_Material__set_color
                                              (*(longlong *)(lVar13 + 0x20),&local_68,0);
                                    RZWeldCom__OnClick(__this,(MethodInfo *)0x0);
                                    (__this->fields).isActive = false;
                                    pUVar6 = (__this->fields).m_collider;
                                    if (pUVar6 != (UnityEngine_Collider_o *)0x0) {
                                      if (DAT_1826d31b0 == (code *)0x0) {
                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                                        if (pcVar10 == (code *)0x0) {
                                          uVar12 = FUN_180116240(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar12,0);
                                        }
                                        DAT_1826d31b0 = pcVar10;
                                      }
                    /* WARNING: Could not recover jumptable at 0x0001805c1f11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*DAT_1826d31b0)(pUVar6,0);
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


// ==== RZWeldCom$$get_isNotShow @ 1805c2050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZWeldCom__get_isNotShow(RZWeldCom_o *__this,MethodInfo *method)

{
  if ((__this->fields).isShow == false) {
    return (__this->fields).isActive == false;
  }
  return false;
}


// ==== RZWeldCom$$get_isStop @ 1805c2070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZWeldCom__get_isStop(RZWeldCom_o *__this,MethodInfo *method)

{
  if ((__this->fields).isShow == false) {
    return false;
  }
  return (__this->fields).isActive == false;
}


// ==== RZWeldCom$$BoxColliderVertexPositions @ 1805c2090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
RZWeldCom__BoxColliderVertexPositions
          (RZWeldCom_o *__this,UnityEngine_BoxCollider_o *boxcollider,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  UnityEngine_Vector3_array *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c3adc == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c46c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3adc = '\x01';
  }
  pUVar3 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,8);
  if (boxcollider != (UnityEngine_BoxCollider_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(boxcollider);
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826d2de8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d2de8 = pcVar4;
    }
    (*DAT_1826d2de8)(boxcollider,&local_88);
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d2e68 = pcVar4;
    }
    (*DAT_1826d2e68)(boxcollider,&local_68);
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d2e68 = pcVar4;
    }
    (*DAT_1826d2e68)(boxcollider,&local_78);
    local_58 = 0;
    local_50 = local_50 & 0xffffffff00000000;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d2e68 = pcVar4;
    }
    (*DAT_1826d2e68)(boxcollider,&local_58);
    uVar2 = DAT_182367740;
    fVar8 = (float)(local_78._4_4_ ^ DAT_182367740);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar1 = DAT_182365e44;
    fVar7 = (float)local_50 * DAT_182365e44 + local_80;
    if (lVar5 != 0) {
      local_68 = CONCAT44(fVar8 * DAT_182365e44 + local_88._4_4_,
                          (float)local_68 * DAT_182365e44 + (float)local_88);
      local_88 = 0;
      local_80 = 0.0;
      local_60 = fVar7;
      if (DAT_1826cac28 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac28 = pcVar4;
      }
      (*DAT_1826cac28)(lVar5,&local_68,&local_88);
      if (pUVar3 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar3->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pUVar3->m_Items[0].fields.x = (float)local_88;
        pUVar3->m_Items[0].fields.y = local_88._4_4_;
        pUVar3->m_Items[0].fields.z = local_80;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(boxcollider);
        local_88 = 0;
        local_80 = 0.0;
        if (DAT_1826d2de8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2de8 = pcVar4;
        }
        (*DAT_1826d2de8)(boxcollider,&local_88);
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2e68 = pcVar4;
        }
        (*DAT_1826d2e68)(boxcollider,&local_58);
        local_68 = 0;
        local_60 = 0.0;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2e68 = pcVar4;
        }
        (*DAT_1826d2e68)(boxcollider,&local_68);
        local_78 = 0;
        local_70 = 0.0;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826d2e68 = pcVar4;
        }
        (*DAT_1826d2e68)(boxcollider,&local_78);
        if (lVar5 != 0) {
          local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar2) * fVar1 + local_88._4_4_,
                              (float)((uint)(float)local_58 ^ uVar2) * fVar1 + (float)local_88);
          local_50 = CONCAT44(local_50._4_4_,local_70 * fVar1 + local_80);
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826cac28 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac28 = pcVar4;
          }
          (*DAT_1826cac28)(lVar5,&local_58,&local_88);
          if ((uint)pUVar3->max_length < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pUVar3->m_Items[1].fields.x = (float)local_88;
          pUVar3->m_Items[1].fields.y = local_88._4_4_;
          pUVar3->m_Items[1].fields.z = local_80;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(boxcollider);
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826d2de8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2de8 = pcVar4;
          }
          (*DAT_1826d2de8)(boxcollider,&local_88);
          local_58 = 0;
          local_50 = local_50 & 0xffffffff00000000;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2e68 = pcVar4;
          }
          (*DAT_1826d2e68)(boxcollider,&local_58);
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2e68 = pcVar4;
          }
          (*DAT_1826d2e68)(boxcollider,&local_68);
          local_78 = 0;
          local_70 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d2e68 = pcVar4;
          }
          (*DAT_1826d2e68)(boxcollider,&local_78);
          if (lVar5 != 0) {
            local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar2) * fVar1 + local_88._4_4_,
                                (float)((uint)(float)local_58 ^ uVar2) * fVar1 + (float)local_88);
            local_50 = CONCAT44(local_50._4_4_,(float)((uint)local_70 ^ uVar2) * fVar1 + local_80);
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826cac28 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cac28 = pcVar4;
            }
            (*DAT_1826cac28)(lVar5,&local_58,&local_88);
            if ((uint)pUVar3->max_length < 3) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            pUVar3->m_Items[2].fields.x = (float)local_88;
            pUVar3->m_Items[2].fields.y = local_88._4_4_;
            pUVar3->m_Items[2].fields.z = local_80;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(boxcollider);
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826d2de8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d2de8 = pcVar4;
            }
            (*DAT_1826d2de8)(boxcollider,&local_88);
            local_58 = 0;
            local_50 = local_50 & 0xffffffff00000000;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d2e68 = pcVar4;
            }
            (*DAT_1826d2e68)(boxcollider,&local_58);
            local_68 = 0;
            local_60 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d2e68 = pcVar4;
            }
            (*DAT_1826d2e68)(boxcollider,&local_68);
            local_78 = 0;
            local_70 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d2e68 = pcVar4;
            }
            (*DAT_1826d2e68)(boxcollider,&local_78);
            if (lVar5 != 0) {
              local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar2) * fVar1 + local_88._4_4_,
                                  (float)local_58 * fVar1 + (float)local_88);
              local_50 = CONCAT44(local_50._4_4_,(float)((uint)local_70 ^ uVar2) * fVar1 + local_80)
              ;
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cac28 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cac28 = pcVar4;
              }
              (*DAT_1826cac28)(lVar5,&local_58,&local_88);
              if ((uint)pUVar3->max_length < 4) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              pUVar3->m_Items[3].fields.x = (float)local_88;
              pUVar3->m_Items[3].fields.y = local_88._4_4_;
              pUVar3->m_Items[3].fields.z = local_80;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(boxcollider);
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826d2de8 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d2de8 = pcVar4;
              }
              (*DAT_1826d2de8)(boxcollider,&local_88);
              local_58 = 0;
              local_50 = local_50 & 0xffffffff00000000;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d2e68 = pcVar4;
              }
              (*DAT_1826d2e68)(boxcollider,&local_58);
              local_68 = 0;
              local_60 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d2e68 = pcVar4;
              }
              (*DAT_1826d2e68)(boxcollider,&local_68);
              local_78 = 0;
              local_70 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826d2e68 = pcVar4;
              }
              (*DAT_1826d2e68)(boxcollider,&local_78);
              if (lVar5 != 0) {
                local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                    (float)local_58 * fVar1 + (float)local_88);
                local_50 = CONCAT44(local_50._4_4_,local_70 * fVar1 + local_80);
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cac28 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cac28 = pcVar4;
                }
                (*DAT_1826cac28)(lVar5,&local_58,&local_88);
                if ((uint)pUVar3->max_length < 5) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                pUVar3->m_Items[4].fields.x = (float)local_88;
                pUVar3->m_Items[4].fields.y = local_88._4_4_;
                pUVar3->m_Items[4].fields.z = local_80;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cdc30 = pcVar4;
                }
                lVar5 = (*DAT_1826cdc30)(boxcollider);
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826d2de8 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826d2de8 = pcVar4;
                }
                (*DAT_1826d2de8)(boxcollider,&local_88);
                local_58 = 0;
                local_50 = local_50 & 0xffffffff00000000;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826d2e68 = pcVar4;
                }
                (*DAT_1826d2e68)(boxcollider,&local_58);
                local_68 = 0;
                local_60 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826d2e68 = pcVar4;
                }
                (*DAT_1826d2e68)(boxcollider,&local_68);
                local_78 = 0;
                local_70 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826d2e68 = pcVar4;
                }
                (*DAT_1826d2e68)(boxcollider,&local_78);
                if (lVar5 != 0) {
                  local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                      (float)((uint)(float)local_58 ^ uVar2) * fVar1 +
                                      (float)local_88);
                  local_50 = CONCAT44(local_50._4_4_,local_70 * fVar1 + local_80);
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826cac28 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cac28 = pcVar4;
                  }
                  (*DAT_1826cac28)(lVar5,&local_58,&local_88);
                  if ((uint)pUVar3->max_length < 6) {
                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar6,0);
                  }
                  pUVar3->m_Items[5].fields.x = (float)local_88;
                  pUVar3->m_Items[5].fields.y = local_88._4_4_;
                  pUVar3->m_Items[5].fields.z = local_80;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cdc30 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cdc30)(boxcollider);
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826d2de8 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826d2de8 = pcVar4;
                  }
                  (*DAT_1826d2de8)(boxcollider,&local_88);
                  local_58 = 0;
                  local_50 = local_50 & 0xffffffff00000000;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826d2e68 = pcVar4;
                  }
                  (*DAT_1826d2e68)(boxcollider,&local_58);
                  local_68 = 0;
                  local_60 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826d2e68 = pcVar4;
                  }
                  (*DAT_1826d2e68)(boxcollider,&local_68);
                  local_78 = 0;
                  local_70 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826d2e68 = pcVar4;
                  }
                  (*DAT_1826d2e68)(boxcollider,&local_78);
                  if (lVar5 != 0) {
                    local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                        (float)((uint)(float)local_58 ^ uVar2) * fVar1 +
                                        (float)local_88);
                    local_50 = CONCAT44(local_50._4_4_,
                                        (float)((uint)local_70 ^ uVar2) * fVar1 + local_80);
                    local_88 = 0;
                    local_80 = 0.0;
                    if (DAT_1826cac28 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240(
                                             "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cac28 = pcVar4;
                    }
                    (*DAT_1826cac28)(lVar5,&local_58,&local_88);
                    if ((uint)pUVar3->max_length < 7) {
                      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar6,0);
                    }
                    pUVar3->m_Items[6].fields.x = (float)local_88;
                    pUVar3->m_Items[6].fields.y = local_88._4_4_;
                    pUVar3->m_Items[6].fields.z = local_80;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cdc30)(boxcollider);
                    local_88 = 0;
                    local_80 = 0.0;
                    if (DAT_1826d2de8 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826d2de8 = pcVar4;
                    }
                    (*DAT_1826d2de8)(boxcollider,&local_88);
                    local_58 = 0;
                    local_50 = local_50 & 0xffffffff00000000;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826d2e68 = pcVar4;
                    }
                    (*DAT_1826d2e68)(boxcollider,&local_58);
                    local_68 = 0;
                    local_60 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826d2e68 = pcVar4;
                    }
                    (*DAT_1826d2e68)(boxcollider,&local_68);
                    local_78 = 0;
                    local_70 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826d2e68 = pcVar4;
                    }
                    (*DAT_1826d2e68)(boxcollider,&local_78);
                    if (lVar5 != 0) {
                      local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                          (float)local_58 * fVar1 + (float)local_88);
                      local_50 = CONCAT44(local_50._4_4_,
                                          (float)((uint)local_70 ^ uVar2) * fVar1 + local_80);
                      local_88 = 0;
                      local_80 = 0.0;
                      if (DAT_1826cac28 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240(
                                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cac28 = pcVar4;
                      }
                      (*DAT_1826cac28)(lVar5,&local_58,&local_88);
                      if ((uint)pUVar3->max_length < 8) {
                        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar6,0);
                      }
                      pUVar3->m_Items[7].fields.x = (float)local_88;
                      pUVar3->m_Items[7].fields.y = local_88._4_4_;
                      pUVar3->m_Items[7].fields.z = local_80;
                      return pUVar3;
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


// ==== RZWeldCom$$SetScore @ 1805c3430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZWeldCom__SetScore(RZWeldCom_o *__this,MethodInfo *method)

{
  (__this->fields).GetScore = 1;
  return;
}


// ==== RZWeldCom$$OnClick @ 1805c3440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZWeldCom__OnClick(RZWeldCom_o *__this,MethodInfo *method)

{
  float fVar1;
  ElectricWeldingGameManager_o *pEVar2;
  RZElectricWeldingUIPanel_o *pRVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3afe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3afe = '\x01';
  }
  iVar4 = (__this->fields).GetScore;
  if (iVar4 == 1) {
    (__this->fields).GetScore = 0;
    pEVar2 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if (pEVar2 != (ElectricWeldingGameManager_o *)0x0) {
      iVar4 = (pEVar2->fields).m_add + 1;
      (pEVar2->fields).m_add = iVar4;
      pRVar3 = (pEVar2->fields).UIPanel;
      if (pRVar3 != (RZElectricWeldingUIPanel_o *)0x0) {
        fVar1 = (pEVar2->fields).addMoney;
        RZElectricWeldingUIPanel__ShowAddKPIAnima
                  (pRVar3,(float)(pEVar2->fields).m_sub * (pEVar2->fields).subMoney +
                          (float)iVar4 * fVar1,fVar1,(MethodInfo *)0x0);
        pRVar3 = (pEVar2->fields).UIPanel;
        if (pRVar3 != (RZElectricWeldingUIPanel_o *)0x0) {
          RZElectricWeldingUIPanel__ShowTask
                    (pRVar3,(pEVar2->fields).m_add,(pEVar2->fields).achieveNumber,
                     (pEVar2->fields).m_sum,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (iVar4 != -1) {
      return;
    }
    pEVar2 = ElectricWeldingGameManager_TypeInfo->static_fields->SP;
    if (pEVar2 != (ElectricWeldingGameManager_o *)0x0) {
      iVar4 = (pEVar2->fields).m_sub + 1;
      (pEVar2->fields).m_sub = iVar4;
      pRVar3 = (pEVar2->fields).UIPanel;
      if (pRVar3 != (RZElectricWeldingUIPanel_o *)0x0) {
        fVar1 = (pEVar2->fields).subMoney;
        RZElectricWeldingUIPanel__ShowAddKPIAnima
                  (pRVar3,(float)(pEVar2->fields).m_add * (pEVar2->fields).addMoney +
                          (float)iVar4 * fVar1,fVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZWeldCom$$.ctor @ 1805c35d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZWeldCom___ctor(RZWeldCom_o *__this,MethodInfo *method)

{
  (__this->fields).GetScore = -1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


