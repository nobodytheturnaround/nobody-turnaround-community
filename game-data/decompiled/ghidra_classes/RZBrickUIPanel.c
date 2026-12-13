// ==== RZBrickUIPanel$$HideCloseButton @ 1803c6a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HideCloseButton(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).CloseBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001803c6ac1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$ShowPanel @ 181d8f330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowPanel
               (RZBrickUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZBrickUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZBrickUIPanel$$ResetUI @ 181d8f350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ResetUI(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  BIKUIFollow_o *pBVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  BrickGameManager_o *__this_00;
  code *pcVar7;
  longlong lVar8;
  BrickData_o *pBVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  System_Collections_Generic_List_Transform__o *pSVar13;
  uint uVar14;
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
  
  uVar14 = 0;
  if (DAT_1826d5a8d == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b674 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a8d = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1);
  (__this->fields).isTask = false;
  (__this->fields).isPickUp = false;
  pUVar2 = (__this->fields).CloseBtn;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pUVar2);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8);
      pBVar3 = (__this->fields).PutDownTip;
      if (pBVar3 != (BIKUIFollow_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pBVar3);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8);
          pBVar3 = (__this->fields).PickUpTip;
          if (pBVar3 != (BIKUIFollow_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pBVar3);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8);
              RZBrickUIPanel__HideBrickLight(__this,(MethodInfo *)0x0);
              pUVar4 = (__this->fields).countdownText;
              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar4);
                if (lVar8 != 0) {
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
                  (*DAT_1826ccce0)(lVar8,1);
                  pUVar5 = (__this->fields).tipTrans;
                  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar7 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cda70 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cda70)(pUVar5);
                    if (lVar8 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826ccce0 = pcVar7;
                      }
                      (*DAT_1826ccce0)(lVar8);
                      pUVar6 = (__this->fields).countdownAnima;
                      if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cdea0 = pcVar7;
                        }
                        (*DAT_1826cdea0)(pUVar6);
                        (__this->fields).isOverTime = false;
                        (__this->fields).isStop = false;
                        pUVar4 = (__this->fields).countdownText;
                        __this_00 = BrickGameManager_TypeInfo->static_fields->SP;
                        if ((__this_00 != (BrickGameManager_o *)0x0) &&
                           (pBVar9 = BrickGameManager__get_Data(__this_00,(MethodInfo *)0x0),
                           pBVar9 != (BrickData_o *)0x0)) {
                          local_res8[0] = (pBVar9->fields).gameTime;
                          uVar10 = FUN_18011de60(float_TypeInfo,local_res8);
                          uVar11 = STR__0__26dbc50;
                          local_48 = 0;
                          uStack_40 = 0;
                          local_38 = 0;
                          uStack_30 = 0;
                          FUN_181694ea0(&local_48,uVar10);
                          local_28 = (undefined4)local_48;
                          uStack_24 = local_48._4_4_;
                          uStack_20 = (undefined4)uStack_40;
                          uStack_1c = uStack_40._4_4_;
                          local_18 = (undefined4)local_38;
                          uStack_14 = local_38._4_4_;
                          uStack_10 = (undefined4)uStack_30;
                          uStack_c = uStack_30._4_4_;
                          uVar11 = System_String__FormatHelper(0,uVar11,&local_28,0);
                          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar4,uVar11,(pUVar4->klass->vtable)._75_set_text.method);
                            pUVar4 = (__this->fields).wagesText;
                            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar4,STR_0_26d6b90,
                                         (pUVar4->klass->vtable)._75_set_text.method);
                              pUVar4 = (__this->fields).kpiText;
                              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar4,STR_0_26d6b90,
                                           (pUVar4->klass->vtable)._75_set_text.method);
                                pSVar13 = (__this->fields).StartTrans;
                                if (pSVar13 != (System_Collections_Generic_List_Transform__o *)0x0)
                                {
                                  lVar8 = 0x20;
                                  do {
                                    if ((pSVar13->fields)._size <= (int)uVar14) {
                                      return;
                                    }
                                    if (pSVar13 ==
                                        (System_Collections_Generic_List_Transform__o *)0x0) break;
                                    if ((uint)(pSVar13->fields)._size <= uVar14) {
                    /* WARNING: Subroutine does not return */
                                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                    }
                                    lVar12 = *(longlong *)
                                              ((longlong)((pSVar13->fields)._items)->m_Items +
                                              lVar8 + -0x20);
                                    if (lVar12 == 0) break;
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar7 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cda70 = pcVar7;
                                    }
                                    lVar12 = (*DAT_1826cda70)(lVar12);
                                    if (lVar12 == 0) break;
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar7 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826ccce0 = pcVar7;
                                    }
                                    (*DAT_1826ccce0)(lVar12,0);
                                    uVar14 = uVar14 + 1;
                                    lVar8 = lVar8 + 8;
                                    pSVar13 = (__this->fields).StartTrans;
                                  } while (pSVar13 !=
                                           (System_Collections_Generic_List_Transform__o *)0x0);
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


// ==== RZBrickUIPanel$$ShowStartUIPanel @ 181d8f9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowStartUIPanel(RZBrickUIPanel_o *__this,MethodInfo *method)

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
  if (DAT_1826d5a91 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a91 = '\x01';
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
      (*DAT_1826ccce0)(lVar2,1);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$SetLeftText @ 181d8fb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__SetLeftText(RZBrickUIPanel_o *__this,int32_t level,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d5ade == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b67c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ade = '\x01';
  }
  fVar7 = (float)level * DAT_182365cb8 + DAT_182365e84;
  pUVar1 = (__this->fields).LeftTip;
  if (level < 10) {
    fVar8 = (float)(level + 1) * DAT_182365cb8 + DAT_182365e84;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pars == (System_Object_array *)0x0) goto LAB_181d8feec;
    if ((STR______________________0_________1___27256e8 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______________________0_________1___27256e8,
                              (((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[0] = STR______________________0_________1___27256e8;
    local_res10[0] = fVar7 * DAT_1823666f8;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar6 = STR__0_N0__271ac18;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar3);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    pIVar4 = (Il2CppObject *)System_String__FormatHelper(0,uVar6,&local_58,0);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[1] = pIVar4;
    local_res10[0] = fVar8 * DAT_1823666f8;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar6 = STR__0_N0__271ac18;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar3);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    pIVar4 = (Il2CppObject *)System_String__FormatHelper(0,uVar6,&local_58,0);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((uint)pars->max_length < 3) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[2] = pIVar4;
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_181d8feec;
    if ((STR______________________0___26de570 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______________________0___26de570,
                              (((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[0] = STR______________________0___26de570;
    local_res10[0] = fVar7 * DAT_1823666f8;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar6 = STR__0_N0__271ac18;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar3);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    pIVar4 = (Il2CppObject *)System_String__FormatHelper(0,uVar6,&local_58,0);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[1] = pIVar4;
  }
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000181d8fed5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_181d8feec:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$PlayerTips @ 181d8ff90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__PlayerTips(RZBrickUIPanel_o *__this,bool _show,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826d5a7a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b664 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a7a = '\x01';
  }
  if ((__this->fields).isShow == _show) {
    return;
  }
  (__this->fields).isShow = _show;
  pUVar2 = (__this->fields).playerTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    bVar1 = (__this->fields).isShow;
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,bVar1);
      pUVar2 = (__this->fields).playerTrans;
      if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__),
         lVar4 != 0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar3;
        }
        (*DAT_1826cdea0)(lVar4,1);
        if ((__this->fields).isShow == false) {
          uVar5 = STR_end_2703578;
        }
        else {
          uVar5 = STR_start_2703848;
        }
        UnityEngine_Animator__Play(lVar4,uVar5,0,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$ShowBrickLight @ 181d90180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowBrickLight(RZBrickUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  RZBIKUIDemand_array *pRVar1;
  int index_uid;
  
  pRVar1 = (__this->fields).UIDemands;
  index_uid = 0;
  while( true ) {
    if (pRVar1 == (RZBIKUIDemand_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pRVar1->max_length <= index_uid) break;
    RZBrickUIPanel__ShowIndexBrickLight(__this,index_uid,index,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).UIDemands;
    index_uid = index_uid + 1;
  }
  return;
}


// ==== RZBrickUIPanel$$ShowIndexBrickLight @ 181d901f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowIndexBrickLight
               (RZBrickUIPanel_o *__this,int32_t index_uid,int32_t index_i,MethodInfo *method)

{
  RZBIKUIDemand_array *pRVar1;
  UnityEngine_UI_Image_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d5a71 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b694 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a71 = '\x01';
  }
  pRVar1 = (__this->fields).UIDemands;
  if (pRVar1 != (RZBIKUIDemand_array *)0x0) {
    if ((uint)pRVar1->max_length <= (uint)index_uid) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((pRVar1->m_Items[index_uid] != (RZBIKUIDemand_o *)0x0) &&
       (pUVar2 = (pRVar1->m_Items[index_uid]->fields).DemandsImg,
       pUVar2 != (UnityEngine_UI_Image_array *)0x0)) {
      if ((uint)pUVar2->max_length <= (uint)index_i) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pUVar3 = pUVar2->m_Items[index_i];
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar3);
        if (lVar8 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cc9b8 = pcVar7;
          }
          cVar6 = (*DAT_1826cc9b8)(lVar8);
          if (cVar6 == '\0') {
            return;
          }
          lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar10 = (*DAT_1826cbf40)(lVar8);
          if (lVar10 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar7 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cac48 = pcVar7;
            }
            lVar10 = (*DAT_1826cac48)(lVar10,1);
            if (lVar10 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar10 = (*DAT_1826cda70)(lVar10);
              if (lVar10 != 0) {
                if (DAT_1826cc9b8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                  if (pcVar7 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cc9b8 = pcVar7;
                }
                cVar6 = (*DAT_1826cc9b8)(lVar10);
                if (lVar9 != 0) {
                  if (cVar6 == '\0') {
                    if (DAT_1826cde70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
                      if (pcVar7 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cde70 = pcVar7;
                    }
                    cVar6 = (*DAT_1826cde70)(lVar9);
                    if (cVar6 == '\0') {
                      UnityEngine_Behaviour__set_enabled(lVar9,1,0);
                      UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
                    }
                  }
                  else {
                    if (DAT_1826cde70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
                      if (pcVar7 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cde70 = pcVar7;
                    }
                    cVar6 = (*DAT_1826cde70)(lVar9);
                    if (cVar6 != '\0') {
                      UnityEngine_Behaviour__set_enabled(lVar9,0,0);
                      plVar11 = (longlong *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (lVar8,Method_UnityEngine_GameObject_GetComponent<Image>__
                                          );
                      if (plVar11 == (longlong *)0x0) goto LAB_181d905a8;
                      puVar12 = (undefined4 *)
                                (**(code **)(*plVar11 + 0x290))
                                          (&local_48,plVar11,*(undefined8 *)(*plVar11 + 0x298));
                      uVar4 = *puVar12;
                      lVar8 = (**(code **)(*plVar11 + 0x290))
                                        (&local_48,plVar11,*(undefined8 *)(*plVar11 + 0x298));
                      uVar5 = *(undefined4 *)(lVar8 + 4);
                      lVar8 = (**(code **)(*plVar11 + 0x290))
                                        (&local_48,plVar11,*(undefined8 *)(*plVar11 + 0x298));
                      local_48 = CONCAT44(uVar5,uVar4);
                      uStack_40 = CONCAT44(DAT_182365f50,*(undefined4 *)(lVar8 + 8));
                      (**(code **)(*plVar11 + 0x2a0))
                                (plVar11,&local_48,*(undefined8 *)(*plVar11 + 0x2a8));
                    }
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
LAB_181d905a8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$HideBrickLight @ 181d90670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HideBrickLight(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Image_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_array *pUVar4;
  char cVar5;
  RZBIKUIDemand_array *pRVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [56];
  
  if (DAT_1826d5a30 == '\0') {
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b634 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d5a30 = '\x01';
  }
  uVar11 = 0;
  pRVar6 = (__this->fields).UIDemands;
  if (pRVar6 == (RZBIKUIDemand_array *)0x0) {
LAB_181d90aac:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    if ((int)pRVar6->max_length <= (int)uVar11) {
      return;
    }
    uVar10 = 0;
    while( true ) {
      pRVar6 = (__this->fields).UIDemands;
      if (pRVar6 == (RZBIKUIDemand_array *)0x0) goto LAB_181d90aac;
      if ((uint)pRVar6->max_length <= uVar11) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((pRVar6->m_Items[(int)uVar11] == (RZBIKUIDemand_o *)0x0) ||
         (pUVar2 = (pRVar6->m_Items[(int)uVar11]->fields).DemandsImg,
         pUVar2 == (UnityEngine_UI_Image_array *)0x0)) goto LAB_181d90aac;
      uVar1 = (uint)pUVar2->max_length;
      if ((int)uVar1 <= (int)uVar10) break;
      if (uVar1 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar10];
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d90aac;
      lVar7 = UnityEngine_Component__GetComponent<Renderer>(pUVar3);
      if (lVar7 == 0) goto LAB_181d90aac;
      UnityEngine_Behaviour__set_enabled(lVar7,0,0);
      lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar3);
      if (lVar7 == 0) goto LAB_181d90aac;
      lVar7 = UnityEngine_Transform__GetParent(lVar7);
      if (lVar7 == 0) goto LAB_181d90aac;
      lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar7);
      if (lVar7 == 0) goto LAB_181d90aac;
      cVar5 = UnityEngine_GameObject__get_activeSelf(lVar7);
      if (cVar5 == '\0') {
LAB_181d908fc:
        lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar3);
        if (lVar7 == 0) goto LAB_181d90aac;
        lVar7 = UnityEngine_Transform__GetParent(lVar7);
        if (lVar7 == 0) goto LAB_181d90aac;
        lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar7);
        if (lVar7 == 0) goto LAB_181d90aac;
        cVar5 = UnityEngine_GameObject__get_activeSelf(lVar7);
        if (cVar5 != '\0') {
          pRVar6 = (__this->fields).UIDemands;
          if (pRVar6 == (RZBIKUIDemand_array *)0x0) goto LAB_181d90aac;
          if ((uint)pRVar6->max_length <= uVar11) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((pRVar6->m_Items[(int)uVar11] == (RZBIKUIDemand_o *)0x0) ||
             (pUVar4 = (pRVar6->m_Items[(int)uVar11]->fields).DemandsText,
             pUVar4 == (UnityEngine_UI_Text_array *)0x0)) goto LAB_181d90aac;
          if ((uint)pUVar4->max_length <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if (pUVar4->m_Items[(int)uVar10] == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d90aac;
          lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
          if (lVar7 == 0) goto LAB_181d90aac;
          cVar5 = UnityEngine_GameObject__get_activeSelf(lVar7);
          if (cVar5 == '\0') {
            plVar8 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (pUVar3,Method_UnityEngine_Component_GetComponent<Image>__);
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x290))(local_60,plVar8,*(undefined8 *)(*plVar8 + 0x298));
              (**(code **)(*plVar8 + 0x290))(local_50,plVar8,*(undefined8 *)(*plVar8 + 0x298));
              (**(code **)(*plVar8 + 0x290))(&local_a8,plVar8,*(undefined8 *)(*plVar8 + 0x298));
              goto LAB_181d90a5d;
            }
            goto LAB_181d90aac;
          }
        }
      }
      else {
        pRVar6 = (__this->fields).UIDemands;
        if (pRVar6 == (RZBIKUIDemand_array *)0x0) goto LAB_181d90aac;
        if ((uint)pRVar6->max_length <= uVar11) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((pRVar6->m_Items[(int)uVar11] == (RZBIKUIDemand_o *)0x0) ||
           (pUVar4 = (pRVar6->m_Items[(int)uVar11]->fields).DemandsText,
           pUVar4 == (UnityEngine_UI_Text_array *)0x0)) goto LAB_181d90aac;
        if ((uint)pUVar4->max_length <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (pUVar4->m_Items[(int)uVar10] == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d90aac;
        lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
        if (lVar7 == 0) goto LAB_181d90aac;
        cVar5 = UnityEngine_GameObject__get_activeSelf(lVar7);
        if (cVar5 == '\0') goto LAB_181d908fc;
        plVar8 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar8 == (longlong *)0x0) goto LAB_181d90aac;
        (**(code **)(*plVar8 + 0x290))(local_90,plVar8,*(undefined8 *)(*plVar8 + 0x298));
        (**(code **)(*plVar8 + 0x290))(local_80,plVar8,*(undefined8 *)(*plVar8 + 0x298));
        (**(code **)(*plVar8 + 0x290))(local_70,plVar8,*(undefined8 *)(*plVar8 + 0x298));
LAB_181d90a5d:
        (**(code **)(*plVar8 + 0x2a0))(plVar8);
      }
      uVar10 = uVar10 + 1;
    }
    uVar11 = uVar11 + 1;
  } while( true );
}


// ==== RZBrickUIPanel$$CountImg @ 181d90b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__CountImg(RZBrickUIPanel_o *__this,float time,MethodInfo *method)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_18 = (__this->fields).countdownEndColor.fields.r;
  fStack_14 = (__this->fields).countdownEndColor.fields.g;
  fStack_10 = (__this->fields).countdownEndColor.fields.b;
  fStack_c = (__this->fields).countdownEndColor.fields.a;
  DG_Tweening_DOTweenModuleUI__DOColor((__this->fields).countdownImg,&local_18,time,0);
  return;
}


// ==== RZBrickUIPanel$$ShowPickUpTip @ 181d90b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowPickUpTip(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  longlong lVar2;
  UnityEngine_Vector2_o UVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a12 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b69c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a12 = '\x01';
  }
  if ((__this->fields).isPickUp != false) {
    return;
  }
  (__this->fields).isPickUp = true;
  if ((__this->fields).PickUpTip != (BIKUIFollow_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>();
    pBVar1 = (__this->fields).PickUpTip;
    if ((pBVar1 != (BIKUIFollow_o *)0x0) &&
       (UVar3 = BIKUIFollow__GetVector2(pBVar1,(MethodInfo *)0x0), lVar2 != 0)) {
      local_res8 = UVar3;
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ced28 = pcVar4;
      }
      (*DAT_1826ced28)(lVar2,&local_res8);
      pBVar1 = (__this->fields).PickUpTip;
      if (pBVar1 != (BIKUIFollow_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar2 = (*DAT_1826cda70)(pBVar1);
        if (lVar2 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar2,1);
          pBVar1 = (__this->fields).PickUpTip;
          if ((pBVar1 != (BIKUIFollow_o *)0x0) &&
             (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                                (pBVar1,Method_UnityEngine_Component_GetComponent<Animator>__),
             lVar2 != 0)) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar4;
            }
            (*DAT_1826cdea0)(lVar2,1);
            UnityEngine_Animator__Play(lVar2,STR_start_2703848,0,0,0);
            pBVar1 = (__this->fields).PutDownTip;
            if (pBVar1 != (BIKUIFollow_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar2 = (*DAT_1826cda70)(pBVar1);
              if (lVar2 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar2,0);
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


// ==== RZBrickUIPanel$$HidePickUpTip @ 181d90e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HidePickUpTip(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a54 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b644 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a54 = '\x01';
  }
  if ((__this->fields).isPickUp == false) {
    return;
  }
  (__this->fields).isPickUp = false;
  pBVar1 = (__this->fields).PickUpTip;
  if ((pBVar1 == (BIKUIFollow_o *)0x0) ||
     (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (pBVar1,Method_UnityEngine_Component_GetComponent<Animator>__), lVar2 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(lVar2,STR_end_2703578,0,0,0);
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
  (*DAT_1826cdea0)(lVar2,1);
  return;
}


// ==== RZBrickUIPanel$$HidePutDownTip @ 181d90f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HidePutDownTip(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a4a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a4a = '\x01';
  }
  if ((__this->fields).isPutDown == false) {
    return;
  }
  (__this->fields).isPutDown = false;
  pBVar1 = (__this->fields).PutDownTip;
  if ((pBVar1 == (BIKUIFollow_o *)0x0) ||
     (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (pBVar1,Method_UnityEngine_Component_GetComponent<Animator>__), lVar2 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
  (*DAT_1826cdea0)(lVar2,1);
  UnityEngine_Animator__Play(lVar2,STR_end_2703578,0,0,0);
  return;
}


// ==== RZBrickUIPanel$$ShowPutDownTip @ 181d91060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowPutDownTip(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  longlong lVar2;
  UnityEngine_Vector2_o UVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a21 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a21 = '\x01';
  }
  if ((__this->fields).isPutDown != false) {
    return;
  }
  (__this->fields).isPutDown = true;
  if ((__this->fields).PutDownTip != (BIKUIFollow_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>();
    pBVar1 = (__this->fields).PutDownTip;
    if ((pBVar1 != (BIKUIFollow_o *)0x0) &&
       (UVar3 = BIKUIFollow__GetVector2(pBVar1,(MethodInfo *)0x0), lVar2 != 0)) {
      local_res8 = UVar3;
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ced28 = pcVar4;
      }
      (*DAT_1826ced28)(lVar2,&local_res8);
      pBVar1 = (__this->fields).PutDownTip;
      if (pBVar1 != (BIKUIFollow_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar2 = (*DAT_1826cda70)(pBVar1);
        if (lVar2 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar2,1);
          pBVar1 = (__this->fields).PutDownTip;
          if ((pBVar1 != (BIKUIFollow_o *)0x0) &&
             (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                                (pBVar1,Method_UnityEngine_Component_GetComponent<Animator>__),
             lVar2 != 0)) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar4;
            }
            (*DAT_1826cdea0)(lVar2,1);
            UnityEngine_Animator__Play(lVar2,STR_start_2703848,0,0,0);
            pBVar1 = (__this->fields).PickUpTip;
            if (pBVar1 != (BIKUIFollow_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar2 = (*DAT_1826cda70)(pBVar1);
              if (lVar2 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar2,0);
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


// ==== RZBrickUIPanel$$ShowTask @ 181d91350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowTask(RZBrickUIPanel_o *__this,int32_t count,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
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
  float f;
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
  
  if (DAT_1826d5a26 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a26 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 == (BrickGameManager_o *)0x0) goto LAB_181d91cb1;
  if (count < (pBVar1->fields).taskCnt) {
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
          if ((STR____0_____27285d8 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____0_____27285d8,(((pSVar7->obj).klass)->_1).element_class),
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
          pSVar7->m_Items[0] = STR____0_____27285d8;
          pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
          if (pBVar1 == (BrickGameManager_o *)0x0) goto LAB_181d91cb1;
          local_res10[0] = (float)(pBVar1->fields).taskCnt;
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
          if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181d91cb1;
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
          pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
          if (pBVar1 == (BrickGameManager_o *)0x0) goto LAB_181d91cb1;
          local_res10[0] = (float)(pBVar1->fields).taskCnt;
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
          if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d91cb1;
          pUVar17 = pUVar15->klass;
          pMVar16 = (pUVar17->vtable)._75_set_text.method;
LAB_181d9178d:
                    /* WARNING: Could not recover jumptable at 0x000181d917ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar17->vtable)._75_set_text.methodPtr)(pUVar15,uVar12,pMVar16);
          return;
        }
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181d91cb1;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar3 = (__this->fields).TaskEff;
      pUVar4 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>(pUVar3,pUVar4);
      if ((lVar8 == 0) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar8 == 0)) goto LAB_181d91cb1;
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
          if ((STR____0_____27285d8 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____0_____27285d8,(((pSVar7->obj).klass)->_1).element_class),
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
          pSVar7->m_Items[0] = STR____0_____27285d8;
          pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
          if (pBVar1 != (BrickGameManager_o *)0x0) {
            local_res10[0] = (float)(pBVar1->fields).taskCnt;
            pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
               )) {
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
                 (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)
                 ) {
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
                   (lVar8 = FUN_18011e180(STR_____2711230,(((pSVar7->obj).klass)->_1).element_class)
                   , lVar8 == 0)) {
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
                     (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)),
                     lVar8 == 0)) {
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
                    f = SmallBaseManager__GetBaseMoney(1,(MethodInfo *)0x0);
                    pUVar15 = (__this->fields).wagesText;
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    local_res10[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
                    uVar14 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar12 = STR__0__26dbc50;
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
                      goto LAB_181d9178d;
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
LAB_181d91cb1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$ShowAddKPIAnima @ 181d91f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowAddKPIAnima
               (RZBrickUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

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
  int32_t local_res10 [2];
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
  
  if (DAT_1826d5a37 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b684 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a37 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZBrickUIPanel_<>c__DisplayClass54_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar8 = STR__0__26dbc50;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar7);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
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
          local_res10[0] = addmoney;
          uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar8 = STR___0__2721e20;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694ea0(&local_68,uVar7);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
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
                    uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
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
                  piVar5 = Method_RZBrickUIPanel_<>c__DisplayClass54_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RZBrickUIPanel_<>c__DisplayClass54_0_<ShowAddKPIAnima>b__0__;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$HideAllPanel @ 181d922d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HideAllPanel(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).tipTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181d92341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$ShowPlayerUIFollowInit @ 181d92380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowPlayerUIFollowInit
               (RZBrickUIPanel_o *__this,UnityEngine_Transform_o *playerTrans,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pBVar1 = (__this->fields).PickUpTip;
  if (pBVar1 != (BIKUIFollow_o *)0x0) {
    BIKUIFollow__Init(pBVar1,playerTrans,(MethodInfo *)0x0);
    pBVar1 = (__this->fields).PutDownTip;
    if (pBVar1 != (BIKUIFollow_o *)0x0) {
      BIKUIFollow__Init(pBVar1,playerTrans,(MethodInfo *)0x0);
      pBVar1 = (__this->fields).PlayerUItrans;
      if (pBVar1 != (BIKUIFollow_o *)0x0) {
        BIKUIFollow__Init(pBVar1,playerTrans,(MethodInfo *)0x0);
        pBVar1 = (__this->fields).PickUpTip;
        if (pBVar1 != (BIKUIFollow_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(pBVar1);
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
            pBVar1 = (__this->fields).PutDownTip;
            if (pBVar1 != (BIKUIFollow_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cda70 = pcVar2;
              }
              lVar3 = (*DAT_1826cda70)(pBVar1);
              if (lVar3 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826ccce0 = pcVar2;
                }
                (*DAT_1826ccce0)(lVar3,0);
                pBVar1 = (__this->fields).PlayerUItrans;
                if (pBVar1 != (BIKUIFollow_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826cda70 = pcVar2;
                  }
                  lVar3 = (*DAT_1826cda70)(pBVar1);
                  if (lVar3 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar2 == (code *)0x0) {
                        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar4,0);
                      }
                      DAT_1826ccce0 = pcVar2;
                    }
                    /* WARNING: Could not recover jumptable at 0x000181d92546. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar3,0);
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


// ==== RZBrickUIPanel$$ShowPlayerUI @ 181d925e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowPlayerUI
               (RZBrickUIPanel_o *__this,int32_t cnt,int32_t number,bool isShow,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  System_Object_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Vector2_o UVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  UnityEngine_UI_Image_array *pUVar11;
  uint uVar12;
  int32_t local_res20 [2];
  UnityEngine_Vector2_o local_48 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  System_Object_array *local_20;
  
  if (DAT_1826d5a84 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a84 = '\x01';
  }
  if (isShow) {
    pBVar1 = (__this->fields).PlayerUItrans;
    if (pBVar1 == (BIKUIFollow_o *)0x0) goto LAB_181d92b74;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pBVar1);
    if (lVar6 == 0) goto LAB_181d92b74;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(lVar6,0);
    if ((lVar6 == 0) ||
       (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar6,Method_UnityEngine_Component_GetComponent<Animator>__), lVar6 == 0)
       ) goto LAB_181d92b74;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(lVar6,1);
    pBVar1 = (__this->fields).PlayerUItrans;
    if (pBVar1 == (BIKUIFollow_o *)0x0) goto LAB_181d92b74;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pBVar1);
    if (lVar6 == 0) goto LAB_181d92b74;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(lVar6,0);
    if ((lVar6 == 0) ||
       (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar6,Method_UnityEngine_Component_GetComponent<Animator>__), lVar6 == 0)
       ) goto LAB_181d92b74;
    UnityEngine_Animator__Play(lVar6,STR_PlayBrickIcon_1_26d9ad0,0,0,0);
  }
  if ((__this->fields).PlayerUItrans != (BIKUIFollow_o *)0x0) {
    lVar6 = UnityEngine_Component__GetComponent<Renderer>();
    pBVar1 = (__this->fields).PlayerUItrans;
    if ((pBVar1 != (BIKUIFollow_o *)0x0) &&
       (UVar7 = BIKUIFollow__GetVector2(pBVar1,(MethodInfo *)0x0), lVar6 != 0)) {
      local_48[0] = UVar7;
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ced28 = pcVar5;
      }
      (*DAT_1826ced28)(lVar6,local_48);
      pBVar1 = (__this->fields).PlayerUItrans;
      if (pBVar1 != (BIKUIFollow_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pBVar1);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          uVar12 = 0;
          pUVar11 = (__this->fields).imagesBrick;
          if (pUVar11 != (UnityEngine_UI_Image_array *)0x0) {
            do {
              if ((int)pUVar11->max_length <= (int)uVar12) {
                pUVar3 = (__this->fields).getBrickCnt;
                local_res20[0] = number;
                uVar10 = FUN_18011de60(int_TypeInfo,local_res20);
                lVar6 = STR__0__26dbc50;
                if (DAT_1826cd70c == '\0') {
                  local_38 = 0;
                  local_30 = 0;
                  local_28 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c +
                                    DAT_1826bf490),&local_38);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826cd70c = '\x01';
                }
                if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(System_ParamsArray_TypeInfo);
                }
                pSVar4 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
                if (DAT_1826c7ae1 == '\0') {
                  local_38 = 0;
                  local_30 = 0;
                  local_28 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c +
                                    DAT_1826bf490),&local_38);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c7ae1 = '\x01';
                }
                if (lVar6 == 0) {
                  uVar10 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
                  System_ArgumentNullException___ctor(uVar10,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,Method_System_String_FormatHelper__);
                }
                if ((pSVar4 != (System_Object_array *)0x0) &&
                   (lVar8 = System_Text_StringBuilderCache__Acquire
                                      (*(int *)(lVar6 + 0x10) + (int)pSVar4->max_length * 8,0),
                   lVar8 != 0)) {
                  local_30 = 0;
                  local_28 = 0;
                  local_38 = uVar10;
                  local_20 = pSVar4;
                  plVar9 = (longlong *)
                           System_Text_StringBuilder__AppendFormatHelper(lVar8,0,lVar6,&local_38,0);
                  if (plVar9 != (longlong *)0x0) {
                    uVar10 = (**(code **)(*plVar9 + 0x160))(plVar9,*(undefined8 *)(*plVar9 + 0x168))
                    ;
                    System_Text_StringBuilderCache__Release(plVar9,0);
                    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d92b5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                (pUVar3,uVar10,(pUVar3->klass->vtable)._75_set_text.method);
                      return;
                    }
                  }
                }
                break;
              }
              if (pUVar11 == (UnityEngine_UI_Image_array *)0x0) break;
              if ((uint)pUVar11->max_length <= uVar12) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pUVar2 = pUVar11->m_Items[(int)uVar12];
              if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(pUVar2);
              if (lVar6 == 0) break;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar6,uVar12 == cnt);
              uVar12 = uVar12 + 1;
              pUVar11 = (__this->fields).imagesBrick;
            } while (pUVar11 != (UnityEngine_UI_Image_array *)0x0);
          }
        }
      }
    }
  }
LAB_181d92b74:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$HidePlayerUI @ 181d92ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HidePlayerUI(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BIKUIFollow_o *pBVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a24 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b64c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a24 = '\x01';
  }
  pBVar1 = (__this->fields).PlayerUItrans;
  if (pBVar1 != (BIKUIFollow_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pBVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
          (*DAT_1826cdea0)(lVar3,0);
          pBVar1 = (__this->fields).PlayerUItrans;
          if (pBVar1 != (BIKUIFollow_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar3 = (*DAT_1826cda70)(pBVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000181d92e49. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar3,0);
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


// ==== RZBrickUIPanel$$Update @ 181d92ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__Update(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ad4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad4 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pBVar1->fields).enable == false) {
    return;
  }
  RZBrickUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZBrickUIPanel$$Loading @ 181d92f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__Loading(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  BrickGameManager_o *pBVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  BrickData_o *pBVar8;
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
  
  if (DAT_1826d5ae3 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b65c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae3 = '\x01';
  }
  pUVar2 = (__this->fields).countdownText;
  pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar3 != (BrickGameManager_o *)0x0) {
    local_res8[0] = BrickGameManager__get_NowTime(pBVar3,(MethodInfo *)0x0);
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
      pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
      if (pBVar3 != (BrickGameManager_o *)0x0) {
        BrickGameManager__get_NowTime(pBVar3,(MethodInfo *)0x0);
        pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
        if (((pBVar3 != (BrickGameManager_o *)0x0) &&
            (pBVar8 = BrickGameManager__get_Data(pBVar3,(MethodInfo *)0x0),
            pBVar8 != (BrickData_o *)0x0)) && (pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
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
                pBVar3 = BrickGameManager_TypeInfo->static_fields->SP;
                if (pBVar3 != (BrickGameManager_o *)0x0) {
                  fVar11 = BrickGameManager__get_NowTime(pBVar3,(MethodInfo *)0x0);
                  iVar1 = (__this->fields).overTime;
                  if ((float)iVar1 < fVar11) {
                    return;
                  }
                  (__this->fields).overTime = iVar1 + -1;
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


// ==== RZBrickUIPanel$$OnStop @ 181d93280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__OnStop(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_181d9330f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cde70 = pcVar3;
  }
  cVar2 = (*DAT_1826cde70)(pUVar1);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).countdownAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181d9330f;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    (__this->fields).isStop = true;
  }
  return;
}


// ==== RZBrickUIPanel$$OnContinue @ 181d93350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__OnContinue(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isStop != false) {
    pUVar1 = (__this->fields).countdownAnima;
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
    (*DAT_1826cdea0)(pUVar1,1);
    (__this->fields).isStop = false;
  }
  return;
}


// ==== RZBrickUIPanel$$HideCountdownAnima @ 181d933d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HideCountdownAnima(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ad8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b63c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad8 = '\x01';
  }
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
    pUVar1 = (__this->fields).countdownAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d93497. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$SetBIKUIFollow @ 181d934c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__SetBIKUIFollow
               (RZBrickUIPanel_o *__this,int32_t index,UnityEngine_Transform_o *trans,
               MethodInfo *method)

{
  BIKUIFollow_array *pBVar1;
  undefined8 uVar2;
  
  pBVar1 = (__this->fields).BIKSFollows;
  if (pBVar1 != (BIKUIFollow_array *)0x0) {
    if ((uint)pBVar1->max_length <= (uint)index) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (pBVar1->m_Items[index] != (BIKUIFollow_o *)0x0) {
      BIKUIFollow__Init(pBVar1->m_Items[index],trans,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBrickUIPanel$$HideBIKOKUI @ 181d93510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__HideBIKOKUI(RZBrickUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  RZBIKUIDemand_array *pRVar1;
  RZBIKUIDemand_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  System_Action_o *pCallback;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a8a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b62c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a8a = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(RZBrickUIPanel_<>c__DisplayClass68_0_TypeInfo);
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar5[1].monitor = index;
    pRVar1 = (__this->fields).UIDemands;
    if (pRVar1 != (RZBIKUIDemand_array *)0x0) {
      if ((uint)pRVar1->max_length <= (uint)index) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pRVar2 = pRVar1->m_Items[index];
      if (pRVar2 != (RZBIKUIDemand_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pRVar2);
        if (lVar7 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cac48 = pcVar6;
          }
          lVar7 = (*DAT_1826cac48)(lVar7,0);
          if (lVar7 != 0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar7,Method_UnityEngine_Component_GetComponent<Animator>__);
            if (lVar7 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar6;
              }
              (*DAT_1826cdea0)(lVar7,1);
              pRVar1 = (__this->fields).UIDemands;
              if (pRVar1 != (RZBIKUIDemand_array *)0x0) {
                if ((uint)pRVar1->max_length <= *(uint *)&pIVar5[1].monitor) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pRVar2 = pRVar1->m_Items[(int)*(uint *)&pIVar5[1].monitor];
                if (pRVar2 != (RZBIKUIDemand_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cdc30)(pRVar2);
                  if (lVar7 != 0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                      if (pcVar6 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cac48 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cac48)(lVar7,0);
                    if (lVar7 != 0) {
                      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                        (lVar7,Method_UnityEngine_Component_GetComponent<Animator>__
                                        );
                      if (lVar7 != 0) {
                        UnityEngine_Animator__Play(lVar7,STR_GameObject0_2736ac0,0,0,0);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                          __this_00 = (pFVar3->fields).m_CoroutineManager;
                          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                          piVar4 = Method_RZBrickUIPanel_<>c__DisplayClass68_0_<HideBIKOKUI>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *Method_RZBrickUIPanel_<>c__DisplayClass68_0_<HideBIKOKUI>b__0__;
                          (pCallback->fields).super.super.method = (intptr_t)piVar4;
                          (pCallback->fields).super.super.m_target = pIVar5;
                          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                            FrameWork_CoroutineManager__CallDelay
                                      (__this_00,DAT_182365f94,pCallback,(MethodInfo *)0x0);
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


// ==== RZBrickUIPanel$$ShowBIKOKUI @ 181d93860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ShowBIKOKUI(RZBrickUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  RZBIKUIDemand_array *pRVar1;
  RZBIKUIDemand_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a49 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b68c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a49 = '\x01';
  }
  pRVar1 = (__this->fields).UIDemands;
  if (pRVar1 != (RZBIKUIDemand_array *)0x0) {
    if ((uint)pRVar1->max_length <= (uint)index) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pRVar2 = pRVar1->m_Items[index];
    if (pRVar2 != (RZBIKUIDemand_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pRVar2);
      if (lVar4 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac48 = pcVar3;
        }
        lVar4 = (*DAT_1826cac48)(lVar4,0);
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if (lVar4 != 0) {
            local_28 = 0x3f8000003f800000;
            local_20 = CONCAT44(local_20._4_4_,0x3f800000);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cae70 = pcVar3;
            }
            (*DAT_1826cae70)(lVar4,&local_28);
            pRVar1 = (__this->fields).UIDemands;
            if (pRVar1 != (RZBIKUIDemand_array *)0x0) {
              if ((uint)pRVar1->max_length <= (uint)index) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pRVar2 = pRVar1->m_Items[index];
              if (pRVar2 != (RZBIKUIDemand_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cda70 = pcVar3;
                }
                lVar4 = (*DAT_1826cda70)(pRVar2);
                if (lVar4 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826ccce0 = pcVar3;
                  }
                    /* WARNING: Could not recover jumptable at 0x000181d93a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar4,1);
                  return;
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


// ==== RZBrickUIPanel$$ReleaseSmallGame @ 181d93b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel__ReleaseSmallGame(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  BrickGameManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b66c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a94 = '\x01';
  }
  __this_00 = BrickGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BrickGameManager__ReleaseSmallGame(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZBrickUIPanel$$.ctor @ 181d93ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel___ctor(RZBrickUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10.0;
  (__this->fields).overTime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZBrickUIPanel.<>c__DisplayClass54_0$$<ShowAddKPIAnima>b__0 @ 181d93bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel_<>c__DisplayClass54_0__<ShowAddKPIAnima>b__0
               (RZBrickUIPanel___c__DisplayClass54_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5ac3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5288c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ac3 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RZBrickUIPanel.<>c__DisplayClass68_0$$<HideBIKOKUI>b__0 @ 181d93c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickUIPanel_<>c__DisplayClass68_0__<HideBIKOKUI>b__0
               (RZBrickUIPanel___c__DisplayClass68_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  RZBrickUIPanel_o *pRVar2;
  RZBIKUIDemand_array *pRVar3;
  RZBIKUIDemand_o *pRVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a4d = '\x01';
  }
  pRVar2 = (__this->fields).__4__this;
  if ((pRVar2 != (RZBrickUIPanel_o *)0x0) &&
     (pRVar3 = (pRVar2->fields).UIDemands, pRVar3 != (RZBIKUIDemand_array *)0x0)) {
    uVar1 = (__this->fields).index;
    if ((uint)pRVar3->max_length <= uVar1) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pRVar4 = pRVar3->m_Items[(int)uVar1];
    if (pRVar4 != (RZBIKUIDemand_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pRVar4);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        pRVar2 = (__this->fields).__4__this;
        if ((pRVar2 != (RZBrickUIPanel_o *)0x0) &&
           (pRVar3 = (pRVar2->fields).UIDemands, pRVar3 != (RZBIKUIDemand_array *)0x0)) {
          uVar1 = (__this->fields).index;
          if ((uint)pRVar3->max_length <= uVar1) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pRVar4 = pRVar3->m_Items[(int)uVar1];
          if (pRVar4 != (RZBIKUIDemand_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(pRVar4);
            if (lVar6 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cac48 = pcVar5;
              }
              lVar6 = (*DAT_1826cac48)(lVar6,0);
              if (lVar6 != 0) {
                lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar6,Method_UnityEngine_Component_GetComponent<Animator>__);
                if (lVar6 != 0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdea0 = pcVar5;
                  }
                    /* WARNING: Could not recover jumptable at 0x000181d93e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826cdea0)(lVar6,0);
                  return;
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


