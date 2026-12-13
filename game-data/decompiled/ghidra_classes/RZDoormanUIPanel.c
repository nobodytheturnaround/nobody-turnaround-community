// ==== RZDoormanUIPanel$$ShowPanel @ 181d9fa90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowPanel
               (RZDoormanUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZDoormanUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZDoormanUIPanel$$SetStartTrans @ 181d9fab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__SetStartTrans(RZDoormanUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d5a17 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b89c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a17 = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$SetTimeValue @ 181d9fc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__SetTimeValue(RZDoormanUIPanel_o *__this,int32_t val,MethodInfo *method)

{
  (__this->fields).timeValMax = val;
  (__this->fields).timeVal = 4;
  return;
}


// ==== RZDoormanUIPanel$$SetCountdown @ 181d9fc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__SetCountdown(RZDoormanUIPanel_o *__this,bool isTrue,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).tipTrans;
  (__this->fields).isShowCountdown = isTrue;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d9fce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isTrue);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ResetUI @ 181d9fd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ResetUI(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  RZNPCContentSay_o *pRVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  DoormanGameManager_o *__this_00;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  code *pcVar9;
  longlong lVar10;
  DoormanData_o *pDVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  float local_res8 [2];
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
  
  if (DAT_1826d5a48 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b894 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a48 = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1,0);
  pUVar2 = (__this->fields).GetFGoodTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(pUVar2);
    if (lVar10 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,0);
      pUVar2 = (__this->fields).GetFMissTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(pUVar2);
        if (lVar10 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(lVar10,0);
          pRVar3 = (__this->fields).npccsay;
          if (pRVar3 != (RZNPCContentSay_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(pRVar3);
            if (lVar10 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar10,0);
              pUVar2 = (__this->fields).tipTrans;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar9;
                }
                lVar10 = (*DAT_1826cda70)(pUVar2);
                if (lVar10 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826ccce0 = pcVar9;
                  }
                  (*DAT_1826ccce0)(lVar10,0);
                  pUVar2 = (__this->fields).noticeTrans;
                  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar9 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cda70 = pcVar9;
                    }
                    lVar10 = (*DAT_1826cda70)(pUVar2);
                    if (lVar10 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar9 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826ccce0 = pcVar9;
                      }
                      (*DAT_1826ccce0)(lVar10,0);
                      pUVar4 = (__this->fields).BlankScreen;
                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar9 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cda70 = pcVar9;
                        }
                        lVar10 = (*DAT_1826cda70)(pUVar4);
                        if (lVar10 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar9 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826ccce0 = pcVar9;
                          }
                          (*DAT_1826ccce0)(lVar10,0);
                          pUVar5 = (__this->fields).countdownText;
                          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar9 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cda70 = pcVar9;
                            }
                            lVar10 = (*DAT_1826cda70)(pUVar5);
                            if (lVar10 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar9 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826ccce0 = pcVar9;
                              }
                              (*DAT_1826ccce0)(lVar10);
                              pUVar5 = (__this->fields).countdownText;
                              __this_00 = DoormanGameManager_TypeInfo->static_fields->SP;
                              if (__this_00 != (DoormanGameManager_o *)0x0) {
                                pDVar11 = DoormanGameManager__get_Data(__this_00,(MethodInfo *)0x0);
                                if (pDVar11 != (DoormanData_o *)0x0) {
                                  local_res8[0] = (pDVar11->fields).duration;
                                  uVar12 = FUN_18011de60(float_TypeInfo,local_res8);
                                  uVar13 = STR__0__26dbc50;
                                  local_48 = 0;
                                  uStack_40 = 0;
                                  local_38 = 0;
                                  uStack_30 = 0;
                                  FUN_181694ea0(&local_48,uVar12);
                                  local_28 = (undefined4)local_48;
                                  uStack_24 = local_48._4_4_;
                                  uStack_20 = (undefined4)uStack_40;
                                  uStack_1c = uStack_40._4_4_;
                                  local_18 = (undefined4)local_38;
                                  uStack_14 = local_38._4_4_;
                                  uStack_10 = (undefined4)uStack_30;
                                  uStack_c = uStack_30._4_4_;
                                  uVar13 = System_String__FormatHelper(0,uVar13,&local_28,0);
                                  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar5,uVar13,
                                               (pUVar5->klass->vtable)._75_set_text.method);
                                    (__this->fields).isOverTime = false;
                                    (__this->fields).isTask = false;
                                    (__this->fields).isShowCountdown = false;
                                    pUVar6 = (__this->fields).countdownAnima;
                                    if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                                      if (DAT_1826cdea0 == (code *)0x0) {
                                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                        if (pcVar9 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cdea0 = pcVar9;
                                      }
                                      (*DAT_1826cdea0)(pUVar6,0);
                                      pUVar4 = (__this->fields).countdownImg;
                                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                        local_48._0_4_ = (__this->fields).StartColor.fields.r;
                                        local_48._4_4_ = (__this->fields).StartColor.fields.g;
                                        uStack_40._0_4_ = (__this->fields).StartColor.fields.b;
                                        uStack_40._4_4_ = (__this->fields).StartColor.fields.a;
                                        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                  (pUVar4,&local_48,
                                                   (pUVar4->klass->vtable)._23_set_color.method);
                                        RZDoormanUIPanel__HideTipFollow(__this,(MethodInfo *)0x0);
                                        pUVar4 = (__this->fields).BlankScreen;
                                        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                          puVar14 = (undefined8 *)
                                                    (*(pUVar4->klass->vtable)._22_get_color.
                                                      methodPtr)(&local_48,pUVar4,
                                                                 (pUVar4->klass->vtable).
                                                                 _22_get_color.method);
                                          local_48 = *puVar14;
                                          uStack_40 = puVar14[1] & 0xffffffff;
                                          pUVar4 = (__this->fields).BlankScreen;
                                          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                            uStack_40 = puVar14[1] & 0xffffffff;
                                            (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                      (pUVar4,&local_48,
                                                       (pUVar4->klass->vtable)._23_set_color.method)
                                            ;
                                            pUVar7 = (__this->fields).nextBtn;
                                            if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                              pUVar8 = (pUVar7->fields).m_OnClick;
                                              lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar14 = Method_RZDoormanUIPanel_NextBtn__;
                                              *(undefined8 *)(lVar10 + 0x10) =
                                                   *Method_RZDoormanUIPanel_NextBtn__;
                                              *(undefined8 **)(lVar10 + 0x28) = puVar14;
                                              *(RZDoormanUIPanel_o **)(lVar10 + 0x20) = __this;
                                              if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar8,lVar10,0);
                                                pUVar7 = (__this->fields).cancelBtn;
                                                if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                                  pUVar8 = (pUVar7->fields).m_OnClick;
                                                  lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar14 = Method_RZDoormanUIPanel_CancelBtn__;
                                                  *(undefined8 *)(lVar10 + 0x10) =
                                                       *Method_RZDoormanUIPanel_CancelBtn__;
                                                  *(undefined8 **)(lVar10 + 0x28) = puVar14;
                                                  *(RZDoormanUIPanel_o **)(lVar10 + 0x20) = __this;
                                                  if (pUVar8 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar8,lVar10,0);
                                                    pUVar5 = (__this->fields).wagesText;
                                                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181da036b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                      (*(pUVar5->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar5,STR_0_26d6b90,
                                                                   (pUVar5->klass->vtable).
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$Update @ 181da04e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__Update(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  DoormanGameManager_o *pDVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float local_res8 [2];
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
  
  if (DAT_1826d5aa8 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8fc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa8 = '\x01';
  }
  if ((__this->fields).isShowCountdown != false) {
    pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
    if (pDVar2 == (DoormanGameManager_o *)0x0) goto LAB_181da0700;
    if ((pDVar2->fields)._IsEnable != false) {
      if (DAT_1826d5a3a == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b870 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b874 + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5a3a = '\x01';
      }
      pUVar3 = (__this->fields).tipTime;
      pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
      if (pDVar2 == (DoormanGameManager_o *)0x0) goto LAB_181da0700;
      fVar1 = (pDVar2->fields).countdownTime;
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cb258 = pcVar4;
      }
      local_res8[0] = (float)(*DAT_1826cb258)();
      local_res8[0] = fVar1 - local_res8[0];
      uVar5 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar6 = STR__0_N0_s_26f1a50;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar5);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
      if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181da0700;
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar6,(pUVar3->klass->vtable)._75_set_text.method);
    }
  }
  pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar2 != (DoormanGameManager_o *)0x0) {
    if ((pDVar2->fields)._IsEnable != false) {
      RZDoormanUIPanel__Loading(__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_181da0700:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$EndUI @ 181da0710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__EndUI(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).countdownAnima;
  (__this->fields).isOverTime = false;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181da0757. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== RZDoormanUIPanel$$Loading @ 181da0780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__Loading(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  DoormanGameManager_o *pDVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  DoormanData_o *pDVar8;
  UnityEngine_Color_o *pUVar9;
  code *pcVar10;
  float fVar11;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826d5a35 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b884 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a35 = '\x01';
  }
  pUVar2 = (__this->fields).countdownText;
  pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar3 != (DoormanGameManager_o *)0x0) {
    local_res8[0] = DoormanGameManager__get_NowTime(pDVar3,(MethodInfo *)0x0);
    uVar6 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar7 = STR__0_N0__271ac18;
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar6);
    local_38 = local_58.r;
    fStack_34 = local_58.g;
    fStack_30 = local_58.b;
    fStack_2c = local_58.a;
    local_28 = local_48;
    uStack_20 = uStack_40;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar7,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar4 = (__this->fields).countdownImg;
      pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
      if (pDVar3 != (DoormanGameManager_o *)0x0) {
        DoormanGameManager__get_NowTime(pDVar3,(MethodInfo *)0x0);
        pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
        if (((pDVar3 != (DoormanGameManager_o *)0x0) &&
            (pDVar8 = DoormanGameManager__get_Data(pDVar3,(MethodInfo *)0x0),
            pDVar8 != (DoormanData_o *)0x0)) && (pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_fillAmount(pUVar4);
          pUVar4 = (__this->fields).countdownImg;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar9 = UnityEngine_Color__HSVToRGB
                               ((UnityEngine_Color_o *)&local_58,
                                ((pUVar4->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
            uVar7._0_4_ = (pUVar9->fields).r;
            uVar7._4_4_ = (pUVar9->fields).g;
            uVar6._0_4_ = (pUVar9->fields).b;
            uVar6._4_4_ = (pUVar9->fields).a;
            pUVar2 = (__this->fields).countdownText;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              local_58._0_8_ = uVar7;
              local_58._8_8_ = uVar6;
              (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                        (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
              pUVar4 = (__this->fields).countdownImg;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                local_58._0_8_ = uVar7;
                local_58._8_8_ = uVar6;
                (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                          (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
                pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
                if (pDVar3 != (DoormanGameManager_o *)0x0) {
                  fVar11 = DoormanGameManager__get_NowTime(pDVar3,(MethodInfo *)0x0);
                  iVar1 = (__this->fields).overtime;
                  if ((float)iVar1 < fVar11) {
                    return;
                  }
                  (__this->fields).overtime = iVar1 + -1;
                  pUVar5 = (__this->fields).countdownAnima;
                  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdea0 = pcVar10;
                    }
                    (*DAT_1826cdea0)(pUVar5,1);
                    pUVar5 = (__this->fields).countdownAnima;
                    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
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


// ==== RZDoormanUIPanel$$SetCountDownAnimaCom @ 181da0a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__SetCountDownAnimaCom
               (RZDoormanUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isShow));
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
                    /* WARNING: Could not recover jumptable at 0x000181da0ade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,isShow);
  return;
}


// ==== RZDoormanUIPanel$$ShowNPCContentSay @ 181da0b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowNPCContentSay
               (RZDoormanUIPanel_o *__this,System_String_o *word,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  RZNPCContentSay_o *pRVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_Vector3_Fields local_18;
  
  pRVar1 = (__this->fields).npccsay;
  if (pRVar1 != (RZNPCContentSay_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pRVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,1);
      pRVar1 = (__this->fields).npccsay;
      if (pRVar1 != (RZNPCContentSay_o *)0x0) {
        local_18.x = (pos->fields).x;
        local_18.y = (pos->fields).y;
        local_18.z = (pos->fields).z;
        RZNPCContentSay__Show(pRVar1,word,(UnityEngine_Vector3_o *)&local_18,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$Countdown @ 181da0c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__Countdown(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Text_o *pUVar2;
  DoormanGameManager_o *pDVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float local_res8 [2];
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
  
  if (DAT_1826d5a3a == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b874 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a3a = '\x01';
  }
  pUVar2 = (__this->fields).tipTime;
  pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar3 != (DoormanGameManager_o *)0x0) {
    fVar1 = (pDVar3->fields).countdownTime;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    local_res8[0] = (float)(*DAT_1826cb258)();
    local_res8[0] = fVar1 - local_res8[0];
    uVar5 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar6 = STR__0_N0_s_26f1a50;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar5);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181da0d5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar6,(pUVar2->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowTask @ 181da0d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowTask
               (RZDoormanUIPanel_o *__this,int32_t count,int32_t number,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  DoormanGameManager_o *pDVar4;
  longlong *plVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  UnityEngine_UI_Text_o *pUVar15;
  MethodInfo *pMVar16;
  UnityEngine_UI_Text_c *pUVar17;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5ab7 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab7 = '\x01';
  }
  if (count < number) {
    pUVar15 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR____0_____2723558 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____0_____2723558,(((pSVar7->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[0] = STR____0_____2723558;
          local_res10[0] = (float)number;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pSVar7->max_length < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[1] = pIVar10;
          if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181da165f;
          pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[6] = (longlong)pSVar9;
          if ((STR____26d6710 != 0) &&
             (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[7] = STR____26d6710;
          local_res10[0] = (float)count;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar11 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 5) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[8] = lVar8;
          if ((STR___2712dd8 != 0) &&
             (lVar8 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 6) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[9] = STR___2712dd8;
          local_res10[0] = (float)number;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar11 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 7) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[10] = lVar8;
          if ((STR___27058c8 != 0) &&
             (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 8) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[0xb] = STR___27058c8;
          uVar12 = System_String__Concat(plVar5,0);
          if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181da165f;
          pUVar17 = pUVar15->klass;
          pMVar16 = (pUVar17->vtable)._75_set_text.method;
LAB_181da1171:
                    /* WARNING: Could not recover jumptable at 0x000181da1189. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar17->vtable)._75_set_text.methodPtr)(pUVar15,uVar12,pMVar16);
          return;
        }
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181da165f;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar2 = (__this->fields).TaskEff;
      pUVar3 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      if ((lVar8 == 0) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar8 == 0)) goto LAB_181da165f;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d25c0 = pcVar13;
      }
      (*DAT_1826d25c0)(lVar8,1);
    }
    (__this->fields).isTask = true;
    pUVar15 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR____0_____2723558 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____0_____2723558,(((pSVar7->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[0] = STR____0_____2723558;
          local_res10[0] = (float)number;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pSVar7->max_length < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[1] = pIVar10;
          if (pLVar6 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
            if ((pSVar9 != (System_String_o *)0x0) &&
               (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if (*(uint *)(plVar5 + 3) < 3) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            plVar5[6] = (longlong)pSVar9;
            if ((STR____26d6710 != 0) &&
               (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0))
            {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if (*(uint *)(plVar5 + 3) < 4) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            plVar5[7] = STR____26d6710;
            pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                 (lVar8 = FUN_18011e180(STR_____2711230,(((pSVar7->obj).klass)->_1).element_class),
                 lVar8 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar7->m_Items[0] = STR_____2711230;
              if (pLVar6 != (LanguageTools_o *)0x0) {
                pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                if ((pSVar9 != (System_String_o *)0x0) &&
                   (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if (*(uint *)(plVar5 + 3) < 5) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                plVar5[8] = (longlong)pSVar9;
                if ((STR___27058c8 != 0) &&
                   (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0
                   )) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if (*(uint *)(plVar5 + 3) < 6) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                plVar5[9] = STR___27058c8;
                uVar12 = System_String__Concat(plVar5,0);
                if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                            (pUVar15,uVar12,(pUVar15->klass->vtable)._75_set_text.method);
                  pUVar15 = (__this->fields).wagesText;
                  pDVar4 = DoormanGameManager_TypeInfo->static_fields->SP;
                  if (pDVar4 != (DoormanGameManager_o *)0x0) {
                    local_res10[0] =
                         SmallBaseManager__GetBaseMoney
                                   ((pDVar4->fields).super.workID,(MethodInfo *)0x0);
                    uVar14 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar12 = STR__0_N0__271ac18;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181694ea0(&local_68,uVar14);
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
                    if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                      pUVar17 = pUVar15->klass;
                      pMVar16 = (pUVar17->vtable)._75_set_text.method;
                      goto LAB_181da1171;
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
LAB_181da165f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowGoodTips @ 181da1910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowGoodTips
               (RZDoormanUIPanel_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  System_Action_o *pCallback;
  undefined8 uVar11;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a9a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a9a = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(RZDoormanUIPanel_<>c__DisplayClass57_0_TypeInfo);
  pUVar1 = (__this->fields).GoodTips;
  pUVar2 = (__this->fields).GoodTipsTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar6 = (Il2CppClass *)
           UnityEngine_Object__Instantiate<object>
                     (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5[1].klass = pIVar6, pIVar6 != (Il2CppClass *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pIVar6);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (lVar8 != 0) {
      local_38 = *puVar9;
      local_30 = *(undefined4 *)(puVar9 + 1);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ca9c0 = pcVar7;
      }
      (*DAT_1826ca9c0)(lVar8,&local_38);
      pIVar6 = pIVar5[1].klass;
      if (pIVar6 != (Il2CppClass *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        lVar8 = (*DAT_1826cbf40)(pIVar6);
        if (lVar8 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cac48 = pcVar7;
          }
          lVar8 = (*DAT_1826cac48)(lVar8,1);
          if (lVar8 != 0) {
            plVar10 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
            if (plVar10 != (longlong *)0x0) {
              (**(code **)(*plVar10 + 0x5e0))(plVar10,word,*(undefined8 *)(*plVar10 + 0x5e8));
              if (pIVar5[1].klass != (Il2CppClass *)0x0) {
                lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (pIVar5[1].klass,
                                   Method_UnityEngine_GameObject_GetComponent<Animator>__);
                pIVar6 = pIVar5[1].klass;
                if (pIVar6 != (Il2CppClass *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826ccce0 = pcVar7;
                  }
                  (*DAT_1826ccce0)(pIVar6,1);
                  if (lVar8 != 0) {
                    UnityEngine_Animator__Play(lVar8,STR__270fd88,0,0,0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar3->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar4 = Method_RZDoormanUIPanel_<>c__DisplayClass57_0_<ShowGoodTips>b__0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_RZDoormanUIPanel_<>c__DisplayClass57_0_<ShowGoodTips>b__0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar4;
                      (pCallback->fields).super.super.m_target = pIVar5;
                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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


// ==== RZDoormanUIPanel$$ShowAddKPIAnima @ 181da1cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowAddKPIAnima
               (RZDoormanUIPanel_o *__this,float money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  float local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d5ae6 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8a4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae6 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZDoormanUIPanel_<>c__DisplayClass58_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  if ((float)(int)money < money) {
    uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar8 = STR__0_F1__272edb0;
  }
  else {
    uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar8 = STR__0_F0__2726b78;
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar7);
  local_58 = local_78;
  uStack_50 = uStack_70;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0))
    {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar9);
      if (lVar11 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 != 0) {
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res10[0] = (float)addmoney;
          uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar8 = STR___0__2721e20;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          FUN_181694ea0(&local_78,uVar7);
          local_58 = local_78;
          uStack_50 = uStack_70;
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
            pIVar9 = pIVar6[1].klass;
            if (pIVar9 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar10 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cbf40 = pcVar10;
              }
              lVar11 = (*DAT_1826cbf40)(pIVar9);
              if (lVar11 != 0) {
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar10 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cac48 = pcVar10;
                }
                lVar11 = (*DAT_1826cac48)(lVar11,0);
                if (lVar11 != 0) {
                  plVar12 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (plVar12 != (longlong *)0x0) {
                    local_78._0_4_ = (__this->fields).StartColor.fields.r;
                    local_78._4_4_ = (__this->fields).StartColor.fields.g;
                    uStack_70._0_4_ = (__this->fields).StartColor.fields.b;
                    uStack_70._4_4_ = (__this->fields).StartColor.fields.a;
                    (**(code **)(*plVar12 + 0x2a0))
                              (plVar12,&local_78,*(undefined8 *)(*plVar12 + 0x2a8));
                    if (pIVar6[1].klass != (Il2CppClass *)0x0) {
                      lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pIVar6[1].klass,
                                          Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar11 != 0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar10 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdea0 = pcVar10;
                        }
                        (*DAT_1826cdea0)(lVar11,1);
                        UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                          __this_00 = (pFVar4->fields).m_CoroutineManager;
                          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                          piVar5 = 
                          Method_RZDoormanUIPanel_<>c__DisplayClass58_0_<ShowAddKPIAnima>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *
                               Method_RZDoormanUIPanel_<>c__DisplayClass58_0_<ShowAddKPIAnima>b__0__
                          ;
                          (pCallback->fields).super.super.method = (intptr_t)piVar5;
                          (pCallback->fields).super.super.m_target = pIVar6;
                          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                            FrameWork_CoroutineManager__CallDelay
                                      (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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


// ==== RZDoormanUIPanel$$ShowDelKPIAnima @ 181da2140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowDelKPIAnima
               (RZDoormanUIPanel_o *__this,float money,int32_t delmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  float local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d5ab3 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8ac + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab3 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZDoormanUIPanel_<>c__DisplayClass59_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  if ((float)(int)money < money) {
    uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar8 = STR__0_F1__272edb0;
  }
  else {
    uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar8 = STR__0_F0__2726b78;
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar7);
  local_58 = local_78;
  uStack_50 = uStack_70;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0))
    {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar9);
      if (lVar11 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 != 0) {
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res10[0] = (float)delmoney;
          uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar8 = STR___0__2732c30;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          FUN_181694ea0(&local_78,uVar7);
          local_58 = local_78;
          uStack_50 = uStack_70;
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
            pIVar9 = pIVar6[1].klass;
            if (pIVar9 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar10 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cbf40 = pcVar10;
              }
              lVar11 = (*DAT_1826cbf40)(pIVar9);
              if (lVar11 != 0) {
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar10 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cac48 = pcVar10;
                }
                lVar11 = (*DAT_1826cac48)(lVar11,0);
                if (lVar11 != 0) {
                  plVar12 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (plVar12 != (longlong *)0x0) {
                    local_78._0_4_ = (__this->fields).EndColor.fields.r;
                    local_78._4_4_ = (__this->fields).EndColor.fields.g;
                    uStack_70._0_4_ = (__this->fields).EndColor.fields.b;
                    uStack_70._4_4_ = (__this->fields).EndColor.fields.a;
                    (**(code **)(*plVar12 + 0x2a0))
                              (plVar12,&local_78,*(undefined8 *)(*plVar12 + 0x2a8));
                    if (pIVar6[1].klass != (Il2CppClass *)0x0) {
                      lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pIVar6[1].klass,
                                          Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar11 != 0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar10 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdea0 = pcVar10;
                        }
                        (*DAT_1826cdea0)(lVar11,1);
                        UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                          __this_00 = (pFVar4->fields).m_CoroutineManager;
                          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                          piVar5 = 
                          Method_RZDoormanUIPanel_<>c__DisplayClass59_0_<ShowDelKPIAnima>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *
                               Method_RZDoormanUIPanel_<>c__DisplayClass59_0_<ShowDelKPIAnima>b__0__
                          ;
                          (pCallback->fields).super.super.method = (intptr_t)piVar5;
                          (pCallback->fields).super.super.m_target = pIVar6;
                          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                            FrameWork_CoroutineManager__CallDelay
                                      (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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


// ==== RZDoormanUIPanel$$ResetBlankScreen @ 181da25d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ResetBlankScreen(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 *puVar2;
  undefined8 local_18;
  ulonglong uStack_10;
  
  pUVar1 = (__this->fields).BlankScreen;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    puVar2 = (undefined8 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (&local_18,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    pUVar1 = (__this->fields).BlankScreen;
    local_18 = *puVar2;
    uStack_10 = puVar2[1] & 0xffffffff;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      uStack_10 = puVar2[1] & 0xffffffff;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowSleepNotice @ 181da2650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowSleepNotice(RZDoormanUIPanel_o *__this,int32_t val,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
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
  
  if (DAT_1826d5a5a == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a5a = '\x01';
  }
  pUVar1 = (__this->fields).noticeTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar5,1);
      (__this->fields).timeValMax = val;
      (__this->fields).timeVal = 4;
      pUVar2 = (__this->fields).timeText;
      local_res8[0] = 4;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar7 = STR__0__26dbc50;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar6);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____2708f28 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR____2708f28,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR____2708f28;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          uVar7 = System_String__Concat(uVar7,pSVar8,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,uVar7,(pUVar2->klass->vtable)._75_set_text.method);
            pUVar3 = (__this->fields).addBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar5 = (*DAT_1826cda70)(pUVar3);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar5,0);
                pUVar3 = (__this->fields).subBtn;
                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar4 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cda70 = pcVar4;
                  }
                  lVar5 = (*DAT_1826cda70)(pUVar3);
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
                    /* WARNING: Could not recover jumptable at 0x000181da2973. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar5,0);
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


// ==== RZDoormanUIPanel$$����� @ 181da2a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel_______(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar10;
  int32_t local_res8 [2];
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
  
  if (DAT_1826d5a9f == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b864 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a9f = '\x01';
  }
  piVar1 = &(__this->fields).timeVal;
  *piVar1 = *piVar1 + 1;
  pUVar4 = (__this->fields).addBtn;
  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar4);
    iVar2 = (__this->fields).timeValMax;
    iVar3 = (__this->fields).timeVal;
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,iVar3 < iVar2);
      pUVar5 = (__this->fields).timeText;
      local_res8[0] = (__this->fields).timeVal;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar9 = STR__0__26dbc50;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar8);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar9 = System_String__FormatHelper(0,uVar9,&local_28,0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____2708f28 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR____2708f28,(((pars->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = STR____2708f28;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          uVar9 = System_String__Concat(uVar9,pSVar10,0);
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181da2c57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                      (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$SubTo @ 181da2cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__SubTo(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar9;
  int32_t local_res8 [2];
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
  
  if (DAT_1826d5a46 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a46 = '\x01';
  }
  piVar1 = &(__this->fields).timeVal;
  *piVar1 = *piVar1 + -1;
  pUVar3 = (__this->fields).subBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar3);
    iVar2 = (__this->fields).timeVal;
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,1 < iVar2);
      pUVar4 = (__this->fields).timeText;
      local_res8[0] = (__this->fields).timeVal;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar8 = STR__0__26dbc50;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar7);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____2708f28 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR____2708f28,(((pars->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR____2708f28;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar9 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          uVar8 = System_String__Concat(uVar8,pSVar9,0);
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181da2ee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,uVar8,(pUVar4->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$NextBtn @ 181da2f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__NextBtn(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  DoormanGameManager_o *pDVar3;
  code *pcVar4;
  longlong lVar5;
  DoormanData_o *pDVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b88c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a85 = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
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
      pUVar2 = (__this->fields).noticeTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar2);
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
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cef00 = pcVar4;
          }
          (*DAT_1826cef00)(1);
          pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
          if (pDVar3 != (DoormanGameManager_o *)0x0) {
            uVar8 = 0;
            pDVar6 = DoormanGameManager__get_Data(pDVar3,(MethodInfo *)0x0);
            if (pDVar6 != (DoormanData_o *)0x0) {
              if (DAT_1826d5ac4 == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                uVar8 = (ulonglong)
                        *(uint *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8b4 + DAT_1826bf490
                                 );
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8b0 + DAT_1826bf490),
                              uVar8,&local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d5ac4 = '\x01';
              }
              pDVar3 = DoormanGameManager_TypeInfo->static_fields->SP;
              if (pDVar3 != (DoormanGameManager_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181da317d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pDVar3->klass->vtable)._7_GameOver.methodPtr)
                          (pDVar3,CONCAT71((int7)(uVar8 >> 8),1),
                           (pDVar3->klass->vtable)._7_GameOver.method);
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


// ==== RZDoormanUIPanel$$CancelBtn @ 181da3200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__CancelBtn(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  DoormanGameManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826d5ac6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b86c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac6 = '\x01';
  }
  pUVar1 = (__this->fields).noticeTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,0);
      __this_00 = DoormanGameManager_TypeInfo->static_fields->SP;
      if (__this_00 != (DoormanGameManager_o *)0x0) {
        DoormanGameManager__SceneContinue(__this_00,0.0,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowTipFollow @ 181da3330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowTipFollow
               (RZDoormanUIPanel_o *__this,UnityEngine_Transform_o *_trans,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UIFollowCom_o *pUVar1;
  DoormanGameManager_o *pDVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Transform_o *_canvas;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5a1e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a1e = '\x01';
  }
  pUVar1 = (__this->fields).followCom;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cabe8 = pcVar3;
    }
    _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
    pDVar2 = DoormanGameManager_TypeInfo->static_fields->SP;
    if ((pDVar2 != (DoormanGameManager_o *)0x0) && (pUVar1 != (UIFollowCom_o *)0x0)) {
      UIFollowCom__ShowUI(pUVar1,_trans,_canvas,(pDVar2->fields).Camera,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).followCom;
      if (pUVar1 != (UIFollowCom_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Button>__);
        if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0xf8) != 0)) {
          UnityEngine_Events_UnityEvent__AddListener(*(longlong *)(lVar4 + 0xf8),action,0);
          if (DAT_1826d5adb == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b878 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b87c + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5adb = '\x01';
          }
          lVar4 = FUN_18011e230(RZDoormanUIPanel_<DelayShowFollowCom>d__69_TypeInfo);
          *(undefined4 *)(lVar4 + 0x10) = 0;
          *(RZDoormanUIPanel_o **)(lVar4 + 0x20) = __this;
          UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$DelayShowFollowCom @ 181da3560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
RZDoormanUIPanel__DelayShowFollowCom(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5adb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b87c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5adb = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(RZDoormanUIPanel_<DelayShowFollowCom>d__69_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== RZDoormanUIPanel$$HideTipFollow @ 181da35f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__HideTipFollow(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UIFollowCom_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).followCom;
  if (pUVar1 != (UIFollowCom_o *)0x0) {
    (pUVar1->fields).isUpdate = false;
    pUVar1 = (__this->fields).followCom;
    if (pUVar1 != (UIFollowCom_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(pUVar1);
      if (lVar3 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000181da3671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowGoodUI @ 181da36b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowGoodUI(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5a66 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a66 = '\x01';
  }
  pUVar1 = (__this->fields).GetFGoodAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).GetFGoodAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,DAT_182366b58,0);
      pUVar2 = (__this->fields).GetFGoodTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar2);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar3->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_TopGreen_26dbff0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowMissUI @ 181da3890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowMissUI(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5a86 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a86 = '\x01';
  }
  pUVar1 = (__this->fields).GetFMissAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).GetFMissAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,DAT_182366b58,0);
      pUVar2 = (__this->fields).GetFMissTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar2);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar3->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_TopRed_2732798,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel$$ShowEndUIPanel @ 181da3a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowEndUIPanel(RZDoormanUIPanel_o *__this,bool isWin,MethodInfo *method)

{
  DoormanGameManager_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ac4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac4 = '\x01';
  }
  pDVar1 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar1 == (DoormanGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181da3af9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pDVar1->klass->vtable)._7_GameOver.methodPtr)
            (pDVar1,(ulonglong)isWin,(pDVar1->klass->vtable)._7_GameOver.method);
  return;
}


// ==== RZDoormanUIPanel$$ShowWinUIPanel @ 181da3b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel__ShowWinUIPanel(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  DoormanGameManager_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5aa0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    method = (MethodInfo *)
             (ulonglong)
             *(uint *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8ec + DAT_1826bf490);
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b8e8 + DAT_1826bf490),method,
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aa0 = '\x01';
  }
  pDVar1 = DoormanGameManager_TypeInfo->static_fields->SP;
  if (pDVar1 == (DoormanGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181da3b92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pDVar1->klass->vtable)._7_GameOver.methodPtr)
            (pDVar1,CONCAT71((int7)((ulonglong)method >> 8),1),
             (pDVar1->klass->vtable)._7_GameOver.method);
  return;
}


// ==== RZDoormanUIPanel$$.ctor @ 181da3ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel___ctor(RZDoormanUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZDoormanUIPanel.<>c__DisplayClass57_0$$<ShowGoodTips>b__0 @ 181da3bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel_<>c__DisplayClass57_0__<ShowGoodTips>b__0
               (RZDoormanUIPanel___c__DisplayClass57_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ace == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5290c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ace = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZDoormanUIPanel.<>c__DisplayClass58_0$$<ShowAddKPIAnima>b__0 @ 181da3c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel_<>c__DisplayClass58_0__<ShowAddKPIAnima>b__0
               (RZDoormanUIPanel___c__DisplayClass58_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5291c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a96 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZDoormanUIPanel.<>c__DisplayClass59_0$$<ShowDelKPIAnima>b__0 @ 181da3d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel_<>c__DisplayClass59_0__<ShowDelKPIAnima>b__0
               (RZDoormanUIPanel___c__DisplayClass59_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a1b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5294c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a1b = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZDoormanUIPanel.<DelayShowFollowCom>d__69$$MoveNext @ 181da3da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZDoormanUIPanel_<DelayShowFollowCom>d__69__MoveNext
               (RZDoormanUIPanel__DelayShowFollowCom_d__69_o *__this,MethodInfo *method)

{
  int iVar1;
  RZDoormanUIPanel_o *pRVar2;
  UIFollowCom_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  pRVar2 = (__this->fields).__4__this;
  (__this->fields).__1__state = -1;
  if ((pRVar2 != (RZDoormanUIPanel_o *)0x0) &&
     (pUVar3 = (pRVar2->fields).followCom, pUVar3 != (UIFollowCom_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    if (lVar5 != 0) {
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      return false;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZDoormanUIPanel.<DelayShowFollowCom>d__69$$System.Collections.IEnumerator.Reset @ 181da3e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZDoormanUIPanel_<DelayShowFollowCom>d__69__System_Collections_IEnumerator_Reset
               (RZDoormanUIPanel__DelayShowFollowCom_d__69_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826d5aea == '\0') {
    FUN_18011c880(0x9ebc);
    DAT_1826d5aea = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_RZDoormanUIPanel_<DelayShowFollowCom>d__69_System_Collections_IEnumerator_Reset__
               );
}


