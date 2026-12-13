// ==== MTBCubeForce$$Update @ 1806f6620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeForce__Update(MTBCubeForce_o *__this,MethodInfo *method)

{
  return;
}


// ==== MTBCubeForce$$Loading @ 1806f6630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeForce__Loading(MTBCubeForce_o *__this,MethodInfo *method)

{
  return;
}


// ==== MTBCubeForce$$OnTriggerEnter @ 1806f6640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeForce__OnTriggerEnter
               (MTBCubeForce_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  undefined8 uVar9;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4248 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4248 = '\x01';
  }
  if (other == (UnityEngine_Collider_o *)0x0) {
LAB_1806f6ca7:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (other,Method_UnityEngine_Component_GetComponent<RZMTBPlayer>__);
  pUVar7 = (__this->fields).player;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar7,0,0);
  if (cVar3 != '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(lVar4,0,0);
    if (cVar3 != '\0') {
      if (lVar4 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(lVar4);
        if (lVar6 != 0) {
          local_48 = 0;
          local_40 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(lVar6,&local_48);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 != 0) {
            local_38 = 0;
            local_30 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(lVar6,&local_38);
            if ((float)local_48 < (float)local_38 - DAT_182365eb0) {
              return;
            }
            lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar4,0);
            if (lVar6 != 0) {
              local_48 = 0;
              local_40 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cade8 = pcVar5;
              }
              (*DAT_1826cade8)(lVar6,&local_48);
              lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if (lVar6 != 0) {
                local_38 = 0;
                local_30 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cade8 = pcVar5;
                }
                (*DAT_1826cade8)(lVar6,&local_38);
                if ((float)local_38 + DAT_182365eb0 < (float)local_48) {
                  return;
                }
                pUVar7 = (UnityEngine_Transform_o *)
                         TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar4,0);
                (__this->fields).player = pUVar7;
                lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
                if (lVar4 != 0) {
                  local_48 = 0;
                  local_40 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cade8 = pcVar5;
                  }
                  (*DAT_1826cade8)(lVar4,&local_48);
                  pUVar7 = (__this->fields).player;
                  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                    local_38 = 0;
                    local_30 = 0.0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cade8 = pcVar5;
                    }
                    (*DAT_1826cade8)(pUVar7,&local_38);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    local_20 = CONCAT44(local_20._4_4_,local_40 - local_30);
                    (__this->fields).dis.fields.x = (float)local_48 - (float)local_38;
                    (__this->fields).dis.fields.y = local_48._4_4_ - local_38._4_4_;
                    (__this->fields).dis.fields.z = local_40 - local_30;
                    lVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                      (__this,0);
                    if (lVar4 != 0) {
                      local_38 = 0;
                      local_30 = 0.0;
                      if (DAT_1826cade8 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar5 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cade8 = pcVar5;
                      }
                      (*DAT_1826cade8)(lVar4,&local_38);
                      fVar1 = (__this->fields).dis.fields.y;
                      fVar2 = (__this->fields).dis.fields.z;
                      local_20 = CONCAT44(local_20._4_4_,fVar2);
                      (__this->fields).dis.fields.x = (float)local_38 - DAT_182365d78;
                      (__this->fields).dis.fields.y = fVar1;
                      (__this->fields).dis.fields.z = fVar2;
                      pUVar8 = (__this->fields).m_test;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar3 = UnityEngine_Object__op_Equality(pUVar8,0,0);
                      if (cVar3 != '\0') {
                        pUVar8 = (__this->fields).TestObj;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pUVar8 = (UnityEngine_GameObject_o *)
                                 UnityEngine_Object__Instantiate<object>
                                           (pUVar8,
                                            Method_UnityEngine_Object_Instantiate<GameObject>__);
                        (__this->fields).m_test = pUVar8;
                      }
                      pUVar8 = (__this->fields).m_test;
                      if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                        lVar4 = UnityEngine_GameObject__get_transform(pUVar8,0);
                        pUVar7 = (__this->fields).player;
                        if (((pUVar7 != (UnityEngine_Transform_o *)0x0) &&
                            (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                               (pUVar7,0), lVar6 != 0)) &&
                           (uVar9 = UnityEngine_Transform__GetParent(lVar6,0), lVar4 != 0)) {
                          UnityEngine_Transform__SetParent(lVar4,uVar9,0);
                          pUVar8 = (__this->fields).m_test;
                          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                            lVar4 = UnityEngine_GameObject__get_transform(pUVar8,0);
                            lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                              (__this,0);
                            if (lVar6 != 0) {
                              local_38 = 0;
                              local_30 = 0.0;
                              if (DAT_1826cade8 == (code *)0x0) {
                                pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar5 == (code *)0x0) {
                                  uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826cade8 = pcVar5;
                              }
                              (*DAT_1826cade8)(lVar6,&local_38);
                              pUVar7 = (__this->fields).player;
                              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                                local_48 = 0;
                                local_40 = 0.0;
                                if (DAT_1826cade8 == (code *)0x0) {
                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar5 == (code *)0x0) {
                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar9,0);
                                  }
                                  DAT_1826cade8 = pcVar5;
                                }
                                (*DAT_1826cade8)(pUVar7,&local_48);
                                pUVar7 = (__this->fields).player;
                                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                                  local_28 = 0;
                                  local_20 = local_20 & 0xffffffff00000000;
                                  if (DAT_1826cade8 == (code *)0x0) {
                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar5 == (code *)0x0) {
                                      uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar9,0);
                                    }
                                    DAT_1826cade8 = pcVar5;
                                  }
                                  (*DAT_1826cade8)(pUVar7,&local_28);
                                  if (lVar4 != 0) {
                                    local_38 = CONCAT44(local_48._4_4_,
                                                        (float)local_38 - DAT_182365edc);
                                    local_30 = (float)(undefined4)local_20;
                                    if (DAT_1826cb220 == (code *)0x0) {
                                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar5 == (code *)0x0) {
                                        uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar9,0);
                                      }
                                      DAT_1826cb220 = pcVar5;
                                    }
                                    (*DAT_1826cb220)(lVar4,&local_38);
                                    (__this->fields).isTrigger = true;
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
      goto LAB_1806f6ca7;
    }
  }
  return;
}


// ==== MTBCubeForce$$OnTriggerExit @ 1806f6dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MTBCubeForce__OnTriggerExit
               (MTBCubeForce_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3118c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a7 = '\x01';
  }
  if (other == (UnityEngine_Collider_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (other,Method_UnityEngine_Component_GetComponent<RZMTBPlayer>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (cVar2 != '\0') {
    (__this->fields).isTrigger = false;
    (__this->fields).player = (UnityEngine_Transform_o *)0x0;
    pUVar1 = (__this->fields).m_test;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar2 != '\0') {
      pUVar1 = (__this->fields).m_test;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(pUVar1,0);
    }
  }
  return;
}


