// ==== renewalPanel$$get_totalrentMoney @ 1804dbd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t renewalPanel__get_totalrentMoney(renewalPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._totalrentMoney;
}


// ==== renewalPanel$$set_totalrentMoney @ 18177e620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__set_totalrentMoney(renewalPanel_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  
  if (DAT_1826cf418 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e174 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf418 = '\x01';
  }
  (__this->fields)._totalrentMoney = value;
  pUVar2 = (__this->fields).totalRenewalMoneyText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____27298d8 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR_____27298d8,(((pars->obj).klass)->_1).element_class), lVar3 == 0))
    {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR_____27298d8;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      iVar1 = (__this->fields)._totalrentMoney;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar1,0,uVar5,0);
      uVar5 = System_String__Concat(pSVar4,STR_____26e51f0,uVar5,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018177e780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar5,(pUVar2->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== renewalPanel$$set_makeuprentMoney @ 18177e7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__set_makeuprentMoney(renewalPanel_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  MethodInfo *pMVar6;
  UnityEngine_UI_Text_c *pUVar7;
  
  if (DAT_1826cf46b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e16c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf46b = '\x01';
  }
  (__this->fields)._makeuprentMoney = value;
  pUVar2 = (__this->fields).makeuprentMoneyText;
  if (value < 1) {
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      pUVar7 = pUVar2->klass;
      pMVar6 = (pUVar7->vtable)._75_set_text.method;
      pSVar4 = string_TypeInfo->static_fields->Empty;
LAB_18177e903:
                    /* WARNING: Could not recover jumptable at 0x00018177e91a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar7->vtable)._75_set_text.methodPtr)(pUVar2,pSVar4,pMVar6);
      return;
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR______272a218 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR______272a218,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pars->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pars->m_Items[0] = STR______272a218;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        iVar1 = (__this->fields)._makeuprentMoney;
        uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar5 = System_Number__FormatInt32(iVar1,0,uVar5,0);
        pSVar4 = (System_String_o *)System_String__Concat(pSVar4,STR_____26e51f0,uVar5,0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          pUVar7 = pUVar2->klass;
          pMVar6 = (pUVar7->vtable)._75_set_text.method;
          goto LAB_18177e903;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== renewalPanel$$OnInit @ 18177e970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__OnInit(renewalPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WarehouseSystem_o *pWVar3;
  WarehouseModel_o *__this_00;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined8 *puVar7;
  int32_t iVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  if (DAT_1826cf40e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e138 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf40e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._warehouseSystem = (pFVar2->fields).GetWarehouseSystem;
    renewalPanel__set_makeuprentMoney(__this,0,(MethodInfo *)0x0);
    (__this->fields).rentDay = 10;
    pWVar3 = (__this->fields)._warehouseSystem;
    if ((pWVar3 != (WarehouseSystem_o *)0x0) &&
       (__this_00 = (pWVar3->fields).warehouseModel, __this_00 != (WarehouseModel_o *)0x0)) {
      iVar8 = WarehouseModel__get_everyDayRentMoney(__this_00,(MethodInfo *)0x0);
      renewalPanel__set_totalrentMoney(__this,iVar8 * (__this->fields).rentDay,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).Field;
      iVar8 = (__this->fields).rentDay;
      uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar9 = System_Number__FormatInt32(iVar8,0,uVar9,0);
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                  (pUVar4,uVar9,(pUVar4->klass->vtable)._75_set_text.method);
        pUVar5 = (__this->fields).leftBtn;
        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar6 = (pUVar5->fields).m_OnClick,
           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar5 = (__this->fields).leftBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar6 = (pUVar5->fields).m_OnClick;
            lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar7 = Method_renewalPanel_<OnInit>b__20_0__;
            *(undefined8 *)(lVar10 + 0x10) = *Method_renewalPanel_<OnInit>b__20_0__;
            *(undefined8 **)(lVar10 + 0x28) = puVar7;
            *(renewalPanel_o **)(lVar10 + 0x20) = __this;
            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
              pUVar5 = (__this->fields).rightBtn;
              if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar6 = (pUVar5->fields).m_OnClick,
                 pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                pUVar5 = (__this->fields).rightBtn;
                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar6 = (pUVar5->fields).m_OnClick;
                  lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar7 = Method_renewalPanel_<OnInit>b__20_1__;
                  *(undefined8 *)(lVar10 + 0x10) = *Method_renewalPanel_<OnInit>b__20_1__;
                  *(undefined8 **)(lVar10 + 0x28) = puVar7;
                  *(renewalPanel_o **)(lVar10 + 0x20) = __this;
                  if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
                    pUVar5 = (__this->fields).cancelBtn;
                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar6 = (pUVar5->fields).m_OnClick,
                       pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                      pUVar5 = (__this->fields).cancelBtn;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar6 = (pUVar5->fields).m_OnClick;
                        lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar7 = Method_renewalPanel_<OnInit>b__20_2__;
                        *(undefined8 *)(lVar10 + 0x10) = *Method_renewalPanel_<OnInit>b__20_2__;
                        *(undefined8 **)(lVar10 + 0x28) = puVar7;
                        *(renewalPanel_o **)(lVar10 + 0x20) = __this;
                        if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
                          pUVar5 = (__this->fields).rentBtn;
                          if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar6 = (pUVar5->fields).m_OnClick,
                             pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                            pUVar5 = (__this->fields).rentBtn;
                            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar6 = (pUVar5->fields).m_OnClick;
                              lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar7 = Method_renewalPanel_<OnInit>b__20_3__;
                              *(undefined8 *)(lVar10 + 0x10) =
                                   *Method_renewalPanel_<OnInit>b__20_3__;
                              *(undefined8 **)(lVar10 + 0x28) = puVar7;
                              *(renewalPanel_o **)(lVar10 + 0x20) = __this;
                              if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar10,0);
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


// ==== renewalPanel$$ShowPanel @ 18177ec60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__ShowPanel(renewalPanel_o *__this,WarehousePanel_o *housepanel,MethodInfo *method)

{
  WarehouseSystem_o *pWVar1;
  WarehouseModel_o *pWVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  int iVar5;
  int32_t iVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  Il2CppObject *pIVar15;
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
  
  iVar6 = 0;
  if (DAT_1826cf43a == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e140 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf43a = '\x01';
  }
  (__this->fields)._warehousePanel = housepanel;
  pWVar1 = (__this->fields)._warehouseSystem;
  if ((pWVar1 != (WarehouseSystem_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).warehouseModel, pWVar2 != (WarehouseModel_o *)0x0)) {
    iVar5 = (pWVar2->fields)._rentTime;
    if (iVar5 < 0) {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar5 = UnityEngine_Mathf__Abs(iVar5);
      pWVar1 = (__this->fields)._warehouseSystem;
      if ((pWVar1 == (WarehouseSystem_o *)0x0) ||
         (pWVar2 = (pWVar1->fields).warehouseModel, pWVar2 == (WarehouseModel_o *)0x0))
      goto LAB_18177f218;
      iVar6 = WarehouseModel__get_everyDayRentMoney(pWVar2,(MethodInfo *)0x0);
      iVar6 = iVar5 * iVar6;
    }
    renewalPanel__set_makeuprentMoney(__this,iVar6,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).rentBtn;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar3);
      if ((lVar8 != 0) && (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0))
      {
        plVar9 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
        pWVar1 = (__this->fields)._warehouseSystem;
        if (pWVar1 != (WarehouseSystem_o *)0x0) {
          if ((pWVar1->fields)._isHave == false) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 == (System_Object_array *)0x0) goto LAB_18177f218;
            if ((STR____2729f38 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(STR____2729f38,(((pSVar11->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pIVar15 = STR____2729f38;
            if ((int)pSVar11->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
          }
          else {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar11 == (System_Object_array *)0x0) goto LAB_18177f218;
            if ((STR____2729960 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(STR____2729960,(((pSVar11->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pIVar15 = STR____2729960;
            if ((int)pSVar11->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
          }
          pSVar11->m_Items[0] = pIVar15;
          if ((pLVar10 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             plVar9 != (longlong *)0x0)) {
            (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar12);
            pUVar4 = (__this->fields).Title;
            pWVar1 = (__this->fields)._warehouseSystem;
            if (pWVar1 != (WarehouseSystem_o *)0x0) {
              if ((pWVar1->fields)._isHave == false) {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar11 == (System_Object_array *)0x0) goto LAB_18177f218;
                if ((STR______272a128 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR______272a128,
                                          (((pSVar11->obj).klass)->_1).element_class), lVar8 == 0))
                {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pIVar15 = STR______272a128;
                if ((int)pSVar11->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
              }
              else {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar11 == (System_Object_array *)0x0) goto LAB_18177f218;
                if ((STR______272a0c8 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR______272a0c8,
                                          (((pSVar11->obj).klass)->_1).element_class), lVar8 == 0))
                {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pIVar15 = STR______272a0c8;
                if ((int)pSVar11->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
              }
              pSVar11->m_Items[0] = pIVar15;
              if ((pLVar10 != (LanguageTools_o *)0x0) &&
                 (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
                 pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,pSVar12);
                pUVar4 = (__this->fields).everyDayrentmontyText;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((STR______272a2d0 != (Il2CppObject *)0x0) &&
                     (lVar8 = FUN_18011e180(STR______272a2d0,
                                            (((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)
                     ) {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if ((int)pSVar11->max_length == 0) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  pSVar11->m_Items[0] = STR______272a2d0;
                  if (pLVar10 != (LanguageTools_o *)0x0) {
                    pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
                    pWVar1 = (__this->fields)._warehouseSystem;
                    if ((pWVar1 != (WarehouseSystem_o *)0x0) &&
                       (pWVar2 = (pWVar1->fields).warehouseModel, pWVar2 != (WarehouseModel_o *)0x0)
                       ) {
                      local_res8[0] =
                           WarehouseModel__get_everyDayRentMoney(pWVar2,(MethodInfo *)0x0);
                      uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar14 = STR___0_____1___2729fe0;
                      local_48 = 0;
                      uStack_40 = 0;
                      local_38 = 0;
                      uStack_30 = 0;
                      FUN_181694f60(&local_48,pSVar12,uVar13);
                      local_28 = (undefined4)local_48;
                      uStack_24 = local_48._4_4_;
                      uStack_20 = (undefined4)uStack_40;
                      uStack_1c = uStack_40._4_4_;
                      local_18 = (undefined4)local_38;
                      uStack_14 = local_38._4_4_;
                      uStack_10 = (undefined4)uStack_30;
                      uStack_c = uStack_30._4_4_;
                      uVar14 = System_String__FormatHelper(0,uVar14,&local_28,0);
                      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar4,uVar14,(pUVar4->klass->vtable)._75_set_text.method);
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar7 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826cda70 = pcVar7;
                        }
                        lVar8 = (*DAT_1826cda70)(__this);
                        if (lVar8 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar7 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826ccce0 = pcVar7;
                          }
                    /* WARNING: Could not recover jumptable at 0x00018177f1de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*DAT_1826ccce0)(lVar8,1);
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
LAB_18177f218:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== renewalPanel$$UpdatetotalRentMoney @ 18177f2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__UpdatetotalRentMoney(renewalPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  WarehouseSystem_o *pWVar2;
  WarehouseModel_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  int32_t iVar4;
  undefined8 uVar5;
  
  pWVar2 = (__this->fields)._warehouseSystem;
  iVar1 = (__this->fields).rentDay;
  if ((pWVar2 != (WarehouseSystem_o *)0x0) &&
     (__this_00 = (pWVar2->fields).warehouseModel, __this_00 != (WarehouseModel_o *)0x0)) {
    iVar4 = WarehouseModel__get_everyDayRentMoney(__this_00,(MethodInfo *)0x0);
    renewalPanel__set_totalrentMoney(__this,iVar4 * iVar1,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Field;
    iVar4 = (__this->fields).rentDay;
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(iVar4,0,uVar5,0);
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018177f345. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar5,(pUVar3->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== renewalPanel$$.ctor @ 18177f360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel___ctor(renewalPanel_o *__this,MethodInfo *method)

{
  (__this->fields).rentDay = 10;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== renewalPanel$$<OnInit>b__20_0 @ 18177f370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__<OnInit>b__20_0(renewalPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  WarehouseSystem_o *pWVar2;
  WarehouseModel_o *__this_01;
  UnityEngine_UI_Text_o *pUVar3;
  int32_t iVar4;
  undefined8 uVar5;
  int iVar6;
  
  if (DAT_1826cf455 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e14c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf455 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    iVar6 = (__this->fields).rentDay + -10;
    (__this->fields).rentDay = iVar6;
    if (iVar6 < 10) {
      iVar6 = 10;
      (__this->fields).rentDay = 10;
    }
    pWVar2 = (__this->fields)._warehouseSystem;
    if ((pWVar2 != (WarehouseSystem_o *)0x0) &&
       (__this_01 = (pWVar2->fields).warehouseModel, __this_01 != (WarehouseModel_o *)0x0)) {
      iVar4 = WarehouseModel__get_everyDayRentMoney(__this_01,(MethodInfo *)0x0);
      renewalPanel__set_totalrentMoney(__this,iVar4 * iVar6,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).Field;
      iVar4 = (__this->fields).rentDay;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar4,0,uVar5,0);
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018177f48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar5,(pUVar3->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== renewalPanel$$<OnInit>b__20_1 @ 18177f4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__<OnInit>b__20_1(renewalPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826cf438 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e154 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf438 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  piVar1 = &(__this->fields).rentDay;
  *piVar1 = *piVar1 + 10;
  renewalPanel__UpdatetotalRentMoney(__this,(MethodInfo *)0x0);
  return;
}


// ==== renewalPanel$$<OnInit>b__20_2 @ 18177f550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__<OnInit>b__20_2(renewalPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  WarehouseSystem_o *pWVar2;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826cf45b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e15c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf45b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pWVar2 = (__this->fields)._warehouseSystem;
    if (pWVar2 != (WarehouseSystem_o *)0x0) {
      if (((pWVar2->fields)._isHave != false) && ((pWVar2->fields)._isLock == false)) {
        Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_01,7,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== renewalPanel$$<OnInit>b__20_3 @ 18177f670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void renewalPanel__<OnInit>b__20_3(renewalPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  int iVar3;
  int iVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  PlayerConf_o *pPVar7;
  FrameWork_MessageManager_o *__this_02;
  WarehouseSystem_o *pWVar8;
  WarehousePanel_o *pWVar9;
  WarehouseModel_o *pWVar10;
  bool bVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  undefined8 uVar15;
  TransitionPanel_o *pTVar16;
  longlong *plVar17;
  LanguageTools_o *pLVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  System_Object_array *pSVar21;
  FrameWork_UIManager_o *pFVar22;
  float fVar23;
  int32_t local_res18 [4];
  
  if (DAT_1826cf412 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e164 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf412 = '\x01';
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar6->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0))
  goto LAB_18177fd21;
  bVar11 = PlayerDataSystem__isHoldId(__this_00,0x13,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (bVar11) {
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       (__this_01 = (pFVar5->fields).m_AudioManager, __this_01 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_18177fd21;
    FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
        (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)))) goto LAB_18177fd21;
    fVar23 = (float)((__this->fields)._totalrentMoney + (__this->fields)._makeuprentMoney);
    pfVar1 = &(pPVar7->fields)._money;
    if (fVar23 < *pfVar1 || fVar23 == *pfVar1) {
      __this_02 = (pFVar5->fields).m_MessageManager;
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0;
      pIVar13 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pSVar12 != (System_Object_array *)0x0) {
        if ((pIVar13 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[0] = pIVar13;
        iVar3 = (__this->fields)._makeuprentMoney;
        iVar4 = (__this->fields)._totalrentMoney;
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar13 = (Il2CppObject *)System_Number__FormatInt32(-(iVar3 + iVar4),0,uVar15);
        if ((pIVar13 != (Il2CppObject *)0x0) &&
           (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar14 == 0)
           ) {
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
        if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xbb9,pSVar12,(MethodInfo *)0x0);
          pWVar8 = (__this->fields)._warehouseSystem;
          if (pWVar8 != (WarehouseSystem_o *)0x0) {
            if ((pWVar8->fields)._isHave == false) {
              Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
              pWVar9 = (__this->fields)._warehousePanel;
              if (pWVar9 != (WarehousePanel_o *)0x0) {
                WarehousePanel__OpenMainPanel(pWVar9,(__this->fields).rentDay,(MethodInfo *)0x0);
                return;
              }
            }
            else {
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar22 = (pFVar5->fields).m_UIManager, pFVar22 != (FrameWork_UIManager_o *)0x0))
              {
                pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                    (pFVar22,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if (pSVar12 != (System_Object_array *)0x0) {
                  if ((STR______0___272a1c8 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR______0___272a1c8,
                                             (((pSVar12->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if ((int)pSVar12->max_length == 0) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pSVar12->m_Items[0] = STR______0___272a1c8;
                  local_res18[0] = (__this->fields).rentDay;
                  pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                  if ((pIVar13 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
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
                  if ((pLVar18 != (LanguageTools_o *)0x0) &&
                     (pSVar19 = LanguageTools__GetLanguage(pLVar18,pSVar12,(MethodInfo *)0x0),
                     plVar17 != (longlong *)0x0)) {
                    if ((pSVar19 != (System_String_o *)0x0) &&
                       (lVar14 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar17 + 0x40)),
                       lVar14 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if ((int)plVar17[3] == 0) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    plVar17[4] = (longlong)pSVar19;
                    local_res18[0] = 1;
                    lVar14 = FUN_18011de60(int_TypeInfo,local_res18);
                    if ((lVar14 != 0) &&
                       (lVar20 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar17 + 0x40)), lVar20 == 0
                       )) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if (*(uint *)(plVar17 + 3) < 2) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    plVar17[5] = lVar14;
                    if (pTVar16 != (TransitionPanel_o *)0x0) {
                      (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar16,plVar17,(pTVar16->klass->vtable)._10_ShowPanel.method);
                      pWVar8 = (__this->fields)._warehouseSystem;
                      iVar3 = (__this->fields).rentDay;
                      if ((pWVar8 != (WarehouseSystem_o *)0x0) &&
                         (pWVar10 = (pWVar8->fields).warehouseModel,
                         pWVar10 != (WarehouseModel_o *)0x0)) {
                        if ((pWVar10->fields)._rentTime < 0) {
                          (pWVar10->fields)._rentTime = 0;
                        }
                        pWVar10 = (pWVar8->fields).warehouseModel;
                        if (pWVar10 != (WarehouseModel_o *)0x0) {
                          piVar2 = &(pWVar10->fields)._rentTime;
                          *piVar2 = *piVar2 + iVar3;
                          pWVar10 = (pWVar8->fields).warehouseModel;
                          if (pWVar10 != (WarehouseModel_o *)0x0) {
                            if (0 < (pWVar10->fields)._rentTime) {
                              (pWVar8->fields)._isLock = false;
                              (pWVar10->fields).isLock = false;
                            }
                            Examination__HidePanel((Examination_o *)__this,(MethodInfo *)0x0);
                            pWVar9 = (__this->fields)._warehousePanel;
                            if (pWVar9 != (WarehousePanel_o *)0x0) {
                              WarehousePanel__RefreshPanel(pWVar9,(MethodInfo *)0x0);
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
      goto LAB_18177fd21;
    }
    pFVar22 = (pFVar5->fields).m_UIManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_18177fd21;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR________2706ae8,(((pSVar21->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar21->m_Items[0] = STR________2706ae8;
    if ((pLVar18 == (LanguageTools_o *)0x0) ||
       (pSVar19 = LanguageTools__GetLanguage(pLVar18,pSVar21,(MethodInfo *)0x0),
       pSVar12 == (System_Object_array *)0x0)) goto LAB_18177fd21;
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar19,(((pSVar12->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
  }
  else {
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18177fd21;
    pFVar22 = (pFVar5->fields).m_UIManager;
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_18177fd21;
    if ((STR_________________________2729aa0 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR_________________________2729aa0,
                               (((pSVar21->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar21->m_Items[0] = STR_________________________2729aa0;
    if ((pLVar18 == (LanguageTools_o *)0x0) ||
       (pSVar19 = LanguageTools__GetLanguage(pLVar18,pSVar21,(MethodInfo *)0x0),
       pSVar12 == (System_Object_array *)0x0)) goto LAB_18177fd21;
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar19,(((pSVar12->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
  }
  pSVar12->m_Items[0] = (Il2CppObject *)pSVar19;
  if (pFVar22 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(pFVar22,0xc,true,pSVar12,(MethodInfo *)0x0);
    return;
  }
LAB_18177fd21:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


