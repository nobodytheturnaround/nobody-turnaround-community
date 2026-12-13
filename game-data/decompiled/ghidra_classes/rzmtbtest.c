// ==== rzmtbtest$$Start @ 18177fe50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rzmtbtest__Start(rzmtbtest_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Vector3_array *pUVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  float fVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826cf43c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e18c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf43c = '\x01';
  }
  pUVar2 = rzmtbtest__BoxColliderVertexPositions(__this,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_Vector3_array *)0x0) {
    while( true ) {
      if ((int)pUVar2->max_length <= (int)uVar7) {
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar6 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb258 = pcVar6;
        }
        fVar8 = (float)(*DAT_1826cb258)();
        (__this->fields).time = fVar8;
        return;
      }
      pUVar1 = (__this->fields).testobj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar3 = UnityEngine_Object__Instantiate<object>
                        (pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar3 == 0) break;
      lVar4 = UnityEngine_GameObject__get_transform(lVar3,0);
      uVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if (lVar4 == 0) break;
      UnityEngine_Transform__SetParent(lVar4,uVar5,0);
      lVar3 = UnityEngine_GameObject__get_transform(lVar3,0);
      if ((uint)pUVar2->max_length <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (lVar3 == 0) break;
      local_28._0_4_ = pUVar2->m_Items[(int)uVar7].fields.x;
      local_28._4_4_ = pUVar2->m_Items[(int)uVar7].fields.y;
      local_20 = CONCAT44(local_20._4_4_,pUVar2->m_Items[(int)uVar7].fields.z);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb220 = pcVar6;
      }
      (*DAT_1826cb220)(lVar3);
      uVar7 = uVar7 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== rzmtbtest$$BoxColliderVertexPositions @ 181780050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
rzmtbtest__BoxColliderVertexPositions(rzmtbtest_o *__this,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  UnityEngine_Vector3_array *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  uint local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826cf44d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e184 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf44d = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  pUVar3 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,2);
  if (lVar2 != 0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(lVar2);
    local_78 = 0;
    local_70 = 0.0;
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
    (*DAT_1826d2de8)(lVar2,&local_78);
    local_68 = 0;
    local_60 = 0;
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
    (*DAT_1826d2e68)(lVar2,&local_68);
    local_58 = 0;
    local_50 = 0.0;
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
    (*DAT_1826d2e68)(lVar2,&local_58);
    local_48 = 0;
    local_40 = 0.0;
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
    (*DAT_1826d2e68)(lVar2,&local_48);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar1 = DAT_182365e44;
    fVar7 = local_40 * DAT_182365e44 + local_70;
    if (lVar5 != 0) {
      local_58 = CONCAT44(local_58._4_4_ * DAT_182365e44 + local_78._4_4_,
                          (float)local_68 * DAT_182365e44 + (float)local_78);
      local_38 = 0;
      local_30 = local_30 & 0xffffffff00000000;
      local_50 = fVar7;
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
      (*DAT_1826cac28)(lVar5,&local_58,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(lVar2);
      local_78 = 0;
      local_70 = 0.0;
      if (DAT_1826d2de8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d2de8 = pcVar4;
      }
      (*DAT_1826d2de8)(lVar2,&local_78);
      local_48 = 0;
      local_40 = 0.0;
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
      (*DAT_1826d2e68)(lVar2,&local_48);
      local_58 = 0;
      local_50 = 0.0;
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
      (*DAT_1826d2e68)(lVar2,&local_58);
      local_68 = 0;
      local_60 = 0;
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
      (*DAT_1826d2e68)(lVar2,&local_68);
      fVar7 = (float)(local_60 ^ DAT_182367740) * fVar1 + local_70;
      if (lVar5 != 0) {
        local_48 = CONCAT44(local_58._4_4_ * fVar1 + local_78._4_4_,
                            (float)local_48 * fVar1 + (float)local_78);
        local_58 = 0;
        local_50 = 0.0;
        local_40 = fVar7;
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
        (*DAT_1826cac28)(lVar5,&local_48,&local_58);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar2 = (*DAT_1826cdc30)(__this);
        if (lVar2 != 0) {
          local_48 = 0;
          local_40 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(lVar2,&local_48);
          if (pUVar3 != (UnityEngine_Vector3_array *)0x0) {
            local_78 = CONCAT44(0x3e99999a,(int)local_48);
            local_70 = (float)local_30;
            if ((int)pUVar3->max_length == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            pUVar3->m_Items[0].fields.x = (float)(int)local_48;
            pUVar3->m_Items[0].fields.y = 0.3;
            pUVar3->m_Items[0].fields.z = (float)local_30;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar2 = (*DAT_1826cdc30)(__this);
            if (lVar2 != 0) {
              local_38 = 0;
              local_30 = local_30 & 0xffffffff00000000;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cade8 = pcVar4;
              }
              (*DAT_1826cade8)(lVar2,&local_38);
              local_78 = CONCAT44(0x3e99999a,(int)local_38);
              local_70 = local_50;
              if ((uint)pUVar3->max_length < 2) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              pUVar3->m_Items[1].fields.x = (float)(int)local_38;
              pUVar3->m_Items[1].fields.y = 0.3;
              pUVar3->m_Items[1].fields.z = local_50;
              return pUVar3;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== rzmtbtest$$BoxColliderVertexPositions @ 181780770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
rzmtbtest__BoxColliderVertexPositions(rzmtbtest_o *__this,bool isTrue,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826cf450 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e17c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf450 = '\x01';
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  pUVar4 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,8);
  if (lVar3 != 0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(lVar3);
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826d2de8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d2de8 = pcVar5;
    }
    (*DAT_1826d2de8)(lVar3,&local_88);
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d2e68 = pcVar5;
    }
    (*DAT_1826d2e68)(lVar3,&local_68);
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d2e68 = pcVar5;
    }
    (*DAT_1826d2e68)(lVar3,&local_78);
    local_58 = 0;
    local_50 = local_50 & 0xffffffff00000000;
    if (DAT_1826d2e68 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d2e68 = pcVar5;
    }
    (*DAT_1826d2e68)(lVar3,&local_58);
    uVar2 = DAT_182367740;
    fVar9 = (float)(local_78._4_4_ ^ DAT_182367740);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar1 = DAT_182365e44;
    fVar8 = (float)local_50 * DAT_182365e44 + local_80;
    if (lVar6 != 0) {
      local_68 = CONCAT44(fVar9 * DAT_182365e44 + local_88._4_4_,
                          (float)local_68 * DAT_182365e44 + (float)local_88);
      local_88 = 0;
      local_80 = 0.0;
      local_60 = fVar8;
      if (DAT_1826cac28 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cac28 = pcVar5;
      }
      (*DAT_1826cac28)(lVar6,&local_68,&local_88);
      if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar4->m_Items[0].fields.x = (float)local_88;
        pUVar4->m_Items[0].fields.y = local_88._4_4_;
        pUVar4->m_Items[0].fields.z = local_80;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(lVar3);
        local_88 = 0;
        local_80 = 0.0;
        if (DAT_1826d2de8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d2de8 = pcVar5;
        }
        (*DAT_1826d2de8)(lVar3,&local_88);
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d2e68 = pcVar5;
        }
        (*DAT_1826d2e68)(lVar3,&local_58);
        local_68 = 0;
        local_60 = 0.0;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d2e68 = pcVar5;
        }
        (*DAT_1826d2e68)(lVar3,&local_68);
        local_78 = 0;
        local_70 = 0.0;
        if (DAT_1826d2e68 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d2e68 = pcVar5;
        }
        (*DAT_1826d2e68)(lVar3,&local_78);
        if (lVar6 != 0) {
          local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar2) * fVar1 + local_88._4_4_,
                              (float)((uint)(float)local_58 ^ uVar2) * fVar1 + (float)local_88);
          local_50 = CONCAT44(local_50._4_4_,local_70 * fVar1 + local_80);
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826cac28 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cac28 = pcVar5;
          }
          (*DAT_1826cac28)(lVar6,&local_58,&local_88);
          if ((uint)pUVar4->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pUVar4->m_Items[1].fields.x = (float)local_88;
          pUVar4->m_Items[1].fields.y = local_88._4_4_;
          pUVar4->m_Items[1].fields.z = local_80;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(lVar3);
          local_88 = 0;
          local_80 = 0.0;
          if (DAT_1826d2de8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d2de8 = pcVar5;
          }
          (*DAT_1826d2de8)(lVar3,&local_88);
          local_58 = 0;
          local_50 = local_50 & 0xffffffff00000000;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d2e68 = pcVar5;
          }
          (*DAT_1826d2e68)(lVar3,&local_58);
          local_68 = 0;
          local_60 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d2e68 = pcVar5;
          }
          (*DAT_1826d2e68)(lVar3,&local_68);
          local_78 = 0;
          local_70 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d2e68 = pcVar5;
          }
          (*DAT_1826d2e68)(lVar3,&local_78);
          if (lVar6 != 0) {
            local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar2) * fVar1 + local_88._4_4_,
                                (float)((uint)(float)local_58 ^ uVar2) * fVar1 + (float)local_88);
            local_50 = CONCAT44(local_50._4_4_,(float)((uint)local_70 ^ uVar2) * fVar1 + local_80);
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826cac28 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cac28 = pcVar5;
            }
            (*DAT_1826cac28)(lVar6,&local_58,&local_88);
            if ((uint)pUVar4->max_length < 3) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pUVar4->m_Items[2].fields.x = (float)local_88;
            pUVar4->m_Items[2].fields.y = local_88._4_4_;
            pUVar4->m_Items[2].fields.z = local_80;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(lVar3);
            local_88 = 0;
            local_80 = 0.0;
            if (DAT_1826d2de8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826d2de8 = pcVar5;
            }
            (*DAT_1826d2de8)(lVar3,&local_88);
            local_58 = 0;
            local_50 = local_50 & 0xffffffff00000000;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826d2e68 = pcVar5;
            }
            (*DAT_1826d2e68)(lVar3,&local_58);
            local_68 = 0;
            local_60 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826d2e68 = pcVar5;
            }
            (*DAT_1826d2e68)(lVar3,&local_68);
            local_78 = 0;
            local_70 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826d2e68 = pcVar5;
            }
            (*DAT_1826d2e68)(lVar3,&local_78);
            if (lVar6 != 0) {
              local_58 = CONCAT44((float)((uint)local_68._4_4_ ^ uVar2) * fVar1 + local_88._4_4_,
                                  (float)local_58 * fVar1 + (float)local_88);
              local_50 = CONCAT44(local_50._4_4_,(float)((uint)local_70 ^ uVar2) * fVar1 + local_80)
              ;
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826cac28 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cac28 = pcVar5;
              }
              (*DAT_1826cac28)(lVar6,&local_58,&local_88);
              if ((uint)pUVar4->max_length < 4) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              pUVar4->m_Items[3].fields.x = (float)local_88;
              pUVar4->m_Items[3].fields.y = local_88._4_4_;
              pUVar4->m_Items[3].fields.z = local_80;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(lVar3);
              local_88 = 0;
              local_80 = 0.0;
              if (DAT_1826d2de8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d2de8 = pcVar5;
              }
              (*DAT_1826d2de8)(lVar3,&local_88);
              local_58 = 0;
              local_50 = local_50 & 0xffffffff00000000;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d2e68 = pcVar5;
              }
              (*DAT_1826d2e68)(lVar3,&local_58);
              local_68 = 0;
              local_60 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d2e68 = pcVar5;
              }
              (*DAT_1826d2e68)(lVar3,&local_68);
              local_78 = 0;
              local_70 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d2e68 = pcVar5;
              }
              (*DAT_1826d2e68)(lVar3,&local_78);
              if (lVar6 != 0) {
                local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                    (float)local_58 * fVar1 + (float)local_88);
                local_50 = CONCAT44(local_50._4_4_,local_70 * fVar1 + local_80);
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826cac28 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cac28 = pcVar5;
                }
                (*DAT_1826cac28)(lVar6,&local_58,&local_88);
                if ((uint)pUVar4->max_length < 5) {
                  uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar7,0);
                }
                pUVar4->m_Items[4].fields.x = (float)local_88;
                pUVar4->m_Items[4].fields.y = local_88._4_4_;
                pUVar4->m_Items[4].fields.z = local_80;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                lVar6 = (*DAT_1826cdc30)(lVar3);
                local_88 = 0;
                local_80 = 0.0;
                if (DAT_1826d2de8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826d2de8 = pcVar5;
                }
                (*DAT_1826d2de8)(lVar3,&local_88);
                local_58 = 0;
                local_50 = local_50 & 0xffffffff00000000;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826d2e68 = pcVar5;
                }
                (*DAT_1826d2e68)(lVar3,&local_58);
                local_68 = 0;
                local_60 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826d2e68 = pcVar5;
                }
                (*DAT_1826d2e68)(lVar3,&local_68);
                local_78 = 0;
                local_70 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826d2e68 = pcVar5;
                }
                (*DAT_1826d2e68)(lVar3,&local_78);
                if (lVar6 != 0) {
                  local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                      (float)((uint)(float)local_58 ^ uVar2) * fVar1 +
                                      (float)local_88);
                  local_50 = CONCAT44(local_50._4_4_,local_70 * fVar1 + local_80);
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826cac28 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cac28 = pcVar5;
                  }
                  (*DAT_1826cac28)(lVar6,&local_58,&local_88);
                  if ((uint)pUVar4->max_length < 6) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  pUVar4->m_Items[5].fields.x = (float)local_88;
                  pUVar4->m_Items[5].fields.y = local_88._4_4_;
                  pUVar4->m_Items[5].fields.z = local_80;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdc30 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cdc30)(lVar3);
                  local_88 = 0;
                  local_80 = 0.0;
                  if (DAT_1826d2de8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826d2de8 = pcVar5;
                  }
                  (*DAT_1826d2de8)(lVar3,&local_88);
                  local_58 = 0;
                  local_50 = local_50 & 0xffffffff00000000;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826d2e68 = pcVar5;
                  }
                  (*DAT_1826d2e68)(lVar3,&local_58);
                  local_68 = 0;
                  local_60 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826d2e68 = pcVar5;
                  }
                  (*DAT_1826d2e68)(lVar3,&local_68);
                  local_78 = 0;
                  local_70 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826d2e68 = pcVar5;
                  }
                  (*DAT_1826d2e68)(lVar3,&local_78);
                  if (lVar6 != 0) {
                    local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                        (float)((uint)(float)local_58 ^ uVar2) * fVar1 +
                                        (float)local_88);
                    local_50 = CONCAT44(local_50._4_4_,
                                        (float)((uint)local_70 ^ uVar2) * fVar1 + local_80);
                    local_88 = 0;
                    local_80 = 0.0;
                    if (DAT_1826cac28 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cac28 = pcVar5;
                    }
                    (*DAT_1826cac28)(lVar6,&local_58,&local_88);
                    if ((uint)pUVar4->max_length < 7) {
                      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar7,0);
                    }
                    pUVar4->m_Items[6].fields.x = (float)local_88;
                    pUVar4->m_Items[6].fields.y = local_88._4_4_;
                    pUVar4->m_Items[6].fields.z = local_80;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdc30 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cdc30)(lVar3);
                    local_88 = 0;
                    local_80 = 0.0;
                    if (DAT_1826d2de8 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826d2de8 = pcVar5;
                    }
                    (*DAT_1826d2de8)(lVar3,&local_88);
                    local_58 = 0;
                    local_50 = local_50 & 0xffffffff00000000;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826d2e68 = pcVar5;
                    }
                    (*DAT_1826d2e68)(lVar3,&local_58);
                    local_68 = 0;
                    local_60 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826d2e68 = pcVar5;
                    }
                    (*DAT_1826d2e68)(lVar3,&local_68);
                    local_78 = 0;
                    local_70 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826d2e68 = pcVar5;
                    }
                    (*DAT_1826d2e68)(lVar3,&local_78);
                    if (lVar6 != 0) {
                      local_58 = CONCAT44(local_68._4_4_ * fVar1 + local_88._4_4_,
                                          (float)local_58 * fVar1 + (float)local_88);
                      local_50 = CONCAT44(local_50._4_4_,
                                          (float)((uint)local_70 ^ uVar2) * fVar1 + local_80);
                      local_88 = 0;
                      local_80 = 0.0;
                      if (DAT_1826cac28 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar5 == (code *)0x0) {
                          uVar7 = FUN_180116240(
                                               "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cac28 = pcVar5;
                      }
                      (*DAT_1826cac28)(lVar6,&local_58,&local_88);
                      if ((uint)pUVar4->max_length < 8) {
                        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar7,0);
                      }
                      pUVar4->m_Items[7].fields.x = (float)local_88;
                      pUVar4->m_Items[7].fields.y = local_88._4_4_;
                      pUVar4->m_Items[7].fields.z = local_80;
                      return pUVar4;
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


