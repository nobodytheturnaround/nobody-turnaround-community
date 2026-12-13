// ==== TriggerNodeConf$$Start @ 180973f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeConf__Start(TriggerNodeConf_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c5098 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d454 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5098 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  uVar6._0_4_ = (__this->fields).XScale;
  uVar6._4_4_ = (__this->fields).YScale;
  fVar1 = (__this->fields).ZScale;
  if (lVar3 != 0) {
    local_58 = uVar6;
    local_50 = fVar1;
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cae70 = pcVar2;
    }
    (*DAT_1826cae70)(lVar3,&local_58);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_PlayerPos_26eeb38,0);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
        (__this->fields).player = pUVar4;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cbf40 = pcVar2;
          }
          lVar3 = (*DAT_1826cbf40)(pUVar4);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar2;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            local_58 = 0;
            local_50 = 0.0;
            if (DAT_1826cb208 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cb208 = pcVar2;
            }
            (*DAT_1826cb208)(lVar5,&local_58);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar2;
            }
            lVar5 = (*DAT_1826cdc30)(__this);
            if (lVar5 != 0) {
              local_48 = 0;
              local_40 = 0.0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar2 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cb208 = pcVar2;
              }
              (*DAT_1826cb208)(lVar5,&local_48);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar2;
              }
              lVar5 = (*DAT_1826cdc30)(__this);
              if (lVar5 != 0) {
                local_38 = 0;
                local_30 = local_30 & 0xffffffff00000000;
                if (DAT_1826cb208 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cb208 = pcVar2;
                }
                (*DAT_1826cb208)(lVar5,&local_38);
                fVar1 = DAT_182365f50;
                if (lVar3 != 0) {
                  local_48 = CONCAT44(DAT_182365f50 / local_48._4_4_,DAT_182365f50 / (float)local_58
                                     );
                  local_40 = DAT_182365f50 / (float)local_30;
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cae70 = pcVar2;
                  }
                  (*DAT_1826cae70)(lVar3,&local_48);
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar2 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cdc30 = pcVar2;
                  }
                  lVar3 = (*DAT_1826cdc30)(__this);
                  if (lVar3 != 0) {
                    lVar3 = UnityEngine_Transform__Find(lVar3,STR_NpcPos_26eea90,0);
                    if (lVar3 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar2 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cda70 = pcVar2;
                      }
                      pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
                      (__this->fields).NPCTarget = pUVar4;
                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar2 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cbf40 = pcVar2;
                        }
                        lVar3 = (*DAT_1826cbf40)(pUVar4);
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar2 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cdc30 = pcVar2;
                        }
                        lVar5 = (*DAT_1826cdc30)(__this);
                        if (lVar5 != 0) {
                          local_38 = 0;
                          local_30 = local_30 & 0xffffffff00000000;
                          if (DAT_1826cb208 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar2 == (code *)0x0) {
                              uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826cb208 = pcVar2;
                          }
                          (*DAT_1826cb208)(lVar5,&local_38);
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar2 == (code *)0x0) {
                              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826cdc30 = pcVar2;
                          }
                          lVar5 = (*DAT_1826cdc30)(__this);
                          if (lVar5 != 0) {
                            local_48 = 0;
                            local_40 = 0.0;
                            if (DAT_1826cb208 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar2 == (code *)0x0) {
                                uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826cb208 = pcVar2;
                            }
                            (*DAT_1826cb208)(lVar5,&local_48);
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar2 == (code *)0x0) {
                                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826cdc30 = pcVar2;
                            }
                            lVar5 = (*DAT_1826cdc30)(__this);
                            if (lVar5 != 0) {
                              local_58 = 0;
                              local_50 = 0.0;
                              if (DAT_1826cb208 == (code *)0x0) {
                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar2 == (code *)0x0) {
                                  uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826cb208 = pcVar2;
                              }
                              (*DAT_1826cb208)(lVar5,&local_58);
                              if (lVar3 != 0) {
                                local_38 = CONCAT44(fVar1 / local_48._4_4_,fVar1 / (float)local_38);
                                local_30 = CONCAT44(local_30._4_4_,fVar1 / local_50);
                                if (DAT_1826cae70 == (code *)0x0) {
                                  pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar2 == (code *)0x0) {
                                    uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826cae70 = pcVar2;
                                }
                                (*DAT_1826cae70)(lVar3,&local_38);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNodeConf$$OnDrawGizmos @ 180974760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeConf__OnDrawGizmos(TriggerNodeConf_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c511b == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d44c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c511b = '\x01';
  }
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
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cb208 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb208 = pcVar1;
    }
    (*DAT_1826cb208)(lVar2,&local_58);
    local_38 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
    uStack_30 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
    if (DAT_1826cbf18 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf18 = pcVar1;
    }
    (*DAT_1826cbf18)(&local_38);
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
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar2,Method_UnityEngine_Component_GetComponent<MeshFilter>__);
      if (lVar2 != 0) {
        if (DAT_1826ce808 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.MeshFilter::get_sharedMesh()");
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.MeshFilter::get_sharedMesh()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ce808 = pcVar1;
        }
        uVar3 = (*DAT_1826ce808)(lVar2);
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
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cade8 = pcVar1;
          }
          (*DAT_1826cade8)(lVar2,&local_58);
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
            local_38 = 0;
            uStack_30 = 0;
            if (DAT_1826cb1e0 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                            );
              if (pcVar1 == (code *)0x0) {
                uVar3 = FUN_180116240(
                                     "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cb1e0 = pcVar1;
            }
            (*DAT_1826cb1e0)(lVar2,&local_38);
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
              local_68 = 0;
              local_60 = 0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cb208 = pcVar1;
              }
              (*DAT_1826cb208)(lVar2,&local_68);
              local_48 = local_68;
              local_40 = local_60;
              local_28 = local_38;
              uStack_20 = uStack_30;
              local_38 = local_58;
              uStack_30 = CONCAT44(uStack_30._4_4_,local_50);
              if (DAT_1826cc3c0 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Gizmos::DrawWireMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Gizmos::DrawWireMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cc3c0 = pcVar1;
              }
              (*DAT_1826cc3c0)(uVar3,0xffffffff,&local_38,&local_28,&local_48);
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


// ==== TriggerNodeConf$$ChangeNodeScale @ 180974c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeConf__ChangeNodeScale(TriggerNodeConf_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  float local_20;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  uVar6._0_4_ = (__this->fields).XScale;
  uVar6._4_4_ = (__this->fields).YScale;
  fVar1 = (__this->fields).ZScale;
  if (lVar4 != 0) {
    local_48 = uVar6;
    local_40 = fVar1;
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cae70 = pcVar3;
    }
    (*DAT_1826cae70)(lVar4,&local_48);
    pUVar2 = (__this->fields).player;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar2);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        local_48 = 0;
        local_40 = 0.0;
        if (DAT_1826cb208 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cb208 = pcVar3;
        }
        (*DAT_1826cb208)(lVar5,&local_48);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 != 0) {
          local_38 = 0;
          local_30 = 0.0;
          if (DAT_1826cb208 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cb208 = pcVar3;
          }
          (*DAT_1826cb208)(lVar5,&local_38);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            local_28 = 0;
            local_20 = 0.0;
            if (DAT_1826cb208 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cb208 = pcVar3;
            }
            (*DAT_1826cb208)(lVar5,&local_28);
            fVar1 = DAT_182365f50;
            if (lVar4 != 0) {
              local_38 = CONCAT44(DAT_182365f50 / local_38._4_4_,DAT_182365f50 / (float)local_48);
              local_30 = DAT_182365f50 / local_20;
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cae70 = pcVar3;
              }
              (*DAT_1826cae70)(lVar4,&local_38);
              pUVar2 = (__this->fields).NPCTarget;
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cbf40 = pcVar3;
                }
                lVar4 = (*DAT_1826cbf40)(pUVar2);
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar5 = (*DAT_1826cdc30)(__this);
                if (lVar5 != 0) {
                  local_28 = 0;
                  local_20 = 0.0;
                  if (DAT_1826cb208 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cb208 = pcVar3;
                  }
                  (*DAT_1826cb208)(lVar5,&local_28);
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cdc30 = pcVar3;
                  }
                  lVar5 = (*DAT_1826cdc30)(__this);
                  if (lVar5 != 0) {
                    local_38 = 0;
                    local_30 = 0.0;
                    if (DAT_1826cb208 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar6 = FUN_180116240(
                                             "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cb208 = pcVar3;
                    }
                    (*DAT_1826cb208)(lVar5,&local_38);
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar3;
                    }
                    lVar5 = (*DAT_1826cdc30)(__this);
                    if (lVar5 != 0) {
                      local_48 = 0;
                      local_40 = 0.0;
                      if (DAT_1826cb208 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar3 == (code *)0x0) {
                          uVar6 = FUN_180116240(
                                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cb208 = pcVar3;
                      }
                      (*DAT_1826cb208)(lVar5,&local_48);
                      if (lVar4 != 0) {
                        local_28 = CONCAT44(fVar1 / local_38._4_4_,fVar1 / (float)local_28);
                        local_20 = fVar1 / local_40;
                        if (DAT_1826cae70 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar3 == (code *)0x0) {
                            uVar6 = FUN_180116240(
                                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cae70 = pcVar3;
                        }
                        (*DAT_1826cae70)(lVar4,&local_28);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNodeConf$$UpdateMeshRender @ 180975260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeConf__UpdateMeshRender(TriggerNodeConf_o *__this,MethodInfo *method)

{
  StallBirthNode_o *pSVar1;
  System_Collections_Generic_List_BirthInfo__o *pSVar2;
  BirthInfo_o *pBVar3;
  NPCConf_o *pNVar4;
  UnityEngine_GameObject_o *pUVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  code *pcVar12;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5071 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d45c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5071 = '\x01';
  }
  pSVar1 = (__this->fields).triggernpc;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pSVar1,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pSVar1 = (__this->fields).triggernpc;
  if ((pSVar1 == (StallBirthNode_o *)0x0) ||
     (pSVar2 = (pSVar1->fields).birthinfolist,
     pSVar2 == (System_Collections_Generic_List_BirthInfo__o *)0x0)) goto LAB_180975770;
  if (0 < (pSVar2->fields)._size) {
    pBVar3 = ((pSVar2->fields)._items)->m_Items[0];
    if (pBVar3 == (BirthInfo_o *)0x0) goto LAB_180975770;
    pNVar4 = (pBVar3->fields).conf;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pNVar4,0,0);
    if (cVar6 != '\0') {
      if (pNVar4 == (NPCConf_o *)0x0) goto LAB_180975770;
      pUVar5 = (pNVar4->fields).prefab;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pUVar5,0,0);
      if (cVar6 != '\0') {
        lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if ((lVar8 != 0) &&
           (lVar8 = UnityEngine_Transform__Find(lVar8,STR_NpcPos_26eea90,0), lVar8 != 0)) {
          iVar7 = UnityEngine_Transform__get_childCount(lVar8,0);
          if (0 < iVar7) {
            lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (((lVar8 == 0) ||
                (lVar8 = UnityEngine_Transform__Find(lVar8,STR_NpcPos_26eea90,0), lVar8 == 0)) ||
               (lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 == 0)) goto LAB_180975770;
            uVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar8,0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__DestroyImmediate(uVar9,0);
          }
          pUVar5 = (pNVar4->fields).prefab;
          lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if (lVar8 != 0) {
            uVar9 = UnityEngine_Transform__Find(lVar8,STR_NpcPos_26eea90,0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar8 = UnityEngine_Object__Instantiate<object>
                              (pUVar5,uVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (lVar8 != 0) {
              lVar10 = UnityEngine_GameObject__get_transform(lVar8,0);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
              if (lVar10 != 0) {
                local_38 = *puVar11;
                local_30 = *(undefined4 *)(puVar11 + 1);
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ca9c0 = pcVar12;
                }
                (*DAT_1826ca9c0)(lVar10,&local_38);
                lVar10 = UnityEngine_GameObject__get_transform(lVar8,0);
                puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                if (lVar10 != 0) {
                  local_38 = *puVar11;
                  local_30 = *(undefined4 *)(puVar11 + 1);
                  UnityEngine_Transform__set_localEulerAngles(lVar10,&local_38,0);
                  lVar8 = UnityEngine_GameObject__get_transform(lVar8,0);
                  puVar11 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
                  if (lVar8 != 0) {
                    local_38 = *puVar11;
                    local_30 = *(undefined4 *)(puVar11 + 1);
                    if (DAT_1826cae70 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cae70 = pcVar12;
                    }
                    (*DAT_1826cae70)(lVar8,&local_38);
                    return;
                  }
                }
              }
            }
          }
        }
        goto LAB_180975770;
      }
    }
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar12;
  }
  lVar8 = (*DAT_1826cdc30)(__this);
  if ((lVar8 != 0) && (lVar8 = UnityEngine_Transform__Find(lVar8,STR_NpcPos_26eea90,0), lVar8 != 0))
  {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ca918 = pcVar12;
    }
    iVar7 = (*DAT_1826ca918)(lVar8);
    if (iVar7 < 1) {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (((lVar8 != 0) &&
        (lVar8 = UnityEngine_Transform__Find(lVar8,STR_NpcPos_26eea90,0), lVar8 != 0)) &&
       (lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar12 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar12;
      }
      uVar9 = (*DAT_1826cda70)(lVar8);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__DestroyImmediate(uVar9,0);
      return;
    }
  }
LAB_180975770:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerNodeConf$$.ctor @ 1809757f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerNodeConf___ctor(TriggerNodeConf_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5106 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5106 = '\x01';
  }
  (__this->fields).XScale = 1.0;
  (__this->fields).YScale = 1.0;
  (__this->fields).ZScale = 1.0;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).taskcondition = pSVar1;
  (__this->fields).isOpenTransition = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


