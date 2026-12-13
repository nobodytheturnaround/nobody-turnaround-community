// ==== UIShotController$$Awake @ 180994cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__Awake(UIShotController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Slider_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_UI_Image_o *pUVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50b7 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_imgInputBlocker_26ed858,0);
    if (lVar2 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar2,STR_btnShoot_26ee598,0);
      if (lVar3 != 0) {
        pUVar4 = (UnityEngine_UI_Button_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Button>__);
        (__this->fields).btnShoot = pUVar4;
        lVar3 = UnityEngine_Transform__Find(lVar2,STR_btnAimLeft_26edf98,0);
        if (lVar3 != 0) {
          pUVar4 = (UnityEngine_UI_Button_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar3,Method_UnityEngine_Component_GetComponent<Button>__);
          (__this->fields).btnAimArrowLeft = pUVar4;
          lVar3 = UnityEngine_Transform__Find(lVar2,STR_btnAimRight_26edde8,0);
          if (lVar3 != 0) {
            pUVar4 = (UnityEngine_UI_Button_o *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar3,Method_UnityEngine_Component_GetComponent<Button>__);
            (__this->fields).btnAimArrowRight = pUVar4;
            lVar3 = UnityEngine_Transform__Find(lVar2,STR_sliderPower_26ee318,0);
            if (lVar3 != 0) {
              pUVar5 = (UnityEngine_UI_Slider_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar3,Method_UnityEngine_Component_GetComponent<Slider>__);
              (__this->fields).powerSlider = pUVar5;
              lVar3 = UnityEngine_Transform__Find(lVar2,STR_imgTypeTextBackground_26ee030,0);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Transform__Find(lVar3,STR_txtYourType_26ee090,0);
                if (lVar3 != 0) {
                  pUVar6 = (UnityEngine_UI_Text_o *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                  (__this->fields).txtLowerRightMessage = pUVar6;
                  lVar2 = UnityEngine_Transform__Find(lVar2,STR_imgType_26ee808,0);
                  if (lVar2 != 0) {
                    pUVar7 = (UnityEngine_UI_Image_o *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar2,Method_UnityEngine_Component_GetComponent<Image>__);
                    (__this->fields).imgType = pUVar7;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar1 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cdc30 = pcVar1;
                    }
                    lVar2 = (*DAT_1826cdc30)(__this);
                    if (lVar2 != 0) {
                      lVar2 = UnityEngine_Transform__Find(lVar2,STR_btnToggleView_26eddb0,0);
                      if (lVar2 != 0) {
                        pUVar4 = (UnityEngine_UI_Button_o *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar2,
                                            Method_UnityEngine_Component_GetComponent<Button>__);
                        (__this->fields).btnToggleView = pUVar4;
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar1 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar1;
                        }
                        lVar2 = (*DAT_1826cdc30)(__this);
                        if (lVar2 != 0) {
                          lVar2 = UnityEngine_Transform__Find(lVar2,STR_txtTurnMessage_26ed7a0,0);
                          if (lVar2 != 0) {
                            pUVar6 = (UnityEngine_UI_Text_o *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar2,
                                                Method_UnityEngine_Component_GetComponent<Text>__);
                            (__this->fields).txtTurnMessage = pUVar6;
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar1 == (code *)0x0) {
                                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826cdc30 = pcVar1;
                            }
                            lVar2 = (*DAT_1826cdc30)(__this);
                            if (lVar2 != 0) {
                              lVar2 = UnityEngine_Transform__Find
                                                (lVar2,STR_txtCenterMessage_26edfc8,0);
                              if (lVar2 != 0) {
                                pUVar6 = (UnityEngine_UI_Text_o *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar2,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                (__this->fields).txtCenterMessage = pUVar6;
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar1 == (code *)0x0) {
                                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826cdc30 = pcVar1;
                                }
                                lVar2 = (*DAT_1826cdc30)(__this);
                                if (lVar2 != 0) {
                                  lVar2 = UnityEngine_Transform__Find
                                                    (lVar2,STR_txtCenterLowerMessage_26ee6e8,0);
                                  if (lVar2 != 0) {
                                    pUVar6 = (UnityEngine_UI_Text_o *)
                                             UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar2,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    (__this->fields).txtCenterLowerMessage = pUVar6;
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar1 == (code *)0x0) {
                                        uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar8,0);
                                      }
                                      DAT_1826cdc30 = pcVar1;
                                    }
                                    lVar2 = (*DAT_1826cdc30)(__this);
                                    if (lVar2 != 0) {
                                      lVar2 = UnityEngine_Transform__Find
                                                        (lVar2,STR_txtPlayerOneScore_26ed6d8,0);
                                      if (lVar2 != 0) {
                                        pUVar6 = (UnityEngine_UI_Text_o *)
                                                 UnityEngine_Component__GetComponent<Renderer>
                                                           (lVar2,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                        ;
                                        (__this->fields).txtPlayerOne = pUVar6;
                                        if (DAT_1826cdc30 == (code *)0x0) {
                                          pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                          if (pcVar1 == (code *)0x0) {
                                            uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar8,0);
                                          }
                                          DAT_1826cdc30 = pcVar1;
                                        }
                                        lVar2 = (*DAT_1826cdc30)(__this);
                                        if (lVar2 != 0) {
                                          lVar2 = UnityEngine_Transform__Find
                                                            (lVar2,STR_txtPlayerTwoScore_26ee680,0);
                                          if (lVar2 != 0) {
                                            pUVar6 = (UnityEngine_UI_Text_o *)
                                                     UnityEngine_Component__GetComponent<Renderer>
                                                               (lVar2,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                            ;
                                            (__this->fields).txtPlayerTwo = pUVar6;
                                            if (DAT_1826cdc30 == (code *)0x0) {
                                              pcVar1 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                              if (pcVar1 == (code *)0x0) {
                                                uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar8,0);
                                              }
                                              DAT_1826cdc30 = pcVar1;
                                            }
                                            lVar2 = (*DAT_1826cdc30)(__this);
                                            if (lVar2 != 0) {
                                              lVar2 = UnityEngine_Transform__Find
                                                                (lVar2,STR_imgTurnArrow_26edcb8,0);
                                              if (lVar2 != 0) {
                                                pUVar7 = (UnityEngine_UI_Image_o *)
                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar2,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                                (__this->fields).imgTurnArrow = pUVar7;
                                                pUVar6 = (__this->fields).txtTurnMessage;
                                                if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                                  (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar6,STR__270fd88,
                                                             (pUVar6->klass->vtable)._75_set_text.
                                                             method);
                                                  pUVar6 = (__this->fields).txtLowerRightMessage;
                                                  if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar6->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar6,STR__270fd88,
                                                      (pUVar6->klass->vtable)._75_set_text.method);
                                                    pUVar6 = (__this->fields).txtCenterMessage;
                                                    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar6->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar6,STR__270fd88,
                                                                   (pUVar6->klass->vtable).
                                                                   _75_set_text.method);
                                                      pUVar6 = (__this->fields).
                                                               txtCenterLowerMessage;
                                                      if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar6->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar6,STR__270fd88,
                                                                     (pUVar6->klass->vtable).
                                                                     _75_set_text.method);
                                                        pUVar6 = (__this->fields).txtPlayerOne;
                                                        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0)
                                                        {
                                                          (*(pUVar6->klass->vtable)._75_set_text.
                                                            methodPtr)(pUVar6,STR__270fd88,
                                                                       (pUVar6->klass->vtable).
                                                                       _75_set_text.method);
                                                          pUVar6 = (__this->fields).txtPlayerTwo;
                                                          if (pUVar6 != (UnityEngine_UI_Text_o *)0x0
                                                             ) {
                    /* WARNING: Could not recover jumptable at 0x000180995238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                            (*(pUVar6->klass->vtable)._75_set_text.
                                                              methodPtr)(pUVar6,STR__270fd88,
                                                                         (pUVar6->klass->vtable).
                                                                         _75_set_text.method);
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


// ==== UIShotController$$SetLowerLeftMessage @ 180995300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetLowerLeftMessage
               (UIShotController_o *__this,int32_t ballType,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  longlong *plVar2;
  undefined8 uVar3;
  int32_t local_res10 [6];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_res10[0] = ballType;
  if (DAT_1826c50ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50ac = '\x01';
  }
  pUVar1 = (__this->fields).txtLowerRightMessage;
  if (ballType == 0) {
    uVar3 = STR_Open_Table_26eebf8;
  }
  else {
    plVar2 = (longlong *)FUN_18011de60(GlobalEnums_BallType_TypeInfo,local_res10);
    if (plVar2 == (longlong *)0x0) goto LAB_1809953cd;
    uVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
  }
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001809953c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_1809953cd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$SetPlayerTexts @ 1809953e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetPlayerTexts
               (UIShotController_o *__this,System_String_o *scorePlayerOneText,
               System_String_o *scorePlayerTwoText,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  
  pUVar1 = (__this->fields).txtPlayerOne;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,scorePlayerOneText,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).txtPlayerTwo;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180995429. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,scorePlayerTwoText,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$SetPlayerTypeImage @ 180995440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetPlayerTypeImage
               (UIShotController_o *__this,int32_t ballType,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_array *pUVar2;
  undefined8 uVar3;
  UnityEngine_Sprite_o *pUVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  pUVar1 = (__this->fields).imgType;
  pUVar4 = (UnityEngine_Sprite_o *)0x0;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180995610;
  local_18 = _DAT_182367630;
  uStack_14 = _UNK_182367634;
  uStack_10 = _UNK_182367638;
  uStack_c = _UNK_18236763c;
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
            (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
  switch(ballType) {
  case 0:
  case 3:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((int)pUVar2->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[0];
    pUVar1 = (__this->fields).imgType;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180995610;
    local_18 = _DAT_182366f90;
    uStack_14 = _UNK_182366f94;
    uStack_10 = _UNK_182366f98;
    uStack_c = _UNK_182366f9c;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
    break;
  case 1:
  case 4:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 2) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[1];
    break;
  case 2:
  case 0xc:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 10) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[9];
    break;
  case 5:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 3) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[2];
    break;
  case 6:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 4) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[3];
    break;
  case 7:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 5) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[4];
    break;
  case 8:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 6) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[5];
    break;
  case 9:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 7) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[6];
    break;
  case 10:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 8) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[7];
    break;
  case 0xb:
    pUVar2 = (__this->fields).ballTypeImage;
    if (pUVar2 == (UnityEngine_Sprite_array *)0x0) goto LAB_180995610;
    if ((uint)pUVar2->max_length < 9) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar4 = pUVar2->m_Items[8];
  }
  pUVar1 = (__this->fields).imgType;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,pUVar4,0);
    return;
  }
LAB_180995610:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$ActivateTurnMessage @ 1809956f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__ActivateTurnMessage
               (UIShotController_o *__this,System_String_o *message,System_Action_o *onPostMessage,
               MethodInfo *method)

{
  UIShotController__ActivateDelayMessage
            (__this,&(__this->fields).turnMessageRoutine,(__this->fields).txtTurnMessage,message,
             DAT_182365f50,onPostMessage,(MethodInfo *)0x0);
  return;
}


// ==== UIShotController$$ActivateTurnArrow @ 180995730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__ActivateTurnArrow
               (UIShotController_o *__this,bool pointLeft,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float local_18 [4];
  
  pUVar1 = (__this->fields).imgTurnArrow;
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
    fVar5 = (float)(int)((pointLeft ^ 1) * 2 + -1);
    if (lVar3 != 0) {
      local_18[1] = 1.0;
      local_18[2] = 1.0;
      local_18[0] = fVar5;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cae70 = pcVar2;
      }
      (*DAT_1826cae70)(lVar3,local_18);
      pUVar1 = (__this->fields).imgTurnArrow;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000180995827. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar1,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$DisableTurnArrow @ 180995880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__DisableTurnArrow(UIShotController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).imgTurnArrow;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001809958c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== UIShotController$$ActivateCenterLowerMessage @ 1809958e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__ActivateCenterLowerMessage
               (UIShotController_o *__this,System_String_o *message,MethodInfo *method)

{
  UIShotController__ActivateDelayMessage
            (__this,&(__this->fields).breakMessageRoutine,(__this->fields).txtCenterLowerMessage,
             message,DAT_18236609c,(System_Action_o *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== UIShotController$$ActivateNotificationMessage @ 180995920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__ActivateNotificationMessage
               (UIShotController_o *__this,System_String_o *message,MethodInfo *method)

{
  UIShotController__ActivateDelayMessage
            (__this,&(__this->fields).notificationMessageRoutine,(__this->fields).txtCenterMessage,
             message,DAT_182365f50,(System_Action_o *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== UIShotController$$ActivateDelayMessage @ 180995960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__ActivateDelayMessage
               (UIShotController_o *__this,UnityEngine_Coroutine_o **routine,
               UnityEngine_UI_Text_o *text,System_String_o *message,float delay,
               System_Action_o *onPostMessage,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Coroutine_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (*routine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine(__this,*routine,0);
  }
  if (text != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(text);
    if (lVar2 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,1);
      (*(text->klass->vtable)._75_set_text.methodPtr)
                (text,message,(text->klass->vtable)._75_set_text.method);
      if (DAT_1826c5137 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54498 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5449c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5137 = '\x01';
      }
      lVar2 = FUN_18011e230(UIShotController_<DelayDisableMessage>d__27_TypeInfo);
      *(undefined4 *)(lVar2 + 0x10) = 0;
      *(UnityEngine_UI_Text_o **)(lVar2 + 0x28) = text;
      *(float *)(lVar2 + 0x20) = delay;
      *(System_Action_o **)(lVar2 + 0x30) = onPostMessage;
      pUVar3 = (UnityEngine_Coroutine_o *)UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar2,0);
      *routine = pUVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$DelayDisableMessage @ 180995b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
UIShotController__DelayDisableMessage
          (UIShotController_o *__this,UnityEngine_UI_Text_o *message,float delay,
          System_Action_o *onPostMessage,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5137 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5449c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5137 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(UIShotController_<DelayDisableMessage>d__27_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = message;
  *(float *)&pSVar1[2].klass = delay;
  pSVar1[3].klass = (System_Collections_IEnumerator_c *)onPostMessage;
  return pSVar1;
}


// ==== UIShotController$$SetShootFunction @ 180995bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetShootFunction
               (UIShotController_o *__this,UnityEngine_Events_UnityAction_o *function,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  
  pUVar1 = (__this->fields).btnShoot;
  if ((pUVar1 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(pUVar2,function,0);
  return;
}


// ==== UIShotController$$SetToggleViewFunction @ 180995be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetToggleViewFunction
               (UIShotController_o *__this,UnityEngine_Events_UnityAction_o *function,
               MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  
  pUVar1 = (__this->fields).btnToggleView;
  if ((pUVar1 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(pUVar2,function,0);
  return;
}


// ==== UIShotController$$SetAimArrowFunctions @ 180995c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetAimArrowFunctions
               (UIShotController_o *__this,UnityEngine_Events_UnityAction_o *leftButtonDownFunction,
               UnityEngine_Events_UnityAction_o *leftButtonUpFunction,
               UnityEngine_Events_UnityAction_o *rightButtonDownFunction,
               UnityEngine_Events_UnityAction_o *rightButtonUpFunction,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_EventSystems_EventTrigger_o *pUVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c50ab == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50ab = '\x01';
  }
  pUVar1 = (__this->fields).btnAimArrowLeft;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (UnityEngine_EventSystems_EventTrigger_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<EventTrigger>__);
    UIShotController__SetEventTriggerEvent(__this,pUVar2,2,leftButtonDownFunction,(MethodInfo *)0x0)
    ;
    UIShotController__SetEventTriggerEvent(__this,pUVar2,3,leftButtonUpFunction,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).btnAimArrowRight;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (UnityEngine_EventSystems_EventTrigger_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_Component_GetComponent<EventTrigger>__);
      UIShotController__SetEventTriggerEvent
                (__this,pUVar2,2,rightButtonDownFunction,(MethodInfo *)0x0);
      UIShotController__SetEventTriggerEvent
                (__this,pUVar2,3,rightButtonUpFunction,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$SetEventTriggerEvent @ 180995d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetEventTriggerEvent
               (UIShotController_o *__this,UnityEngine_EventSystems_EventTrigger_o *trigger,
               int32_t type,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50cb = '\x01';
  }
  lVar3 = FUN_18011e230(UIShotController_<>c__DisplayClass31_0_TypeInfo);
  if (lVar3 != 0) {
    *(UnityEngine_Events_UnityAction_o **)(lVar3 + 0x10) = action;
    lVar4 = FUN_18011e230(UnityEngine_EventSystems_EventTrigger_Entry_TypeInfo);
    UnityEngine_EventSystems_EventTrigger_Entry___ctor(lVar4,0);
    if (lVar4 != 0) {
      *(int32_t *)(lVar4 + 0x10) = type;
      lVar1 = *(longlong *)(lVar4 + 0x18);
      lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction<BaseEventData>_TypeInfo);
      puVar2 = Method_UIShotController_<>c__DisplayClass31_0_<SetEventTriggerEvent>b__0__;
      *(undefined8 *)(lVar5 + 0x10) =
           *Method_UIShotController_<>c__DisplayClass31_0_<SetEventTriggerEvent>b__0__;
      *(undefined8 **)(lVar5 + 0x28) = puVar2;
      *(longlong *)(lVar5 + 0x20) = lVar3;
      if (lVar1 != 0) {
        puVar2 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_UnityEngine_Events_UnityEvent<BaseEventData>_AddListener__ + 0x18) +
                   0xc0);
        uVar6 = (*(code *)*puVar2)(lVar5,puVar2);
        UnityEngine_Events_UnityEventBase__AddCall(lVar1,uVar6,0);
        if (trigger != (UnityEngine_EventSystems_EventTrigger_o *)0x0) {
          lVar3 = UnityEngine_EventSystems_EventTrigger__get_triggers(trigger,0);
          if (lVar3 != 0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (lVar3,lVar4,Method_System_Collections_Generic_List<EventTrigger_Entry>_Add__)
            ;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$GetPowerSliderValue @ 180995ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIShotController__GetPowerSliderValue(UIShotController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c50fe == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50fe = '\x01';
  }
  pUVar1 = (__this->fields).powerSlider;
  if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
    local_res8[0] =
         (*(pUVar1->klass->vtable)._46_get_value.methodPtr)
                   (pUVar1,(pUVar1->klass->vtable)._46_get_value.method);
    uVar2 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar3 = STR__0__26dbc50;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694ea0(&local_48,uVar2);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar3 = System_String__FormatHelper(0,uVar3,&local_28,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar3,0);
    pUVar1 = (__this->fields).powerSlider;
    if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180995fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*(pUVar1->klass->vtable)._46_get_value.methodPtr)
                               (pUVar1,(pUVar1->klass->vtable)._46_get_value.method);
      return fVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$ToggleControlsInteractability @ 180995fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__ToggleControlsInteractability
               (UIShotController_o *__this,bool activate,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).powerSlider;
  if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,CONCAT71(in_register_00000011,activate),0);
    pUVar2 = (__this->fields).btnShoot;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      UnityEngine_UI_Selectable__set_interactable(pUVar2,activate,0);
      pUVar2 = (__this->fields).btnAimArrowLeft;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable(pUVar2,activate,0);
        pUVar2 = (__this->fields).btnAimArrowRight;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          UnityEngine_UI_Selectable__set_interactable(pUVar2,activate,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController$$SetNormalizedPowerSliderValue @ 180996050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController__SetNormalizedPowerSliderValue
               (UIShotController_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c512c == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x544c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c512c = '\x01';
  }
  pUVar1 = (__this->fields).powerSlider;
  if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
    uVar3 = UnityEngine_Object__get_name(pUVar1,0);
    pUVar1 = (__this->fields).powerSlider;
    if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
      local_res8[0] =
           (*(pUVar1->klass->vtable)._46_get_value.methodPtr)
                     (pUVar1,(pUVar1->klass->vtable)._46_get_value.method);
      uVar4 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar2 = STR__0___1__271b5d8;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694f60(&local_58,uVar3,uVar4);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar3 = System_String__FormatHelper(0,uVar2,&local_38,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar3,0);
      pUVar1 = (__this->fields).powerSlider;
      if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001809961be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                  (pUVar1,value * (pUVar1->fields).m_MaxValue,
                   (pUVar1->klass->vtable)._47_set_value.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController.<DelayDisableMessage>d__27$$MoveNext @ 1809961d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIShotController_<DelayDisableMessage>d__27__MoveNext
               (UIShotController__DelayDisableMessage_d__27_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  FrameWork_TimerCallback_o *__this_00;
  Il2CppObject *pIVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c50b1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f594 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50b1 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).delay;
    pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)&pIVar4[1].klass = fVar1;
    (__this->fields).__2__current = pIVar4;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pUVar3 = (__this->fields).message;
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar3);
    if (lVar6 != 0) {
      UnityEngine_GameObject__SetActive(lVar6,0,0);
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onPostMessage;
      if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
        return false;
      }
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIShotController.<DelayDisableMessage>d__27$$System.Collections.IEnumerator.Reset @ 180996310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIShotController_<DelayDisableMessage>d__27__System_Collections_IEnumerator_Reset
               (UIShotController__DelayDisableMessage_d__27_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c50ff == '\0') {
    FUN_18011c880(0x9eb3);
    DAT_1826c50ff = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_UIShotController_<DelayDisableMessage>d__27_System_Collections_IEnumerator_Reset__
               );
}


