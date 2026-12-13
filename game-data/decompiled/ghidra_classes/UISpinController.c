// ==== UISpinController$$Awake @ 180996360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__Awake(UISpinController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50ed = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    lVar4 = UnityEngine_Transform__Find(lVar4,STR_btnForwardSpin_26ed818,0);
    if (lVar4 != 0) {
      pUVar5 = (UnityEngine_UI_Button_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
      (__this->fields).btnForwardSpin = pUVar5;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,STR_btnReverseSpin_26edd38,0);
        if (lVar4 != 0) {
          pUVar5 = (UnityEngine_UI_Button_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
          (__this->fields).btnReverseSpin = pUVar5;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(__this);
          if (lVar4 != 0) {
            lVar4 = UnityEngine_Transform__Find(lVar4,STR_btnSideSpinRight_26edc60,0);
            if (lVar4 != 0) {
              pUVar5 = (UnityEngine_UI_Button_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
              (__this->fields).btnSideSpinRight = pUVar5;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(__this);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Transform__Find(lVar4,STR_btnSideSpinLeft_26ed5e0,0);
                if (lVar4 != 0) {
                  pUVar5 = (UnityEngine_UI_Button_o *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar4,Method_UnityEngine_Component_GetComponent<Button>__);
                  (__this->fields).btnSideSpinLeft = pUVar5;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdc30 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cdc30)(__this);
                  if (lVar4 != 0) {
                    lVar4 = UnityEngine_Transform__Find(lVar4,STR_btnNoSpin_26ed600,0);
                    if (lVar4 != 0) {
                      pUVar5 = (UnityEngine_UI_Button_o *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar4,Method_UnityEngine_Component_GetComponent<Button>__)
                      ;
                      (__this->fields).btnNoSpin = pUVar5;
                      pUVar5 = (__this->fields).btnForwardSpin;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar1 = (pUVar5->fields).m_OnClick;
                        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar2 = Method_UISpinController_<Awake>b__9_0__;
                        *(undefined8 *)(lVar4 + 0x10) = *Method_UISpinController_<Awake>b__9_0__;
                        *(undefined8 **)(lVar4 + 0x28) = puVar2;
                        *(UISpinController_o **)(lVar4 + 0x20) = __this;
                        if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar4,0);
                          pUVar5 = (__this->fields).btnReverseSpin;
                          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar1 = (pUVar5->fields).m_OnClick;
                            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar2 = Method_UISpinController_<Awake>b__9_1__;
                            *(undefined8 *)(lVar4 + 0x10) = *Method_UISpinController_<Awake>b__9_1__
                            ;
                            *(undefined8 **)(lVar4 + 0x28) = puVar2;
                            *(UISpinController_o **)(lVar4 + 0x20) = __this;
                            if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar4,0);
                              pUVar5 = (__this->fields).btnSideSpinRight;
                              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar1 = (pUVar5->fields).m_OnClick;
                                lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar2 = Method_UISpinController_<Awake>b__9_2__;
                                *(undefined8 *)(lVar4 + 0x10) =
                                     *Method_UISpinController_<Awake>b__9_2__;
                                *(undefined8 **)(lVar4 + 0x28) = puVar2;
                                *(UISpinController_o **)(lVar4 + 0x20) = __this;
                                if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar4,0);
                                  pUVar5 = (__this->fields).btnSideSpinLeft;
                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar1 = (pUVar5->fields).m_OnClick;
                                    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar2 = Method_UISpinController_<Awake>b__9_3__;
                                    *(undefined8 *)(lVar4 + 0x10) =
                                         *Method_UISpinController_<Awake>b__9_3__;
                                    *(undefined8 **)(lVar4 + 0x28) = puVar2;
                                    *(UISpinController_o **)(lVar4 + 0x20) = __this;
                                    if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar4,0);
                                      pUVar5 = (__this->fields).btnNoSpin;
                                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar1 = (pUVar5->fields).m_OnClick;
                                        lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar2 = Method_UISpinController_<Awake>b__9_4__;
                                        *(undefined8 *)(lVar4 + 0x10) =
                                             *Method_UISpinController_<Awake>b__9_4__;
                                        *(undefined8 **)(lVar4 + 0x28) = puVar2;
                                        *(UISpinController_o **)(lVar4 + 0x20) = __this;
                                        if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar4,0)
                                          ;
                                          if (DAT_1826cdc30 == (code *)0x0) {
                                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                            if (pcVar3 == (code *)0x0) {
                                              uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar7,0);
                                            }
                                            DAT_1826cdc30 = pcVar3;
                                          }
                                          lVar4 = (*DAT_1826cdc30)(__this);
                                          if (lVar4 != 0) {
                                            lVar4 = UnityEngine_Transform__Find
                                                              (lVar4,STR_imgHitPoint_26eebe8,0);
                                            if (lVar4 != 0) {
                                              pUVar6 = (UnityEngine_UI_Image_o *)
                                                       UnityEngine_Component__GetComponent<Renderer>
                                                                 (lVar4,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                              (__this->fields).imgHitPoint = pUVar6;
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


// ==== UISpinController$$OnTurnEnded @ 180996830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__OnTurnEnded(UISpinController_o *__this,bool playerIsAI,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  
  pUVar1 = (__this->fields).btnForwardSpin;
  bVar6 = !playerIsAI;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,bVar6,0);
    pUVar1 = (__this->fields).btnReverseSpin;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable(pUVar1,bVar6,0);
      pUVar1 = (__this->fields).btnSideSpinRight;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable(pUVar1,bVar6,0);
        pUVar1 = (__this->fields).btnSideSpinLeft;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable(pUVar1,bVar6,0);
          pUVar1 = (__this->fields).btnNoSpin;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            UnityEngine_UI_Selectable__set_interactable(pUVar1,bVar6,0);
            pUVar2 = (__this->fields).imgHitPoint;
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdea0 = pcVar4;
              }
              (*DAT_1826cdea0)(pUVar2,bVar6);
              pUVar1 = (__this->fields).btnNoSpin;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar1->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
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


// ==== UISpinController$$MoveHitPoint @ 180996940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__MoveHitPoint
               (UISpinController_o *__this,UnityEngine_Vector2_o newOffset,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 in_R9;
  UnityEngine_Vector2_Fields local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c5134 == '\0') {
    local_28.x = 0.0;
    local_28.y = 0.0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544dc + DAT_1826bf490),&local_28,
                  in_R9,newOffset.fields);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5134 = '\x01';
  }
  pUVar1 = (__this->fields).imgHitPoint;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar3 != 0) {
      local_20 = local_20 & 0xffffffff00000000;
      local_28 = newOffset.fields;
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
      (*DAT_1826ca9c0)(lVar3,&local_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UISpinController$$ResetSpin @ 180996ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__ResetSpin(UISpinController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  
  pUVar1 = (__this->fields).btnNoSpin;
  if ((pUVar1 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
  return;
}


// ==== UISpinController$$ToggleSpinControls @ 180996ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__ToggleSpinControls
               (UISpinController_o *__this,bool activate,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).btnForwardSpin;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,CONCAT71(in_register_00000011,activate),0);
    pUVar1 = (__this->fields).btnReverseSpin;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable(pUVar1,activate,0);
      pUVar1 = (__this->fields).btnSideSpinRight;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable(pUVar1,activate,0);
        pUVar1 = (__this->fields).btnSideSpinLeft;
        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable(pUVar1,activate,0);
          pUVar1 = (__this->fields).btnNoSpin;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            UnityEngine_UI_Selectable__set_interactable(pUVar1,activate,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UISpinController$$SetOnSpinClick @ 180996b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__SetOnSpinClick
               (UISpinController_o *__this,UnityEngine_Events_UnityAction_o *forwardSpin,
               UnityEngine_Events_UnityAction_o *reverseSpin,
               UnityEngine_Events_UnityAction_o *sideSpinRight,
               UnityEngine_Events_UnityAction_o *sideSpinLeft,
               UnityEngine_Events_UnityAction_o *noSpin,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  
  pUVar1 = (__this->fields).btnForwardSpin;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEvent__AddListener(pUVar2,forwardSpin,0);
    pUVar1 = (__this->fields).btnReverseSpin;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,reverseSpin,0);
      pUVar1 = (__this->fields).btnSideSpinRight;
      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar2 = (pUVar1->fields).m_OnClick,
         pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,sideSpinRight,0);
        pUVar1 = (__this->fields).btnSideSpinLeft;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,sideSpinLeft,0);
          pUVar1 = (__this->fields).btnNoSpin;
          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar2 = (pUVar1->fields).m_OnClick,
             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar2,noSpin,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UISpinController$$<Awake>b__9_0 @ 180996c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__<Awake>b__9_0(UISpinController_o *__this,MethodInfo *method)

{
  UISpinController__MoveHitPoint
            (__this,(UnityEngine_Vector2_o)((ulonglong)DAT_182366690 << 0x20),(MethodInfo *)0x0);
  return;
}


// ==== UISpinController$$<Awake>b__9_1 @ 180996c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__<Awake>b__9_1(UISpinController_o *__this,MethodInfo *method)

{
  UISpinController__MoveHitPoint
            (__this,(UnityEngine_Vector2_o)((ulonglong)DAT_182366a5c << 0x20),(MethodInfo *)0x0);
  return;
}


// ==== UISpinController$$<Awake>b__9_2 @ 180996c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__<Awake>b__9_2(UISpinController_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o newOffset;
  
  newOffset.fields.y = 0.0;
  newOffset.fields.x = (float)DAT_182366690;
  UISpinController__MoveHitPoint(__this,newOffset,(MethodInfo *)0x0);
  return;
}


// ==== UISpinController$$<Awake>b__9_3 @ 180996cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__<Awake>b__9_3(UISpinController_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o newOffset;
  
  newOffset.fields.y = 0.0;
  newOffset.fields.x = (float)DAT_182366a5c;
  UISpinController__MoveHitPoint(__this,newOffset,(MethodInfo *)0x0);
  return;
}


// ==== UISpinController$$<Awake>b__9_4 @ 180996cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpinController__<Awake>b__9_4(UISpinController_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o newOffset;
  
  if (DAT_1826c50cf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50cf = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  newOffset = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  UISpinController__MoveHitPoint(__this,newOffset,(MethodInfo *)0x0);
  return;
}


