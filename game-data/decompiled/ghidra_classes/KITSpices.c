// ==== KITSpices$$Start @ 18096bf40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpices__Start(KITSpices_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Collider_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Material_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fc4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc4 = '\x01';
  }
  pUVar1 = (__this->fields).spice;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Collider_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Collider>__);
    (__this->fields).m_collider = pUVar2;
    pUVar1 = (__this->fields).spice;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = (UnityEngine_Animator_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
      (__this->fields).anima = pUVar3;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar3,0);
        pUVar1 = (__this->fields).spice;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
          if (lVar5 != 0) {
            if (DAT_1826ced68 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterial()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Renderer::GetMaterial()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ced68 = pcVar4;
            }
            pUVar6 = (UnityEngine_Material_o *)(*DAT_1826ced68)(lVar5);
            (__this->fields).m_material = pUVar6;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpices$$Init @ 18096c0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpices__Init(KITSpices_o *__this,UnityEngine_Transform_o *end,KITSpicesCtrl_o *spicesctrl,
                    MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  float local_20;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    local_28 = 0;
    local_20 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cade8 = pcVar1;
    }
    (*DAT_1826cade8)(lVar2,&local_28);
    (__this->fields).startPos.fields.x = (float)(undefined4)local_28;
    (__this->fields).startPos.fields.y = (float)local_28._4_4_;
    (__this->fields).startPos.fields.z = local_20;
    if (end != (UnityEngine_Transform_o *)0x0) {
      local_18 = 0;
      local_10 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar1;
      }
      (*DAT_1826cade8)(end,&local_18);
      (__this->fields).endPos.fields.x = (float)(undefined4)local_18;
      (__this->fields).endPos.fields.y = (float)local_18._4_4_;
      (__this->fields).m_parent = spicesctrl;
      (__this->fields).endPos.fields.z = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpices$$AnimatorPlayStart @ 18096c210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpices__AnimatorPlayStart
               (KITSpices_o *__this,UnityEngine_Material_o *mat,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5023 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5023 = '\x01';
  }
  if ((__this->fields).isPlayStart != false) {
    return;
  }
  pUVar1 = (__this->fields).spice;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<MeshRenderer>__),
     lVar3 != 0)) {
    if (DAT_1826ce9b0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce9b0 = pcVar4;
    }
    (*DAT_1826ce9b0)(lVar3,mat);
    pUVar2 = (__this->fields).shadowObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      (__this->fields).isPlayStart = true;
      (__this->fields).isPlayEnd = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpices$$AnimatorPlayEnd @ 18096c360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpices__AnimatorPlayEnd(KITSpices_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isPlayEnd == false) {
    pUVar1 = (__this->fields).shadowObj;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    (__this->fields).isPlayStart = false;
    (__this->fields).isPlayEnd = true;
  }
  return;
}


// ==== KITSpices$$Update @ 18096c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpices__Update(KITSpices_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  KITSpicesCtrl_o *pKVar2;
  UnityEngine_GameObject_o *pUVar3;
  KITSpices_o *pKVar4;
  UnityEngine_Material_o *pUVar5;
  float fVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  
  if (DAT_1826c5010 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cff4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5010 = '\x01';
  }
  if ((__this->fields).isPlayStart == false) {
    if ((__this->fields).isPlayEnd == false) {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar9 = (*DAT_1826cdc30)(__this);
    if (lVar9 != 0) {
      local_98 = 0;
      local_90 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar9,&local_98);
      local_68._0_4_ = (__this->fields).startPos.fields.x;
      local_68._4_4_ = (__this->fields).startPos.fields.y;
      local_60 = CONCAT44(local_60._4_4_,(__this->fields).startPos.fields.z);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar9 = (*DAT_1826cdc30)(__this);
      if (lVar9 != 0) {
        local_a8 = 0;
        local_a0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar9,&local_a8);
        local_88._0_4_ = (__this->fields).startPos.fields.x;
        local_88._4_4_ = (__this->fields).startPos.fields.y;
        local_80 = CONCAT44(local_80._4_4_,(__this->fields).startPos.fields.z);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_b8 = (float)local_a8 - (float)local_88;
        local_b4 = local_a8._4_4_ - local_88._4_4_;
        local_b0 = local_a0 - (float)local_80;
        fVar11 = (float)FUN_181c174b0(&local_b8);
        fVar13 = (__this->fields).speed;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cb4a8 = pcVar7;
        }
        fVar12 = (float)(*DAT_1826cb4a8)();
        fVar6 = DAT_182365f50;
        fVar13 = (DAT_182365f50 / fVar11) * fVar13;
        fVar12 = (fVar13 + fVar13) * fVar12;
        if (DAT_1826d21a6 == '\0') {
          local_88 = 0;
          local_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d21a6 = '\x01';
        }
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (fVar6 < fVar12) {
          fVar12 = fVar6;
        }
        if (lVar8 != 0) {
          local_68 = CONCAT44((local_68._4_4_ - local_98._4_4_) * fVar12 + local_98._4_4_,
                              ((float)local_68 - (float)local_98) * fVar12 + (float)local_98);
          local_60 = CONCAT44(local_60._4_4_,((float)local_60 - local_90) * fVar12 + local_90);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cb220 = pcVar7;
          }
          (*DAT_1826cb220)(lVar8,&local_68);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(__this);
          if (lVar8 != 0) {
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cade8 = pcVar7;
            }
            (*DAT_1826cade8)(lVar8,&local_98);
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
            pUVar1 = (__this->fields).spice;
            if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
               (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar1,Method_UnityEngine_Component_GetComponent<MeshRenderer>__)
               , lVar8 != 0)) {
              UnityEngine_Renderer__set_sharedMaterial(lVar8,(__this->fields).m_material,0);
              pKVar2 = (__this->fields).m_parent;
              if (pKVar2 != (KITSpicesCtrl_o *)0x0) {
                (pKVar2->fields).onMouseBtn0 = false;
                (pKVar2->fields).isLoading = false;
                (pKVar2->fields).useSpice = false;
                (pKVar2->fields).spice = (KITSpices_o *)0x0;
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
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar9 = (*DAT_1826cdc30)(__this);
    if (lVar9 != 0) {
      local_a8 = 0;
      local_a0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar9,&local_a8);
      local_88._0_4_ = (__this->fields).endPos.fields.x;
      local_88._4_4_ = (__this->fields).endPos.fields.y;
      local_80 = CONCAT44(local_80._4_4_,(__this->fields).endPos.fields.z);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar9 = (*DAT_1826cdc30)(__this);
      if (lVar9 != 0) {
        local_98 = 0;
        local_90 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(lVar9,&local_98);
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
        fVar11 = (float)FUN_181c174b0(&local_b8);
        fVar13 = (__this->fields).speed;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cb4a8 = pcVar7;
        }
        fVar12 = (float)(*DAT_1826cb4a8)();
        fVar6 = DAT_182365f50;
        fVar12 = (DAT_182365f50 / fVar11) * fVar13 * fVar12;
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
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (fVar6 < fVar12) {
          fVar12 = fVar6;
        }
        if (lVar8 != 0) {
          local_68 = CONCAT44((local_88._4_4_ - local_a8._4_4_) * fVar12 + local_a8._4_4_,
                              ((float)local_88 - (float)local_a8) * fVar12 + (float)local_a8);
          local_60 = CONCAT44(local_60._4_4_,((float)local_80 - local_a0) * fVar12 + local_a0);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cb220 = pcVar7;
          }
          (*DAT_1826cb220)(lVar8,&local_68);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(__this);
          if (lVar8 != 0) {
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cade8 = pcVar7;
            }
            (*DAT_1826cade8)(lVar8,&local_98);
            local_68._0_4_ = (__this->fields).endPos.fields.x;
            local_68._4_4_ = (__this->fields).endPos.fields.y;
            local_60 = CONCAT44(local_60._4_4_,(__this->fields).endPos.fields.z);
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
                pUVar3 = (__this->fields).shadowObj;
                if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar3,1,0);
                  pKVar2 = (__this->fields).m_parent;
                  if (pKVar2 != (KITSpicesCtrl_o *)0x0) {
                    if (DAT_1826c4fb9 == '\0') {
                      local_68 = 0;
                      local_60 = 0;
                      local_58 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfc0 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfc4 +
                                     DAT_1826bf490),&local_68);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4fb9 = '\x01';
                    }
                    pKVar4 = (pKVar2->fields).spice;
                    if ((pKVar4 != (KITSpices_o *)0x0) &&
                       (pUVar1 = (pKVar4->fields).spice, pUVar1 != (UnityEngine_Transform_o *)0x0))
                    {
                      lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar1,
                                         Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
                      pKVar4 = (pKVar2->fields).spice;
                      if ((pKVar4 != (KITSpices_o *)0x0) && (lVar8 != 0)) {
                        pUVar5 = (pKVar4->fields).m_material;
                        if (DAT_1826ce9b0 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::SetMaterial(UnityEngine.Material)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.Renderer::SetMaterial(UnityEngine.Material)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826ce9b0 = pcVar7;
                        }
                        (*DAT_1826ce9b0)(lVar8,pUVar5);
                        (pKVar2->fields).useSpice = true;
                        (__this->fields).isPlayStart = false;
                        return;
                      }
                    }
                  }
                }
                goto LAB_18096cded;
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_18096cded:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpices$$PlayUseAnimator @ 18096cfa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpices__PlayUseAnimator(KITSpices_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5028 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5028 = '\x01';
  }
  pUVar1 = (__this->fields).anima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).anima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpices$$ContainsVertexPos @ 18096d090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITSpices__ContainsVertexPos(KITSpices_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  char cVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826c505b == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfdc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c505b = '\x01';
  }
  pUVar1 = (__this->fields).m_collider;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return false;
  }
  pUVar1 = (__this->fields).m_collider;
  if (pUVar1 == (UnityEngine_Collider_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  if (DAT_1826d2ff8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)")
    ;
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d2ff8 = pcVar4;
  }
  (*DAT_1826d2ff8)(pUVar1,&local_38);
  local_20 = local_38;
  uStack_18 = uStack_30;
  local_10 = local_28;
  local_48._0_4_ = (pos->fields).x;
  local_48._4_4_ = (pos->fields).y;
  local_40 = (pos->fields).z;
  if (DAT_1826ce558 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce558 = pcVar4;
  }
  uVar3 = (*DAT_1826ce558)(&local_20,&local_48);
  return (bool)uVar3;
}


