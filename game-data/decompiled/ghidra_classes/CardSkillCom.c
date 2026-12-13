// ==== CardSkillCom$$get_gameManager @ 1804a6bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillGameManager_o * CardSkillCom__get_gameManager(CardSkillCom_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3513 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf570 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3513 = '\x01';
  }
  return CardSkillGameManager_TypeInfo->static_fields->SP;
}


// ==== CardSkillCom$$SetPos @ 1804a6c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__SetPos
               (CardSkillCom_o *__this,UnityEngine_Vector3_o *v3,UnityEngine_Vector3_o *target,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (v3->fields).y;
  fVar1 = (v3->fields).z;
  (__this->fields).nowPos.fields.x = (v3->fields).x;
  (__this->fields).nowPos.fields.y = fVar2;
  fVar2 = (target->fields).x;
  fVar3 = (target->fields).y;
  (__this->fields).nowPos.fields.z = fVar1;
  fVar1 = (target->fields).z;
  (__this->fields).ResetPos.fields.x = fVar2;
  (__this->fields).ResetPos.fields.y = fVar3;
  (__this->fields).ResetPos.fields.z = fVar1;
  return;
}


// ==== CardSkillCom$$Loading @ 1804a6c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__Loading(CardSkillCom_o *__this,float x,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3560 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf548 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf54c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3560 = '\x01';
  }
  uVar6._0_4_ = (__this->fields).nowPos.fields.x;
  uVar6._4_4_ = (__this->fields).nowPos.fields.y;
  fVar9 = (__this->fields).nowPos.fields.z;
  local_60 = CONCAT44(local_60._4_4_,fVar9);
  uVar1 = (__this->fields).ResetPos.fields.x;
  uVar2 = (__this->fields).ResetPos.fields.y;
  fVar3 = (__this->fields).ResetPos.fields.z;
  local_68 = uVar6;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar7 = ((float)(undefined4)uVar6 - (float)uVar1) * x + (float)local_68;
  fVar8 = ((float)uVar6._4_4_ - (float)uVar2) * x + local_68._4_4_;
  fVar9 = (fVar9 - fVar3) * x + (float)local_60;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = CONCAT44(fVar8,fVar7);
  local_60 = CONCAT44(local_60._4_4_,fVar9);
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb220 = pcVar4;
  }
  (*DAT_1826cb220)(lVar5,&local_68);
  return;
}


// ==== CardSkillCom$$Initialization @ 1804a6e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__Initialization
               (CardSkillCom_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this_00;
  SmallGame_CardUI_o *pSVar4;
  UnityEngine_UI_Image_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  intptr_t *piVar8;
  longlong lVar9;
  System_Action_Sprite__o *action;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  SmallGamePointerEvent_o *pSVar14;
  System_Action_PointerEventData__o *pSVar15;
  int iVar16;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar16 = 0;
  if (DAT_1826c34f7 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf540 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf544 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f7 = '\x01';
  }
  (__this->fields).nowcard = card;
  if (card != (SmallGame_CSCard_o *)0x0) {
    pSVar10 = (card->fields).cardIcon;
    lVar9 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(undefined2 *)(lVar9 + 0x20) = 0x3b;
      if (pSVar10 != (System_String_o *)0x0) {
        lVar9 = System_String__SplitInternal(pSVar10,lVar9,0x7fffffff,0,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar3->fields).m_ResTools, lVar9 != 0)) {
          if (*(int *)(lVar9 + 0x18) == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar10 = *(System_String_o **)(lVar9 + 0x20);
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar8 = Method_CardSkillCom_<Initialization>b__11_0__;
          (action->fields).super.super.method_ptr = *Method_CardSkillCom_<Initialization>b__11_0__;
          (action->fields).super.super.method = (intptr_t)piVar8;
          (action->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (ResTools_o *)0x0) {
            ResTools__LoadSprite(__this_00,pSVar10,action,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).cardpanel;
            if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
              pUVar5 = (pSVar4->fields).backImg;
              lVar9 = FUN_1804c1630();
              if ((lVar9 != 0) && (lVar9 = *(longlong *)(lVar9 + 0x2c8), lVar9 != 0)) {
                uVar1 = (card->fields).cardRank;
                if (*(uint *)(lVar9 + 0x18) <= uVar1) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_sprite
                            (pUVar5,*(undefined8 *)(lVar9 + 0x20 + (longlong)(int)uVar1 * 8));
                  pSVar4 = (__this->fields).cardpanel;
                  if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                    pUVar6 = (pSVar4->fields).name;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pSVar10 = (card->fields).cardName;
                    if (pars != (System_Object_array *)0x0) {
                      if (pSVar10 != (System_String_o *)0x0) {
                        lVar9 = FUN_18011e180(pSVar10,(((pars->obj).klass)->_1).element_class);
                        if (lVar9 == 0) {
                          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar11,0);
                        }
                      }
                      if ((int)pars->max_length == 0) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      pars->m_Items[0] = (Il2CppObject *)pSVar10;
                      if (__this_01 != (LanguageTools_o *)0x0) {
                        pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar6,pSVar10,(pUVar6->klass->vtable)._75_set_text.method);
                          pSVar4 = (__this->fields).cardpanel;
                          if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                            pUVar6 = (pSVar4->fields).attackNum;
                            iVar2 = (card->fields).cardATK;
                            uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            uVar11 = System_Number__FormatInt32(iVar2,0,uVar11,0);
                            if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar6,uVar11,(pUVar6->klass->vtable)._75_set_text.method);
                              pSVar4 = (__this->fields).cardpanel;
                              if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                                pUVar6 = (pSVar4->fields).hp;
                                iVar2 = (card->fields).cardHP;
                                uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                uVar11 = System_Number__FormatInt32(iVar2,0,uVar11,0);
                                if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar6,uVar11,
                                             (pUVar6->klass->vtable)._75_set_text.method);
                                  pSVar4 = (__this->fields).cardpanel;
                                  if ((pSVar4 != (SmallGame_CardUI_o *)0x0) &&
                                     (pUVar6 = (pSVar4->fields).rank,
                                     pUVar6 != (UnityEngine_UI_Text_o *)0x0)) {
                                    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar6,STR__270fd88,
                                               (pUVar6->klass->vtable)._75_set_text.method);
                                    pSVar4 = (__this->fields).cardpanel;
                                    if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                                      pUVar6 = (pSVar4->fields).attackRange;
                                      local_res8[0] = (card->fields).cardRangMin;
                                      uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                                      local_res8[0] = (card->fields).cardRange;
                                      uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                                      uVar11 = System_String__Concat(uVar11,STR___271b430,uVar12,0);
                                      if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar6,uVar11,
                                                   (pUVar6->klass->vtable)._75_set_text.method);
                                        for (; iVar16 < (card->fields).cardRank; iVar16 = iVar16 + 1
                                            ) {
                                          lVar9 = FUN_1804c1630();
                                          if ((lVar9 == 0) ||
                                             (lVar9 = *(longlong *)(lVar9 + 0x2a0), lVar9 == 0))
                                          goto LAB_1804a739b;
                                          if (*(int *)(lVar9 + 0x18) == 0) {
                                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar11,0);
                                          }
                                          uVar11 = *(undefined8 *)(lVar9 + 0x20);
                                          pSVar4 = (__this->fields).cardpanel;
                                          if (pSVar4 == (SmallGame_CardUI_o *)0x0)
                                          goto LAB_1804a739b;
                                          pUVar7 = (pSVar4->fields).starsTrans;
                                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) !=
                                               0) && ((UnityEngine_Object_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          lVar9 = UnityEngine_Object__Instantiate<object>
                                                            (uVar11,pUVar7,
                                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                          if (lVar9 == 0) goto LAB_1804a739b;
                                          lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                          lVar13 = FUN_1804c1630();
                                          if ((lVar13 == 0) ||
                                             (lVar13 = *(longlong *)(lVar13 + 0x2d0), lVar13 == 0))
                                          goto LAB_1804a739b;
                                          if (*(int *)(lVar13 + 0x18) == 0) {
                                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar11,0);
                                          }
                                          if (lVar9 == 0) goto LAB_1804a739b;
                                          UnityEngine_UI_Image__set_sprite
                                                    (lVar9,*(undefined8 *)(lVar13 + 0x20),0);
                                        }
                                        pSVar14 = (SmallGamePointerEvent_o *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (__this,
                                                  Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__
                                                  );
                                        (__this->fields).OnEvent = pSVar14;
                                        pSVar15 = (System_Action_PointerEventData__o *)
                                                  FUN_18011e230(
                                                  System_Action<PointerEventData>_TypeInfo);
                                        piVar8 = Method_CardSkillCom_OnDown__;
                                        (pSVar15->fields).super.super.method_ptr =
                                             *Method_CardSkillCom_OnDown__;
                                        (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                                        (pSVar15->fields).super.super.m_target =
                                             (Il2CppObject *)__this;
                                        if (pSVar14 != (SmallGamePointerEvent_o *)0x0) {
                                          (pSVar14->fields).PointerDown = pSVar15;
                                          pSVar14 = (__this->fields).OnEvent;
                                          pSVar15 = (System_Action_PointerEventData__o *)
                                                    FUN_18011e230(
                                                  System_Action<PointerEventData>_TypeInfo);
                                          piVar8 = Method_CardSkillCom_OnEnter__;
                                          (pSVar15->fields).super.super.method_ptr =
                                               *Method_CardSkillCom_OnEnter__;
                                          (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                                          (pSVar15->fields).super.super.m_target =
                                               (Il2CppObject *)__this;
                                          if (pSVar14 != (SmallGamePointerEvent_o *)0x0) {
                                            (pSVar14->fields).OnEnter = pSVar15;
                                            pSVar14 = (__this->fields).OnEvent;
                                            pSVar15 = (System_Action_PointerEventData__o *)
                                                      FUN_18011e230(
                                                  System_Action<PointerEventData>_TypeInfo);
                                            piVar8 = Method_CardSkillCom_OnExit__;
                                            (pSVar15->fields).super.super.method_ptr =
                                                 *Method_CardSkillCom_OnExit__;
                                            (pSVar15->fields).super.super.method = (intptr_t)piVar8;
                                            (pSVar15->fields).super.super.m_target =
                                                 (Il2CppObject *)__this;
                                            if (pSVar14 != (SmallGamePointerEvent_o *)0x0) {
                                              (pSVar14->fields).OnExit = pSVar15;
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
LAB_1804a739b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCom$$OnEnter @ 1804a7410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__OnEnter
               (CardSkillCom_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  CardSkillGameManager_o *__this_00;
  undefined8 uVar4;
  
  if (DAT_1826c34e1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf550 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf554 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e1 = '\x01';
  }
  if ((__this->fields).isGet != false) {
    return;
  }
  pUVar1 = (__this->fields).cardAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).cardAim;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1804a7534;
      UnityEngine_Behaviour__set_enabled(pUVar1,1);
    }
    pUVar1 = (__this->fields).cardAim;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR_OnEnter_271ad00,0,0,0);
      __this_00 = (CardSkillGameManager_o *)FUN_1804c1630();
      if (__this_00 != (CardSkillGameManager_o *)0x0) {
        CardSkillGameManager__ShowCardDetails
                  (__this_00,(__this->fields).nowcard,(CardSkillCard_o *)0x0,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804a7534:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCom$$OnExit @ 1804a7540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__OnExit
               (CardSkillCom_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  CardSkillGameManager_o *__this_00;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (DAT_1826c3577 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf558 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf55c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3577 = '\x01';
  }
  if ((__this->fields).isGet != false) {
    return;
  }
  (__this->fields).isExit = true;
  pUVar1 = (__this->fields).cardAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cde70 = pcVar4;
    }
    cVar2 = (*DAT_1826cde70)(pUVar1);
    if (cVar2 == '\0') {
      pUVar1 = (__this->fields).cardAim;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1804a7708;
      UnityEngine_Behaviour__set_enabled(pUVar1,1,0);
    }
    pUVar1 = (__this->fields).cardAim;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      if (DAT_1826d1998 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1998 = pcVar4;
      }
      (*DAT_1826d1998)(pUVar1,0,0,&local_38);
      uVar5 = STR_OnEnter_271ad00;
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d1b88 = pcVar4;
      }
      iVar3 = (*DAT_1826d1b88)(uVar5);
      if (((iVar3 == (int)uStack_30) || (iVar3 == (int)local_38)) || (iVar3 == local_38._4_4_)) {
        pUVar1 = (__this->fields).cardAim;
        if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1804a7708;
        UnityEngine_Animator__Play(pUVar1,STR_OnEnterOver_271bd80,0,0,0);
      }
      __this_00 = (CardSkillGameManager_o *)FUN_1804c1630();
      if (__this_00 != (CardSkillGameManager_o *)0x0) {
        CardSkillGameManager__HideCardDetailsPanel(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804a7708:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCom$$ResetClick @ 1804a7740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__ResetClick(CardSkillCom_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3569 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf560 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3569 = '\x01';
  }
  (__this->fields).isGet = false;
  pUVar1 = (__this->fields).cardAim;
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
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).cardAim;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR_Start_271c118,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCom$$OnDown @ 1804a7830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__OnDown
               (CardSkillCom_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  CardSkillGameManager_o *pCVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pCVar2 = (CardSkillGameManager_o *)FUN_1804c1630();
  if (pCVar2 != (CardSkillGameManager_o *)0x0) {
    CardSkillGameManager__HideCardDetailsPanel(pCVar2,(MethodInfo *)0x0);
    lVar3 = FUN_1804c1630();
    if (lVar3 != 0) {
      if (*(char *)(lVar3 + 0x371) == '\0') {
        return;
      }
      pUVar1 = (__this->fields).cardAim;
      (__this->fields).isGet = true;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar1,0);
        pCVar2 = (CardSkillGameManager_o *)FUN_1804c1630();
        if (pCVar2 != (CardSkillGameManager_o *)0x0) {
          CardSkillGameManager__SetCardSkillCom(pCVar2,__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCom$$<Initialization>b__11_0 @ 1804a78e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCom__<Initialization>b__11_0
               (CardSkillCom_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  SmallGame_CardUI_o *pSVar1;
  UnityEngine_UI_Image_o *pUVar2;
  
  pSVar1 = (__this->fields).cardpanel;
  if (pSVar1 == (SmallGame_CardUI_o *)0x0) {
    return;
  }
  pUVar2 = (pSVar1->fields).cardImg;
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  return;
}


