// ==== FrameWork.CameraManager.<GuideDaMaOver>d__24$$MoveNext @ 180002cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager_<GuideDaMaOver>d__24__MoveNext
               (FrameWork_CameraManager__GuideDaMaOver_d__24_o *__this,MethodInfo *method)

{
  FUN_1802824b0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FrameWork.CameraManager$$OnInitialize @ 18027e510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__OnInitialize(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  code *pcVar4;
  UnityEngine_Camera_o *pUVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  FMColor_o *pFVar8;
  FrameWork_MessageCallback_o *pFVar9;
  UnityStandardAssets_ImageEffects_Bloom_o *t;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08bb = '\x01';
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  pUVar5 = (UnityEngine_Camera_o *)(*DAT_1826cdb48)();
  (__this->fields).MainCamera = pUVar5;
  uVar10 = STR_Camera_270f958;
  if (DAT_1826cc5b8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cc5b8 = pcVar4;
  }
  lVar6 = (*DAT_1826cc5b8)(uVar10);
  if (lVar6 != 0) {
    pUVar5 = (UnityEngine_Camera_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_GameObject_GetComponent<Camera>__);
    (__this->fields).UICamera = pUVar5;
    uVar10 = STR_Canvas_2712ec8;
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cc5b8 = pcVar4;
    }
    lVar6 = (*DAT_1826cc5b8)(uVar10);
    if (lVar6 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      pUVar7 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(lVar6);
      (__this->fields).Canvas = pUVar7;
      pUVar5 = (__this->fields).MainCamera;
      if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
        pFVar8 = (FMColor_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar5,Method_UnityEngine_Component_GetComponent<FMColor>__);
        (__this->fields).FM = pFVar8;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_MessageManager;
          pFVar9 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
          piVar3 = Method_FrameWork_CameraManager_ChangeMainCameraField__;
          (pFVar9->fields).super.super.method_ptr =
               *Method_FrameWork_CameraManager_ChangeMainCameraField__;
          (pFVar9->fields).super.super.method = (intptr_t)piVar3;
          (pFVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__AddHandler(pFVar2,0x1389,pFVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              pFVar2 = (pFVar1->fields).m_MessageManager;
              pFVar9 = (FrameWork_MessageCallback_o *)
                       FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
              piVar3 = Method_FrameWork_CameraManager_VagueCameraEffect__;
              (pFVar9->fields).super.super.method_ptr =
                   *Method_FrameWork_CameraManager_VagueCameraEffect__;
              (pFVar9->fields).super.super.method = (intptr_t)piVar3;
              (pFVar9->fields).super.super.m_target = (Il2CppObject *)__this;
              if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__AddHandler(pFVar2,0x138b,pFVar9,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  pFVar2 = (pFVar1->fields).m_MessageManager;
                  pFVar9 = (FrameWork_MessageCallback_o *)
                           FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                  piVar3 = Method_FrameWork_CameraManager_ChangeFMColor__;
                  (pFVar9->fields).super.super.method_ptr =
                       *Method_FrameWork_CameraManager_ChangeFMColor__;
                  (pFVar9->fields).super.super.method = (intptr_t)piVar3;
                  (pFVar9->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__AddHandler(pFVar2,0x138c,pFVar9,(MethodInfo *)0x0);
                    if ((__this->fields).MainCamera != (UnityEngine_Camera_o *)0x0) {
                      t = (UnityStandardAssets_ImageEffects_Bloom_o *)
                          UnityEngine_Component__GetComponent<Renderer>();
                      (__this->fields).blBehaviour = t;
                      Extension__SetEnable<Bloom>(t,false,Method_Extension_SetEnable<Bloom>__);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$OnInitCamera @ 18027e830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__OnInitCamera
               (FrameWork_CameraManager_o *__this,bool isguide,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Camera_o *pUVar4;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar5;
  bool bVar6;
  code *pcVar7;
  UnityEngine_Transform_o *pUVar8;
  longlong lVar9;
  longlong lVar10;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 uVar11;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined4 local_38;
  float fStack_34;
  float local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  
  if (DAT_1826c08ec == '\0') {
    local_38 = 0;
    fStack_34 = 0.0;
    local_30 = 0.0;
    uStack_2c = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec80 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec84 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ec = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    pUVar8 = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar3);
    (__this->fields).targetTrans = pUVar8;
    pUVar4 = (__this->fields).MainCamera;
    if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar9 = (*DAT_1826cdc30)(pUVar4);
      pUVar8 = (__this->fields).targetTrans;
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cdc30 = pcVar7;
        }
        lVar10 = (*DAT_1826cdc30)(pUVar8);
        if (lVar10 != 0) {
          local_38 = 0;
          fStack_34 = 0.0;
          local_30 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(lVar10,&local_38);
          pUVar8 = (__this->fields).targetTrans;
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            lVar10 = (*DAT_1826cdc30)(pUVar8);
            if (lVar10 != 0) {
              local_48 = 0;
              local_40 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cade8 = pcVar7;
              }
              (*DAT_1826cade8)(lVar10,&local_48);
              pUVar8 = (__this->fields).targetTrans;
              if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cdc30 = pcVar7;
                }
                lVar10 = (*DAT_1826cdc30)(pUVar8);
                if (lVar10 != 0) {
                  local_58 = 0;
                  local_50 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cade8 = pcVar7;
                  }
                  (*DAT_1826cade8)(lVar10,&local_58);
                  if (lVar9 != 0) {
                    fStack_34 = local_48._4_4_ + _DAT_18236654c;
                    local_30 = local_50 - DAT_1823663e8;
                    if (DAT_1826cb220 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar11 = FUN_180116240(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cb220 = pcVar7;
                    }
                    (*DAT_1826cb220)(lVar9,&local_38);
                    pUVar4 = (__this->fields).MainCamera;
                    if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar7 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cdc30 = pcVar7;
                      }
                      lVar9 = (*DAT_1826cdc30)(pUVar4);
                      if (lVar9 != 0) {
                        local_38 = DAT_182366690;
                        fStack_34 = 0.0;
                        local_30 = 0.0;
                        UnityEngine_Transform__set_localEulerAngles(lVar9,&local_38,0);
                        pUVar4 = (__this->fields).MainCamera;
                        if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
                          if (DAT_1826cde60 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Camera::set_fieldOfView(System.Single)"
                                                  );
                            if (pcVar7 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.Camera::set_fieldOfView(System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cde60 = pcVar7;
                          }
                          (*DAT_1826cde60)(pUVar4,DAT_182366684);
                          pUVar4 = (__this->fields).MainCamera;
                          if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar7 == (code *)0x0) {
                                uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar11,0);
                              }
                              DAT_1826cdc30 = pcVar7;
                            }
                            lVar9 = (*DAT_1826cdc30)(pUVar4);
                            if (lVar9 != 0) {
                              local_58 = 0;
                              local_50 = 0.0;
                              if (DAT_1826cade8 == (code *)0x0) {
                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar7 == (code *)0x0) {
                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cade8 = pcVar7;
                              }
                              (*DAT_1826cade8)(lVar9,&local_58);
                              pUVar8 = (__this->fields).targetTrans;
                              if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                                local_48 = 0;
                                local_40 = 0.0;
                                if (DAT_1826cade8 == (code *)0x0) {
                                  pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar7 == (code *)0x0) {
                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar11,0);
                                  }
                                  DAT_1826cade8 = pcVar7;
                                }
                                (*DAT_1826cade8)(pUVar8,&local_48);
                                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                local_30 = local_50 - local_40;
                                (__this->fields).offset.fields.x = (float)local_58 - (float)local_48
                                ;
                                (__this->fields).offset.fields.y = local_58._4_4_ - local_48._4_4_;
                                (__this->fields).offset.fields.z = local_30;
                                pUVar4 = (__this->fields).MainCamera;
                                if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar7 == (code *)0x0) {
                                      uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar11,0);
                                    }
                                    DAT_1826cdc30 = pcVar7;
                                  }
                                  lVar9 = (*DAT_1826cdc30)(pUVar4);
                                  if (lVar9 != 0) {
                                    local_48 = 0;
                                    local_40 = 0.0;
                                    if (DAT_1826cade8 == (code *)0x0) {
                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar7 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cade8 = pcVar7;
                                    }
                                    (*DAT_1826cade8)(lVar9,&local_48);
                                    (__this->fields).targetLastPos.fields.x = (float)local_48;
                                    (__this->fields).targetLastPos.fields.y = local_48._4_4_;
                                    (__this->fields).targetLastPos.fields.z = local_40;
                                    (__this->fields).isUpdate = true;
                                    bVar6 = (__this->fields).isUpdate;
                                    if (isguide) {
                                      bVar6 = false;
                                    }
                                    (__this->fields).isUpdate = bVar6;
                                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                      __this_00 = (pFVar1->fields).m_TimerManager;
                                      pCallback = (FrameWork_TimerCallback_o *)
                                                  FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
                                      piVar5 = 
                                      Method_FrameWork_CameraManager_<OnInitCamera>b__16_0__;
                                      (pCallback->fields).super.super.method_ptr =
                                           *Method_FrameWork_CameraManager_<OnInitCamera>b__16_0__;
                                      (pCallback->fields).super.super.method = (intptr_t)piVar5;
                                      (pCallback->fields).super.super.m_target =
                                           (Il2CppObject *)__this;
                                      if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
                                        FrameWork_TimerManager__AddTimer
                                                  (__this_00,STR_CheckOcclusion_2711748,
                                                   DAT_182365db4,pCallback,false,-1,true,
                                                   (MethodInfo *)0x0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$ChangeFMColor @ 18027efb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__ChangeFMColor
               (FrameWork_CameraManager_o *__this,System_Object_array *parms,MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  FMColor_o *pFVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_CoroutineManager_o *pFVar6;
  RainSkyController_o *pRVar7;
  intptr_t *piVar8;
  System_Action_o *pSVar9;
  System_Object_array *objs;
  Il2CppObject *pIVar10;
  longlong lVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  FrameWork_UIManager_o *pFVar17;
  undefined4 local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c094b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c094b = '\x01';
  }
  if (parms == (System_Object_array *)0x0) goto LAB_18027f744;
  uVar2 = (uint)parms->max_length;
  if (uVar2 == 0) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  pIVar10 = parms->m_Items[0];
  if (pIVar10 == (Il2CppObject *)0x0) goto LAB_18027f744;
  if ((pIVar10->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar10);
  }
  iVar3 = *(int *)&pIVar10[1].klass;
  if (uVar2 < 2) {
    uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar16,0);
  }
  pIVar10 = parms->m_Items[1];
  if (pIVar10 == (Il2CppObject *)0x0) goto LAB_18027f744;
  if ((pIVar10->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar10,bool_TypeInfo);
  }
  cVar1 = *(char *)&pIVar10[1].klass;
  if (iVar3 - 7U < 10) {
    Extension__SetEnable<Bloom>
              ((__this->fields).blBehaviour,false,Method_Extension_SetEnable<Bloom>__);
    pFVar4 = (__this->fields).FM;
    if (pFVar4 == (FMColor_o *)0x0) goto LAB_18027f744;
    if ((pFVar4->fields).LutMode == 0x40) {
      return;
    }
    (__this->fields).isSetNightLutMode = false;
    (pFVar4->fields).LutMode = 0x40;
LAB_18027f6e8:
    if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RainSkyController_TypeInfo);
    }
    pRVar7 = RainSkyController_TypeInfo->static_fields->Inst;
    if (pRVar7 != (RainSkyController_o *)0x0) {
      RainSkyController__OnEnable(pRVar7,(MethodInfo *)0x0);
      return;
    }
    goto LAB_18027f744;
  }
  if (iVar3 < 0x11) {
    return;
  }
  if (iVar3 < 0x15) {
    Extension__SetEnable<Bloom>
              ((__this->fields).blBehaviour,false,Method_Extension_SetEnable<Bloom>__);
    pFVar4 = (__this->fields).FM;
    if (pFVar4 == (FMColor_o *)0x0) goto LAB_18027f744;
    if ((pFVar4->fields).LutMode == 0x3b) {
      return;
    }
    (__this->fields).isSetNightLutMode = false;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar17 = (pFVar5->fields).m_UIManager, pFVar17 == (FrameWork_UIManager_o *)0x0))
    goto LAB_18027f744;
    if ((pFVar17->fields).currentCorePanel == 0x11) {
      (pFVar4->fields).LutMode = 0x3b;
      if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(RainSkyController_TypeInfo);
      }
      pRVar7 = RainSkyController_TypeInfo->static_fields->Inst;
      if (pRVar7 == (RainSkyController_o *)0x0) goto LAB_18027f744;
      RainSkyController__OnEnable(pRVar7,(MethodInfo *)0x0);
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      if (cVar1 == '\0') {
        (pFVar4->fields).LutMode = 0x3b;
        goto LAB_18027f6e8;
      }
      pFVar6 = (pFVar5->fields).m_CoroutineManager;
      pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar8 = Method_FrameWork_CameraManager_<ChangeFMColor>b__18_0__;
      (pSVar9->fields).super.super.method_ptr =
           *Method_FrameWork_CameraManager_<ChangeFMColor>b__18_0__;
      (pSVar9->fields).super.super.method = (intptr_t)piVar8;
      (pSVar9->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar6 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_18027f744;
      FrameWork_CoroutineManager__CallDelay(pFVar6,DAT_182365f50,pSVar9,(MethodInfo *)0x0);
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18027f744;
    pFVar17 = (pFVar5->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res10[0] = 1;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if (objs == (System_Object_array *)0x0) goto LAB_18027f744;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)objs->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    objs->m_Items[0] = pIVar10;
    if ((((FrameWork_CameraManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_CameraManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar12 = FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9__18_1;
    if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((FrameWork_CameraManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((FrameWork_CameraManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar10 = (Il2CppObject *)FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9;
      pUVar12 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar8 = Method_FrameWork_CameraManager_<>c_<ChangeFMColor>b__18_1__;
      (pUVar12->fields).super.super.method_ptr =
           *Method_FrameWork_CameraManager_<>c_<ChangeFMColor>b__18_1__;
      (pUVar12->fields).super.super.method = (intptr_t)piVar8;
      (pUVar12->fields).super.super.m_target = pIVar10;
      FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9__18_1 = pUVar12;
      if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18027f597;
    }
    else {
LAB_18027f597:
      lVar11 = FUN_18011e180(pUVar12,(((objs->obj).klass)->_1).element_class);
      if (lVar11 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)objs->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    objs->m_Items[1] = (Il2CppObject *)pUVar12;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18027f744;
    if ((STR____2712498 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR____2712498,(((pSVar14->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar14->m_Items[0] = STR____2712498;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_18027f744;
    pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar15 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar15,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
  }
  else {
    if (0x18 < iVar3) {
      return;
    }
    if ((__this->fields).isSetNightLutMode != false) {
      return;
    }
    (__this->fields).isSetNightLutMode = true;
    if (cVar1 == '\0') {
      pFVar4 = (__this->fields).FM;
      if (pFVar4 == (FMColor_o *)0x0) goto LAB_18027f744;
      (pFVar4->fields).LutMode = 0x40;
      Extension__SetEnable<Bloom>
                ((__this->fields).blBehaviour,true,Method_Extension_SetEnable<Bloom>__);
      goto LAB_18027f6e8;
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18027f744;
    pFVar6 = (pFVar5->fields).m_CoroutineManager;
    pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar8 = Method_FrameWork_CameraManager_<ChangeFMColor>b__18_2__;
    (pSVar9->fields).super.super.method_ptr =
         *Method_FrameWork_CameraManager_<ChangeFMColor>b__18_2__;
    (pSVar9->fields).super.super.method = (intptr_t)piVar8;
    (pSVar9->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar6 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_18027f744;
    FrameWork_CoroutineManager__CallDelay(pFVar6,DAT_182365f50,pSVar9,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18027f744;
    pFVar17 = (pFVar5->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res10[0] = 1;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if (objs == (System_Object_array *)0x0) goto LAB_18027f744;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)objs->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    objs->m_Items[0] = pIVar10;
    if ((((FrameWork_CameraManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_CameraManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar12 = FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9__18_3;
    if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((((FrameWork_CameraManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((FrameWork_CameraManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar10 = (Il2CppObject *)FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9;
      pUVar12 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar8 = Method_FrameWork_CameraManager_<>c_<ChangeFMColor>b__18_3__;
      (pUVar12->fields).super.super.method_ptr =
           *Method_FrameWork_CameraManager_<>c_<ChangeFMColor>b__18_3__;
      (pUVar12->fields).super.super.method = (intptr_t)piVar8;
      (pUVar12->fields).super.super.m_target = pIVar10;
      FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9__18_3 = pUVar12;
      if (pUVar12 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18027f283;
    }
    else {
LAB_18027f283:
      lVar11 = FUN_18011e180(pUVar12,(((objs->obj).klass)->_1).element_class);
      if (lVar11 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)objs->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    objs->m_Items[1] = (Il2CppObject *)pUVar12;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_18027f744;
    if ((STR____2712500 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR____2712500,(((pSVar14->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar14->m_Items[0] = STR____2712500;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_18027f744;
    pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if ((pSVar15 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar15,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((uint)objs->max_length < 3) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
  }
  objs->m_Items[2] = (Il2CppObject *)pSVar15;
  if (pFVar17 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowTopUI(pFVar17,0x11,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18027f744:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$ChangeMainCameraField @ 18027f870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__ChangeMainCameraField
               (FrameWork_CameraManager_o *__this,System_Object_array *parms,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  undefined8 *puVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  longlong lVar9;
  DG_Tweening_Tween_o *pDVar10;
  undefined8 uVar11;
  undefined1 local_res8 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c08fc == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec54 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08fc = '\x01';
  }
  pDVar10 = (__this->fields).completetween;
  if ((pDVar10 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar10->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar10,0,0);
  }
  if (parms != (System_Object_array *)0x0) {
    if ((int)parms->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar7 = parms->m_Items[0];
    if (pIVar7 != (Il2CppObject *)0x0) {
      if ((pIVar7->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar7);
      }
      iVar1 = *(int *)&pIVar7[1].klass;
      if ((iVar1 == 0x19) || (iVar1 == 0x23)) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18027fb9c;
        pFVar4 = (pFVar3->fields).m_MessageManager;
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res8[0] = 0;
        pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
        if (pSVar6 == (System_Object_array *)0x0) goto LAB_18027fb9c;
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar6->m_Items[0] = pIVar7;
        if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_18027fb9c;
        FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0x138a,pSVar6,(MethodInfo *)0x0);
      }
      uVar2 = (uint)parms->max_length;
      if (1 < (int)uVar2) {
        if (uVar2 < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar7 = parms->m_Items[1];
        if (pIVar7 == (Il2CppObject *)0x0) goto LAB_18027fb9c;
        if ((pIVar7->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar7);
        }
      }
      lVar8 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
      puVar5 = Method_FrameWork_CameraManager_<ChangeMainCameraField>b__20_0__;
      *(undefined8 *)(lVar8 + 0x10) =
           *Method_FrameWork_CameraManager_<ChangeMainCameraField>b__20_0__;
      *(undefined8 **)(lVar8 + 0x28) = puVar5;
      *(FrameWork_CameraManager_o **)(lVar8 + 0x20) = __this;
      lVar9 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
      puVar5 = Method_FrameWork_CameraManager_<ChangeMainCameraField>b__20_1__;
      *(undefined8 *)(lVar9 + 0x10) =
           *Method_FrameWork_CameraManager_<ChangeMainCameraField>b__20_1__;
      *(undefined8 **)(lVar9 + 0x28) = puVar5;
      *(FrameWork_CameraManager_o **)(lVar9 + 0x20) = __this;
      if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pDVar10 = (DG_Tweening_Tween_o *)DG_Tweening_DOTween__To(lVar8,lVar9);
      (__this->fields).completetween = pDVar10;
      if (pDVar10 != (DG_Tweening_Tween_o *)0x0) {
        (pDVar10->fields).onComplete = (DG_Tweening_TweenCallback_o *)0x0;
        if (iVar1 < 0x24) {
          return;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          pFVar4 = (pFVar3->fields).m_MessageManager;
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res8[0] = 1;
          pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)
               ) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[0] = pIVar7;
            if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0x138a,pSVar6,(MethodInfo *)0x0)
              ;
              return;
            }
          }
        }
      }
    }
  }
LAB_18027fb9c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$VagueCameraEffect @ 18027fc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__VagueCameraEffect
               (FrameWork_CameraManager_o *__this,System_Object_array *parms,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c08d0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecc0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecc4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d0 = '\x01';
  }
  if (parms != (System_Object_array *)0x0) {
    if ((int)parms->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pIVar1 = parms->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      if (*(char *)&pIVar1[1].klass == '\0') {
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_8__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_8__
        ;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_9__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_9__
        ;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar9 = DAT_182365d78;
        DG_Tweening_DOTween__To(lVar4,lVar5,0,DAT_182365d78,0);
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_10__;
        *(undefined8 *)(lVar4 + 0x10) =
             *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_10__;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_11__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_11__;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        DG_Tweening_DOTween__To(lVar4,lVar5,0,uVar9,0);
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_12__;
        *(undefined8 *)(lVar4 + 0x10) =
             *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_12__;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_13__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_13__;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        DG_Tweening_DOTween__To(lVar4,lVar5,0,uVar9,0);
        if (DAT_1826ce550 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ce550 = pcVar6;
        }
        iVar3 = (*DAT_1826ce550)();
        if (iVar3 == 0) {
          if (DAT_1826ce550 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce550 = pcVar6;
          }
          iVar3 = (*DAT_1826ce550)();
          if (iVar3 == 1) {
            return;
          }
        }
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_14__;
        *(undefined8 *)(lVar4 + 0x10) =
             *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_14__;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_15__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_15__;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar8 = DAT_182365f50;
      }
      else {
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_0__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_0__
        ;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_1__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_1__
        ;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar9 = DAT_182365d78;
        DG_Tweening_DOTween__To(lVar4,lVar5,3,DAT_182365d78,0);
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_2__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_2__
        ;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<int>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_3__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_3__
        ;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        DG_Tweening_DOTween__To(lVar4,lVar5,3,uVar9,0);
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_4__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_4__
        ;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_5__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_5__
        ;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        DG_Tweening_DOTween__To(lVar4,lVar5,DAT_182365df8,uVar9,0);
        if (DAT_1826ce550 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ce550 = pcVar6;
        }
        iVar3 = (*DAT_1826ce550)();
        if (iVar3 == 0) {
          if (DAT_1826ce550 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Application::get_platform()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Application::get_platform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce550 = pcVar6;
          }
          iVar3 = (*DAT_1826ce550)();
          if (iVar3 == 1) {
            return;
          }
        }
        lVar4 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_6__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_6__
        ;
        *(undefined8 **)(lVar4 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar4 + 0x20) = __this;
        lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
        puVar2 = Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_7__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_FrameWork_CameraManager_<VagueCameraEffect>b__21_7__
        ;
        *(undefined8 **)(lVar5 + 0x28) = puVar2;
        *(FrameWork_CameraManager_o **)(lVar5 + 0x20) = __this;
        if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar8 = 0;
      }
      DG_Tweening_DOTween__To(lVar4,lVar5,uVar8,uVar9,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$GuideOver @ 1802801b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__GuideOver(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Camera_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  plVar11 = (longlong *)0x0;
  if (DAT_1826c091c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c091c = '\x01';
  }
  pUVar3 = (__this->fields).targetTrans;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(pUVar3,&local_38);
    local_28._0_4_ = (__this->fields).offset.fields.x;
    local_28._4_4_ = (__this->fields).offset.fields.y;
    fVar2 = (__this->fields).offset.fields.z;
    local_20._0_4_ = fVar2;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_20._0_4_ = (float)local_20 + local_30;
    (__this->fields).destination.fields.x = (float)local_38 + (float)local_28;
    (__this->fields).destination.fields.y = local_28._4_4_ + local_38._4_4_;
    (__this->fields).destination.fields.z = (float)local_20;
    pUVar4 = (__this->fields).MainCamera;
    if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar4);
      if (lVar7 != 0) {
        local_28 = CONCAT44((__this->fields).destination.fields.y,
                            (__this->fields).destination.fields.x - DAT_18236609c);
        local_20 = CONCAT44(local_20._4_4_,(__this->fields).destination.fields.z);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ca9c0 = pcVar6;
        }
        (*DAT_1826ca9c0)(lVar7,&local_28);
        pUVar4 = (__this->fields).MainCamera;
        if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          uVar8 = (*DAT_1826cdc30)(pUVar4);
          pUVar3 = (__this->fields).targetTrans;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            local_28 = 0;
            local_20 = local_20 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar6;
            }
            (*DAT_1826cade8)(pUVar3,&local_28);
            uVar1 = (__this->fields).offset.fields.x;
            lVar7 = DG_Tweening_ShortcutExtensions__DOLocalMoveX
                              (uVar8,(float)local_28 + (float)uVar1,DAT_18236609c,0,0);
            if ((lVar7 == 0) || (*(char *)(lVar7 + 0xe8) == '\0')) {
              if (lVar7 == 0) goto LAB_1802804da;
            }
            else {
              *(undefined4 *)(lVar7 + 0xb4) = 1;
              *(undefined8 *)(lVar7 + 0xb8) = 0;
            }
            if ((*(char *)(lVar7 + 0xe8) != '\0') && (*(char *)(lVar7 + 0x100) == '\0')) {
              *(undefined1 *)(lVar7 + 0x9c) = 1;
            }
            uVar8 = *(undefined8 *)(lVar7 + 0x80);
            lVar9 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
            puVar5 = Method_FrameWork_CameraManager_<GuideOver>b__22_0__;
            *(undefined8 *)(lVar9 + 0x10) = *Method_FrameWork_CameraManager_<GuideOver>b__22_0__;
            *(undefined8 **)(lVar9 + 0x28) = puVar5;
            *(FrameWork_CameraManager_o **)(lVar9 + 0x20) = __this;
            plVar10 = (longlong *)System_Delegate__Combine(uVar8,lVar9,0);
            if (plVar10 != (longlong *)0x0) {
              if ((DG_Tweening_TweenCallback_c *)*plVar10 == DG_Tweening_TweenCallback_TypeInfo) {
                plVar11 = plVar10;
              }
              if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90(plVar10);
              }
            }
            *(longlong **)(lVar7 + 0x80) = plVar11;
            return;
          }
        }
      }
    }
  }
LAB_1802804da:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$GuideToBoard @ 180280560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__GuideToBoard(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar8 = (longlong *)0x0;
  if (DAT_1826c08a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec70 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a2 = '\x01';
  }
  (__this->fields).isUpdate = false;
  pUVar1 = (__this->fields).MainCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
LAB_180280725:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  uVar4 = (*DAT_1826cdc30)(pUVar1);
  local_28 = CONCAT44(DAT_1823665c8,DAT_182366a6c);
  local_20 = CONCAT44(local_20._4_4_,DAT_182366a70);
  lVar5 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar4,&local_28,DAT_182365f50,0,0);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar5 + 0xb4) = 1;
    *(undefined8 *)(lVar5 + 0xb8) = 0;
  }
  lVar5 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                    (lVar5,DAT_182365f50,
                     Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                    );
  if (((lVar5 == 0) || (*(char *)(lVar5 + 0xe8) == '\0')) || (*(char *)(lVar5 + 0x100) != '\0')) {
    if (lVar5 == 0) goto LAB_180280725;
  }
  else {
    *(undefined1 *)(lVar5 + 0x9c) = 1;
  }
  uVar4 = *(undefined8 *)(lVar5 + 0x80);
  lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar2 = Method_FrameWork_CameraManager_<GuideToBoard>b__23_0__;
  *(undefined8 *)(lVar6 + 0x10) = *Method_FrameWork_CameraManager_<GuideToBoard>b__23_0__;
  *(undefined8 **)(lVar6 + 0x28) = puVar2;
  *(FrameWork_CameraManager_o **)(lVar6 + 0x20) = __this;
  plVar7 = (longlong *)System_Delegate__Combine(uVar4,lVar6,0);
  if (plVar7 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar7 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar8 = plVar7;
    }
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar7);
    }
  }
  *(longlong **)(lVar5 + 0x80) = plVar8;
  return;
}


// ==== FrameWork.CameraManager$$GuideDaMaOver @ 180280750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__GuideDaMaOver(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FrameWork_CameraManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c08a6 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec64 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a6 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18028080b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18028080b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1f3f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CameraManager_<GuideDaMaOver>d__24>__
               );
  return;
}


// ==== FrameWork.CameraManager$$GuideZhongJieDaMaDialog @ 180280870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__GuideZhongJieDaMaDialog
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).MainCamera;
  (__this->fields).isUpdate = false;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      local_18 = DAT_182366a58;
      local_10 = DAT_182366a60;
      local_14 = DAT_1823665cc;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca9c0 = pcVar2;
      }
      (*DAT_1826ca9c0)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$SetEnable @ 180280950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__SetEnable(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Camera_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c094e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c094e = '\x01';
  }
  pUVar2 = (__this->fields).targetTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pUVar2 = (__this->fields).targetTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar5;
    }
    (*DAT_1826cade8)(pUVar2,&local_38);
    local_28._0_4_ = (__this->fields).offset.fields.x;
    local_28._4_4_ = (__this->fields).offset.fields.y;
    fVar1 = (__this->fields).offset.fields.z;
    local_20._0_4_ = fVar1;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_20._0_4_ = (float)local_20 + local_30;
    (__this->fields).destination.fields.x = (float)local_38 + (float)local_28;
    (__this->fields).destination.fields.y = local_28._4_4_ + local_38._4_4_;
    (__this->fields).destination.fields.z = (float)local_20;
    pUVar3 = (__this->fields).MainCamera;
    if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar3);
      if (lVar6 != 0) {
        local_28._0_4_ = (__this->fields).destination.fields.x;
        local_28._4_4_ = (__this->fields).destination.fields.y;
        local_20 = CONCAT44(local_20._4_4_,(__this->fields).destination.fields.z);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb220 = pcVar5;
        }
        (*DAT_1826cb220)(lVar6,&local_28);
        pUVar3 = (__this->fields).MainCamera;
        if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(pUVar3);
          if (lVar6 != 0) {
            local_28 = 0;
            local_20 = local_20 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(lVar6,&local_28);
            (__this->fields).targetLastPos.fields.x = (float)local_28;
            (__this->fields).targetLastPos.fields.y = local_28._4_4_;
            (__this->fields).targetLastPos.fields.z = (float)local_20;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$OnUpdate @ 180280c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__OnUpdate(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Camera_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c08a3 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec94 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a3 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pUVar3 = (__this->fields).targetTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar5 == '\0') {
      pUVar3 = (__this->fields).targetTrans;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_78 = 0;
        local_70 = 0.0;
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
        (*DAT_1826cade8)(pUVar3,&local_78);
        local_68._0_4_ = (__this->fields).offset.fields.x;
        local_68._4_4_ = (__this->fields).offset.fields.y;
        local_60 = (__this->fields).offset.fields.z;
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_50 = CONCAT44(local_50._4_4_,local_60 + local_70);
        (__this->fields).destination.fields.x = (float)local_78 + (float)local_68;
        (__this->fields).destination.fields.y = local_68._4_4_ + local_78._4_4_;
        (__this->fields).destination.fields.z = local_60 + local_70;
        pUVar4 = (__this->fields).MainCamera;
        if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar7 = (*DAT_1826cdc30)(pUVar4);
          if (lVar7 != 0) {
            local_78 = 0;
            local_70 = 0.0;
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
            (*DAT_1826cade8)(lVar7,&local_78);
            local_68._0_4_ = (__this->fields).destination.fields.x;
            local_68._4_4_ = (__this->fields).destination.fields.y;
            local_60 = (__this->fields).destination.fields.z;
            local_50 = CONCAT44((int)((ulonglong)local_50 >> 0x20),local_60);
            if (((float)local_78 - (float)local_68) * ((float)local_78 - (float)local_68) +
                (local_78._4_4_ - local_68._4_4_) * (local_78._4_4_ - local_68._4_4_) +
                (local_70 - local_60) * (local_70 - local_60) < DAT_182365c3c) {
              return;
            }
            pUVar4 = (__this->fields).MainCamera;
            local_58 = local_68;
            if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
              lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
              pUVar4 = (__this->fields).MainCamera;
              if ((pUVar4 != (UnityEngine_Camera_o *)0x0) &&
                 (lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                    (pUVar4,0), lVar8 != 0)) {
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
                uVar10._0_4_ = (__this->fields).destination.fields.x;
                uVar10._4_4_ = (__this->fields).destination.fields.y;
                fVar2 = (__this->fields).destination.fields.z;
                fVar1 = (__this->fields).lerpTime;
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_58 = local_68;
                local_50 = CONCAT44(local_50._4_4_,local_60);
                local_78 = uVar10;
                local_70 = fVar2;
                puVar9 = (undefined8 *)
                         UnityEngine_Vector3__SmoothDamp
                                   (&local_68,&local_58,&local_78,&(__this->fields).velocity,fVar1,0
                                   );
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
                  pUVar4 = (__this->fields).MainCamera;
                  if ((pUVar4 != (UnityEngine_Camera_o *)0x0) &&
                     (lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                        (pUVar4,0), lVar7 != 0)) {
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
                    (*DAT_1826cade8)(lVar7,&local_68);
                    (__this->fields).targetLastPos.fields.x = (float)local_68;
                    (__this->fields).targetLastPos.fields.y = local_68._4_4_;
                    (__this->fields).targetLastPos.fields.z = local_60;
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
  }
  return;
}


// ==== FrameWork.CameraManager$$CheckOcclusion @ 1802810d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__CheckOcclusion(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Camera_o *pUVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Material_array *pUVar7;
  UnityEngine_Material_o *pUVar8;
  longlong *plVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *pUVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_res8 [2];
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  if (DAT_1826c0931 == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec5c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0931 = '\x01';
  }
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  pUVar1 = (__this->fields).targetTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pUVar2 = (__this->fields).MainCamera;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      local_98 = 0;
      local_90 = local_90 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(lVar6,&local_98);
      pUVar1 = (__this->fields).targetTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_b8 = 0;
        local_b0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(pUVar1,&local_b8);
        pUVar2 = (__this->fields).MainCamera;
        if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(pUVar2);
          if (lVar6 != 0) {
            local_a8 = 0;
            local_a0 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(lVar6,&local_a8);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar13 = (float)local_b8 - (float)local_a8;
            fVar14 = local_b8._4_4_ - local_a8._4_4_;
            fVar15 = local_b0 - local_a0;
            local_res8[0] = 0;
            if (DAT_1826d2e80 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826d2e80 = pcVar5;
            }
            (*DAT_1826d2e80)(local_res8);
            local_a8 = CONCAT44(fVar14,fVar13);
            local_b8 = local_98;
            local_b0 = (float)local_90;
            local_a0 = fVar15;
            cVar3 = FUN_181c550a0(local_res8,&local_b8,&local_a8,&local_80,DAT_1823667d4,0x20020000,
                                  0);
            if (cVar3 == '\0') {
              pUVar11 = (__this->fields).lastobj;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar3 = UnityEngine_Object__op_Inequality(pUVar11,0,0);
              if (cVar3 == '\0') {
                return;
              }
              if ((__this->fields).matArray == (UnityEngine_Material_array *)0x0) {
                pUVar7 = (UnityEngine_Material_array *)
                         FUN_18010dcc0(UnityEngine_Material___TypeInfo,1);
                pUVar8 = (UnityEngine_Material_o *)
                         UnityEngine_Resources__Load<object>
                                   (STR_Material_xp_Ceiling_a_DTr_27135b0,
                                    Method_UnityEngine_Resources_Load<Material>__);
                if (pUVar7 == (UnityEngine_Material_array *)0x0) goto LAB_1802817ff;
                if ((pUVar8 != (UnityEngine_Material_o *)0x0) &&
                   (lVar6 = FUN_18011e180(pUVar8,(((pUVar7->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pUVar7->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pUVar7->m_Items[0] = pUVar8;
                pUVar11 = (__this->fields).lastobj;
                if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
                   (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar11,
                                       Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__),
                   lVar6 == 0)) goto LAB_1802817ff;
              }
              else {
                pUVar11 = (__this->fields).lastobj;
                if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
                   (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar11,
                                       Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__),
                   lVar6 == 0)) goto LAB_1802817ff;
                pUVar7 = (__this->fields).matArray;
              }
              UnityEngine_Renderer__set_sharedMaterials(lVar6,pUVar7,0);
              pUVar11 = (__this->fields).lastobj;
              if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
                 (lVar6 = UnityEngine_GameObject__get_transform(pUVar11,0), lVar6 == 0))
              goto LAB_1802817ff;
              iVar4 = UnityEngine_Transform__get_childCount(lVar6,0);
              if (0 < iVar4) {
                pUVar11 = (__this->fields).lastobj;
                if ((((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
                     (lVar6 = UnityEngine_GameObject__get_transform(pUVar11,0), lVar6 == 0)) ||
                    (lVar6 = UnityEngine_Transform__GetChild(lVar6,0,0), lVar6 == 0)) ||
                   (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                      (lVar6,
                                       Method_UnityEngine_Component_GetComponent<MeshRenderer>__),
                   lVar6 == 0)) goto LAB_1802817ff;
                plVar9 = (longlong *)UnityEngine_Renderer__get_materials(lVar6,0);
                lVar6 = UnityEngine_Resources__Load<object>
                                  (STR_Material_xp_Human_capital_signboard__2712198,
                                   Method_UnityEngine_Resources_Load<Material>__);
                if (plVar9 == (longlong *)0x0) goto LAB_1802817ff;
                if ((lVar6 != 0) &&
                   (lVar10 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)plVar9[3] == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                plVar9[4] = lVar6;
              }
              (__this->fields).lastobj = (UnityEngine_GameObject_o *)0x0;
              (__this->fields).matArray = (UnityEngine_Material_array *)0x0;
            }
            else {
              uVar12 = FUN_181c55cd0(&local_80);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar3 = UnityEngine_Object__op_Inequality(uVar12,0,0);
              if (cVar3 != '\0') {
                pUVar11 = (__this->fields).lastobj;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar3 = UnityEngine_Object__op_Equality(pUVar11,0,0);
                if (cVar3 != '\0') {
                  lVar6 = FUN_181c55cd0(&local_80);
                  if (((lVar6 != 0) &&
                      (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                         (lVar6,0), lVar6 != 0)) &&
                     (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar6,
                                         Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__)
                     , lVar6 != 0)) {
                    pUVar7 = (UnityEngine_Material_array *)
                             UnityEngine_Renderer__get_materials(lVar6,0);
                    (__this->fields).matArray = pUVar7;
                    plVar9 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,1);
                    lVar6 = UnityEngine_Resources__Load<object>
                                      (STR_Material_xp_Ceiling_a_DTr_27135b0,
                                       Method_UnityEngine_Resources_Load<Material>__);
                    if (plVar9 != (longlong *)0x0) {
                      if ((lVar6 != 0) &&
                         (lVar10 = FUN_18011e180(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0
                         )) {
                        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      if ((int)plVar9[3] == 0) {
                        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar12,0);
                      }
                      plVar9[4] = lVar6;
                      lVar6 = FUN_181c55cd0(&local_80);
                      if (((lVar6 != 0) &&
                          (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                             (lVar6,0), lVar6 != 0)) &&
                         (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                            (lVar6,
                                             Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__
                                            ), lVar6 != 0)) {
                        UnityEngine_Renderer__set_sharedMaterials(lVar6,plVar9,0);
                        lVar6 = FUN_181c55cd0(&local_80);
                        if ((lVar6 != 0) &&
                           (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                              (lVar6,0), lVar6 != 0)) {
                          iVar4 = UnityEngine_Transform__get_childCount(lVar6,0);
                          if (0 < iVar4) {
                            lVar6 = FUN_181c55cd0(&local_80);
                            if (((lVar6 == 0) ||
                                (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                   (lVar6,0), lVar6 == 0)) ||
                               (lVar6 = UnityEngine_Transform__GetChild(lVar6,0,0), lVar6 == 0))
                            goto LAB_1802817ff;
                            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                              (lVar6,
                                               Method_UnityEngine_Component_GetComponent<MeshRenderer>__
                                              );
                            uVar12 = UnityEngine_Resources__Load<object>
                                               (STR_Material_xp_Human_capital_signboard__2711640,
                                                Method_UnityEngine_Resources_Load<Material>__);
                            if (lVar6 == 0) goto LAB_1802817ff;
                            UnityEngine_Renderer__set_sharedMaterial(lVar6,uVar12,0);
                          }
                          lVar6 = FUN_181c55cd0(&local_80);
                          if (lVar6 != 0) {
                            pUVar11 = (UnityEngine_GameObject_o *)
                                      UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                (lVar6,0);
                            (__this->fields).lastobj = pUVar11;
                            return;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_1802817ff;
                }
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_1802817ff:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$OnDispose @ 1802818e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__OnDispose(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  FrameWork_MessageCallback_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0858 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0858 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_FrameWork_CameraManager_ChangeMainCameraField__;
    (pFVar4->fields).super.super.method_ptr =
         *Method_FrameWork_CameraManager_ChangeMainCameraField__;
    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x1389,pFVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_FrameWork_CameraManager_VagueCameraEffect__;
        (pFVar4->fields).super.super.method_ptr =
             *Method_FrameWork_CameraManager_VagueCameraEffect__;
        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0x138b,pFVar4,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_MessageManager;
            pFVar4 = (FrameWork_MessageCallback_o *)
                     FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar3 = Method_FrameWork_CameraManager_ChangeFMColor__;
            (pFVar4->fields).super.super.method_ptr =
                 *Method_FrameWork_CameraManager_ChangeFMColor__;
            (pFVar4->fields).super.super.method = (intptr_t)piVar3;
            (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__RemoveHandler(pFVar2,0x138c,pFVar4,(MethodInfo *)0x0);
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


// ==== FrameWork.CameraManager$$.ctor @ 180281a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager___ctor(FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0879 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecc8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0879 = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).destination.fields.x = (float)(int)uVar1;
  (__this->fields).destination.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).destination.fields.z = *(float *)(puVar2 + 1);
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).velocity.fields.x = (float)(int)uVar1;
  (__this->fields).velocity.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).velocity.fields.z = *(float *)(puVar2 + 1);
  (__this->fields).lerpTime = 0.3;
  (__this->fields).isUpdate = true;
  return;
}


// ==== FrameWork.CameraManager$$<OnInitCamera>b__16_0 @ 180281b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<OnInitCamera>b__16_0
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FrameWork_CameraManager__CheckOcclusion(__this,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.CameraManager$$<ChangeFMColor>b__18_0 @ 180281b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<ChangeFMColor>b__18_0
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RainSkyController_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c093f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeca0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c093f = '\x01';
  }
  pFVar1 = (__this->fields).FM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).LutMode = 0x3b;
    if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RainSkyController_TypeInfo);
    }
    __this_00 = RainSkyController_TypeInfo->static_fields->Inst;
    if (__this_00 != (RainSkyController_o *)0x0) {
      RainSkyController__OnEnable(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$<ChangeFMColor>b__18_2 @ 180281c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<ChangeFMColor>b__18_2
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RainSkyController_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0948 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeca8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0948 = '\x01';
  }
  pFVar1 = (__this->fields).FM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).LutMode = 0x40;
    Extension__SetEnable<Bloom>
              ((__this->fields).blBehaviour,true,Method_Extension_SetEnable<Bloom>__);
    if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RainSkyController_TypeInfo);
    }
    __this_00 = RainSkyController_TypeInfo->static_fields->Inst;
    if (__this_00 != (RainSkyController_o *)0x0) {
      RainSkyController__OnEnable(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$<ChangeMainCameraField>b__20_0 @ 180281ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_CameraManager__<ChangeMainCameraField>b__20_0
                (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).MainCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc88 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::get_fieldOfView()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_fieldOfView()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc88 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180281d1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826cdc88)(pUVar1);
  return fVar4;
}


// ==== FrameWork.CameraManager$$<ChangeMainCameraField>b__20_1 @ 180281d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<ChangeMainCameraField>b__20_1
               (FrameWork_CameraManager_o *__this,float x,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).MainCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::set_fieldOfView(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::set_fieldOfView(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cde60 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180281d8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cde60)(pUVar1,x);
  return;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_8 @ 180281db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_CameraManager__<VagueCameraEffect>b__21_8
                  (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  
  pFVar1 = (__this->fields).FM;
  if (pFVar1 == (FMColor_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar1->fields).PaintRadius;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_9 @ 180281dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<VagueCameraEffect>b__21_9
               (FrameWork_CameraManager_o *__this,int32_t x,MethodInfo *method)

{
  FMColor_o *pFVar1;
  
  pFVar1 = (__this->fields).FM;
  if (pFVar1 == (FMColor_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar1->fields).PaintRadius = x;
  return;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_10 @ 180281df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_CameraManager__<VagueCameraEffect>b__21_10
                  (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  
  pFVar1 = (__this->fields).FM;
  if (pFVar1 == (FMColor_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar1->fields).PaintBlurLevel;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_11 @ 180281e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<VagueCameraEffect>b__21_11
               (FrameWork_CameraManager_o *__this,int32_t x,MethodInfo *method)

{
  FMColor_o *pFVar1;
  
  pFVar1 = (__this->fields).FM;
  if (pFVar1 == (FMColor_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar1->fields).PaintBlurLevel = x;
  return;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_12 @ 180281e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_CameraManager__<VagueCameraEffect>b__21_12
                (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FMFilterVignette_o *pFVar2;
  
  pFVar1 = (__this->fields).FM;
  if ((pFVar1 == (FMColor_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).VignetteSettings, pFVar2 == (FMFilterVignette_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar2->fields).Contribution;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_13 @ 180281e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<VagueCameraEffect>b__21_13
               (FrameWork_CameraManager_o *__this,float x,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FMFilterVignette_o *pFVar2;
  
  pFVar1 = (__this->fields).FM;
  if ((pFVar1 == (FMColor_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).VignetteSettings, pFVar2 == (FMFilterVignette_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar2->fields).Contribution = x;
  return;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_14 @ 180281e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_CameraManager__<VagueCameraEffect>b__21_14
                (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FMFilterOutline_o *pFVar2;
  
  pFVar1 = (__this->fields).FM;
  if ((pFVar1 == (FMColor_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).OutlineSettings, pFVar2 == (FMFilterOutline_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar2->fields).Contribution;
}


// ==== FrameWork.CameraManager$$<VagueCameraEffect>b__21_15 @ 180281ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<VagueCameraEffect>b__21_15
               (FrameWork_CameraManager_o *__this,float x,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FMFilterOutline_o *pFVar2;
  
  pFVar1 = (__this->fields).FM;
  if ((pFVar1 == (FMColor_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).OutlineSettings, pFVar2 == (FMFilterOutline_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pFVar2->fields).Contribution = x;
  return;
}


// ==== FrameWork.CameraManager$$<GuideDaMaOver>b__24_0 @ 180281ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<GuideDaMaOver>b__24_0
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  return;
}


// ==== FrameWork.CameraManager$$<GuideToBoard>b__23_0 @ 180281f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<GuideToBoard>b__23_0
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar9 = (longlong *)0x0;
  if (DAT_1826c08fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08fe = '\x01';
  }
  pUVar1 = (__this->fields).MainCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180282148;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  uVar5 = (*DAT_1826cdc30)(pUVar1);
  pUVar2 = (__this->fields).targetTrans;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180282148;
  local_48 = 0;
  local_40 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(pUVar2,&local_48);
  local_38._0_4_ = (__this->fields).offset.fields.x;
  local_38._4_4_ = (__this->fields).offset.fields.y;
  local_30 = (__this->fields).offset.fields.z;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28 = CONCAT44(local_38._4_4_ + local_48._4_4_,(float)local_48 + (float)local_38);
  local_20 = CONCAT44(local_20._4_4_,local_30 + local_40);
  lVar6 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar5,&local_28,DAT_182365f50,0,0);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_1802820b4;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_1802820b4:
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                    (lVar6,DAT_182365f50,
                     Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                    );
  if (lVar6 != 0) {
    uVar5 = *(undefined8 *)(lVar6 + 0x80);
    lVar7 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar3 = Method_FrameWork_CameraManager_<GuideToBoard>b__23_1__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_FrameWork_CameraManager_<GuideToBoard>b__23_1__;
    *(undefined8 **)(lVar7 + 0x28) = puVar3;
    *(FrameWork_CameraManager_o **)(lVar7 + 0x20) = __this;
    plVar8 = (longlong *)System_Delegate__Combine(uVar5,lVar7,0);
    if (plVar8 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar8 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar9 = plVar8;
      }
      if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar8);
      }
    }
    *(longlong **)(lVar6 + 0x80) = plVar9;
    return;
  }
LAB_180282148:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager$$<GuideToBoard>b__23_1 @ 180282180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager__<GuideToBoard>b__23_1
               (FrameWork_CameraManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_TaskManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c08ed == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecb8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xecbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ed = '\x01';
  }
  (__this->fields).isUpdate = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar1->fields).m_TaskManager, __this_01 != (FrameWork_TaskManager_o *)0x0))
      {
        FrameWork_TaskManager__AddCompleteTaskToList
                  (__this_01,STR_________2710de8,1,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.CameraManager.<>c$$.cctor @ 180282280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_CameraManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f0 = '\x01';
  }
  pFVar1 = (FrameWork_CameraManager___c_o *)FUN_18011e230(FrameWork_CameraManager_<>c_TypeInfo);
  FrameWork_CameraManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.CameraManager.<>c$$<ChangeFMColor>b__18_1 @ 180282300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_CameraManager_<>c__<ChangeFMColor>b__18_1
               (FrameWork_CameraManager___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  HomeSystem_o *pHVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  HomeSystem_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c08b7 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a6c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pHVar3 = (pFVar2->fields).GetHomeSystem;
  if (pHVar3 == (HomeSystem_o *)0x0) {
    return;
  }
  if (DAT_1826c3f6c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27994 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f6c = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = pHVar3;
  lVar4 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((*(longlong *)(lVar4 + 0x40) != 0) &&
      (plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar5 != (longlong *)0x0)) ||
     (plVar5 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
     plVar5 != (longlong *)0x0)) {
    (**(code **)(*plVar5 + 400))(plVar5,*(undefined8 *)(*plVar5 + 0x198));
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar5,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar5;
  FUN_180c22000(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<HomeSystem_<ProcessFriendCook>d__20>__
               );
  return;
}


