// ==== RZScoreEffects$$Display @ 1805b4330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZScoreEffects__Display
               (RZScoreEffects_o *__this,System_String_o *_plus,UnityEngine_Color_o *_color,
               UnityEngine_Color_o *_colorend,MethodInfo *method)

{
  UnityEngine_UI_FontData_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_UI_Text_o *pUVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  float local_58;
  float fStack_54;
  float local_50;
  UnityEngine_Color_Fields local_48;
  undefined8 local_38;
  
  if (DAT_1826c3ae5 == '\0') {
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c204 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae5 = '\x01';
  }
  lVar3 = FUN_18011e230(RZScoreEffects_<>c__DisplayClass3_0_TypeInfo);
  if (lVar3 != 0) {
    *(RZScoreEffects_o **)(lVar3 + 0x10) = __this;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(__this);
    if (lVar5 != 0) {
      pUVar6 = (UnityEngine_UI_Text_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_GameObject_GetComponent<Text>__);
      (__this->fields).text = pUVar6;
      if ((pUVar6 != (UnityEngine_UI_Text_o *)0x0) &&
         (pUVar1 = (pUVar6->fields).m_FontData, pUVar1 != (UnityEngine_UI_FontData_o *)0x0)) {
        if ((pUVar1->fields).m_FontStyle != 1) {
          (pUVar1->fields).m_FontStyle = 1;
          (*(pUVar6->klass->vtable)._28_SetVerticesDirty.methodPtr)
                    (pUVar6,(pUVar6->klass->vtable)._28_SetVerticesDirty.method);
          (*(pUVar6->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (pUVar6,(pUVar6->klass->vtable)._27_SetLayoutDirty.method);
        }
        pUVar2 = (__this->fields).effects;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar5 = UnityEngine_Object__Instantiate<object>
                          (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
        *(longlong *)(lVar3 + 0x18) = lVar5;
        if (lVar5 != 0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(lVar5);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          uVar7 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            if (DAT_1826cb658 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cb658 = pcVar4;
            }
            (*DAT_1826cb658)(lVar5,uVar7,1);
            lVar5 = *(longlong *)(lVar3 + 0x18);
            if (lVar5 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar4;
              }
              lVar5 = (*DAT_1826cbf40)(lVar5);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
              if (lVar5 != 0) {
                local_48._0_8_ = *puVar8;
                local_48.b = *(float *)(puVar8 + 1);
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ca9c0 = pcVar4;
                }
                (*DAT_1826ca9c0)(lVar5,&local_48);
                lVar5 = *(longlong *)(lVar3 + 0x18);
                if (lVar5 != 0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar4 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cbf40 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cbf40)(lVar5);
                  puVar8 = (undefined8 *)UnityEngine_Vector3__get_one(&local_58,0);
                  if (lVar5 != 0) {
                    local_48._0_8_ = *puVar8;
                    local_48.b = *(float *)(puVar8 + 1);
                    if (DAT_1826cae70 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cae70 = pcVar4;
                    }
                    (*DAT_1826cae70)(lVar5,&local_48);
                    lVar5 = *(longlong *)(lVar3 + 0x18);
                    if (lVar5 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar4 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cbf40 = pcVar4;
                      }
                      lVar5 = (*DAT_1826cbf40)(lVar5);
                      if (lVar5 != 0) {
                        if (DAT_1826cac48 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                          if (pcVar4 == (code *)0x0) {
                            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cac48 = pcVar4;
                        }
                        lVar5 = (*DAT_1826cac48)(lVar5,0);
                        if (lVar5 != 0) {
                          pUVar6 = (UnityEngine_UI_Text_o *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar5,
                                              Method_UnityEngine_Component_GetComponent<Text>__);
                          (__this->fields).scoreText = pUVar6;
                          if (*(longlong *)(lVar3 + 0x18) != 0) {
                            lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                              (*(longlong *)(lVar3 + 0x18),
                                               Method_UnityEngine_GameObject_GetComponent<Animator>__
                                              );
                            if (lVar5 != 0) {
                              if (DAT_1826cdea0 == (code *)0x0) {
                                pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                if (pcVar4 == (code *)0x0) {
                                  uVar7 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar7,0);
                                }
                                DAT_1826cdea0 = pcVar4;
                              }
                              (*DAT_1826cdea0)(lVar5,1);
                              pUVar6 = (__this->fields).scoreText;
                              if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar6,_plus,(pUVar6->klass->vtable)._75_set_text.method)
                                ;
                                pUVar6 = (__this->fields).scoreText;
                                if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                  local_48.r = (_color->fields).r;
                                  local_48.g = (_color->fields).g;
                                  local_48.b = (_color->fields).b;
                                  local_48.a = (_color->fields).a;
                                  (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                                            (pUVar6,&local_48,
                                             (pUVar6->klass->vtable)._23_set_color.method);
                                  local_58 = 1.0;
                                  fStack_54 = 1.0;
                                  local_50 = 1.0;
                                  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  lVar5 = DG_Tweening_DOTween__Sequence(0);
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar4 == (code *)0x0) {
                                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cdc30 = pcVar4;
                                  }
                                  uVar7 = (*DAT_1826cdc30)(__this);
                                  local_48.r = 0.9;
                                  local_48.g = 0.9;
                                  local_48.b = 1.0;
                                  lVar9 = DG_Tweening_ShortcutExtensions__DOScale
                                                    (uVar7,&local_48,DAT_182365d18,0);
                                  if (((((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
                                       (*(char *)(lVar5 + 0x100) == '\0')) &&
                                      ((lVar9 != 0 && (*(char *)(lVar9 + 0xe8) != '\0')))) &&
                                     (*(char *)(lVar9 + 0xe9) == '\0')) {
                                    DG_Tweening_Sequence__DoInsert
                                              (lVar5,lVar9,*(undefined4 *)(lVar5 + 0xa0),0);
                                  }
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar4 == (code *)0x0) {
                                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cdc30 = pcVar4;
                                  }
                                  uVar10 = (*DAT_1826cdc30)(__this);
                                  uVar7._0_4_ = 1.5;
                                  uVar7._4_4_ = 1.5;
                                  local_48.b = 1.0;
                                  local_48._0_8_ = uVar7;
                                  lVar9 = DG_Tweening_ShortcutExtensions__DOScale
                                                    (uVar10,&local_48,DAT_182365db4,0);
                                  if (((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
                                     ((*(char *)(lVar5 + 0x100) == '\0' &&
                                      (((lVar9 != 0 && (*(char *)(lVar9 + 0xe8) != '\0')) &&
                                       (*(char *)(lVar9 + 0xe9) == '\0')))))) {
                                    DG_Tweening_Sequence__DoInsert
                                              (lVar5,lVar9,*(undefined4 *)(lVar5 + 0xa0),0);
                                  }
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar4 == (code *)0x0) {
                                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cdc30 = pcVar4;
                                  }
                                  uVar10 = (*DAT_1826cdc30)(__this);
                                  local_48.b = 1.0;
                                  local_48._0_8_ = uVar7;
                                  lVar9 = DG_Tweening_ShortcutExtensions__DOScale
                                                    (uVar10,&local_48,DAT_182365d18,0);
                                  if (((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
                                     (((*(char *)(lVar5 + 0x100) == '\0' &&
                                       ((lVar9 != 0 && (*(char *)(lVar9 + 0xe8) != '\0')))) &&
                                      (*(char *)(lVar9 + 0xe9) == '\0')))) {
                                    DG_Tweening_Sequence__DoInsert
                                              (lVar5,lVar9,*(undefined4 *)(lVar5 + 0xa0),0);
                                  }
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar4 == (code *)0x0) {
                                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cdc30 = pcVar4;
                                  }
                                  uVar7 = (*DAT_1826cdc30)(__this);
                                  local_48.g = fStack_54;
                                  local_48.r = local_58;
                                  local_48.b = local_50;
                                  lVar9 = DG_Tweening_ShortcutExtensions__DOScale
                                                    (uVar7,&local_48,DAT_182365d78,0);
                                  if ((((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
                                      (*(char *)(lVar5 + 0x100) == '\0')) &&
                                     (((lVar9 != 0 && (*(char *)(lVar9 + 0xe8) != '\0')) &&
                                      (*(char *)(lVar9 + 0xe9) == '\0')))) {
                                    DG_Tweening_Sequence__DoInsert
                                              (lVar5,lVar9,*(undefined4 *)(lVar5 + 0xa0),0);
                                  }
                                  lVar9 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                                  puVar8 = 
                                  Method_RZScoreEffects_<>c__DisplayClass3_0_<Display>b__0__;
                                  *(undefined8 *)(lVar9 + 0x10) =
                                       *Method_RZScoreEffects_<>c__DisplayClass3_0_<Display>b__0__;
                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                  *(longlong *)(lVar9 + 0x20) = lVar3;
                                  if (((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) &&
                                     (*(char *)(lVar5 + 0x100) == '\0')) {
                                    DG_Tweening_Sequence__DoInsertCallback
                                              (lVar5,lVar9,*(undefined4 *)(lVar5 + 0xa0),0);
                                  }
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZScoreEffects.<>c__DisplayClass3_0$$<Display>b__0 @ 1805b4c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZScoreEffects_<>c__DisplayClass3_0__<Display>b__0
               (RZScoreEffects___c__DisplayClass3_0_o *__this,MethodInfo *method)

{
  RZScoreEffects_o *pRVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_FontData_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3af8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af8 = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if (((pRVar1 == (RZScoreEffects_o *)0x0) ||
      (pUVar2 = (pRVar1->fields).text, pUVar2 == (UnityEngine_UI_Text_o *)0x0)) ||
     (pUVar3 = (pUVar2->fields).m_FontData, pUVar3 == (UnityEngine_UI_FontData_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pUVar3->fields).m_FontStyle != 0) {
    (pUVar3->fields).m_FontStyle = 0;
    (*(pUVar2->klass->vtable)._28_SetVerticesDirty.methodPtr)
              (pUVar2,(pUVar2->klass->vtable)._28_SetVerticesDirty.method);
    (*(pUVar2->klass->vtable)._27_SetLayoutDirty.methodPtr)
              (pUVar2,(pUVar2->klass->vtable)._27_SetLayoutDirty.method);
  }
  pUVar4 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar4,0);
  return;
}


