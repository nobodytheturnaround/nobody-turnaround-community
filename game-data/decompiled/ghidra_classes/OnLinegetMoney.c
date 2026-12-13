// ==== OnLinegetMoney$$get_panelstate @ 18091e940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t OnLinegetMoney__get_panelstate(OnLinegetMoney_o *__this,MethodInfo *method)

{
  return (__this->fields)._panelstatae;
}


// ==== OnLinegetMoney$$set_panelstate @ 18091e950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__set_panelstate(OnLinegetMoney_o *__this,uint8_t value,MethodInfo *method)

{
  float fVar1;
  OnLinegetMoneyViewCom_o *pOVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *pOVar7;
  UnityEngine_UI_InputField_o *pUVar8;
  UnityEngine_UI_Button_o *pUVar9;
  longlong *plVar10;
  UnityEngine_UI_Text_o *pUVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  code *pcVar18;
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
  
  if (DAT_1826c4e51 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e51 = '\x01';
  }
  (__this->fields)._panelstatae = value;
  pOVar2 = (__this->fields)._viewCom;
  if ((pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) &&
     (pUVar8 = OnLinegetMoneyViewCom__get_UInputMoney_InputField(pOVar2,(MethodInfo *)0x0),
     pUVar8 != (UnityEngine_UI_InputField_o *)0x0)) {
    UnityEngine_UI_InputField__SetText(pUVar8,STR_0_26d6b90,0,0);
    (__this->fields).getmoney = 0.0;
    pOVar2 = (__this->fields)._viewCom;
    if ((__this->fields)._panelstatae == 1) {
      if (((pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) &&
          (pUVar9 = OnLinegetMoneyViewCom__get_UDTiXianBtn_Button(pOVar2,(MethodInfo *)0x0),
          pUVar9 != (UnityEngine_UI_Button_o *)0x0)) &&
         (plVar10 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar9,0),
         plVar10 != (longlong *)0x0)) {
        local_68 = CONCAT44(_UNK_182367074,_DAT_182367070);
        uStack_60 = CONCAT44(_UNK_18236707c,_UNK_182367078);
        (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_68,*(undefined8 *)(*plVar10 + 0x2a8));
        pOVar2 = (__this->fields)._viewCom;
        if (((pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) &&
            (pUVar9 = OnLinegetMoneyViewCom__get_UDCunRuBtn_Button(pOVar2,(MethodInfo *)0x0),
            pUVar9 != (UnityEngine_UI_Button_o *)0x0)) &&
           (plVar10 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar9,0),
           plVar10 != (longlong *)0x0)) {
          local_68 = CONCAT44(_UNK_182367574,_DAT_182367570);
          uStack_60 = CONCAT44(_UNK_18236757c,_UNK_182367578);
          (**(code **)(*plVar10 + 0x2a0))(plVar10);
          pOVar2 = (__this->fields)._viewCom;
          if (pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) {
            pUVar11 = OnLinegetMoneyViewCom__get_UTitleTips_Text(pOVar2,(MethodInfo *)0x0);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 != (System_Object_array *)0x0) {
              if ((STR______26f9fb0 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(STR______26f9fb0,(((pSVar13->obj).klass)->_1).element_class
                                        ), lVar14 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar13->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar13->m_Items[0] = STR______26f9fb0;
              if ((pLVar12 != (LanguageTools_o *)0x0) &&
                 (LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                 pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
                pOVar2 = (__this->fields)._viewCom;
                if (pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) {
                  pUVar11 = OnLinegetMoneyViewCom__get_UYuEText_Text(pOVar2,(MethodInfo *)0x0);
                  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar13 != (System_Object_array *)0x0) {
                    if ((STR________26fa068 != (Il2CppObject *)0x0) &&
                       (lVar14 = FUN_18011e180(STR________26fa068,
                                               (((pSVar13->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if ((int)pSVar13->max_length == 0) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pSVar13->m_Items[0] = STR________26fa068;
                    if (pLVar12 != (LanguageTools_o *)0x0) {
                      pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar4 = (pFVar3->fields).m_PlayerManager,
                           pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                          (pOVar6 = (pFVar4->fields).GetOnLineShopSystem,
                          pOVar6 != (OnLineShopSystem_o *)0x0)) &&
                         (pOVar7 = (pOVar6->fields)._model, pOVar7 != (OnLineShopModel_o *)0x0)) {
                        fVar1 = (pOVar7->fields)._onlineMoney;
                        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        local_res10[0] = Tools__FloatToN2(fVar1,(MethodInfo *)0x0);
                        uVar16 = FUN_18011de60(float_TypeInfo,local_res10);
                        uVar17 = STR__0___1___26f9e08;
                        local_68 = 0;
                        uStack_60 = 0;
                        local_58 = 0;
                        uStack_50 = 0;
                        FUN_181694f60(&local_68,pSVar15,uVar16);
                        local_48 = (undefined4)local_68;
                        uStack_44 = local_68._4_4_;
                        uStack_40 = (undefined4)uStack_60;
                        uStack_3c = uStack_60._4_4_;
                        local_38 = (undefined4)local_58;
                        uStack_34 = local_58._4_4_;
                        uStack_30 = (undefined4)uStack_50;
                        uStack_2c = uStack_50._4_4_;
                        uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
                        if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar11,uVar17,(pUVar11->klass->vtable)._75_set_text.method);
                          pOVar2 = (__this->fields)._viewCom;
                          if (pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) {
                            pUVar9 = OnLinegetMoneyViewCom__get_UGetAllBtn_Button
                                               (pOVar2,(MethodInfo *)0x0);
                            if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar18 == (code *)0x0) {
                                  uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826cda70 = pcVar18;
                              }
                              lVar14 = (*DAT_1826cda70)(pUVar9);
                              if (lVar14 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar18 == (code *)0x0) {
                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826ccce0 = pcVar18;
                                }
                                uVar17 = 1;
                                goto LAB_18091ed65;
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
    else if (((pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) &&
             (pUVar9 = OnLinegetMoneyViewCom__get_UDTiXianBtn_Button(pOVar2,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_UI_Button_o *)0x0)) &&
            (plVar10 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar9,0),
            plVar10 != (longlong *)0x0)) {
      local_68 = CONCAT44(_UNK_182367574,_DAT_182367570);
      uStack_60 = CONCAT44(_UNK_18236757c,_UNK_182367578);
      (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_68,*(undefined8 *)(*plVar10 + 0x2a8));
      pOVar2 = (__this->fields)._viewCom;
      if (((pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) &&
          (pUVar9 = OnLinegetMoneyViewCom__get_UDCunRuBtn_Button(pOVar2,(MethodInfo *)0x0),
          pUVar9 != (UnityEngine_UI_Button_o *)0x0)) &&
         (plVar10 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar9,0),
         plVar10 != (longlong *)0x0)) {
        local_68 = CONCAT44(_UNK_182367074,_DAT_182367070);
        uStack_60 = CONCAT44(_UNK_18236707c,_UNK_182367078);
        (**(code **)(*plVar10 + 0x2a0))(plVar10);
        pOVar2 = (__this->fields)._viewCom;
        if (pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) {
          pUVar11 = OnLinegetMoneyViewCom__get_UTitleTips_Text(pOVar2,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((STR______26fa158 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR______26fa158,(((pSVar13->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR______26fa158;
            if ((pLVar12 != (LanguageTools_o *)0x0) &&
               (LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
               pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
              pOVar2 = (__this->fields)._viewCom;
              if (pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) {
                pUVar11 = OnLinegetMoneyViewCom__get_UYuEText_Text(pOVar2,(MethodInfo *)0x0);
                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar13 != (System_Object_array *)0x0) {
                  if ((STR________26f9de0 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR________26f9de0,
                                             (((pSVar13->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((int)pSVar13->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pSVar13->m_Items[0] = STR________26f9de0;
                  if (pLVar12 != (LanguageTools_o *)0x0) {
                    pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar4 = (pFVar3->fields).m_PlayerManager,
                        pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
                      fVar1 = (pPVar5->fields)._money;
                      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      local_res10[0] = Tools__FloatToN2(fVar1,(MethodInfo *)0x0);
                      uVar16 = FUN_18011de60(float_TypeInfo,local_res10);
                      uVar17 = STR__0___1__26fa498;
                      local_68 = 0;
                      uStack_60 = 0;
                      local_58 = 0;
                      uStack_50 = 0;
                      FUN_181694f60(&local_68,pSVar15,uVar16);
                      local_48 = (undefined4)local_68;
                      uStack_44 = local_68._4_4_;
                      uStack_40 = (undefined4)uStack_60;
                      uStack_3c = uStack_60._4_4_;
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
                      if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar11,uVar17,(pUVar11->klass->vtable)._75_set_text.method);
                        pOVar2 = (__this->fields)._viewCom;
                        if ((pOVar2 != (OnLinegetMoneyViewCom_o *)0x0) &&
                           (pUVar9 = OnLinegetMoneyViewCom__get_UGetAllBtn_Button
                                               (pOVar2,(MethodInfo *)0x0),
                           pUVar9 != (UnityEngine_UI_Button_o *)0x0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar18 == (code *)0x0) {
                              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar17,0);
                            }
                            DAT_1826cda70 = pcVar18;
                          }
                          lVar14 = (*DAT_1826cda70)(pUVar9);
                          if (lVar14 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar18 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826ccce0 = pcVar18;
                            }
                            uVar17 = 0;
LAB_18091ed65:
                    /* WARNING: Could not recover jumptable at 0x00018091ed81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*DAT_1826ccce0)(lVar14,uVar17);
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


// ==== OnLinegetMoney$$OnInit @ 18091f1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__OnInit(OnLinegetMoney_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar1;
  undefined8 *puVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  OnLinegetMoneyViewCom_o *pOVar6;
  UnityEngine_UI_InputField_o *pUVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e53 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e53 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pOVar6 = (OnLinegetMoneyViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields)._viewCom = pOVar6;
  if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
    pUVar7 = OnLinegetMoneyViewCom__get_UInputMoney_InputField(pOVar6,(MethodInfo *)0x0);
    if ((pUVar7 != (UnityEngine_UI_InputField_o *)0x0) &&
       ((pUVar7->fields).m_OnValueChanged != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners();
      pOVar6 = (__this->fields)._viewCom;
      if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
        pUVar7 = OnLinegetMoneyViewCom__get_UInputMoney_InputField(pOVar6,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_UI_InputField_o *)0x0) {
          pUVar1 = (pUVar7->fields).m_OnValueChanged;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<string>_TypeInfo);
          puVar2 = Method_OnLinegetMoney_<OnInit>b__6_0__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_OnLinegetMoney_<OnInit>b__6_0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar2;
          *(OnLinegetMoney_o **)(lVar8 + 0x20) = __this;
          if (pUVar1 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
            puVar2 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<string>_AddListener__ + 0x18) + 0xc0)
            ;
            uVar9 = (*(code *)*puVar2)(lVar8,puVar2);
            UnityEngine_Events_UnityEventBase__AddCall(pUVar1,uVar9,0);
            pOVar6 = (__this->fields)._viewCom;
            if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
              pUVar10 = OnLinegetMoneyViewCom__get_UGetAllBtn_Button(pOVar6,(MethodInfo *)0x0);
              if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                 ((pUVar10->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
              {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                pOVar6 = (__this->fields)._viewCom;
                if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                  pUVar10 = OnLinegetMoneyViewCom__get_UGetAllBtn_Button(pOVar6,(MethodInfo *)0x0);
                  if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar3 = (pUVar10->fields).m_OnClick;
                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar2 = Method_OnLinegetMoney_<OnInit>b__6_1__;
                    *(undefined8 *)(lVar8 + 0x10) = *Method_OnLinegetMoney_<OnInit>b__6_1__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar2;
                    *(OnLinegetMoney_o **)(lVar8 + 0x20) = __this;
                    if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0);
                      pOVar6 = (__this->fields)._viewCom;
                      if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                        pUVar10 = OnLinegetMoneyViewCom__get_UDCancelBtn_Button
                                            (pOVar6,(MethodInfo *)0x0);
                        if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                           ((pUVar10->fields).m_OnClick !=
                            (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                          pOVar6 = (__this->fields)._viewCom;
                          if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                            pUVar10 = OnLinegetMoneyViewCom__get_UDCancelBtn_Button
                                                (pOVar6,(MethodInfo *)0x0);
                            if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar3 = (pUVar10->fields).m_OnClick;
                              if ((((OnLinegetMoney_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((OnLinegetMoney_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pUVar11 = OnLinegetMoney_<>c_TypeInfo->static_fields->__9__6_2;
                              if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
                                if ((((OnLinegetMoney_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((OnLinegetMoney_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar4 = (Il2CppObject *)
                                         OnLinegetMoney_<>c_TypeInfo->static_fields->__9;
                                pUVar11 = (UnityEngine_Events_UnityAction_o *)
                                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                piVar5 = Method_OnLinegetMoney_<>c_<OnInit>b__6_2__;
                                (pUVar11->fields).super.super.method_ptr =
                                     *Method_OnLinegetMoney_<>c_<OnInit>b__6_2__;
                                (pUVar11->fields).super.super.method = (intptr_t)piVar5;
                                (pUVar11->fields).super.super.m_target = pIVar4;
                                OnLinegetMoney_<>c_TypeInfo->static_fields->__9__6_2 = pUVar11;
                              }
                              if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar3,pUVar11,0);
                                pOVar6 = (__this->fields)._viewCom;
                                if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                                  pUVar10 = OnLinegetMoneyViewCom__get_UDConfirmBtn_Button
                                                      (pOVar6,(MethodInfo *)0x0);
                                  if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                                     ((pUVar10->fields).m_OnClick !=
                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                                    pOVar6 = (__this->fields)._viewCom;
                                    if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                                      pUVar10 = OnLinegetMoneyViewCom__get_UDConfirmBtn_Button
                                                          (pOVar6,(MethodInfo *)0x0);
                                      if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar3 = (pUVar10->fields).m_OnClick;
                                        lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar2 = Method_OnLinegetMoney_<OnInit>b__6_3__;
                                        *(undefined8 *)(lVar8 + 0x10) =
                                             *Method_OnLinegetMoney_<OnInit>b__6_3__;
                                        *(undefined8 **)(lVar8 + 0x28) = puVar2;
                                        *(OnLinegetMoney_o **)(lVar8 + 0x20) = __this;
                                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0)
                                          ;
                                          pOVar6 = (__this->fields)._viewCom;
                                          if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                                            pUVar10 = OnLinegetMoneyViewCom__get_UDTiXianBtn_Button
                                                                (pOVar6,(MethodInfo *)0x0);
                                            if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                                               ((pUVar10->fields).m_OnClick !=
                                                (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                            {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        ();
                                              pOVar6 = (__this->fields)._viewCom;
                                              if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                                                pUVar10 = 
                                                  OnLinegetMoneyViewCom__get_UDTiXianBtn_Button
                                                            (pOVar6,(MethodInfo *)0x0);
                                                if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                  pUVar3 = (pUVar10->fields).m_OnClick;
                                                  lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar2 = Method_OnLinegetMoney_<OnInit>b__6_4__;
                                                  *(undefined8 *)(lVar8 + 0x10) =
                                                       *Method_OnLinegetMoney_<OnInit>b__6_4__;
                                                  *(undefined8 **)(lVar8 + 0x28) = puVar2;
                                                  *(OnLinegetMoney_o **)(lVar8 + 0x20) = __this;
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,lVar8,0);
                                                    pOVar6 = (__this->fields)._viewCom;
                                                    if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                                                      pUVar10 = 
                                                  OnLinegetMoneyViewCom__get_UDCunRuBtn_Button
                                                            (pOVar6,(MethodInfo *)0x0);
                                                  if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     ((pUVar10->fields).m_OnClick !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            ();
                                                  pOVar6 = (__this->fields)._viewCom;
                                                  if (pOVar6 != (OnLinegetMoneyViewCom_o *)0x0) {
                                                    pUVar10 = 
                                                  OnLinegetMoneyViewCom__get_UDCunRuBtn_Button
                                                            (pOVar6,(MethodInfo *)0x0);
                                                  if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar10->fields).m_OnClick;
                                                    lVar8 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar2 = Method_OnLinegetMoney_<OnInit>b__6_5__;
                                                  *(undefined8 *)(lVar8 + 0x10) =
                                                       *Method_OnLinegetMoney_<OnInit>b__6_5__;
                                                  *(undefined8 **)(lVar8 + 0x28) = puVar2;
                                                  *(OnLinegetMoney_o **)(lVar8 + 0x20) = __this;
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,lVar8,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLinegetMoney$$ShowPanel @ 18091f650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__ShowPanel
               (OnLinegetMoney_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  OnLinegetMoney__set_panelstate(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== OnLinegetMoney$$HidePanel @ 18091f680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__HidePanel(OnLinegetMoney_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4e71 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e71 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xca,(MethodInfo *)0x0);
  return;
}


// ==== OnLinegetMoney$$.ctor @ 18091f730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney___ctor(OnLinegetMoney_o *__this,MethodInfo *method)

{
  (__this->fields)._panelstatae = 1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== OnLinegetMoney$$<OnInit>b__6_0 @ 18091f750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__<OnInit>b__6_0(OnLinegetMoney_o *__this,System_String_o *s,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  OnLinegetMoneyViewCom_o *pOVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *pOVar7;
  char cVar8;
  undefined8 uVar9;
  UnityEngine_UI_InputField_o *pUVar10;
  float fVar11;
  float fVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e45 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e45 = '\x01';
  }
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pfVar1 = &(__this->fields).getmoney;
  cVar8 = System_Single__TryParse(s,0xe7,uVar9,pfVar1,0);
  if (cVar8 == '\0') {
    pOVar5 = (__this->fields)._viewCom;
    if ((pOVar5 != (OnLinegetMoneyViewCom_o *)0x0) &&
       (pUVar10 = OnLinegetMoneyViewCom__get_UInputMoney_InputField(pOVar5,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_UI_InputField_o *)0x0)) {
      UnityEngine_UI_InputField__SetText(pUVar10,STR_0_26d6b90,0,0);
      *pfVar1 = 0.0;
      return;
    }
  }
  else {
    fVar12 = *pfVar1;
    if (fVar12 < 0.0) {
      fVar12 = (float)((uint)fVar12 ^ DAT_182367740);
      *pfVar1 = fVar12;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields)._panelstatae == 1) {
      if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
          || (pOVar6 = (pFVar3->fields).GetOnLineShopSystem, pOVar6 == (OnLineShopSystem_o *)0x0))
         || (pOVar7 = (pOVar6->fields)._model, pOVar7 == (OnLineShopModel_o *)0x0))
      goto LAB_18091f955;
      fVar11 = (pOVar7->fields)._onlineMoney;
      if (fVar12 <= fVar11) {
        return;
      }
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar11 = Tools__FloatToN2(fVar11,(MethodInfo *)0x0);
    }
    else {
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
      goto LAB_18091f955;
      fVar11 = (float)(int)(pPVar4->fields)._money;
      if (fVar12 <= fVar11) {
        return;
      }
    }
    *pfVar1 = fVar11;
    pOVar5 = (__this->fields)._viewCom;
    if (pOVar5 != (OnLinegetMoneyViewCom_o *)0x0) {
      pUVar10 = OnLinegetMoneyViewCom__get_UInputMoney_InputField(pOVar5,(MethodInfo *)0x0);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar9 = System_Number__FormatSingle();
      if (pUVar10 != (UnityEngine_UI_InputField_o *)0x0) {
        UnityEngine_UI_InputField__SetText(pUVar10,uVar9,0,0);
        return;
      }
    }
  }
LAB_18091f955:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLinegetMoney$$<OnInit>b__6_1 @ 18091f960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__<OnInit>b__6_1(OnLinegetMoney_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnLinegetMoneyViewCom_o *__this_01;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopModel_o *pOVar4;
  UnityEngine_UI_InputField_o *pUVar5;
  undefined8 uVar6;
  float fVar7;
  
  if (DAT_1826c4e30 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e30 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields)._viewCom;
    if (__this_01 != (OnLinegetMoneyViewCom_o *)0x0) {
      pUVar5 = OnLinegetMoneyViewCom__get_UInputMoney_InputField(__this_01,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
          && (pOVar3 = (pFVar2->fields).GetOnLineShopSystem, pOVar3 != (OnLineShopSystem_o *)0x0))
         && (pOVar4 = (pOVar3->fields)._model, pOVar4 != (OnLineShopModel_o *)0x0)) {
        fVar7 = (pOVar4->fields)._onlineMoney;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar7 = Tools__FloatToN2(fVar7,(MethodInfo *)0x0);
        uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar6 = System_Number__FormatSingle(fVar7,0,uVar6,0);
        if (pUVar5 != (UnityEngine_UI_InputField_o *)0x0) {
          UnityEngine_UI_InputField__SetText(pUVar5,uVar6,0,0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              )) && ((pOVar3 = (pFVar2->fields).GetOnLineShopSystem,
                     pOVar3 != (OnLineShopSystem_o *)0x0 &&
                     (pOVar4 = (pOVar3->fields)._model, pOVar4 != (OnLineShopModel_o *)0x0)))) {
            fVar7 = Tools__FloatToN2((pOVar4->fields)._onlineMoney,(MethodInfo *)0x0);
            (__this->fields).getmoney = fVar7;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLinegetMoney$$<OnInit>b__6_3 @ 18091fb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__<OnInit>b__6_3(OnLinegetMoney_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  FrameWork_UIManager_o *pFVar6;
  OnLineShopSystem_o *pOVar7;
  OnLineShopModel_o *pOVar8;
  TransitionPanel_o *pTVar9;
  longlong *plVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  longlong lVar16;
  OnlineShopPanel_o *__this_01;
  float fVar17;
  float local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4df2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df2 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180920254;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  if ((__this->fields)._panelstatae == 1) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pOVar7 = (pFVar4->fields).GetOnLineShopSystem, pOVar7 == (OnLineShopSystem_o *)0x0)) ||
       (pOVar8 = (pOVar7->fields)._model, pOVar8 == (OnLineShopModel_o *)0x0)) goto LAB_180920254;
    fVar17 = (__this->fields).getmoney;
    pfVar1 = &(pOVar8->fields)._onlineMoney;
    if (*pfVar1 <= fVar17 && fVar17 != *pfVar1) {
      return;
    }
    if (0.0 < fVar17) {
      pPVar5 = (pFVar4->fields).PlayerConf;
      if (pPVar5 == (PlayerConf_o *)0x0) goto LAB_180920254;
      PlayerConf__set_money(pPVar5,fVar17 + (pPVar5->fields)._money,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar6 = (pFVar3->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180920254;
      pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_180920254;
      if ((STR____26db100 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR____26db100,(((pSVar12->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR____26db100;
      if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_180920254;
      pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
      local_res18[0] = (__this->fields).getmoney;
      uVar15 = FUN_18011de60(float_TypeInfo,local_res18);
      lVar13 = System_String__Concat(pSVar14,STR____27056b8,uVar15,0);
      if (plVar10 == (longlong *)0x0) goto LAB_180920254;
      if ((lVar13 != 0) &&
         (lVar16 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar16 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)plVar10[3] == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar10[4] = lVar13;
      local_res18[0] = 1.4013e-45;
      lVar13 = FUN_18011de60(int_TypeInfo,local_res18);
      if ((lVar13 != 0) &&
         (lVar16 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar16 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar10 + 3) < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar10[5] = lVar13;
      if (pTVar9 == (TransitionPanel_o *)0x0) goto LAB_180920254;
      (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)(pTVar9);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
          || (pOVar7 = (pFVar4->fields).GetOnLineShopSystem, pOVar7 == (OnLineShopSystem_o *)0x0))
         || (pOVar8 = (pOVar7->fields)._model, pOVar8 == (OnLineShopModel_o *)0x0))
      goto LAB_180920254;
      OnLineShopModel__set_OnlineMoney
                (pOVar8,(pOVar8->fields)._onlineMoney - (__this->fields).getmoney,(MethodInfo *)0x0)
      ;
    }
  }
  else {
    fVar17 = (__this->fields).getmoney;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_180920254;
    fVar2 = (pPVar5->fields)._money;
    if (fVar2 < fVar17) {
      return;
    }
    if (0.0 < fVar17) {
      PlayerConf__set_money(pPVar5,fVar2 - fVar17,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar6 = (pFVar3->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0))
      goto LAB_180920254;
      pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar10 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_180920254;
      if ((STR______26fa048 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR______26fa048,(((pSVar12->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR______26fa048;
      if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_180920254;
      pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
      local_res18[0] = (__this->fields).getmoney;
      uVar15 = FUN_18011de60(float_TypeInfo,local_res18);
      lVar13 = System_String__Concat(pSVar14,STR____27056b8,uVar15,0);
      if (plVar10 == (longlong *)0x0) goto LAB_180920254;
      if ((lVar13 != 0) &&
         (lVar16 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar16 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)plVar10[3] == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar10[4] = lVar13;
      local_res18[0] = 1.4013e-45;
      lVar13 = FUN_18011de60(int_TypeInfo,local_res18);
      if ((lVar13 != 0) &&
         (lVar16 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar16 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar10 + 3) < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar10[5] = lVar13;
      if (pTVar9 == (TransitionPanel_o *)0x0) goto LAB_180920254;
      (*(pTVar9->klass->vtable)._10_ShowPanel.methodPtr)
                (pTVar9,plVar10,(pTVar9->klass->vtable)._10_ShowPanel.method);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (pOVar7 = (pFVar4->fields).GetOnLineShopSystem, pOVar7 == (OnLineShopSystem_o *)0x0))
      goto LAB_180920254;
      pOVar8 = (pOVar7->fields)._model;
      fVar17 = (__this->fields).getmoney;
      if (pOVar8 == (OnLineShopModel_o *)0x0) goto LAB_180920254;
      if (DAT_1826c4e50 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376a0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x376a4 + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4e50 = '\x01';
      }
      fVar17 = fVar17 + (pOVar8->fields)._onlineMoney;
      (pOVar8->fields)._onlineMoney = fVar17;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar17 = Tools__FloatToN2(fVar17,(MethodInfo *)0x0);
      (pOVar8->fields)._onlineMoney = fVar17;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180920254;
      pFVar6 = (pFVar3->fields).m_UIManager;
      if ((pFVar6 != (FrameWork_UIManager_o *)0x0) &&
         (__this_01 = (OnlineShopPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar6,0x93,Method_FrameWork_UIManager_GetPanel<OnlineShopPanel>__)
         , __this_01 != (OnlineShopPanel_o *)0x0)) {
        OnlineShopPanel__RefreshPlayerMoney(__this_01,(MethodInfo *)0x0);
      }
    }
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar6 = (pFVar3->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__PopPanel(pFVar6,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar3->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
      pTVar9 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar6,0x93,Method_FrameWork_UIManager_GetPanel<OnlineShopPanel>__);
      if (pTVar9 != (TransitionPanel_o *)0x0) {
        (*(pTVar9->klass->vtable)._7_OnRecovery.methodPtr)
                  (pTVar9,(pTVar9->klass->vtable)._7_OnRecovery.method);
      }
      return;
    }
  }
LAB_180920254:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnLinegetMoney$$<OnInit>b__6_4 @ 180920310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__<OnInit>b__6_4(OnLinegetMoney_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4e4f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e4f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  OnLinegetMoney__set_panelstate(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== OnLinegetMoney$$<OnInit>b__6_5 @ 1809203c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney__<OnInit>b__6_5(OnLinegetMoney_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4e1a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x379e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e1a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  OnLinegetMoney__set_panelstate(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== OnLinegetMoney.<>c$$.cctor @ 180920470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney_<>c___cctor(MethodInfo *method)

{
  OnLinegetMoney___c_o *pOVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e3c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e3c = '\x01';
  }
  pOVar1 = (OnLinegetMoney___c_o *)FUN_18011e230(OnLinegetMoney_<>c_TypeInfo);
  OnLinegetMoney_<>c_TypeInfo->static_fields->__9 = pOVar1;
  return;
}


// ==== OnLinegetMoney.<>c$$<OnInit>b__6_2 @ 1809204f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLinegetMoney_<>c__<OnInit>b__6_2(OnLinegetMoney___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  TransitionPanel_o *pTVar3;
  
  if (DAT_1826c4e6c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e6c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(pFVar2,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
        pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar2,0x93,Method_FrameWork_UIManager_GetPanel<OnlineShopPanel>__);
        if (pTVar3 == (TransitionPanel_o *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0001809205f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pTVar3->klass->vtable)._7_OnRecovery.methodPtr)
                  (pTVar3,(pTVar3->klass->vtable)._7_OnRecovery.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


