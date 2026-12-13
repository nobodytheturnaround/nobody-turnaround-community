// ==== OrderPanel$$Start @ 180632e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__Start(OrderPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  UnityEngine_UI_InputField_OnChangeEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e6b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e6b = '\x01';
  }
  (__this->fields).itemnum = 1;
  pUVar1 = (__this->fields).leftBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).leftBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar5 = Method_OrderPanel_<Start>b__15_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_OrderPanel_<Start>b__15_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar5;
      *(OrderPanel_o **)(lVar6 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
        pUVar1 = (__this->fields).rightBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).rightBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_OrderPanel_<Start>b__15_1__;
            *(undefined8 *)(lVar6 + 0x10) = *Method_OrderPanel_<Start>b__15_1__;
            *(undefined8 **)(lVar6 + 0x28) = puVar5;
            *(OrderPanel_o **)(lVar6 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
              pUVar3 = (__this->fields).field;
              if ((pUVar3 != (UnityEngine_UI_InputField_o *)0x0) &&
                 (pUVar4 = (pUVar3->fields).m_OnValueChanged,
                 pUVar4 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                pUVar3 = (__this->fields).field;
                if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
                  pUVar4 = (pUVar3->fields).m_OnValueChanged;
                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction<string>_TypeInfo);
                  puVar5 = Method_OrderPanel_<Start>b__15_2__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_OrderPanel_<Start>b__15_2__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar5;
                  *(OrderPanel_o **)(lVar6 + 0x20) = __this;
                  if (pUVar4 != (UnityEngine_UI_InputField_OnChangeEvent_o *)0x0) {
                    puVar5 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<string>_AddListener__ + 0x18)
                               + 0xc0);
                    uVar7 = (*(code *)*puVar5)(lVar6,puVar5);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar7,0);
                    pUVar1 = (__this->fields).closeBtn;
                    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar2 = (pUVar1->fields).m_OnClick,
                       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                      pUVar1 = (__this->fields).closeBtn;
                      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar2 = (pUVar1->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar5 = Method_OrderPanel_<Start>b__15_3__;
                        *(undefined8 *)(lVar6 + 0x10) = *Method_OrderPanel_<Start>b__15_3__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar5;
                        *(OrderPanel_o **)(lVar6 + 0x20) = __this;
                        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
                          pUVar1 = (__this->fields).confirmBtn;
                          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar2 = (pUVar1->fields).m_OnClick,
                             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                            pUVar1 = (__this->fields).confirmBtn;
                            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar2 = (pUVar1->fields).m_OnClick;
                              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar5 = Method_OrderPanel_<Start>b__15_4__;
                              *(undefined8 *)(lVar6 + 0x10) = *Method_OrderPanel_<Start>b__15_4__;
                              *(undefined8 **)(lVar6 + 0x28) = puVar5;
                              *(OrderPanel_o **)(lVar6 + 0x20) = __this;
                              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OrderPanel$$Show @ 180633110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__Show(OrderPanel_o *__this,ItemStallConfig_o *_item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  FriendInfo_o *pFVar6;
  UnityEngine_UI_InputField_o *pUVar7;
  ItemStallConfig_o *pIVar8;
  code *pcVar9;
  longlong lVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong lVar17;
  int32_t local_res20 [2];
  
  if (DAT_1826c3e75 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e75 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(lVar10,1);
    pUVar1 = (__this->fields).orderTips;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar12 != (System_Object_array *)0x0) {
      if ((STR____0______26ef588 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR____0______26ef588,(((pSVar12->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[0] = STR____0______26ef588;
      local_res20[0] = 2;
      pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
      if ((pIVar13 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar10 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((uint)pSVar12->max_length < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar12->m_Items[1] = pIVar13;
      if ((pLVar11 != (LanguageTools_o *)0x0) &&
         (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
         pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar14);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
             && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)
             ) && (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)))) {
          pFVar6 = (pPVar5->fields).curFriend;
          if ((pFVar6 != (FriendInfo_o *)0x0) && ((pFVar6->fields).npcid == 0x7a44)) {
            pUVar1 = (__this->fields).orderTips;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar12 == (System_Object_array *)0x0) goto LAB_18063378e;
            if ((STR____0______26ef588 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR____0______26ef588,
                                       (((pSVar12->obj).klass)->_1).element_class), lVar10 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pSVar12->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar12->m_Items[0] = STR____0______26ef588;
            local_res20[0] = 1;
            pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
            if ((pIVar13 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((uint)pSVar12->max_length < 2) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar12->m_Items[1] = pIVar13;
            if ((pLVar11 == (LanguageTools_o *)0x0) ||
               (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
               pUVar1 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18063378e;
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,pSVar14,(pUVar1->klass->vtable)._75_set_text.method);
          }
          (__this->fields).item = _item;
          (__this->fields).itemnum = 1;
          pUVar7 = (__this->fields).field;
          uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar15 = System_Number__FormatInt32(1,0,uVar15,0);
          if (pUVar7 != (UnityEngine_UI_InputField_o *)0x0) {
            UnityEngine_UI_InputField__SetText(pUVar7,uVar15,1,0);
            OrderPanel__UpdateData(__this,(MethodInfo *)0x0);
            pUVar1 = (__this->fields).descrText;
            plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar8 = (__this->fields).item;
            if ((pIVar8 != (ItemStallConfig_o *)0x0) &&
               (pSVar14 = (pIVar8->fields).itemName, pSVar12 != (System_Object_array *)0x0)) {
              if ((pSVar14 != (System_String_o *)0x0) &&
                 (lVar10 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
              if ((pLVar11 != (LanguageTools_o *)0x0) &&
                 (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
                 plVar16 != (longlong *)0x0)) {
                if ((pSVar14 != (System_String_o *)0x0) &&
                   (lVar10 = FUN_18011e180(pSVar14,*(undefined8 *)(*plVar16 + 0x40)), lVar10 == 0))
                {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((int)plVar16[3] == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                plVar16[4] = (longlong)pSVar14;
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar12 != (System_Object_array *)0x0) {
                  if ((STR_1__26ef728 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(STR_1__26ef728,
                                             (((pSVar12->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if ((int)pSVar12->max_length == 0) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pSVar12->m_Items[0] = STR_1__26ef728;
                  if (pLVar11 != (LanguageTools_o *)0x0) {
                    pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                    if ((pSVar14 != (System_String_o *)0x0) &&
                       (lVar10 = FUN_18011e180(pSVar14,*(undefined8 *)(*plVar16 + 0x40)),
                       lVar10 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if (*(uint *)(plVar16 + 3) < 2) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    plVar16[5] = (longlong)pSVar14;
                    if ((STR__x_26eefe8 != 0) &&
                       (lVar10 = FUN_18011e180(STR__x_26eefe8,*(undefined8 *)(*plVar16 + 0x40)),
                       lVar10 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if (*(uint *)(plVar16 + 3) < 3) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    plVar16[6] = STR__x_26eefe8;
                    pIVar8 = (__this->fields).item;
                    if (pIVar8 != (ItemStallConfig_o *)0x0) {
                      local_res20[0] = (pIVar8->fields).itemBoxful;
                      lVar10 = FUN_18011de60(int_TypeInfo,local_res20);
                      if ((lVar10 != 0) &&
                         (lVar17 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar16 + 0x40)),
                         lVar17 == 0)) {
                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      if (*(uint *)(plVar16 + 3) < 4) {
                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      plVar16[7] = lVar10;
                      if ((STR___27058c8 != 0) &&
                         (lVar10 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar16 + 0x40)),
                         lVar10 == 0)) {
                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      if (*(uint *)(plVar16 + 3) < 5) {
                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar15,0);
                      }
                      plVar16[8] = STR___27058c8;
                      uVar15 = System_String__Concat(plVar16,0);
                      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar1,uVar15,(pUVar1->klass->vtable)._75_set_text.method);
                        pUVar1 = (__this->fields).valueText;
                        pIVar8 = (__this->fields).item;
                        if (pIVar8 != (ItemStallConfig_o *)0x0) {
                          local_res20[0] = (pIVar8->fields).itemBoxfulValue;
                          uVar15 = FUN_18011de60(int_TypeInfo,local_res20);
                          uVar15 = System_String__Concat
                                             (STR__size_30____size__size_42__26eeeb8,uVar15,
                                              STR___size__size_30__00__size__26ee510,0);
                          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180633777. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar1,uVar15,(pUVar1->klass->vtable)._75_set_text.method);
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
LAB_18063378e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OrderPanel$$UpdateData @ 180633920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__UpdateData(OrderPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  ItemStallConfig_o *pIVar5;
  UnityEngine_UI_Text_o *pUVar6;
  PlayerConf_o *pPVar7;
  UnityEngine_UI_Button_o *pUVar8;
  undefined8 uVar9;
  longlong lVar10;
  code *pcVar11;
  longlong *plVar12;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  float local_res18 [4];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e27 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e27 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    pFVar4 = (pFVar3->fields).m_PlayerManager;
    pIVar5 = (__this->fields).item;
    if (pIVar5 != (ItemStallConfig_o *)0x0) {
      local_res18[0] = (float)((pIVar5->fields).itemBoxfulValue * (__this->fields).itemnum);
      (__this->fields).totalprice = local_res18[0];
      pUVar6 = (__this->fields).totalAmount;
      uVar9 = FUN_18011de60(float_TypeInfo,local_res18);
      uVar9 = System_String__Concat
                        (STR__size_30____size__size_42__26eeeb8,uVar9,
                         STR___size__size_30__00__size__26ee510,0);
      if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar9,(pUVar6->klass->vtable)._75_set_text.method);
        pUVar6 = (__this->fields).totalAmount;
        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
          local_28 = _DAT_182366fc0;
          uStack_20 = _UNK_182366fc8;
          (*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,&local_28);
          if ((pFVar4 != (FrameWork_PlayerManager_o *)0x0) &&
             (pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) {
            pUVar8 = (__this->fields).confirmBtn;
            fVar2 = (__this->fields).totalprice;
            pfVar1 = &(pPVar7->fields)._money;
            if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
              if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180633d31;
              UnityEngine_UI_Selectable__set_interactable(pUVar8,0);
              pUVar8 = (__this->fields).confirmBtn;
              if ((pUVar8 == (UnityEngine_UI_Button_o *)0x0) ||
                 (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar8,Method_UnityEngine_Component_GetComponent<Image>__),
                 lVar10 == 0)) goto LAB_180633d31;
              UnityEngine_UI_Image__set_sprite(lVar10,(__this->fields).graySprite);
              pUVar8 = (__this->fields).confirmBtn;
              if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180633d31;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar11 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar11;
              }
              lVar10 = (*DAT_1826cdc30)(pUVar8);
              if ((lVar10 == 0) ||
                 (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788), lVar10 == 0))
              goto LAB_180633d31;
              plVar12 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars == (System_Object_array *)0x0) goto LAB_180633d31;
              if ((STR______26ef670 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(STR______26ef670,(((pars->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pIVar14 = STR______26ef670;
              if ((int)pars->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
            }
            else {
              if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180633d31;
              UnityEngine_UI_Selectable__set_interactable(pUVar8,1);
              pUVar8 = (__this->fields).confirmBtn;
              if ((pUVar8 == (UnityEngine_UI_Button_o *)0x0) ||
                 (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar8,Method_UnityEngine_Component_GetComponent<Image>__),
                 lVar10 == 0)) goto LAB_180633d31;
              UnityEngine_UI_Image__set_sprite(lVar10,(__this->fields).normalSprite);
              pUVar8 = (__this->fields).confirmBtn;
              if (pUVar8 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180633d31;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar11 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar11;
              }
              lVar10 = (*DAT_1826cdc30)(pUVar8);
              if ((lVar10 == 0) ||
                 (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788), lVar10 == 0))
              goto LAB_180633d31;
              plVar12 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars == (System_Object_array *)0x0) goto LAB_180633d31;
              if ((STR______26ef558 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(STR______26ef558,(((pars->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pIVar14 = STR______26ef558;
              if ((int)pars->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
            }
            pars->m_Items[0] = pIVar14;
            if ((__this_00 != (LanguageTools_o *)0x0) &&
               (pSVar13 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
               plVar12 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180633d0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar12 + 0x5e0))(plVar12,pSVar13,*(undefined8 *)(*plVar12 + 0x5e8));
              return;
            }
          }
        }
      }
    }
  }
LAB_180633d31:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OrderPanel$$<Start>b__15_0 @ 180633d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__<Start>b__15_0(OrderPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (DAT_1826c3e6e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e6e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    iVar4 = (__this->fields).itemnum + -1;
    (__this->fields).itemnum = iVar4;
    if (iVar4 < 1) {
      iVar4 = 1;
      (__this->fields).itemnum = 1;
    }
    pUVar2 = (__this->fields).field;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatInt32(iVar4,0,uVar3,0);
    if (pUVar2 != (UnityEngine_UI_InputField_o *)0x0) {
      UnityEngine_UI_InputField__SetText(pUVar2,uVar3,1,0);
      OrderPanel__UpdateData(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OrderPanel$$<Start>b__15_1 @ 180633e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__<Start>b__15_1(OrderPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_InputField_o *pUVar2;
  undefined8 uVar3;
  int iVar4;
  
  if (DAT_1826c3e3a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cf4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e3a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    iVar4 = (__this->fields).itemnum + 1;
    (__this->fields).itemnum = iVar4;
    if (99 < iVar4) {
      iVar4 = 99;
      (__this->fields).itemnum = 99;
    }
    pUVar2 = (__this->fields).field;
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatInt32(iVar4,0,uVar3,0);
    if (pUVar2 != (UnityEngine_UI_InputField_o *)0x0) {
      UnityEngine_UI_InputField__SetText(pUVar2,uVar3,1,0);
      OrderPanel__UpdateData(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OrderPanel$$<Start>b__15_2 @ 180633f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__<Start>b__15_2(OrderPanel_o *__this,System_String_o *str,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar3 = System_Number__TryParseInt32(str,7,uVar2,&(__this->fields).itemnum,0);
  if (cVar3 == '\0') {
    (__this->fields).itemnum = 1;
  }
  iVar4 = (__this->fields).itemnum;
  if (iVar4 < 1) {
    (__this->fields).itemnum = 1;
    iVar4 = 1;
  }
  else if (99 < iVar4) {
    iVar4 = 99;
    (__this->fields).itemnum = 99;
  }
  pUVar1 = (__this->fields).field;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(iVar4,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_InputField_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_InputField__SetText(pUVar1,uVar2,1,0);
  OrderPanel__UpdateData(__this,(MethodInfo *)0x0);
  return;
}


// ==== OrderPanel$$<Start>b__15_3 @ 180634050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__<Start>b__15_3(OrderPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c3e73 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e73 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(__this);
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
                    /* WARNING: Could not recover jumptable at 0x00018063414a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OrderPanel$$<Start>b__15_4 @ 180634190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderPanel__<Start>b__15_4(OrderPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  ItemStallConfig_o *pIVar3;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerOrderData_o *__this_02;
  code *pcVar7;
  longlong lVar8;
  OrderInfo_o *order;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 local_res18 [4];
  
  if (DAT_1826c3e24 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37d04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e24 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(__this);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8,0);
      order = (OrderInfo_o *)FUN_18011e230(OrderInfo_TypeInfo);
      (order->fields).orderid = 1;
      (order->fields).totalday = 3;
      pIVar3 = (__this->fields).item;
      if (pIVar3 != (ItemStallConfig_o *)0x0) {
        (order->fields).itemid = (pIVar3->fields).itemID;
        (order->fields).day = 1;
        (order->fields).jianshu = (__this->fields).itemnum;
        (order->fields).totalPrice = (__this->fields).totalprice;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar2->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pParam != (System_Object_array *)0x0) {
            if (pIVar9 != (Il2CppObject *)0x0) {
              lVar8 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            if ((int)pParam->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pParam->m_Items[0] = pIVar9;
            uVar11 = (uint)(__this->fields).totalprice ^ DAT_182367740;
            uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar9 = (Il2CppObject *)System_Number__FormatSingle(uVar11,0,uVar10);
            if (pIVar9 != (Il2CppObject *)0x0) {
              lVar8 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class);
              if (lVar8 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            if ((uint)pParam->max_length < 2) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pParam->m_Items[1] = pIVar9;
            if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_01,0xbb9,pParam,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar2->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                 (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
                (order->fields).orderid = (pPVar6->fields).orderIdNum;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar4 = (pFVar2->fields).m_PlayerManager,
                    pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                   ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                    pPVar5 != (PlayerDataSystem_o *)0x0 &&
                    (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
                  piVar1 = &(pPVar6->fields).orderIdNum;
                  *piVar1 = *piVar1 + 1;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar4 = (pFVar2->fields).m_PlayerManager,
                      pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                     ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                      pPVar5 != (PlayerDataSystem_o *)0x0 &&
                      ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
                       (__this_02 = (pPVar6->fields).OrderData,
                       __this_02 != (PlayerOrderData_o *)0x0)))))) {
                    PlayerOrderData__AddOrderInfo(__this_02,order,(MethodInfo *)0x0);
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


