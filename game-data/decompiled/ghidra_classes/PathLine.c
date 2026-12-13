// ==== PathLine$$OnDrawGizmos @ 180636750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathLine__OnDrawGizmos(PathLine_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e16 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x383e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x383ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e16 = '\x01';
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
    local_38 = CONCAT44(_UNK_182367054,_DAT_182367050);
    uStack_30 = CONCAT44(_UNK_18236705c,_UNK_182367058);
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
              uStack_40 = CONCAT44(uStack_40._4_4_,local_60);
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
              local_28 = CONCAT44(_UNK_182366e34,_DAT_182366e30);
              uStack_20 = CONCAT44(_UNK_182366e3c,_UNK_182366e38);
              if (DAT_1826cbf18 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cbf18 = pcVar1;
              }
              (*DAT_1826cbf18)(&local_28);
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
                    local_68 = 0;
                    local_60 = 0;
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
                    (*DAT_1826cade8)(lVar2,&local_68);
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
                      local_48 = 0;
                      uStack_40 = 0;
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
                      (*DAT_1826cb1e0)(lVar2,&local_48);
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
                            uVar3 = FUN_180116240(
                                                 "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar3,0);
                          }
                          DAT_1826cb208 = pcVar1;
                        }
                        (*DAT_1826cb208)(lVar2,&local_58);
                        local_38 = local_58;
                        uStack_30 = CONCAT44(uStack_30._4_4_,local_50);
                        local_28 = local_48;
                        uStack_20 = uStack_40;
                        local_48 = local_68;
                        uStack_40 = CONCAT44(uStack_40._4_4_,local_60);
                        if (DAT_1826cc038 == (code *)0x0) {
                          pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Gizmos::DrawMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                                  );
                          if (pcVar1 == (code *)0x0) {
                            uVar3 = FUN_180116240(
                                                 "UnityEngine.Gizmos::DrawMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar3,0);
                          }
                          DAT_1826cc038 = pcVar1;
                        }
                        (*DAT_1826cc038)(uVar3,0xffffffff,&local_48,&local_28,&local_38);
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


