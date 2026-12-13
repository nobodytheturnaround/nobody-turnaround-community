// ==== GasStationPanel$$OnInit @ 1805e1140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__OnInit(GasStationPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).at;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
    pUVar2 = (__this->fields).audio;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805e11c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GasStationPanel$$OnWillShowPanel @ 1805e1200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__OnWillShowPanel(GasStationPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  undefined8 *puVar4;
  GasStationPanelViewCom_o *pGVar5;
  UnityEngine_UI_Button_o *pUVar6;
  longlong lVar7;
  longlong lVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25d24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b72 = '\x01';
  }
  pGVar5 = (GasStationPanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).viewCom = pGVar5;
  (__this->fields).isUI = false;
  if (pGVar5 != (GasStationPanelViewCom_o *)0x0) {
    pUVar6 = GasStationPanelViewCom__get_UDCloseBtn_Button(pGVar5,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
      lVar7 = UnityEngine_Component__GetComponent<Renderer>(pUVar6);
      if (lVar7 != 0) {
        *(undefined8 *)(lVar7 + 0x18) = 0;
        pGVar5 = (__this->fields).viewCom;
        if (pGVar5 != (GasStationPanelViewCom_o *)0x0) {
          pUVar6 = GasStationPanelViewCom__get_UDCloseBtn_Button(pGVar5,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar6,
                               Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__);
            lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_GasStationPanel_<OnWillShowPanel>b__4_0__;
            *(undefined8 *)(lVar8 + 0x10) = *Method_GasStationPanel_<OnWillShowPanel>b__4_0__;
            *(undefined8 **)(lVar8 + 0x28) = puVar4;
            *(GasStationPanel_o **)(lVar8 + 0x20) = __this;
            if (lVar7 != 0) {
              *(longlong *)(lVar7 + 0x18) = lVar8;
              pGVar5 = (__this->fields).viewCom;
              if (pGVar5 != (GasStationPanelViewCom_o *)0x0) {
                pUVar6 = GasStationPanelViewCom__get_UDCloseBtn_Button(pGVar5,(MethodInfo *)0x0);
                if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                  lVar7 = UnityEngine_Component__GetComponent<Renderer>(pUVar6);
                  if (lVar7 != 0) {
                    *(undefined8 *)(lVar7 + 0x20) = 0;
                    pGVar5 = (__this->fields).viewCom;
                    if (pGVar5 != (GasStationPanelViewCom_o *)0x0) {
                      pUVar6 = GasStationPanelViewCom__get_UDCloseBtn_Button
                                         (pGVar5,(MethodInfo *)0x0);
                      if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                          (pUVar6,
                                           Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__
                                          );
                        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_GasStationPanel_<OnWillShowPanel>b__4_1__;
                        *(undefined8 *)(lVar8 + 0x10) =
                             *Method_GasStationPanel_<OnWillShowPanel>b__4_1__;
                        *(undefined8 **)(lVar8 + 0x28) = puVar4;
                        *(GasStationPanel_o **)(lVar8 + 0x20) = __this;
                        if (lVar7 != 0) {
                          *(longlong *)(lVar7 + 0x20) = lVar8;
                          pGVar5 = (__this->fields).viewCom;
                          if (pGVar5 != (GasStationPanelViewCom_o *)0x0) {
                            pUVar6 = GasStationPanelViewCom__get_UDCloseBtn_Button
                                               (pGVar5,(MethodInfo *)0x0);
                            if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                               ((pUVar6->fields).m_OnClick !=
                                (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners();
                              pGVar5 = (__this->fields).viewCom;
                              if (pGVar5 != (GasStationPanelViewCom_o *)0x0) {
                                pUVar6 = GasStationPanelViewCom__get_UDCloseBtn_Button
                                                   (pGVar5,(MethodInfo *)0x0);
                                if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar1 = (pUVar6->fields).m_OnClick;
                                  if ((((GasStationPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((GasStationPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pUVar9 = GasStationPanel_<>c_TypeInfo->static_fields->__9__4_2;
                                  if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
                                    if ((((GasStationPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((GasStationPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pIVar2 = (Il2CppObject *)
                                             GasStationPanel_<>c_TypeInfo->static_fields->__9;
                                    pUVar9 = (UnityEngine_Events_UnityAction_o *)
                                             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    piVar3 = Method_GasStationPanel_<>c_<OnWillShowPanel>b__4_2__;
                                    (pUVar9->fields).super.super.method_ptr =
                                         *Method_GasStationPanel_<>c_<OnWillShowPanel>b__4_2__;
                                    (pUVar9->fields).super.super.method = (intptr_t)piVar3;
                                    (pUVar9->fields).super.super.m_target = pIVar2;
                                    GasStationPanel_<>c_TypeInfo->static_fields->__9__4_2 = pUVar9;
                                  }
                                  if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar1,pUVar9,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GasStationPanel$$HidePanel @ 1805e14c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__HidePanel(GasStationPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3b8e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25d18 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b8e = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isUI = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb0,(MethodInfo *)0x0);
  return;
}


// ==== GasStationPanel$$ShowPanel @ 1805e1570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__ShowPanel
               (GasStationPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  CarSystem_o *__this_00;
  GasStationPanelViewCom_o *pGVar4;
  PlayerConf_o *pPVar5;
  CarInfo_o *pCVar6;
  UnityEngine_UI_Text_o *pUVar7;
  ItemCarConfig_o *pIVar8;
  undefined8 uVar9;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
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
  
  if (DAT_1826c3b78 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25d2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b78 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
        __this_00 = (pFVar3->fields).GetCarSystem;
        if (__this_00 != (CarSystem_o *)0x0) {
          pCVar6 = CarSystem__GetHaveCarInfoByid
                             (__this_00,*(int32_t *)&pIVar1[1].klass,(MethodInfo *)0x0);
          (__this->fields).mycar = pCVar6;
          pGVar4 = (__this->fields).viewCom;
          if (pGVar4 != (GasStationPanelViewCom_o *)0x0) {
            pUVar7 = GasStationPanelViewCom__get_UOilPrice_Text(pGVar4,(MethodInfo *)0x0);
            pCVar6 = (__this->fields).mycar;
            if ((pCVar6 != (CarInfo_o *)0x0) &&
               (pIVar8 = CarInfo__get_config(pCVar6,(MethodInfo *)0x0),
               pIVar8 != (ItemCarConfig_o *)0x0)) {
              local_res10[0] = (float)(pIVar8->fields).gaslineLable;
              uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars != (System_Object_array *)0x0) {
                if ((STR____2711a58 != (Il2CppObject *)0x0) &&
                   (lVar10 = FUN_18011e180(STR____2711a58,(((pars->obj).klass)->_1).element_class),
                   lVar10 == 0)) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pars->m_Items[0] = STR____2711a58;
                if (__this_01 != (LanguageTools_o *)0x0) {
                  pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                  pCVar6 = (__this->fields).mycar;
                  if ((pCVar6 != (CarInfo_o *)0x0) &&
                     (pIVar8 = CarInfo__get_config(pCVar6,(MethodInfo *)0x0),
                     pIVar8 != (ItemCarConfig_o *)0x0)) {
                    local_res10[0] = (pIVar8->fields).floatOilPrice;
                    uVar12 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar13 = STR__0___1____2__L_26f8cb0;
                    local_78 = 0;
                    uStack_70 = 0;
                    local_68 = 0;
                    uStack_60 = 0;
                    FUN_181695030(&local_78,uVar9,pSVar11,uVar12);
                    local_58 = (undefined4)local_78;
                    uStack_54 = local_78._4_4_;
                    uStack_50 = (undefined4)uStack_70;
                    uStack_4c = uStack_70._4_4_;
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    uVar9 = System_String__FormatHelper(0,uVar13,&local_58,0);
                    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                (pUVar7,uVar9,(pUVar7->klass->vtable)._75_set_text.method);
                      pGVar4 = (__this->fields).viewCom;
                      if (pGVar4 != (GasStationPanelViewCom_o *)0x0) {
                        pUVar7 = GasStationPanelViewCom__get_UOilQuantity_Text
                                           (pGVar4,(MethodInfo *)0x0);
                        local_res10[0] = 0.0;
                        uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
                        uVar9 = STR__0_0_00__26f87e8;
                        local_78 = 0;
                        uStack_70 = 0;
                        local_68 = 0;
                        uStack_60 = 0;
                        FUN_181694ea0(&local_78,uVar13);
                        local_58 = (undefined4)local_78;
                        uStack_54 = local_78._4_4_;
                        uStack_50 = (undefined4)uStack_70;
                        uStack_4c = uStack_70._4_4_;
                        local_48 = (undefined4)local_68;
                        uStack_44 = local_68._4_4_;
                        uStack_40 = (undefined4)uStack_60;
                        uStack_3c = uStack_60._4_4_;
                        uVar9 = System_String__FormatHelper(0,uVar9,&local_58,0);
                        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar7,uVar9,(pUVar7->klass->vtable)._75_set_text.method);
                          pGVar4 = (__this->fields).viewCom;
                          if (pGVar4 != (GasStationPanelViewCom_o *)0x0) {
                            pUVar7 = GasStationPanelViewCom__get_UDConsumeMoney_Text
                                               (pGVar4,(MethodInfo *)0x0);
                            local_res10[0] = 0.0;
                            uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
                            uVar9 = STR__0_0_00__26f87e8;
                            local_78 = 0;
                            uStack_70 = 0;
                            local_68 = 0;
                            uStack_60 = 0;
                            FUN_181694ea0(&local_78,uVar13);
                            local_58 = (undefined4)local_78;
                            uStack_54 = local_78._4_4_;
                            uStack_50 = (undefined4)uStack_70;
                            uStack_4c = uStack_70._4_4_;
                            local_48 = (undefined4)local_68;
                            uStack_44 = local_68._4_4_;
                            uStack_40 = (undefined4)uStack_60;
                            uStack_3c = uStack_60._4_4_;
                            uVar9 = System_String__FormatHelper(0,uVar9,&local_58,0);
                            if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar7,uVar9,(pUVar7->klass->vtable)._75_set_text.method);
                              pGVar4 = (__this->fields).viewCom;
                              if (pGVar4 != (GasStationPanelViewCom_o *)0x0) {
                                pUVar7 = GasStationPanelViewCom__get_UMyMoney_Text
                                                   (pGVar4,(MethodInfo *)0x0);
                                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                                    pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                                   (pPVar5 = (pFVar3->fields).PlayerConf,
                                   pPVar5 != (PlayerConf_o *)0x0)) {
                                  fVar14 = (pPVar5->fields)._money;
                                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  fVar14 = Tools__FloatToN2(fVar14,(MethodInfo *)0x0);
                                  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                  uVar9 = System_Number__FormatSingle(fVar14,0,uVar9,0);
                                  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar7,uVar9,
                                               (pUVar7->klass->vtable)._75_set_text.method);
                                    (__this->fields).isAdd = true;
                                    (__this->fields).______ = 0.0;
                                    pCVar6 = (__this->fields).mycar;
                                    if ((pCVar6 != (CarInfo_o *)0x0) &&
                                       (pIVar8 = CarInfo__get_config(pCVar6,(MethodInfo *)0x0),
                                       pIVar8 != (ItemCarConfig_o *)0x0)) {
                                      fVar14 = Tools__FloatToN3((pIVar8->fields).floatOilPrice /
                                                                DAT_1823665fc,(MethodInfo *)0x0);
                                      (__this->fields).preFramePrice = fVar14;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GasStationPanel$$Update @ 1805e1a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__Update(GasStationPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_AudioSource_o *pUVar2;
  CarInfo_o *pCVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  UnityEngine_Animator_o *pUVar7;
  GasStationPanelViewCom_o *pGVar8;
  char cVar9;
  code *pcVar10;
  ItemCarConfig_o *pIVar11;
  System_Object_array *pSVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  UnityEngine_UI_Text_o *pUVar17;
  undefined8 uVar18;
  FrameWork_UIManager_o *pFVar19;
  float fVar20;
  float fVar21;
  float local_res8 [2];
  
  if (DAT_1826c3bac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25d30 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bac = '\x01';
  }
  if ((__this->fields).isAdd == false) {
    return;
  }
  if ((__this->fields).isUI != false) {
    return;
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826d4a70 = pcVar10;
  }
  cVar9 = (*DAT_1826d4a70)(0);
  if (cVar9 == '\0') {
    cVar9 = UnityEngine_Input__GetMouseButtonUp(0);
    if (cVar9 != '\0') {
      if ((__this->fields).at == (UnityEngine_Animator_o *)0x0) goto LAB_1805e24de;
      cVar9 = UnityEngine_Behaviour__get_enabled();
      if (cVar9 != '\0') {
        if ((__this->fields).at == (UnityEngine_Animator_o *)0x0) goto LAB_1805e24de;
        UnityEngine_Behaviour__set_enabled();
        pUVar2 = (__this->fields).audio;
        goto joined_r0x0001805e1bce;
      }
    }
  }
  else {
    if ((__this->fields).at == (UnityEngine_Animator_o *)0x0) goto LAB_1805e24de;
    cVar9 = UnityEngine_Behaviour__get_enabled();
    if (cVar9 == '\0') {
      pUVar7 = (__this->fields).at;
      if (pUVar7 == (UnityEngine_Animator_o *)0x0) goto LAB_1805e24de;
      UnityEngine_Behaviour__set_enabled(pUVar7,1,0);
      pUVar7 = (__this->fields).at;
      if (pUVar7 == (UnityEngine_Animator_o *)0x0) goto LAB_1805e24de;
      UnityEngine_Animator__Play(pUVar7,0,0xffffffff,DAT_182366b58,0);
      pUVar2 = (__this->fields).audio;
joined_r0x0001805e1bce:
      if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1805e24de;
      UnityEngine_Behaviour__set_enabled();
    }
  }
  if (DAT_1826d4b38 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826d4b38 = pcVar10;
  }
  cVar9 = (*DAT_1826d4b38)(0);
  if (cVar9 == '\0') {
    return;
  }
  fVar21 = (__this->fields).timetemp;
  fVar20 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar20 = fVar20 + fVar21;
  (__this->fields).timetemp = fVar20;
  if (fVar20 < DAT_182365c88) {
    return;
  }
  pCVar3 = (__this->fields).mycar;
  if (pCVar3 == (CarInfo_o *)0x0) goto LAB_1805e24de;
  fVar21 = (pCVar3->fields).fuelTank;
  pIVar11 = CarInfo__get_config(pCVar3,(MethodInfo *)0x0);
  if (pIVar11 == (ItemCarConfig_o *)0x0) goto LAB_1805e24de;
  if ((float)(pIVar11->fields).fuelTank <= fVar21) {
    pCVar3 = (__this->fields).mycar;
    if ((pCVar3 == (CarInfo_o *)0x0) ||
       (pIVar11 = CarInfo__get_config(pCVar3,(MethodInfo *)0x0), pIVar11 == (ItemCarConfig_o *)0x0))
    goto LAB_1805e24de;
    (pCVar3->fields).fuelTank = (float)(pIVar11->fields).fuelTank;
    (__this->fields).isAdd = false;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1805e24de;
    pFVar19 = (pFVar4->fields).m_UIManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1805e24de;
    if ((STR______26f8ac0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR______26f8ac0,(((pSVar14->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar14->m_Items[0] = STR______26f8ac0;
    if ((pLVar13 == (LanguageTools_o *)0x0) ||
       (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
       pSVar12 == (System_Object_array *)0x0)) goto LAB_1805e24de;
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((pSVar12->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_1805e24de;
    fVar21 = (__this->fields).preFramePrice;
    pfVar1 = &(pPVar6->fields)._money;
    if (fVar21 < *pfVar1 || fVar21 == *pfVar1) {
      (__this->fields).timetemp = 0.0;
      fVar21 = DAT_182365cd4;
      (__this->fields).______ = (__this->fields).______ + DAT_182365cd4;
      pCVar3 = (__this->fields).mycar;
      if (pCVar3 == (CarInfo_o *)0x0) goto LAB_1805e24de;
      (pCVar3->fields).fuelTank = (pCVar3->fields).fuelTank + fVar21;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
      goto LAB_1805e24de;
      PlayerConf__set_money
                (pPVar6,(pPVar6->fields)._money - (__this->fields).preFramePrice,(MethodInfo *)0x0);
      pCVar3 = (__this->fields).mycar;
      if (pCVar3 == (CarInfo_o *)0x0) goto LAB_1805e24de;
      fVar21 = (pCVar3->fields).fuelTank;
      pIVar11 = CarInfo__get_config(pCVar3,(MethodInfo *)0x0);
      if (pIVar11 == (ItemCarConfig_o *)0x0) goto LAB_1805e24de;
      if ((float)(pIVar11->fields).fuelTank <= fVar21) {
        pCVar3 = (__this->fields).mycar;
        if ((pCVar3 == (CarInfo_o *)0x0) ||
           (pIVar11 = CarInfo__get_config(pCVar3,(MethodInfo *)0x0),
           pIVar11 == (ItemCarConfig_o *)0x0)) goto LAB_1805e24de;
        (pCVar3->fields).fuelTank = (float)(pIVar11->fields).fuelTank;
        (__this->fields).isAdd = false;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1805e24de;
        pFVar19 = (pFVar4->fields).m_UIManager;
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_1805e24de;
        if ((STR______26f8ac0 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR______26f8ac0,(((pSVar14->obj).klass)->_1).element_class),
           lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar14->m_Items[0] = STR______26f8ac0;
        if ((pLVar13 == (LanguageTools_o *)0x0) ||
           (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
           pSVar12 == (System_Object_array *)0x0)) goto LAB_1805e24de;
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar15 = FUN_18011e180(pSVar16,(((pSVar12->obj).klass)->_1).element_class), lVar15 == 0)
           ) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
LAB_1805e1fd2:
        pSVar12->m_Items[0] = (Il2CppObject *)pSVar16;
        if ((pFVar19 == (FrameWork_UIManager_o *)0x0) ||
           (FrameWork_UIManager__ShowPanel(pFVar19,0xc,true,pSVar12,(MethodInfo *)0x0),
           (__this->fields).at == (UnityEngine_Animator_o *)0x0)) goto LAB_1805e24de;
        cVar9 = UnityEngine_Behaviour__get_enabled();
        if (cVar9 != '\0') {
          pUVar7 = (__this->fields).at;
          if (pUVar7 == (UnityEngine_Animator_o *)0x0) goto LAB_1805e24de;
          UnityEngine_Behaviour__set_enabled(pUVar7,0,0);
          pUVar2 = (__this->fields).audio;
          if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1805e24de;
          UnityEngine_Behaviour__set_enabled(pUVar2,0,0);
        }
      }
      else {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
           || (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
        goto LAB_1805e24de;
        fVar21 = (__this->fields).preFramePrice;
        pfVar1 = &(pPVar6->fields)._money;
        if (*pfVar1 <= fVar21 && fVar21 != *pfVar1) {
          (__this->fields).isAdd = false;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1805e24de;
          pFVar19 = (pFVar4->fields).m_UIManager;
          pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar14 == (System_Object_array *)0x0) goto LAB_1805e24de;
          if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
             (lVar15 = FUN_18011e180(STR________2706ae8,(((pSVar14->obj).klass)->_1).element_class),
             lVar15 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pSVar14->m_Items[0] = STR________2706ae8;
          if ((pLVar13 == (LanguageTools_o *)0x0) ||
             (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
             pSVar12 == (System_Object_array *)0x0)) goto LAB_1805e24de;
          if ((pSVar16 != (System_String_o *)0x0) &&
             (lVar15 = FUN_18011e180(pSVar16,(((pSVar12->obj).klass)->_1).element_class),
             lVar15 == 0)) {
            uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          if ((int)pSVar12->max_length == 0) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          goto LAB_1805e1fd2;
        }
      }
      fVar21 = (__this->fields).______;
      pCVar3 = (__this->fields).mycar;
      if ((pCVar3 != (CarInfo_o *)0x0) &&
         (pIVar11 = CarInfo__get_config(pCVar3,(MethodInfo *)0x0), pIVar11 != (ItemCarConfig_o *)0x0
         )) {
        fVar20 = (pIVar11->fields).floatOilPrice;
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar21 = Tools__FloatToN2(fVar20 * fVar21,(MethodInfo *)0x0);
        pGVar8 = (__this->fields).viewCom;
        if (pGVar8 != (GasStationPanelViewCom_o *)0x0) {
          pUVar17 = GasStationPanelViewCom__get_UDConsumeMoney_Text(pGVar8,(MethodInfo *)0x0);
          local_res8[0] = fVar21;
          uVar18 = FUN_18011de60(float_TypeInfo,local_res8);
          uVar18 = System_String__Format(STR__0_0_00__26f87e8,uVar18,0);
          if (pUVar17 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                      (pUVar17,uVar18,(pUVar17->klass->vtable)._75_set_text.method);
            pGVar8 = (__this->fields).viewCom;
            if (pGVar8 != (GasStationPanelViewCom_o *)0x0) {
              pUVar17 = GasStationPanelViewCom__get_UMyMoney_Text(pGVar8,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                Tools__FloatToN2((pPVar6->fields)._money,(MethodInfo *)0x0);
                System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar18 = System_Number__FormatSingle();
                if (pUVar17 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                            (pUVar17,uVar18,(pUVar17->klass->vtable)._75_set_text.method);
                  pGVar8 = (__this->fields).viewCom;
                  if (pGVar8 != (GasStationPanelViewCom_o *)0x0) {
                    pUVar17 = GasStationPanelViewCom__get_UOilQuantity_Text
                                        (pGVar8,(MethodInfo *)0x0);
                    local_res8[0] = (__this->fields).______;
                    uVar18 = FUN_18011de60(float_TypeInfo,local_res8);
                    uVar18 = System_String__Format(STR__0_0_00__26f87e8,uVar18,0);
                    if (pUVar17 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
                                (pUVar17,uVar18,(pUVar17->klass->vtable)._75_set_text.method);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_1805e24de;
    }
    (__this->fields).isAdd = false;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1805e24de;
    pFVar19 = (pFVar4->fields).m_UIManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1805e24de;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR________2706ae8,(((pSVar14->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar14->m_Items[0] = STR________2706ae8;
    if ((pLVar13 == (LanguageTools_o *)0x0) ||
       (pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
       pSVar12 == (System_Object_array *)0x0)) goto LAB_1805e24de;
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((pSVar12->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
  }
  pSVar12->m_Items[0] = (Il2CppObject *)pSVar16;
  if (pFVar19 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(pFVar19,0xc,true,pSVar12,(MethodInfo *)0x0);
    pUVar7 = (__this->fields).at;
    if (pUVar7 != (UnityEngine_Animator_o *)0x0) {
      cVar9 = UnityEngine_Behaviour__get_enabled(pUVar7,0);
      if (cVar9 == '\0') {
        return;
      }
      pUVar7 = (__this->fields).at;
      if (pUVar7 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(pUVar7,0,0);
        pUVar2 = (__this->fields).audio;
        if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar2,0,0);
          return;
        }
      }
    }
  }
LAB_1805e24de:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GasStationPanel$$<OnWillShowPanel>b__4_0 @ 1805e25f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__<OnWillShowPanel>b__4_0(GasStationPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUI = true;
  return;
}


// ==== GasStationPanel$$<OnWillShowPanel>b__4_1 @ 1805e2600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel__<OnWillShowPanel>b__4_1(GasStationPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUI = false;
  return;
}


// ==== GasStationPanel.<>c$$.cctor @ 1805e2610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel_<>c___cctor(MethodInfo *method)

{
  GasStationPanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b5d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5310c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b5d = '\x01';
  }
  pGVar1 = (GasStationPanel___c_o *)FUN_18011e230(GasStationPanel_<>c_TypeInfo);
  GasStationPanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GasStationPanel.<>c$$<OnWillShowPanel>b__4_2 @ 1805e2690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasStationPanel_<>c__<OnWillShowPanel>b__4_2(GasStationPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  
  if (DAT_1826c3b80 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b80 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
         (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
        (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) &&
       (__this_00 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ShowPanel
                (__this_00,0x8d,false,(pPVar4->fields).gasobjs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


