// ==== TriggerPlayerAnimPanel.<>c__DisplayClass19_0.<<ShowPanel>b__0>d$$MoveNext @ 18001e310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<<ShowPanel>b__0>d__MoveNext
               (TriggerPlayerAnimPanel___c__DisplayClass19_0___ShowPanel_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_180979100(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== TriggerPlayerAnimPanel$$OnWillShowPanel @ 180976c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel__OnWillShowPanel(TriggerPlayerAnimPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).SliderObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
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
    pUVar1 = (__this->fields).hungryObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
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
      pUVar1 = (__this->fields).foodObj;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000180976ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPlayerAnimPanel$$HidePanel @ 180976d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel__HidePanel(TriggerPlayerAnimPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined1 local_res18 [16];
  
  if (DAT_1826c5135 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5135 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  TriggerPlayerAnimPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar5 = (*DAT_1826cbf40)(pUVar3);
    if (lVar5 != 0) {
      lVar5 = UnityEngine_Transform__Find(lVar5,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26ee470,0);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,0);
          pUVar3 = (pFVar2->fields).PlayerPrefab;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar3);
            if (lVar5 != 0) {
              lVar5 = UnityEngine_Transform__Find
                                (lVar5,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26ed5c0,0);
              if (lVar5 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar4 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cda70 = pcVar4;
                }
                lVar5 = (*DAT_1826cda70)(lVar5);
                if (lVar5 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ccce0 = pcVar4;
                  }
                  (*DAT_1826ccce0)(lVar5,0);
                  pUVar3 = (pFVar2->fields).PlayerPrefab;
                  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar4 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cbf40 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cbf40)(pUVar3);
                    if (lVar5 != 0) {
                      lVar5 = UnityEngine_Transform__Find
                                        (lVar5,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26eea00,0);
                      if (lVar5 != 0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar4 == (code *)0x0) {
                            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cda70 = pcVar4;
                        }
                        lVar5 = (*DAT_1826cda70)(lVar5);
                        if (lVar5 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar4 == (code *)0x0) {
                              uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826ccce0 = pcVar4;
                          }
                          (*DAT_1826ccce0)(lVar5,0);
                          pUVar3 = (pFVar2->fields).PlayerPrefab;
                          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                            lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                              (pUVar3,
                                               Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__
                                              );
                            if ((lVar5 != 0) && (lVar5 = *(longlong *)(lVar5 + 0x38), lVar5 != 0)) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar4 == (code *)0x0) {
                                  uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar7,0);
                                }
                                DAT_1826ccce0 = pcVar4;
                              }
                              (*DAT_1826ccce0)(lVar5,0);
                              pUVar3 = (pFVar2->fields).PlayerPrefab;
                              if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                                  (pUVar3,
                                                  Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__
                                                  );
                                if ((lVar5 != 0) &&
                                   (lVar5 = *(longlong *)(lVar5 + 0x30), lVar5 != 0)) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar4 == (code *)0x0) {
                                      uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826ccce0 = pcVar4;
                                  }
                                  (*DAT_1826ccce0)(lVar5,0);
                                  pUVar3 = (pFVar2->fields).PlayerPrefab;
                                  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                                    lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                                      (pUVar3,
                                                  Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__
                                                  );
                                    if ((lVar5 != 0) &&
                                       (lVar5 = *(longlong *)(lVar5 + 0x40), lVar5 != 0)) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar4 == (code *)0x0) {
                                          uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar7,0);
                                        }
                                        DAT_1826ccce0 = pcVar4;
                                      }
                                      (*DAT_1826ccce0)(lVar5,0);
                                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                        __this_00 = (pFVar1->fields).m_MessageManager;
                                        pParam = (System_Object_array *)
                                                 FUN_18010dcc0(object___TypeInfo,1);
                                        local_res18[0] = 1;
                                        pIVar6 = (Il2CppObject *)
                                                 FUN_18011de60(bool_TypeInfo,local_res18);
                                        if (pParam != (System_Object_array *)0x0) {
                                          if (pIVar6 != (Il2CppObject *)0x0) {
                                            lVar5 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1)
                                                                         .element_class);
                                            if (lVar5 == 0) {
                                              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar7,0);
                                            }
                                          }
                                          if ((int)pParam->max_length == 0) {
                                            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar7,0);
                                          }
                                          pParam->m_Items[0] = pIVar6;
                                          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                                            FrameWork_MessageManager__DelayDispatchMessage
                                                      (__this_00,0x138a,pParam,(MethodInfo *)0x0);
                                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                               (__this_01 = (pFVar1->fields).m_UIManager,
                                               __this_01 != (FrameWork_UIManager_o *)0x0)) {
                                              FrameWork_UIManager__UnloadPanel
                                                        (__this_01,0x2b,(MethodInfo *)0x0);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPlayerAnimPanel$$GetUIPos @ 180977370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
TriggerPlayerAnimPanel__GetUIPos(TriggerPlayerAnimPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Camera_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_PlayerManager_o *pFVar6;
  UnityEngine_GameObject_o *pUVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 local_68;
  undefined4 local_60;
  UnityEngine_Vector2_Fields local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c5074 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5074 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    pUVar3 = (pFVar2->fields).MainCamera;
    pUVar4 = (pFVar2->fields).UICamera;
    pUVar5 = (pFVar2->fields).Canvas;
    pFVar6 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar6 != (FrameWork_PlayerManager_o *)0x0) &&
       (pUVar7 = (pFVar6->fields).PlayerPrefab, pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar7);
      if (lVar9 != 0) {
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cade8 = pcVar8;
        }
        (*DAT_1826cade8)(lVar9,&local_68);
        fVar11 = local_68._4_4_ + DAT_182365f50;
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_58.y = fVar11;
        local_58.x = (float)local_68;
        local_50 = local_60;
        uVar10 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar3,&local_58,0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_60 = 0;
        local_68 = uVar10;
        if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
          local_40 = local_40 & 0xffffffff00000000;
          local_68 = 0;
          local_60 = 0;
          local_48 = uVar10;
          if (DAT_1826ce1c0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ce1c0 = pcVar8;
          }
          (*DAT_1826ce1c0)(pUVar4,&local_48,2,&local_68);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            local_48 = local_68;
            local_40 = local_40 & 0xffffffff00000000;
            local_58.x = 0.0;
            local_58.y = 0.0;
            local_50 = 0;
            if (DAT_1826ca928 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ca928 = pcVar8;
            }
            (*DAT_1826ca928)(pUVar5,&local_48,&local_58);
            return (UnityEngine_Vector2_o)local_58;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPlayerAnimPanel$$UpdateCameraFieldOfView @ 180977680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel__UpdateCameraFieldOfView
               (TriggerPlayerAnimPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c509a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c509a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerPlayerAnimPanel$$ProcessConfig @ 1809777b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TriggerPlayerAnimPanel__ProcessConfig
                  (TriggerPlayerAnimPanel_o *__this,FoodConfig_o *_config,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  FriendInfo_o *pFVar9;
  PlayerConf_o *pPVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  undefined8 *puVar12;
  char cVar13;
  int32_t iVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  code *pcVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  longlong *plVar24;
  longlong *plVar25;
  int iVar26;
  int32_t iVar27;
  float fVar28;
  int32_t local_res20 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  plVar25 = (longlong *)0x0;
  if (DAT_1826c511a == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c511a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
     (_config == (FoodConfig_o *)0x0)) goto LAB_1809784a9;
  if ((_config->fields).satiety == 0) goto LAB_180977aee;
  pUVar4 = (__this->fields).hungryTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar16 == (System_Object_array *)0x0) goto LAB_1809784a9;
  if ((STR_____2713bf0 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR_____2713bf0,(((pSVar16->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar16->m_Items[0] = STR_____2713bf0;
  if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_1809784a9;
  pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  local_res20[0] = (_config->fields).satiety;
  uVar19 = FUN_18011de60(int_TypeInfo,local_res20);
  uVar19 = System_String__Concat(pSVar18,STR___2710a28,uVar19,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1809784a9;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar19);
  pUVar5 = (__this->fields).hungryObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1809784a9;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar20 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar20;
  }
  (*DAT_1826ccce0)(pUVar5);
  if (0 < (_config->fields).satiety) {
    lVar17 = FUN_18011e230(TriggerPlayerAnimPanel_<>c__DisplayClass18_0_TypeInfo);
    if (lVar17 == 0) goto LAB_1809784a9;
    *(TriggerPlayerAnimPanel_o **)(lVar17 + 0x18) = __this;
    Extension__SetVisable((__this->fields).hungryUp,true,(MethodInfo *)0x0);
    Extension__SetVisable((__this->fields).hungryDown,false,(MethodInfo *)0x0);
    if (((__this->fields).hungryOldImage == (UnityEngine_UI_Image_o *)0x0) ||
       (UnityEngine_UI_Image__set_fillAmount(),
       (__this->fields).hungryNewImage == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1809784a9;
    UnityEngine_UI_Image__set_fillAmount();
    pUVar6 = (__this->fields).hungryNewImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1809784a9;
    local_78 = _DAT_1823670f0;
    uStack_70 = _UNK_1823670f8;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
              (pUVar6,&local_78,(pUVar6->klass->vtable)._23_set_color.method);
    lVar22 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).hungryOldImage);
    if (lVar22 != 0) {
      if (*(char *)(lVar22 + 0xe8) == '\0') {
        if (lVar22 == 0) goto LAB_180977c48;
      }
      else {
        *(undefined4 *)(lVar22 + 0xb4) = 1;
        *(undefined8 *)(lVar22 + 0xb8) = 0;
      }
      if ((*(char *)(lVar22 + 0xe8) != '\0') && (*(char *)(lVar22 + 0x100) == '\0')) {
        *(undefined1 *)(lVar22 + 0x9c) = 1;
      }
    }
LAB_180977c48:
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_1809784a9;
    FrameWork_PlayerManager__ModifyPlayerAttribute
              (pFVar2,1,(_config->fields).satiety,(MethodInfo *)0x0);
    *(float *)(lVar17 + 0x10) = (pPVar3->fields)._stamina / (pPVar3->fields)._maxstamina;
    lVar22 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).hungryNewImage);
    if ((lVar22 == 0) || (*(char *)(lVar22 + 0xe8) == '\0')) {
      if (lVar22 == 0) goto LAB_1809784a9;
    }
    else {
      *(undefined4 *)(lVar22 + 0xb4) = 1;
      *(undefined8 *)(lVar22 + 0xb8) = 0;
    }
    if ((*(char *)(lVar22 + 0xe8) != '\0') && (*(char *)(lVar22 + 0x100) == '\0')) {
      *(undefined1 *)(lVar22 + 0x9c) = 1;
    }
    uVar19 = *(undefined8 *)(lVar22 + 0x80);
    lVar23 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar12 = Method_TriggerPlayerAnimPanel_<>c__DisplayClass18_0_<ProcessConfig>b__0__;
    *(undefined8 *)(lVar23 + 0x10) =
         *Method_TriggerPlayerAnimPanel_<>c__DisplayClass18_0_<ProcessConfig>b__0__;
    *(undefined8 **)(lVar23 + 0x28) = puVar12;
    *(longlong *)(lVar23 + 0x20) = lVar17;
    plVar21 = (longlong *)System_Delegate__Combine(uVar19,lVar23);
    plVar24 = (longlong *)0x0;
    if (plVar21 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar21 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar24 = plVar21;
      }
      if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar22 + 0x80) = plVar24;
    goto LAB_180977aee;
  }
  Extension__SetVisable((__this->fields).hungryUp,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).hungryDown,true,(MethodInfo *)0x0);
  if (((__this->fields).hungryOldImage == (UnityEngine_UI_Image_o *)0x0) ||
     (UnityEngine_UI_Image__set_fillAmount(),
     (__this->fields).hungryNewImage == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1809784a9;
  UnityEngine_UI_Image__set_fillAmount();
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1809784a9;
  FrameWork_PlayerManager__ModifyPlayerAttribute
            (pFVar2,1,(_config->fields).satiety,(MethodInfo *)0x0);
  pUVar6 = (__this->fields).hungryNewImage;
  if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1809784a9;
  local_78 = _DAT_182366fc0;
  uStack_70 = _UNK_182366fc8;
  (*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,&local_78);
  lVar17 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).hungryOldImage);
  if (lVar17 != 0) {
    if (*(char *)(lVar17 + 0xe8) == '\0') {
      if (lVar17 == 0) goto LAB_180977aee;
    }
    else {
      *(undefined4 *)(lVar17 + 0xb4) = 1;
      *(undefined8 *)(lVar17 + 0xb8) = 0;
    }
    if ((*(char *)(lVar17 + 0xe8) != '\0') && (*(char *)(lVar17 + 0x100) == '\0')) {
      *(undefined1 *)(lVar17 + 0x9c) = 1;
    }
  }
LAB_180977aee:
  iVar26 = (_config->fields).gratification;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (iVar26 < 1) {
    if (iVar26 < 0) {
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar7 = (pFVar2->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
      goto LAB_1809784a9;
      iVar14 = PlayerDataSystem__GetFoodTired(pPVar7,(_config->fields).foodid,(MethodInfo *)0x0);
      iVar27 = (_config->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar28 = (float)iVar14 * DAT_182365c88 + DAT_182365f50;
LAB_180977e6e:
      fVar28 = fVar28 * (float)iVar27;
      goto LAB_180977e79;
    }
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar2->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
    goto LAB_1809784a9;
    iVar14 = PlayerDataSystem__GetFoodTired(pPVar7,(_config->fields).foodid,(MethodInfo *)0x0);
    iVar26 = (int)((float)-iVar14 * DAT_182365c88);
  }
  else {
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar2->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
    goto LAB_1809784a9;
    iVar14 = PlayerDataSystem__GetFoodTired(pPVar7,(_config->fields).foodid,(MethodInfo *)0x0);
    if (iVar14 < 0x65) {
      iVar27 = (_config->fields).gratification;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar28 = DAT_182365f50 - (float)iVar14 * DAT_182365c88;
      goto LAB_180977e6e;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar28 = (float)(iVar14 * -2) * DAT_182365c88;
LAB_180977e79:
    iVar26 = UnityEngine_Mathf__CeilToInt(fVar28,0);
  }
  if (iVar26 < -10) {
    iVar26 = -10;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar7 = (pFVar2->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0)) goto LAB_1809784a9;
  pFVar9 = (pPVar8->fields).curFriend;
  if (((pFVar9 != (FriendInfo_o *)0x0) && ((pFVar9->fields).npcid == 0x7594)) &&
     ((_config->fields).foodid == 0xc3b6)) {
    iVar26 = iVar26 + 5;
  }
  pPVar10 = (pFVar2->fields).PlayerConf;
  if ((pPVar10 == (PlayerConf_o *)0x0) ||
     (pSVar11 = (pPVar10->fields).unlabellist,
     pSVar11 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1809784a9;
  cVar13 = FUN_180002540(pSVar11,0x3fa);
  if (cVar13 != '\0') {
    iVar26 = iVar26 + 5;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar10 = (pFVar2->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) ||
     (pSVar11 = (pPVar10->fields).unlabellist,
     pSVar11 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1809784a9;
  cVar13 = FUN_180002540(pSVar11,0x7d6);
  if (cVar13 != '\0') {
    iVar26 = (int)((float)iVar26 * DAT_182365e84);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar7 = (pFVar2->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
  goto LAB_1809784a9;
  PlayerDataSystem__ChangeFoodTired(pPVar7,(_config->fields).foodid,(MethodInfo *)0x0);
  if (iVar26 == 0) {
    return 0;
  }
  pUVar4 = (__this->fields).foodTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar16 == (System_Object_array *)0x0) goto LAB_1809784a9;
  if ((STR_______2710080 != (Il2CppObject *)0x0) &&
     (lVar17 = FUN_18011e180(STR_______2710080,(((pSVar16->obj).klass)->_1).element_class),
     lVar17 == 0)) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar16->m_Items[0] = STR_______2710080;
  if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_1809784a9;
  pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  if (iVar26 < 1) {
    uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar19 = System_Number__FormatInt32(iVar26,0,uVar19,0);
  }
  else {
    local_res20[0] = iVar26;
    uVar19 = FUN_18011de60(int_TypeInfo,local_res20);
    uVar19 = System_String__Concat(STR___2710a28,uVar19,0);
  }
  uVar19 = System_String__Concat(pSVar18,uVar19,0);
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1809784a9;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar19);
  fVar28 = DAT_1823666f8;
  pUVar5 = (__this->fields).foodObj;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1809784a9;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar20 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ccce0 = pcVar20;
  }
  (*DAT_1826ccce0)(pUVar5);
  if (iVar26 < 1) {
    Extension__SetVisable((__this->fields).foodUp,false,(MethodInfo *)0x0);
    Extension__SetVisable((__this->fields).foodDown,true,(MethodInfo *)0x0);
    if (((__this->fields).foodOldImage != (UnityEngine_UI_Image_o *)0x0) &&
       (UnityEngine_UI_Image__set_fillAmount(),
       (__this->fields).foodNewImage != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_fillAmount();
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar2,0xb,iVar26,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).foodNewImage;
        if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
          local_78 = _DAT_182366fc0;
          uStack_70 = _UNK_182366fc8;
          (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                    (pUVar6,&local_78,(pUVar6->klass->vtable)._23_set_color.method);
          lVar17 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).foodOldImage);
          if (lVar17 == 0) {
            return iVar26;
          }
          if (*(char *)(lVar17 + 0xe8) == '\0') {
            if (lVar17 == 0) {
              return iVar26;
            }
          }
          else {
            *(undefined4 *)(lVar17 + 0xb4) = 1;
            *(undefined8 *)(lVar17 + 0xb8) = 0;
          }
          if (*(char *)(lVar17 + 0xe8) == '\0') {
            return iVar26;
          }
          if (*(char *)(lVar17 + 0x100) == '\0') {
            *(undefined1 *)(lVar17 + 0x9c) = 1;
            return iVar26;
          }
          return iVar26;
        }
      }
    }
    goto LAB_1809784a9;
  }
  lVar17 = FUN_18011e230(TriggerPlayerAnimPanel_<>c__DisplayClass18_1_TypeInfo);
  if (lVar17 == 0) goto LAB_1809784a9;
  *(TriggerPlayerAnimPanel_o **)(lVar17 + 0x18) = __this;
  Extension__SetVisable((__this->fields).foodUp,true,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).foodDown,false,(MethodInfo *)0x0);
  if (((__this->fields).foodOldImage == (UnityEngine_UI_Image_o *)0x0) ||
     (UnityEngine_UI_Image__set_fillAmount(),
     (__this->fields).foodNewImage == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1809784a9;
  UnityEngine_UI_Image__set_fillAmount();
  pUVar6 = (__this->fields).foodNewImage;
  if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1809784a9;
  local_78 = _DAT_1823670f0;
  uStack_70 = _UNK_1823670f8;
  (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
            (pUVar6,&local_78,(pUVar6->klass->vtable)._23_set_color.method);
  lVar22 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).foodOldImage);
  if (lVar22 != 0) {
    if (*(char *)(lVar22 + 0xe8) == '\0') {
      if (lVar22 == 0) goto LAB_180978376;
    }
    else {
      *(undefined4 *)(lVar22 + 0xb4) = 1;
      *(undefined8 *)(lVar22 + 0xb8) = 0;
    }
    if ((*(char *)(lVar22 + 0xe8) != '\0') && (*(char *)(lVar22 + 0x100) == '\0')) {
      *(undefined1 *)(lVar22 + 0x9c) = 1;
    }
  }
LAB_180978376:
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_1809784a9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar2,0xb,iVar26,(MethodInfo *)0x0);
  *(float *)(lVar17 + 0x10) = (pPVar3->fields)._food / fVar28;
  lVar22 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).foodNewImage);
  if ((lVar22 == 0) || (*(char *)(lVar22 + 0xe8) == '\0')) {
    if (lVar22 == 0) goto LAB_1809784a9;
  }
  else {
    *(undefined4 *)(lVar22 + 0xb4) = 1;
    *(undefined8 *)(lVar22 + 0xb8) = 0;
  }
  if ((*(char *)(lVar22 + 0xe8) != '\0') && (*(char *)(lVar22 + 0x100) == '\0')) {
    *(undefined1 *)(lVar22 + 0x9c) = 1;
  }
  uVar19 = *(undefined8 *)(lVar22 + 0x80);
  lVar23 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar12 = Method_TriggerPlayerAnimPanel_<>c__DisplayClass18_1_<ProcessConfig>b__1__;
  *(undefined8 *)(lVar23 + 0x10) =
       *Method_TriggerPlayerAnimPanel_<>c__DisplayClass18_1_<ProcessConfig>b__1__;
  *(undefined8 **)(lVar23 + 0x28) = puVar12;
  *(longlong *)(lVar23 + 0x20) = lVar17;
  plVar24 = (longlong *)System_Delegate__Combine(uVar19,lVar23,0);
  if (plVar24 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar24 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar25 = plVar24;
    }
    if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar24);
    }
  }
  *(longlong **)(lVar22 + 0x80) = plVar25;
  return iVar26;
}


// ==== TriggerPlayerAnimPanel$$ShowPanel @ 180978530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel__ShowPanel
               (TriggerPlayerAnimPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  Il2CppObject *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Animator_o *pUVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerMoveController_o *__this_01;
  UnityEngine_GameObject_o *pUVar7;
  undefined8 *puVar8;
  int32_t iVar9;
  longlong lVar10;
  longlong lVar11;
  code *pcVar12;
  undefined8 uVar13;
  DG_Tweening_Tween_o *pDVar14;
  DG_Tweening_TweenCallback_o *pDVar15;
  Il2CppObject *pIVar16;
  DG_Tweening_TweenCallback_o *pDVar17;
  FoodConfig_o *_config;
  
  pDVar17 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c5114 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d4f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5114 = '\x01';
  }
  lVar10 = FUN_18011e230(TriggerPlayerAnimPanel_<>c__DisplayClass19_0_TypeInfo);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_180978d62;
  if ((int)objs->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  _config = (FoodConfig_o *)objs->m_Items[0];
  if (lVar10 == 0) goto LAB_180978d62;
  if (_config == (FoodConfig_o *)0x0) {
    _config = (FoodConfig_o *)0x0;
  }
  else {
    bVar1 = (FoodConfig_TypeInfo->_2).typeHierarchyDepth;
    if (((((Il2CppClass *)_config->klass)->_2).typeHierarchyDepth < bVar1) ||
       ((((Il2CppClass *)_config->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)FoodConfig_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(_config);
    }
  }
  *(FoodConfig_o **)(lVar10 + 0x18) = _config;
  if ((uint)objs->max_length < 2) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pIVar3 = objs->m_Items[1];
  pIVar16 = (Il2CppObject *)0x0;
  if ((pIVar3 != (Il2CppObject *)0x0) &&
     (pIVar3->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
    pIVar16 = pIVar3;
  }
  *(Il2CppObject **)(lVar10 + 0x28) = pIVar16;
  iVar9 = TriggerPlayerAnimPanel__ProcessConfig(__this,_config,(MethodInfo *)0x0);
  *(int32_t *)(lVar10 + 0x20) = iVar9;
  TriggerPlayerAnimPanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180978d62;
  FrameWork_AudioManager__PlaySound(__this_00,STR_eataudio_26f0de0,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (*(FrameWork_PlayerManager_o **)(lVar10 + 0x10) = (pFVar4->fields).m_PlayerManager,
     (__this->fields).SliderObj == (UnityEngine_GameObject_o *)0x0)) goto LAB_180978d62;
  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>();
  TriggerPlayerAnimPanel__GetUIPos(__this,(MethodInfo *)0x0);
  if (lVar11 == 0) goto LAB_180978d62;
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar12 == (code *)0x0) {
      uVar13 = FUN_180116240(
                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826ced28 = pcVar12;
  }
  (*DAT_1826ced28)(lVar11);
  if (*(longlong *)(lVar10 + 0x18) == 0) goto LAB_180978d62;
  iVar2 = *(int *)(*(longlong *)(lVar10 + 0x18) + 0x58);
  if (iVar2 == 1) {
    if ((*(longlong *)(lVar10 + 0x10) == 0) ||
       (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20), lVar11 == 0))
    goto LAB_180978d62;
    pUVar5 = *(UnityEngine_Animator_o **)(lVar11 + 0x10);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Tools__ForceCrossFade(pUVar5,STR_eat1_26e25b0,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
    if ((((*(longlong *)(lVar10 + 0x10) == 0) ||
         (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
        (lVar11 = UnityEngine_GameObject__get_transform(lVar11,0), lVar11 == 0)) ||
       ((lVar11 = UnityEngine_Transform__Find
                            (lVar11,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26ee470,0), lVar11 == 0
        || (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar11,0), lVar11 == 0)))) goto LAB_180978d62;
    UnityEngine_GameObject__SetActive(lVar11,1,0);
    if ((((*(longlong *)(lVar10 + 0x10) == 0) ||
         ((lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0 ||
          (lVar11 = UnityEngine_GameObject__get_transform(lVar11,0), lVar11 == 0)))) ||
        (lVar11 = UnityEngine_Transform__Find
                            (lVar11,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26ed5c0,0), lVar11 == 0
        )) || (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar11,0), lVar11 == 0)) goto LAB_180978d62;
    UnityEngine_GameObject__SetActive(lVar11,1,0);
    if ((((*(longlong *)(lVar10 + 0x10) == 0) ||
         (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
        (lVar11 = UnityEngine_GameObject__get_transform(lVar11,0), lVar11 == 0)) ||
       ((lVar11 = UnityEngine_Transform__Find
                            (lVar11,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26eea00,0), lVar11 == 0
        || (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar11,0), lVar11 == 0)))) goto LAB_180978d62;
LAB_180978ad4:
    UnityEngine_GameObject__SetActive(lVar11,1,0);
  }
  else {
    if (iVar2 == 2) {
      if ((*(longlong *)(lVar10 + 0x10) == 0) ||
         (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20), lVar11 == 0))
      goto LAB_180978d62;
      pUVar5 = *(UnityEngine_Animator_o **)(lVar11 + 0x10);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade(pUVar5,STR_eat2_26e26c0,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
      if (((*(longlong *)(lVar10 + 0x10) == 0) ||
          (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar11,
                              Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__),
         lVar11 == 0)) goto LAB_180978d62;
      lVar11 = *(longlong *)(lVar11 + 0x38);
joined_r0x000180978940:
      if (lVar11 == 0) goto LAB_180978d62;
      goto LAB_180978ad4;
    }
    if (iVar2 == 3) {
      if ((*(longlong *)(lVar10 + 0x10) == 0) ||
         (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20), lVar11 == 0))
      goto LAB_180978d62;
      pUVar5 = *(UnityEngine_Animator_o **)(lVar11 + 0x10);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade(pUVar5,STR_eat3_26e2d78,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
      if (((*(longlong *)(lVar10 + 0x10) == 0) ||
          (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar11,
                              Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__),
         lVar11 == 0)) goto LAB_180978d62;
      lVar11 = *(longlong *)(lVar11 + 0x30);
      goto joined_r0x000180978940;
    }
    if (iVar2 == 4) {
      if ((*(longlong *)(lVar10 + 0x10) == 0) ||
         (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20), lVar11 == 0))
      goto LAB_180978d62;
      pUVar5 = *(UnityEngine_Animator_o **)(lVar11 + 0x10);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      Tools__ForceCrossFade(pUVar5,STR_eat4_26e2f80,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
      if (((*(longlong *)(lVar10 + 0x10) == 0) ||
          (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar11,
                              Method_UnityEngine_GameObject_GetComponent<MainPlayerBodyParts>__),
         lVar11 == 0)) goto LAB_180978d62;
      lVar11 = *(longlong *)(lVar11 + 0x40);
      goto joined_r0x000180978940;
    }
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180978d62;
  pFVar6 = (pFVar4->fields).m_PlayerManager;
  if ((pFVar6 != (FrameWork_PlayerManager_o *)0x0) &&
     (__this_01 = (pFVar6->fields).PlayerMove, __this_01 != (PlayerMoveController_o *)0x0)) {
    PlayerMoveController__CheckMainPlayerRainState(__this_01,(MethodInfo *)0x0);
  }
  pUVar7 = (__this->fields).SliderObj;
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180978d62;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(pUVar7,1);
  pUVar7 = (__this->fields).SliderObj;
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180978d62;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar11 = (*DAT_1826cbf40)(pUVar7);
  if (lVar11 == 0) goto LAB_180978d62;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar11 = (*DAT_1826cac48)(lVar11,0);
  if ((lVar11 == 0) ||
     (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar11,Method_UnityEngine_Component_GetComponent<Image>__), lVar11 == 0))
  goto LAB_180978d62;
  UnityEngine_UI_Image__set_fillAmount(lVar11,0,0);
  pUVar7 = (__this->fields).SliderObj;
  if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180978d62;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar11 = (*DAT_1826cbf40)(pUVar7);
  if (lVar11 == 0) goto LAB_180978d62;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826cac48 = pcVar12;
  }
  lVar11 = (*DAT_1826cac48)(lVar11,0);
  if (lVar11 == 0) goto LAB_180978d62;
  uVar13 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
  pDVar14 = (DG_Tweening_Tween_o *)
            DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar13,DAT_182365f50,DAT_182366138,0);
  if ((pDVar14 == (DG_Tweening_Tween_o *)0x0) ||
     ((pDVar14->fields)._active_k__BackingField == false)) {
    if (pDVar14 != (DG_Tweening_Tween_o *)0x0) goto LAB_180978cc5;
  }
  else {
    (pDVar14->fields).easeType = 1;
    (pDVar14->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
LAB_180978cc5:
    if (((pDVar14->fields)._active_k__BackingField != false) &&
       ((pDVar14->fields).creationLocked == false)) {
      (pDVar14->fields).autoKill = true;
      (__this->fields).completeTween = pDVar14;
      goto LAB_180978ced;
    }
  }
  (__this->fields).completeTween = pDVar14;
  if (pDVar14 == (DG_Tweening_Tween_o *)0x0) {
LAB_180978d62:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180978ced:
  pDVar15 = (pDVar14->fields).onComplete;
  lVar11 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar8 = Method_TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<ShowPanel>b__0__;
  *(undefined8 *)(lVar11 + 0x10) =
       *Method_TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<ShowPanel>b__0__;
  *(undefined8 **)(lVar11 + 0x28) = puVar8;
  *(longlong *)(lVar11 + 0x20) = lVar10;
  pDVar15 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar15,lVar11,0);
  if (pDVar15 != (DG_Tweening_TweenCallback_o *)0x0) {
    if (pDVar15->klass == DG_Tweening_TweenCallback_TypeInfo) {
      pDVar17 = pDVar15;
    }
    if (pDVar17 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pDVar15);
    }
  }
  (pDVar14->fields).onComplete = pDVar17;
  return;
}


// ==== TriggerPlayerAnimPanel.<>c__DisplayClass18_0$$<ProcessConfig>b__0 @ 180978e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel_<>c__DisplayClass18_0__<ProcessConfig>b__0
               (TriggerPlayerAnimPanel___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  TriggerPlayerAnimPanel_o *pTVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50ba = '\x01';
  }
  pTVar1 = (__this->fields).__4__this;
  if (pTVar1 == (TriggerPlayerAnimPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                    ((pTVar1->fields).hungryNewImage,(__this->fields).curValue,DAT_18236609c,0);
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0xe8) == '\0') {
      if (lVar2 == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(lVar2 + 0xb4) = 1;
      *(undefined8 *)(lVar2 + 0xb8) = 0;
    }
    if ((*(char *)(lVar2 + 0xe8) != '\0') && (*(char *)(lVar2 + 0x100) == '\0')) {
      *(undefined1 *)(lVar2 + 0x9c) = 1;
    }
  }
  return;
}


// ==== TriggerPlayerAnimPanel.<>c__DisplayClass18_1$$<ProcessConfig>b__1 @ 180978f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel_<>c__DisplayClass18_1__<ProcessConfig>b__1
               (TriggerPlayerAnimPanel___c__DisplayClass18_1_o *__this,MethodInfo *method)

{
  TriggerPlayerAnimPanel_o *pTVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5118 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5118 = '\x01';
  }
  pTVar1 = (__this->fields).__4__this;
  if (pTVar1 == (TriggerPlayerAnimPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                    ((pTVar1->fields).foodNewImage,(__this->fields).curfoodValue,DAT_18236609c,0);
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0xe8) == '\0') {
      if (lVar2 == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(lVar2 + 0xb4) = 1;
      *(undefined8 *)(lVar2 + 0xb8) = 0;
    }
    if ((*(char *)(lVar2 + 0xe8) != '\0') && (*(char *)(lVar2 + 0x100) == '\0')) {
      *(undefined1 *)(lVar2 + 0x9c) = 1;
    }
  }
  return;
}


// ==== TriggerPlayerAnimPanel.<>c__DisplayClass19_0$$<ShowPanel>b__0 @ 180978fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerPlayerAnimPanel_<>c__DisplayClass19_0__<ShowPanel>b__0
               (TriggerPlayerAnimPanel___c__DisplayClass19_0_o *__this,MethodInfo *method)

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
  TriggerPlayerAnimPanel___c__DisplayClass19_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c50b2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51eac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50b2 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18097909b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18097909b:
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
  FUN_181ca1ca0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TriggerPlayerAnimPanel_<>c__DisplayClass19_0_<<ShowPanel>b__0>d>__
               );
  return;
}


