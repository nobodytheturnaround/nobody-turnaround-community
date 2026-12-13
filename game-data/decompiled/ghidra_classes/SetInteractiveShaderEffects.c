// ==== SetInteractiveShaderEffects$$Awake @ 181d28460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetInteractiveShaderEffects__Awake(SetInteractiveShaderEffects_o *__this,MethodInfo *method)

{
  UnityEngine_RenderTexture_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d57d7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4303c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57d7 = '\x01';
  }
  uVar6 = STR__GlobalEffectRT_2723c68;
  pUVar1 = (__this->fields).rt;
  if (DAT_1826cb1e8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Shader::PropertyToID(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Shader::PropertyToID(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb1e8 = pcVar4;
  }
  uVar2 = (*DAT_1826cb1e8)(uVar6);
  if (DAT_1826cb1a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Shader::SetGlobalTextureImpl(System.Int32,UnityEngine.Texture)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Shader::SetGlobalTextureImpl(System.Int32,UnityEngine.Texture)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb1a8 = pcVar4;
  }
  (*DAT_1826cb1a8)(uVar2,pUVar1);
  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Camera>__);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ce198 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_orthographicSize()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Camera::get_orthographicSize()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ce198 = pcVar4;
  }
  uVar2 = (*DAT_1826ce198)(lVar5);
  uVar6 = STR__OrthographicCamSize_272a6c0;
  if (DAT_1826cb1e8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Shader::PropertyToID(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Shader::PropertyToID(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb1e8 = pcVar4;
  }
  uVar3 = (*DAT_1826cb1e8)(uVar6);
  if (DAT_1826cb420 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Shader::SetGlobalFloatImpl(System.Int32,System.Single)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Shader::SetGlobalFloatImpl(System.Int32,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb420 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d285f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cb420)(uVar3,uVar2);
  return;
}


// ==== SetInteractiveShaderEffects$$Update @ 181d28680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetInteractiveShaderEffects__Update(SetInteractiveShaderEffects_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826d57ec == '\0') {
    local_28 = ZEXT816(0);
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43044 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ec = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 != 0) {
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar4,&local_48);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        local_38 = 0;
        local_30 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(lVar4,&local_38);
        pUVar1 = (__this->fields).target;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdc30 = pcVar2;
          }
          lVar4 = (*DAT_1826cdc30)(pUVar1);
          if (lVar4 != 0) {
            local_28._0_12_ = ZEXT812(0);
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cade8 = pcVar2;
            }
            (*DAT_1826cade8)(lVar4,local_28);
            if (lVar3 != 0) {
              uStack_44 = local_38._4_4_;
              local_40 = local_28._8_4_;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cb220 = pcVar2;
              }
              (*DAT_1826cb220)(lVar3,&local_48);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdc30 = pcVar2;
              }
              lVar3 = (*DAT_1826cdc30)(__this);
              if (lVar3 != 0) {
                local_48 = 0;
                uStack_44 = 0;
                local_40 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cade8 = pcVar2;
                }
                (*DAT_1826cade8)(lVar3,&local_48);
                if ((((UnityEngine_Vector4_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector4_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_28._4_4_ = uStack_44;
                local_28._0_4_ = local_48;
                local_28._8_4_ = local_40;
                local_28._12_4_ = 0;
                UnityEngine_Shader__SetGlobalVector(STR__Position_2726708,local_28,0);
                return;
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


