// ==== staminaSlider$$SetBuffTips @ 181783450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider__SetBuffTips
               (staminaSlider_o *__this,System_String_o *tips,System_String_o *desc,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined8 *puVar2;
  longlong lVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong *plVar13;
  
  plVar13 = (longlong *)0x0;
  if (DAT_1826cf42b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e22c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf42b = '\x01';
  }
  lVar3 = FUN_18011e230(staminaSlider_<>c__DisplayClass12_0_TypeInfo);
  if (lVar3 != 0) {
    *(staminaSlider_o **)(lVar3 + 0x10) = __this;
    *(System_String_o **)(lVar3 + 0x18) = tips;
    *(System_String_o **)(lVar3 + 0x20) = desc;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar1 = *(Il2CppObject **)(lVar3 + 0x18);
    if (pSVar5 != (System_Object_array *)0x0) {
      if (pIVar1 != (Il2CppObject *)0x0) {
        lVar6 = FUN_18011e180(pIVar1,(((pSVar5->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
      }
      if ((int)pSVar5->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar5->m_Items[0] = pIVar1;
      if (pLVar4 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
        *(System_String_o **)(lVar3 + 0x18) = pSVar7;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar1 = *(Il2CppObject **)(lVar3 + 0x20);
        if (pSVar5 != (System_Object_array *)0x0) {
          if (pIVar1 != (Il2CppObject *)0x0) {
            lVar6 = FUN_18011e180(pIVar1,(((pSVar5->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
          }
          if ((int)pSVar5->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar5->m_Items[0] = pIVar1;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            *(System_String_o **)(lVar3 + 0x20) = pSVar7;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdc30 = pcVar8;
            }
            lVar6 = (*DAT_1826cdc30)(__this);
            if (lVar6 != 0) {
              lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,Method_UnityEngine_Component_GetComponent<IPointerHandler>__)
              ;
              if (lVar6 != 0) {
                *(undefined8 *)(lVar6 + 0x20) = 0;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar6 = (*DAT_1826cdc30)(__this);
                if (lVar6 != 0) {
                  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar6,
                                     Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
                  if (lVar6 != 0) {
                    uVar12 = *(undefined8 *)(lVar6 + 0x20);
                    lVar9 = FUN_18011e230(System_Action_TypeInfo);
                    puVar2 = Method_staminaSlider_<>c__DisplayClass12_0_<SetBuffTips>b__0__;
                    *(undefined8 *)(lVar9 + 0x10) =
                         *Method_staminaSlider_<>c__DisplayClass12_0_<SetBuffTips>b__0__;
                    *(undefined8 **)(lVar9 + 0x28) = puVar2;
                    *(longlong *)(lVar9 + 0x20) = lVar3;
                    plVar10 = (longlong *)System_Delegate__Combine(uVar12,lVar9,0);
                    plVar11 = (longlong *)0x0;
                    if (plVar10 != (longlong *)0x0) {
                      if ((System_Action_c *)*plVar10 == System_Action_TypeInfo) {
                        plVar11 = plVar10;
                      }
                      if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bf90();
                      }
                    }
                    *(longlong **)(lVar6 + 0x20) = plVar11;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cdc30 = pcVar8;
                    }
                    lVar6 = (*DAT_1826cdc30)(__this);
                    if (lVar6 != 0) {
                      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                        (lVar6,
                                         Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                        );
                      if (lVar6 != 0) {
                        *(undefined8 *)(lVar6 + 0x28) = 0;
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826cdc30 = pcVar8;
                        }
                        lVar6 = (*DAT_1826cdc30)(__this);
                        if (lVar6 != 0) {
                          lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                            (lVar6,
                                             Method_UnityEngine_Component_GetComponent<IPointerHandler>__
                                            );
                          if (lVar6 != 0) {
                            uVar12 = *(undefined8 *)(lVar6 + 0x28);
                            lVar9 = FUN_18011e230(System_Action_TypeInfo);
                            puVar2 = Method_staminaSlider_<>c__DisplayClass12_0_<SetBuffTips>b__1__;
                            *(undefined8 *)(lVar9 + 0x10) =
                                 *Method_staminaSlider_<>c__DisplayClass12_0_<SetBuffTips>b__1__;
                            *(undefined8 **)(lVar9 + 0x28) = puVar2;
                            *(longlong *)(lVar9 + 0x20) = lVar3;
                            plVar11 = (longlong *)System_Delegate__Combine(uVar12,lVar9,0);
                            if (plVar11 != (longlong *)0x0) {
                              if ((System_Action_c *)*plVar11 == System_Action_TypeInfo) {
                                plVar13 = plVar11;
                              }
                              if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bf90(plVar11);
                              }
                            }
                            *(longlong **)(lVar6 + 0x28) = plVar13;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== staminaSlider$$BuffAnim @ 1817838b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider__BuffAnim
               (staminaSlider_o *__this,UnityEngine_Sprite_o *sprite,System_String_o *title,
               System_String_o *desc,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  DG_Tweening_Tween_o *pDVar7;
  DG_Tweening_TweenCallback_o *pDVar8;
  DG_Tweening_TweenCallback_o *pDVar9;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pDVar9 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826cf3fd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e21c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3fd = '\x01';
  }
  lVar2 = FUN_18011e230(staminaSlider_<>c__DisplayClass14_0_TypeInfo);
  if (lVar2 != 0) {
    *(staminaSlider_o **)(lVar2 + 0x10) = __this;
    *(UnityEngine_Sprite_o **)(lVar2 + 0x18) = sprite;
    *(System_String_o **)(lVar2 + 0x20) = title;
    *(System_String_o **)(lVar2 + 0x28) = desc;
    pUVar1 = (__this->fields).tempbuffObj;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    uVar4 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar5 = UnityEngine_Object__Instantiate<object>
                      (pUVar1,uVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
    *(longlong *)(lVar2 + 0x30) = lVar5;
    if (lVar5 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar5 = (*DAT_1826cbf40)(lVar5);
      if (lVar5 != 0) {
        local_48 = CONCAT44(DAT_18236681c,DAT_182366850);
        local_40 = 0;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ca9c0 = pcVar3;
        }
        (*DAT_1826ca9c0)(lVar5,&local_48);
        if (*(longlong *)(lVar2 + 0x30) != 0) {
          lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (*(longlong *)(lVar2 + 0x30),
                             Method_UnityEngine_GameObject_GetComponent<Animator>__);
          if (lVar5 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cdea0 = pcVar3;
            }
            (*DAT_1826cdea0)(lVar5,1);
            lVar5 = *(longlong *)(lVar2 + 0x30);
            if (lVar5 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cbf40 = pcVar3;
              }
              lVar5 = (*DAT_1826cbf40)(lVar5);
              if (lVar5 != 0) {
                lVar5 = UnityEngine_Transform__Find(lVar5,STR_Icon_270a490,0);
                if (lVar5 != 0) {
                  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar5,Method_UnityEngine_Component_GetComponent<Image>__);
                  if (lVar5 != 0) {
                    UnityEngine_UI_Image__set_sprite(lVar5,*(undefined8 *)(lVar2 + 0x18),0);
                    lVar5 = *(longlong *)(lVar2 + 0x30);
                    if (lVar5 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar4,0);
                        }
                        DAT_1826cbf40 = pcVar3;
                      }
                      uVar4 = (*DAT_1826cbf40)(lVar5);
                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      puVar6 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                      local_48 = *puVar6;
                      local_40 = *(undefined4 *)(puVar6 + 1);
                      lVar5 = DG_Tweening_ShortcutExtensions__DOLocalMove
                                        (uVar4,&local_48,DAT_182365f50,0,0);
                      if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
                        *(undefined4 *)(lVar5 + 0xb4) = 1;
                        *(undefined8 *)(lVar5 + 0xb8) = 0;
                      }
                      pDVar7 = (DG_Tweening_Tween_o *)
                               DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                                         (lVar5,DAT_182365f50,
                                          Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                                         );
                      if (((pDVar7 == (DG_Tweening_Tween_o *)0x0) ||
                          ((pDVar7->fields)._active_k__BackingField == false)) ||
                         ((pDVar7->fields).creationLocked != false)) {
                        (__this->fields).staminaTween = pDVar7;
                        if (pDVar7 == (DG_Tweening_Tween_o *)0x0) goto LAB_181783ca3;
                      }
                      else {
                        (pDVar7->fields).autoKill = true;
                        (__this->fields).staminaTween = pDVar7;
                      }
                      pDVar8 = (pDVar7->fields).onComplete;
                      lVar5 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                      puVar6 = Method_staminaSlider_<>c__DisplayClass14_0_<BuffAnim>b__0__;
                      *(undefined8 *)(lVar5 + 0x10) =
                           *Method_staminaSlider_<>c__DisplayClass14_0_<BuffAnim>b__0__;
                      *(undefined8 **)(lVar5 + 0x28) = puVar6;
                      *(longlong *)(lVar5 + 0x20) = lVar2;
                      pDVar8 = (DG_Tweening_TweenCallback_o *)
                               System_Delegate__Combine(pDVar8,lVar5,0);
                      if (pDVar8 != (DG_Tweening_TweenCallback_o *)0x0) {
                        if (pDVar8->klass == DG_Tweening_TweenCallback_TypeInfo) {
                          pDVar9 = pDVar8;
                        }
                        if (pDVar9 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bf90(pDVar8);
                        }
                      }
                      (pDVar7->fields).onComplete = pDVar9;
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
LAB_181783ca3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== staminaSlider$$RemoveDebuffState @ 181783d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider__RemoveDebuffState
               (staminaSlider_o *__this,int32_t paichustate,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *pBVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf449 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf449 = '\x01';
  }
  if (paichustate == 0x10) {
LAB_181783df0:
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 == (BuffSystem_o *)0x0))
    goto LAB_181783ebf;
    BuffSystem__RemoveNewDebuff(pBVar3,4,true,(MethodInfo *)0x0);
    if (paichustate != 0xb) goto LAB_181783e3b;
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 == (BuffSystem_o *)0x0))
    goto LAB_181783ebf;
    BuffSystem__RemoveNewDebuff(pBVar3,5,true,(MethodInfo *)0x0);
    if (paichustate != 0xf) goto LAB_181783df0;
LAB_181783e3b:
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 == (BuffSystem_o *)0x0))
    goto LAB_181783ebf;
    BuffSystem__RemoveNewDebuff(pBVar3,3,true,(MethodInfo *)0x0);
    if (paichustate == 8) {
      return;
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pBVar3 = (pFVar2->fields).PlayerBuffSystem, pBVar3 != (BuffSystem_o *)0x0)) {
    BuffSystem__RemoveNewDebuff(pBVar3,2,true,(MethodInfo *)0x0);
    return;
  }
LAB_181783ebf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== staminaSlider$$ShowStamina @ 181783ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider__ShowStamina(staminaSlider_o *__this,int32_t stamina,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  AttitudeSystem_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_DataManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  bodyStateConfig_o *pbVar11;
  DG_Tweening_Tween_o *pDVar12;
  UnityEngine_Color_o *pUVar13;
  longlong *plVar14;
  BuffSystem_o *pBVar15;
  int32_t buffid;
  float V;
  float fVar16;
  UnityEngine_Color_Fields local_68;
  undefined8 local_58;
  
  if (DAT_1826cf3fc == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e234 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3fc = '\x01';
  }
  pDVar12 = (__this->fields).staminaTween;
  if ((pDVar12 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar12->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar12,1);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0))
  goto LAB_18178496d;
  AttitudeSystem__ChangeStamina(__this_00,stamina,(MethodInfo *)0x0);
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar16 = (float)stamina;
  if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange5).fields.y) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18178496d;
    bVar10 = FrameWork_PlayerManager__isPlayerState(pFVar3,0x10,(MethodInfo *)0x0);
    if (!bVar10) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
      goto LAB_18178496d;
      pbVar11 = FrameWork_DataManager__GetbodyConfigByID(pFVar5,5,(MethodInfo *)0x0);
      if (pbVar11 == (bodyStateConfig_o *)0x0) goto LAB_18178496d;
      staminaSlider__BuffAnim
                (__this,(__this->fields).dyingbuff,(pbVar11->fields).title,(pbVar11->fields).tips,
                 (MethodInfo *)0x0);
    }
    staminaSlider__RemoveDebuffState(__this,0x10,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
    goto LAB_18178496d;
    buffid = 5;
LAB_1817846ed:
    BuffSystem__AddNewDebuff(pBVar15,buffid,true,(MethodInfo *)0x0);
  }
  else {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange4).fields.y) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_18178496d;
      bVar10 = FrameWork_PlayerManager__isPlayerState(pFVar3,0xf,(MethodInfo *)0x0);
      if (!bVar10) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange4).fields.y) {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar1 = &OptionValue_TypeInfo->static_fields->staminRange4;
          if ((pUVar1->fields).x <= fVar16 && fVar16 != (pUVar1->fields).x) {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
            goto LAB_18178496d;
            pbVar11 = FrameWork_DataManager__GetbodyConfigByID(pFVar5,4,(MethodInfo *)0x0);
            if (pbVar11 == (bodyStateConfig_o *)0x0) goto LAB_18178496d;
            staminaSlider__BuffAnim
                      (__this,(__this->fields).starvebuff,(pbVar11->fields).title,
                       (pbVar11->fields).tips,(MethodInfo *)0x0);
          }
        }
      }
      staminaSlider__RemoveDebuffState(__this,0xf,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
      goto LAB_18178496d;
      buffid = 4;
      goto LAB_1817846ed;
    }
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange3).fields.y) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_18178496d;
      bVar10 = FrameWork_PlayerManager__isPlayerState(pFVar3,0xb,(MethodInfo *)0x0);
      if (!bVar10) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange3).fields.y) {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar1 = &OptionValue_TypeInfo->static_fields->staminRange3;
          if ((pUVar1->fields).x <= fVar16 && fVar16 != (pUVar1->fields).x) {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
            goto LAB_18178496d;
            pbVar11 = FrameWork_DataManager__GetbodyConfigByID(pFVar5,3,(MethodInfo *)0x0);
            if (pbVar11 == (bodyStateConfig_o *)0x0) goto LAB_18178496d;
            staminaSlider__BuffAnim
                      (__this,(__this->fields).tiredbuff,(pbVar11->fields).title,
                       (pbVar11->fields).tips,(MethodInfo *)0x0);
          }
        }
      }
      staminaSlider__RemoveDebuffState(__this,0xb,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
      goto LAB_18178496d;
      buffid = 3;
      goto LAB_1817846ed;
    }
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange2).fields.y) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_18178496d;
      bVar10 = FrameWork_PlayerManager__isPlayerState(pFVar3,8,(MethodInfo *)0x0);
      if (!bVar10) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar16 <= (OptionValue_TypeInfo->static_fields->staminRange2).fields.y) {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar1 = &OptionValue_TypeInfo->static_fields->staminRange2;
          if ((pUVar1->fields).x <= fVar16 && fVar16 != (pUVar1->fields).x) {
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
            goto LAB_18178496d;
            pbVar11 = FrameWork_DataManager__GetbodyConfigByID(pFVar5,2,(MethodInfo *)0x0);
            if (pbVar11 == (bodyStateConfig_o *)0x0) goto LAB_18178496d;
            staminaSlider__BuffAnim
                      (__this,(__this->fields).hungrybuff,(pbVar11->fields).title,
                       (pbVar11->fields).tips,(MethodInfo *)0x0);
          }
        }
      }
      staminaSlider__RemoveDebuffState(__this,8,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
      goto LAB_18178496d;
      buffid = 2;
      goto LAB_1817846ed;
    }
    pUVar4 = (__this->fields).iconimage;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18178496d;
    UnityEngine_UI_Image__set_sprite(pUVar4,(__this->fields).normalbuff);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar2->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18178496d;
    pbVar11 = FrameWork_DataManager__GetbodyConfigByID(pFVar5,1,(MethodInfo *)0x0);
    if (pbVar11 == (bodyStateConfig_o *)0x0) goto LAB_18178496d;
    staminaSlider__SetBuffTips
              (__this,(pbVar11->fields).title,(pbVar11->fields).tips,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
    goto LAB_18178496d;
    BuffSystem__RemoveNewDebuff(pBVar15,5,true,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
    goto LAB_18178496d;
    BuffSystem__RemoveNewDebuff(pBVar15,4,true,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
    goto LAB_18178496d;
    BuffSystem__RemoveNewDebuff(pBVar15,3,true,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar15 = (pFVar3->fields).PlayerBuffSystem, pBVar15 == (BuffSystem_o *)0x0))
    goto LAB_18178496d;
    BuffSystem__RemoveNewDebuff(pBVar15,2,true,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar6 = (pFVar3->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_18178496d;
  fVar16 = fVar16 / (pPVar6->fields)._maxstamina;
  if ((__this->fields).initstamina == 0) {
    (__this->fields).initstamina = stamina;
    pUVar4 = (__this->fields).downimage;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18178496d;
    UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar16,0);
    pUVar4 = (__this->fields).topimage;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18178496d;
    UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar16,0);
    fVar16 = (fVar16 * DAT_18236670c) / DAT_1823667a8;
    V = DAT_182365e74;
  }
  else {
    pDVar12 = (__this->fields).sliderTween;
    if ((pDVar12 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar12->fields)._active_k__BackingField != false)) {
      DG_Tweening_TweenExtensions__Kill(pDVar12,1,0);
    }
    (__this->fields).initstamina = stamina;
    pUVar4 = (__this->fields).downimage;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18178496d;
    UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar16,0);
    V = DAT_182365e74;
    pDVar12 = (DG_Tweening_Tween_o *)
              DG_Tweening_DOTweenModuleUI__DOFillAmount
                        ((__this->fields).topimage,fVar16,DAT_182365e74,0);
    if ((pDVar12 != (DG_Tweening_Tween_o *)0x0) &&
       ((pDVar12->fields)._active_k__BackingField != false)) {
      (pDVar12->fields).easeType = 1;
      (pDVar12->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    }
    (__this->fields).sliderTween = pDVar12;
    fVar16 = (fVar16 * DAT_18236670c) / DAT_1823667a8;
  }
  pUVar13 = UnityEngine_Color__HSVToRGB
                      ((UnityEngine_Color_o *)&local_68,fVar16,DAT_182365f50,V,true,
                       (MethodInfo *)0x0);
  uVar9._0_4_ = (pUVar13->fields).r;
  uVar9._4_4_ = (pUVar13->fields).g;
  uVar7._0_4_ = (pUVar13->fields).r;
  uVar7._4_4_ = (pUVar13->fields).g;
  local_68.r = (pUVar13->fields).r;
  local_68.g = (pUVar13->fields).g;
  fVar16 = (pUVar13->fields).b;
  uVar8._0_4_ = (pUVar13->fields).b;
  uVar8._4_4_ = (pUVar13->fields).a;
  local_68.b = (pUVar13->fields).b;
  local_68.a = (pUVar13->fields).a;
  pUVar4 = (__this->fields).topimage;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
              (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
    pUVar4 = (__this->fields).downimage;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      local_68.a = DAT_182365df8;
      local_68.b = fVar16;
      local_68._0_8_ = uVar9;
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
      plVar14 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      local_68._0_8_ = uVar7;
      local_68._8_8_ = uVar8;
      if (plVar14 != (longlong *)0x0) {
        (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_68,*(undefined8 *)(*plVar14 + 0x2a8));
        return;
      }
    }
  }
LAB_18178496d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== staminaSlider.<>c__DisplayClass12_0$$<SetBuffTips>b__0 @ 181784980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider_<>c__DisplayClass12_0__<SetBuffTips>b__0
               (staminaSlider___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  float fVar1;
  staminaSlider_o *psVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826cf3f7 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3f7 = '\x01';
  }
  psVar2 = (__this->fields).__4__this;
  if ((psVar2 != (staminaSlider_o *)0x0) &&
     (pUVar3 = (psVar2->fields).BuffTips, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    psVar2 = (__this->fields).__4__this;
    if ((psVar2 != (staminaSlider_o *)0x0) &&
       (pUVar3 = (psVar2->fields).BuffTips, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar3);
      if (lVar9 != 0) {
        lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_2704190,0);
        if (lVar9 != 0) {
          plVar10 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Image>__);
          psVar2 = (__this->fields).__4__this;
          if ((psVar2 != (staminaSlider_o *)0x0) &&
             (pUVar4 = (psVar2->fields).topimage, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
            puVar11 = (undefined8 *)
                      (*(pUVar4->klass->vtable)._22_get_color.methodPtr)
                                (&local_28,pUVar4,(pUVar4->klass->vtable)._22_get_color.method);
            if (plVar10 != (longlong *)0x0) {
              local_28 = *puVar11;
              uStack_20 = puVar11[1];
              (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_28,*(undefined8 *)(*plVar10 + 0x2a8));
              psVar2 = (__this->fields).__4__this;
              if ((psVar2 != (staminaSlider_o *)0x0) &&
                 (pUVar3 = (psVar2->fields).BuffTips, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar9 = (*DAT_1826cbf40)(pUVar3);
                if (lVar9 != 0) {
                  lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_title_27208b8,0);
                  if (lVar9 != 0) {
                    plVar10 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (plVar10 != (longlong *)0x0) {
                      (**(code **)(*plVar10 + 0x5e0))
                                (plVar10,(__this->fields).tips,*(undefined8 *)(*plVar10 + 0x5e8));
                      psVar2 = (__this->fields).__4__this;
                      if ((psVar2 != (staminaSlider_o *)0x0) &&
                         (pUVar3 = (psVar2->fields).BuffTips,
                         pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826cbf40 = pcVar8;
                        }
                        lVar9 = (*DAT_1826cbf40)(pUVar3);
                        if (lVar9 != 0) {
                          lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_Text_2704768,0);
                          if (lVar9 != 0) {
                            plVar10 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar9,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            if (plVar10 != (longlong *)0x0) {
                              (**(code **)(*plVar10 + 0x5e0))
                                        (plVar10,(__this->fields).desc,
                                         *(undefined8 *)(*plVar10 + 0x5e8));
                              psVar2 = (__this->fields).__4__this;
                              if ((psVar2 != (staminaSlider_o *)0x0) &&
                                 (pUVar3 = (psVar2->fields).BuffTips,
                                 pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar8 == (code *)0x0) {
                                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar12,0);
                                  }
                                  DAT_1826cbf40 = pcVar8;
                                }
                                lVar9 = (*DAT_1826cbf40)(pUVar3);
                                if (lVar9 != 0) {
                                  lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image_num_2704f60,0)
                                  ;
                                  if (lVar9 != 0) {
                                    plVar10 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                        (pFVar6 = (pFVar5->fields).m_PlayerManager,
                                        pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                                       (pPVar7 = (pFVar6->fields).PlayerConf,
                                       pPVar7 != (PlayerConf_o *)0x0)) {
                                      fVar1 = (pPVar7->fields)._stamina;
                                      uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                         (0);
                                      uVar12 = System_Number__FormatInt32((int)fVar1,0,uVar12,0);
                                      if (plVar10 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181784d1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (**(code **)(*plVar10 + 0x5e0))
                                                  (plVar10,uVar12,*(undefined8 *)(*plVar10 + 0x5e8))
                                        ;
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


// ==== staminaSlider.<>c__DisplayClass12_0$$<SetBuffTips>b__1 @ 181784da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider_<>c__DisplayClass12_0__<SetBuffTips>b__1
               (staminaSlider___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  staminaSlider_o *psVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  psVar1 = (__this->fields).__4__this;
  if ((psVar1 == (staminaSlider_o *)0x0) ||
     (pUVar2 = (psVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000181784de6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== staminaSlider.<>c__DisplayClass14_0$$<BuffAnim>b__0 @ 181784e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void staminaSlider_<>c__DisplayClass14_0__<BuffAnim>b__0
               (staminaSlider___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  staminaSlider_o *psVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf45c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf45c = '\x01';
  }
  psVar1 = (__this->fields).__4__this;
  if ((psVar1 != (staminaSlider_o *)0x0) &&
     (pUVar2 = (psVar1->fields).iconimage, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).sprite,0);
    psVar1 = (__this->fields).__4__this;
    if (psVar1 != (staminaSlider_o *)0x0) {
      staminaSlider__SetBuffTips
                (psVar1,(__this->fields).title,(__this->fields).desc,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).tempgo;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(pUVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


