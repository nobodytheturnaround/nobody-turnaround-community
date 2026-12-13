// ==== HealthSlider$$SetBuffTips @ 1807b5710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthSlider__SetBuffTips
               (HealthSlider_o *__this,System_String_o *tips,System_String_o *desc,
               MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar9 = (longlong *)0x0;
  if (DAT_1826c46d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46d9 = '\x01';
  }
  lVar2 = FUN_18011e230(HealthSlider_<>c__DisplayClass13_0_TypeInfo);
  if (lVar2 != 0) {
    *(HealthSlider_o **)(lVar2 + 0x10) = __this;
    *(System_String_o **)(lVar2 + 0x18) = tips;
    *(System_String_o **)(lVar2 + 0x20) = desc;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar4 + 0x20) = 0;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(__this);
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
          if (lVar4 != 0) {
            uVar8 = *(undefined8 *)(lVar4 + 0x20);
            lVar5 = FUN_18011e230(System_Action_TypeInfo);
            puVar1 = Method_HealthSlider_<>c__DisplayClass13_0_<SetBuffTips>b__0__;
            *(undefined8 *)(lVar5 + 0x10) =
                 *Method_HealthSlider_<>c__DisplayClass13_0_<SetBuffTips>b__0__;
            *(undefined8 **)(lVar5 + 0x28) = puVar1;
            *(longlong *)(lVar5 + 0x20) = lVar2;
            plVar6 = (longlong *)System_Delegate__Combine(uVar8,lVar5,0);
            plVar7 = (longlong *)0x0;
            if (plVar6 != (longlong *)0x0) {
              if ((System_Action_c *)*plVar6 == System_Action_TypeInfo) {
                plVar7 = plVar6;
              }
              if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90();
              }
            }
            *(longlong **)(lVar4 + 0x20) = plVar7;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar4 = (*DAT_1826cdc30)(__this);
            if (lVar4 != 0) {
              lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar4,Method_UnityEngine_Component_GetComponent<IPointerHandler>__)
              ;
              if (lVar4 != 0) {
                *(undefined8 *)(lVar4 + 0x28) = 0;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(__this);
                if (lVar4 != 0) {
                  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar4,
                                     Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
                  if (lVar4 != 0) {
                    uVar8 = *(undefined8 *)(lVar4 + 0x28);
                    lVar5 = FUN_18011e230(System_Action_TypeInfo);
                    puVar1 = Method_HealthSlider_<>c__DisplayClass13_0_<SetBuffTips>b__1__;
                    *(undefined8 *)(lVar5 + 0x10) =
                         *Method_HealthSlider_<>c__DisplayClass13_0_<SetBuffTips>b__1__;
                    *(undefined8 **)(lVar5 + 0x28) = puVar1;
                    *(longlong *)(lVar5 + 0x20) = lVar2;
                    plVar7 = (longlong *)System_Delegate__Combine(uVar8,lVar5,0);
                    if (plVar7 != (longlong *)0x0) {
                      if ((System_Action_c *)*plVar7 == System_Action_TypeInfo) {
                        plVar9 = plVar7;
                      }
                      if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bf90(plVar7);
                      }
                    }
                    *(longlong **)(lVar4 + 0x28) = plVar9;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HealthSlider$$BuffAnim @ 1807b5a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthSlider__BuffAnim
               (HealthSlider_o *__this,UnityEngine_Sprite_o *sprite,System_String_o *title,
               System_String_o *desc,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  plVar9 = (longlong *)0x0;
  if (DAT_1826c46ce == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x273f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x273fc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ce = '\x01';
  }
  lVar2 = FUN_18011e230(HealthSlider_<>c__DisplayClass14_0_TypeInfo);
  if (lVar2 != 0) {
    *(HealthSlider_o **)(lVar2 + 0x10) = __this;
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
        local_48 = CONCAT44(DAT_182366808,DAT_182366840);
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
                      lVar5 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                                        (lVar5,DAT_182365f50,
                                         Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                                        );
                      if (((lVar5 == 0) || (*(char *)(lVar5 + 0xe8) == '\0')) ||
                         (*(char *)(lVar5 + 0x100) != '\0')) {
                        if (lVar5 == 0) goto LAB_1807b5e1b;
                      }
                      else {
                        *(undefined1 *)(lVar5 + 0x9c) = 1;
                      }
                      uVar4 = *(undefined8 *)(lVar5 + 0x80);
                      lVar7 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                      puVar6 = Method_HealthSlider_<>c__DisplayClass14_0_<BuffAnim>b__0__;
                      *(undefined8 *)(lVar7 + 0x10) =
                           *Method_HealthSlider_<>c__DisplayClass14_0_<BuffAnim>b__0__;
                      *(undefined8 **)(lVar7 + 0x28) = puVar6;
                      *(longlong *)(lVar7 + 0x20) = lVar2;
                      plVar8 = (longlong *)System_Delegate__Combine(uVar4,lVar7,0);
                      if (plVar8 != (longlong *)0x0) {
                        if ((DG_Tweening_TweenCallback_c *)*plVar8 ==
                            DG_Tweening_TweenCallback_TypeInfo) {
                          plVar9 = plVar8;
                        }
                        if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bf90(plVar8);
                        }
                      }
                      *(longlong **)(lVar5 + 0x80) = plVar9;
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
LAB_1807b5e1b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HealthSlider$$.ctor @ 1807b5eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthSlider___ctor(HealthSlider_o *__this,MethodInfo *method)

{
  (__this->fields).fillValue = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== HealthSlider.<>c__DisplayClass13_0$$<SetBuffTips>b__0 @ 1807b5ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthSlider_<>c__DisplayClass13_0__<SetBuffTips>b__0
               (HealthSlider___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  HealthSlider_o *pHVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c46fe == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46fe = '\x01';
  }
  pHVar1 = (__this->fields).__4__this;
  if ((pHVar1 != (HealthSlider_o *)0x0) &&
     (pUVar2 = (pHVar1->fields).BuffTips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,1);
    pHVar1 = (__this->fields).__4__this;
    if ((pHVar1 != (HealthSlider_o *)0x0) &&
       (pUVar2 = (pHVar1->fields).BuffTips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar2);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
        if (lVar5 != 0) {
          plVar6 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar5,Method_UnityEngine_Component_GetComponent<Image>__);
          pHVar1 = (__this->fields).__4__this;
          if ((pHVar1 != (HealthSlider_o *)0x0) &&
             (pUVar3 = (pHVar1->fields).topimage, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
            puVar7 = (undefined8 *)
                     (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                               (&local_28,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
            if (plVar6 != (longlong *)0x0) {
              local_28 = *puVar7;
              uStack_20 = puVar7[1];
              (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
              pHVar1 = (__this->fields).__4__this;
              if ((pHVar1 != (HealthSlider_o *)0x0) &&
                 (pUVar2 = (pHVar1->fields).BuffTips, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cbf40 = pcVar4;
                }
                lVar5 = (*DAT_1826cbf40)(pUVar2);
                if (lVar5 != 0) {
                  lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_title_27208b8,0);
                  if (lVar5 != 0) {
                    plVar6 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (plVar6 != (longlong *)0x0) {
                      (**(code **)(*plVar6 + 0x5e0))
                                (plVar6,(__this->fields).tips,*(undefined8 *)(*plVar6 + 0x5e8));
                      pHVar1 = (__this->fields).__4__this;
                      if ((pHVar1 != (HealthSlider_o *)0x0) &&
                         (pUVar2 = (pHVar1->fields).BuffTips,
                         pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar4 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cbf40 = pcVar4;
                        }
                        lVar5 = (*DAT_1826cbf40)(pUVar2);
                        if (lVar5 != 0) {
                          lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_Text_2704768,0);
                          if (lVar5 != 0) {
                            plVar6 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar5,
                                                Method_UnityEngine_Component_GetComponent<Text>__);
                            if (plVar6 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001807b616f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (**(code **)(*plVar6 + 0x5e0))
                                        (plVar6,(__this->fields).desc,
                                         *(undefined8 *)(*plVar6 + 0x5e8));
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== HealthSlider.<>c__DisplayClass13_0$$<SetBuffTips>b__1 @ 1807b61e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthSlider_<>c__DisplayClass13_0__<SetBuffTips>b__1
               (HealthSlider___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  HealthSlider_o *pHVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pHVar1 = (__this->fields).__4__this;
  if ((pHVar1 == (HealthSlider_o *)0x0) ||
     (pUVar2 = (pHVar1->fields).BuffTips, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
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
                    /* WARNING: Could not recover jumptable at 0x0001807b6226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== HealthSlider.<>c__DisplayClass14_0$$<BuffAnim>b__0 @ 1807b6250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HealthSlider_<>c__DisplayClass14_0__<BuffAnim>b__0
               (HealthSlider___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  HealthSlider_o *pHVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46da == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46da = '\x01';
  }
  pHVar1 = (__this->fields).__4__this;
  if ((pHVar1 != (HealthSlider_o *)0x0) &&
     (pUVar2 = (pHVar1->fields).iconimage, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).sprite,0);
    pHVar1 = (__this->fields).__4__this;
    if (pHVar1 != (HealthSlider_o *)0x0) {
      HealthSlider__SetBuffTips
                (pHVar1,(__this->fields).title,(__this->fields).desc,(MethodInfo *)0x0);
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


