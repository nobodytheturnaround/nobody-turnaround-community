// ==== WarehousePanel.<>c__DisplayClass47_0.<<UpdateOnLineChildObject>b__0>d$$MoveNext @ 18023cbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass47_0_<<UpdateOnLineChildObject>b__0>d__MoveNext
               (WarehousePanel___c__DisplayClass47_0___UpdateOnLineChildObject_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_181cc1c70(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WarehousePanel.<>c__DisplayClass47_0.<<UpdateOnLineChildObject>b__1>d$$MoveNext @ 18023cbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass47_0_<<UpdateOnLineChildObject>b__1>d__MoveNext
               (WarehousePanel___c__DisplayClass47_0___UpdateOnLineChildObject_b__1_d_o *__this,
               MethodInfo *method)

{
  FUN_181cc2220(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WarehousePanel.<>c__DisplayClass47_1.<<UpdateOnLineChildObject>b__2>d$$MoveNext @ 18023cbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass47_1_<<UpdateOnLineChildObject>b__2>d__MoveNext
               (WarehousePanel___c__DisplayClass47_1___UpdateOnLineChildObject_b__2_d_o *__this,
               MethodInfo *method)

{
  FUN_181cc2900(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0.<<UpdateChildObject>b__6>d$$MoveNext @ 18023cbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0_<<UpdateChildObject>b__6>d__MoveNext
               (WarehousePanel___c__DisplayClass50_0___UpdateChildObject_b__6_d_o *__this,
               MethodInfo *method)

{
  FUN_181cc4fe0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0.<<UpdateChildObject>b__7>d$$MoveNext @ 18023cbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0_<<UpdateChildObject>b__7>d__MoveNext
               (WarehousePanel___c__DisplayClass50_0___UpdateChildObject_b__7_d_o *__this,
               MethodInfo *method)

{
  FUN_181cc6360(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WarehousePanel.<UpdateChildSprite>d__45$$MoveNext @ 18023cc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<UpdateChildSprite>d__45__MoveNext
               (WarehousePanel__UpdateChildSprite_d__45_o *__this,MethodInfo *method)

{
  FUN_181cc6c00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WarehousePanel.<>c$$<UpdateOnLineChildObject>b__47_4 @ 1805f4560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WarehousePanel_<>c__<UpdateOnLineChildObject>b__47_4
               (WarehousePanel___c_o *__this,OnLineOrderInfo_o *o,MethodInfo *method)

{
  if (o == (OnLineOrderInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (o->fields)._orderStatus == 1;
}


// ==== WarehousePanel$$OnInit @ 181cbd0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__OnInit(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  renewalPanel_o *prVar3;
  wareUpgradePanel_o *pwVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  LossRecord_o *__this_00;
  UnityEngine_GameObject_o *pUVar7;
  InventoryCheck_o *__this_01;
  undefined8 *puVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ba = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._warehouseSystem = (pFVar2->fields).GetWarehouseSystem;
    prVar3 = (__this->fields).renewalPanel;
    if (prVar3 != (renewalPanel_o *)0x0) {
      renewalPanel__OnInit(prVar3,(MethodInfo *)0x0);
      prVar3 = (__this->fields).renewalPanel;
      if (prVar3 != (renewalPanel_o *)0x0) {
        Examination__HidePanel((Examination_o *)prVar3,(MethodInfo *)0x0);
        pwVar4 = (__this->fields).wareUpgradePanel;
        if (pwVar4 != (wareUpgradePanel_o *)0x0) {
          if (DAT_1826cf439 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3a0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e3a4 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cf439 = '\x01';
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            (pwVar4->fields)._WarehouseSystem = (pFVar2->fields).GetWarehouseSystem;
            pUVar5 = (pwVar4->fields).caneclBtn;
            if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar6 = (pUVar5->fields).m_OnClick,
               pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
              pUVar5 = (pwVar4->fields).caneclBtn;
              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar6 = (pUVar5->fields).m_OnClick;
                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar8 = Method_wareUpgradePanel_<OnInit>b__11_0__;
                *(undefined8 *)(lVar9 + 0x10) = *Method_wareUpgradePanel_<OnInit>b__11_0__;
                *(undefined8 **)(lVar9 + 0x28) = puVar8;
                *(wareUpgradePanel_o **)(lVar9 + 0x20) = pwVar4;
                if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar9,0);
                  pUVar5 = (pwVar4->fields).upgradeBtn;
                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar6 = (pUVar5->fields).m_OnClick,
                     pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                    pUVar5 = (pwVar4->fields).upgradeBtn;
                    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar6 = (pUVar5->fields).m_OnClick;
                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar8 = Method_wareUpgradePanel_<OnInit>b__11_1__;
                      *(undefined8 *)(lVar9 + 0x10) = *Method_wareUpgradePanel_<OnInit>b__11_1__;
                      *(undefined8 **)(lVar9 + 0x28) = puVar8;
                      *(wareUpgradePanel_o **)(lVar9 + 0x20) = pwVar4;
                      if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar9,0);
                        pwVar4 = (__this->fields).wareUpgradePanel;
                        if (pwVar4 != (wareUpgradePanel_o *)0x0) {
                          Examination__HidePanel((Examination_o *)pwVar4,(MethodInfo *)0x0);
                          __this_00 = (__this->fields).LossRecordPanel;
                          if (__this_00 != (LossRecord_o *)0x0) {
                            LossRecord__Init(__this_00,(MethodInfo *)0x0);
                            pUVar7 = (__this->fields).mainPanel;
                            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar10 == (code *)0x0) {
                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826ccce0 = pcVar10;
                              }
                              (*DAT_1826ccce0)(pUVar7);
                              __this_01 = (__this->fields).inventoryCheck;
                              if (__this_01 != (InventoryCheck_o *)0x0) {
                                InventoryCheck__OnInit(__this_01,(MethodInfo *)0x0);
                                pUVar5 = (__this->fields).selectCloseTrigger;
                                if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar6 = (pUVar5->fields).m_OnClick,
                                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                                  pUVar5 = (__this->fields).selectCloseTrigger;
                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar8 = Method_WarehousePanel_<OnInit>b__40_0__;
                                    *(undefined8 *)(lVar9 + 0x10) =
                                         *Method_WarehousePanel_<OnInit>b__40_0__;
                                    *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                    *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                    if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar9,0);
                                      pUVar5 = (__this->fields).shelfBtn;
                                      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (pUVar6 = (pUVar5->fields).m_OnClick,
                                         pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar6,0);
                                        pUVar5 = (__this->fields).shelfBtn;
                                        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar6 = (pUVar5->fields).m_OnClick;
                                          lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar8 = Method_WarehousePanel_<OnInit>b__40_1__;
                                          *(undefined8 *)(lVar9 + 0x10) =
                                               *Method_WarehousePanel_<OnInit>b__40_1__;
                                          *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                          *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar6,lVar9,0);
                                            pUVar5 = (__this->fields).VentilateBtn;
                                            if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                               (pUVar6 = (pUVar5->fields).m_OnClick,
                                               pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                          *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar6,0);
                                              pUVar5 = (__this->fields).VentilateBtn;
                                              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar6 = (pUVar5->fields).m_OnClick;
                                                lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar8 = Method_WarehousePanel_<OnInit>b__40_2__;
                                                *(undefined8 *)(lVar9 + 0x10) =
                                                     *Method_WarehousePanel_<OnInit>b__40_2__;
                                                *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar6,lVar9,0);
                                                  pUVar5 = (__this->fields).InsecctBtn;
                                                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar6 = (pUVar5->fields).m_OnClick,
                                                     pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).InsecctBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_WarehousePanel_<OnInit>b__40_3__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WarehousePanel_<OnInit>b__40_3__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                  *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar9,0);
                                                    pUVar5 = (__this->fields).ThermostatBtn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar6 = (pUVar5->fields).m_OnClick,
                                                          pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).ThermostatBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_WarehousePanel_<OnInit>b__40_4__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WarehousePanel_<OnInit>b__40_4__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                  *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar9,0);
                                                    pUVar5 = (__this->fields).continRentBtn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar6 = (pUVar5->fields).m_OnClick,
                                                          pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).continRentBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_WarehousePanel_<OnInit>b__40_5__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WarehousePanel_<OnInit>b__40_5__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                  *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar9,0);
                                                    pUVar5 = (__this->fields).kucunBtn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar6 = (pUVar5->fields).m_OnClick,
                                                          pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).kucunBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_WarehousePanel_<OnInit>b__40_6__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WarehousePanel_<OnInit>b__40_6__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                  *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar9,0);
                                                    pUVar5 = (__this->fields).closeBtn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar6 = (pUVar5->fields).m_OnClick,
                                                          pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).closeBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_WarehousePanel_<OnInit>b__40_7__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WarehousePanel_<OnInit>b__40_7__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                  *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar9,0);
                                                    pUVar5 = (__this->fields).checkLossBtn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar6 = (pUVar5->fields).m_OnClick,
                                                          pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pUVar5 = (__this->fields).checkLossBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_WarehousePanel_<OnInit>b__40_8__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_WarehousePanel_<OnInit>b__40_8__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar8;
                                                  *(WarehousePanel_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar9,0);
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


// ==== WarehousePanel$$ShowPanel @ 181cbd7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__ShowPanel
               (WarehousePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopModel_o *pOVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  WarehouseSystem_o *pWVar7;
  ScrollView_LoopScrollView_o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  renewalPanel_o *__this_00;
  bool bVar10;
  intptr_t *piVar11;
  undefined8 *puVar12;
  int32_t iVar13;
  System_Predicate_OnLineOrderInfo__o *pSVar14;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar15;
  System_Action_GameObject__int__o *pSVar16;
  code *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  longlong lVar20;
  
  if (DAT_1826d55e0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e0 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pOVar3 = (pFVar2->fields).GetOnLineShopSystem, pOVar3 != (OnLineShopSystem_o *)0x0)) &&
     (pOVar4 = (pOVar3->fields)._model, pOVar4 != (OnLineShopModel_o *)0x0)) {
    pSVar15 = (pOVar4->fields).OrderList;
    if ((((WarehousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((WarehousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (WarehousePanel_<>c_TypeInfo->static_fields->__9__42_0 ==
        (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((WarehousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((WarehousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar5 = (Il2CppObject *)WarehousePanel_<>c_TypeInfo->static_fields->__9;
      pSVar14 = (System_Predicate_OnLineOrderInfo__o *)
                FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar11 = Method_WarehousePanel_<>c_<ShowPanel>b__42_0__;
      (pSVar14->fields).super.super.method_ptr = *Method_WarehousePanel_<>c_<ShowPanel>b__42_0__;
      (pSVar14->fields).super.super.method = (intptr_t)piVar11;
      (pSVar14->fields).super.super.m_target = pIVar5;
      WarehousePanel_<>c_TypeInfo->static_fields->__9__42_0 = pSVar14;
    }
    if (((pSVar15 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
        (pSVar15 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
                   System_Collections_Generic_List<ulong>__FindAll(pSVar15),
        __this != (WarehousePanel_o *)0x0)) &&
       ((__this->fields).waitOrderList = pSVar15,
       pSVar15 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) {
      if ((pSVar15->fields)._size < 1) {
LAB_181cbdaf0:
        (__this->fields).dabaoyuanValue = 0.0;
        (__this->fields).jileiTimeValue = 0.0;
        pWVar7 = (__this->fields)._warehouseSystem;
        if (pWVar7 != (WarehouseSystem_o *)0x0) {
          if (((pWVar7->fields)._isHave != false) && ((pWVar7->fields)._isLock == false)) {
            WarehousePanel__RefreshPanel(__this,(MethodInfo *)0x0);
            return;
          }
          pUVar9 = (__this->fields).nogoodsObj;
          if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar17 == (code *)0x0) {
                uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar18,0);
              }
              DAT_1826ccce0 = pcVar17;
            }
            (*DAT_1826ccce0)(pUVar9,1);
            __this_00 = (__this->fields).renewalPanel;
            if (__this_00 != (renewalPanel_o *)0x0) {
              renewalPanel__ShowPanel(__this_00,__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      else {
        bVar10 = false;
        uVar19 = 0;
        lVar20 = 0x20;
        while ((int)uVar19 < (pSVar15->fields)._size) {
          if (pSVar15 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)
          goto LAB_181cbdb97;
          if ((uint)(pSVar15->fields)._size <= uVar19) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar6 = *(longlong *)((longlong)((pSVar15->fields)._items)->m_Items + lVar20 + -0x20);
          if (bVar10) {
            if (lVar6 == 0) goto LAB_181cbdb97;
            *(undefined1 *)(lVar6 + 0x40) = 0;
          }
          else {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((pWVar7 = (pFVar2->fields).GetWarehouseSystem, lVar6 == 0 ||
                (pWVar7 == (WarehouseSystem_o *)0x0)))) goto LAB_181cbdb97;
            iVar13 = WarehouseSystem__GetItemCount
                               (pWVar7,*(int32_t *)(lVar6 + 0x10),(MethodInfo *)0x0);
            if (*(int *)(lVar6 + 0x2c) <= iVar13) {
              *(undefined1 *)(lVar6 + 0x40) = 1;
              bVar10 = true;
            }
          }
          uVar19 = uVar19 + 1;
          lVar20 = lVar20 + 8;
          pSVar15 = (__this->fields).waitOrderList;
          if (pSVar15 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)
          goto LAB_181cbdb97;
        }
        pSVar8 = (__this->fields).onlineLoopScrollView;
        pSVar16 = (System_Action_GameObject__int__o *)
                  FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
        piVar11 = Method_WarehousePanel_UpdateChildSprite__;
        (pSVar16->fields).super.super.method_ptr = *Method_WarehousePanel_UpdateChildSprite__;
        (pSVar16->fields).super.super.method = (intptr_t)piVar11;
        (pSVar16->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pSVar8 != (ScrollView_LoopScrollView_o *)0x0) {
          (pSVar8->fields).m_SpeicalCellAction = pSVar16;
          pSVar8 = (__this->fields).onlineLoopScrollView;
          lVar20 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
          puVar12 = Method_WarehousePanel_UpdateOnLineChildObject__;
          *(undefined8 *)(lVar20 + 0x10) = *Method_WarehousePanel_UpdateOnLineChildObject__;
          *(undefined8 **)(lVar20 + 0x28) = puVar12;
          *(WarehousePanel_o **)(lVar20 + 0x20) = __this;
          if (pSVar8 != (ScrollView_LoopScrollView_o *)0x0) {
            (*(pSVar8->klass->vtable)._7_Init.methodPtr)
                      (pSVar8,lVar20,(pSVar8->klass->vtable)._7_Init.method);
            pSVar8 = (__this->fields).onlineLoopScrollView;
            if (((__this->fields).waitOrderList !=
                 (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
               (pSVar8 != (ScrollView_LoopScrollView_o *)0x0)) {
              (*(pSVar8->klass->vtable)._12_ShowList.methodPtr)();
              goto LAB_181cbdaf0;
            }
          }
        }
      }
    }
  }
LAB_181cbdb97:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$RefreshPanel @ 181cbdbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__RefreshPanel(WarehousePanel_o *__this,MethodInfo *method)

{
  WarehouseSystem_o *pWVar1;
  WarehouseModel_o *pWVar2;
  System_Collections_Generic_List_WareItemInfo__o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  ScrollView_LoopScrollView_o *pSVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (DAT_1826d5610 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5610 = '\x01';
  }
  WarehousePanel__OpenMainPanel(__this,-1,(MethodInfo *)0x0);
  pWVar1 = (__this->fields)._warehouseSystem;
  if (((pWVar1 != (WarehouseSystem_o *)0x0) &&
      (pWVar2 = (pWVar1->fields).warehouseModel, pWVar2 != (WarehouseModel_o *)0x0)) &&
     (pSVar3 = (pWVar2->fields).NewItemInfoList,
     pSVar3 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
    pUVar4 = (__this->fields).nogoodsObj;
    if ((pSVar3->fields)._size < 1) {
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
                    /* WARNING: Could not recover jumptable at 0x000181cbdc99. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar4,1);
        return;
      }
    }
    else if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar4,0);
      pSVar5 = (__this->fields).loopscrollView;
      lVar8 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
      puVar6 = Method_WarehousePanel_UpdateChildObject__;
      *(undefined8 *)(lVar8 + 0x10) = *Method_WarehousePanel_UpdateChildObject__;
      *(undefined8 **)(lVar8 + 0x28) = puVar6;
      *(WarehousePanel_o **)(lVar8 + 0x20) = __this;
      if (pSVar5 != (ScrollView_LoopScrollView_o *)0x0) {
        (*(pSVar5->klass->vtable)._7_Init.methodPtr)
                  (pSVar5,lVar8,(pSVar5->klass->vtable)._7_Init.method);
        pSVar5 = (__this->fields).loopscrollView;
        pWVar1 = (__this->fields)._warehouseSystem;
        if (((pWVar1 != (WarehouseSystem_o *)0x0) &&
            (pWVar2 = (pWVar1->fields).warehouseModel, pWVar2 != (WarehouseModel_o *)0x0)) &&
           ((pSVar3 = (pWVar2->fields).NewItemInfoList,
            pSVar3 != (System_Collections_Generic_List_WareItemInfo__o *)0x0 &&
            (pSVar5 != (ScrollView_LoopScrollView_o *)0x0)))) {
                    /* WARNING: Could not recover jumptable at 0x000181cbdd57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pSVar5->klass->vtable)._12_ShowList.methodPtr)
                    (pSVar5,(ulonglong)(uint)(pSVar3->fields)._size,
                     (pSVar5->klass->vtable)._12_ShowList.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$OpenMainPanel @ 181cbdda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__OpenMainPanel(WarehousePanel_o *__this,int32_t rentDay,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t iVar3;
  WarehouseSystem_o *pWVar4;
  WarehouseModel_o *pWVar5;
  System_Collections_Generic_List_WareItemInfo__o *pSVar6;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_UI_Text_o *pUVar9;
  FrameWork_GameManager_o *pFVar10;
  FrameWork_DataManager_o *pFVar11;
  System_Collections_Generic_Dictionary_string__int__o *pSVar12;
  UnityEngine_UI_Button_o *pUVar13;
  TriggerTips_o *pTVar14;
  char cVar15;
  int32_t iVar16;
  int iVar17;
  code *pcVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  System_String_o *pSVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int local_res8 [2];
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
  
  if (DAT_1826d55da == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55da = '\x01';
  }
  pWVar4 = (__this->fields)._warehouseSystem;
  if (pWVar4 == (WarehouseSystem_o *)0x0) goto LAB_181cbf51e;
  if ((pWVar4->fields)._isHave == false) {
    if (DAT_1826d55f0 == '\0') {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57658 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5765c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d55f0 = '\x01';
    }
    WarehouseSystem__set_isHave(pWVar4,true,(MethodInfo *)0x0);
    (pWVar4->fields)._isLock = false;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cbf51e;
    (pWVar5->fields).isLock = false;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cbf51e;
    (pWVar5->fields)._rentTime = rentDay;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cbf51e;
    (pWVar5->fields)._shelfLevel = 1;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cbf51e;
    (pWVar5->fields)._ThermostatcuringLevel = 1;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cbf51e;
    (pWVar5->fields)._InsectcuringLevel = 1;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cbf51e;
    (pWVar5->fields)._VentilatecuringLevel = 1;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if ((pWVar5 == (WarehouseModel_o *)0x0) ||
       (pSVar6 = (pWVar5->fields).NewItemInfoList,
       pSVar6 == (System_Collections_Generic_List_WareItemInfo__o *)0x0)) goto LAB_181cbf51e;
    iVar17 = (pSVar6->fields)._size;
    if (0 < iVar17) {
      System_Array__Clear((pSVar6->fields)._items,0,iVar17,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar5 = (pWVar4->fields).warehouseModel;
    if ((pWVar5 == (WarehouseModel_o *)0x0) ||
       (pSVar7 = (pWVar5->fields).lossItemInfoList,
       pSVar7 == (System_Collections_Generic_List_LoosItemInfo__o *)0x0)) goto LAB_181cbf51e;
    iVar17 = (pSVar7->fields)._size;
    if (0 < iVar17) {
      System_Array__Clear((pSVar7->fields)._items,0,iVar17,0);
      (pSVar7->fields)._size = 0;
    }
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
  pUVar8 = (__this->fields).mainPanel;
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar18 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cc9b8 = pcVar18;
    }
    cVar15 = (*DAT_1826cc9b8)(pUVar8);
    if (cVar15 == '\0') {
      pUVar8 = (__this->fields).mainPanel;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_181cbf51e;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar18 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826ccce0 = pcVar18;
      }
      (*DAT_1826ccce0)(pUVar8,1);
    }
    pUVar9 = (__this->fields).rentTimeTxt;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 != (System_Object_array *)0x0) {
      if ((STR______272fd38 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(STR______272fd38,(((pSVar20->obj).klass)->_1).element_class),
         lVar21 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar20->m_Items[0] = STR______272fd38;
      if (pLVar19 != (LanguageTools_o *)0x0) {
        pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        pWVar4 = (__this->fields)._warehouseSystem;
        if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
           (pWVar5 = (pWVar4->fields).warehouseModel, pWVar5 != (WarehouseModel_o *)0x0)) {
          local_res8[0] = (pWVar5->fields)._rentTime;
          uVar23 = FUN_18011de60(int_TypeInfo,local_res8);
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar20 != (System_Object_array *)0x0) {
            if ((STR___2709380 != (Il2CppObject *)0x0) &&
               (lVar21 = FUN_18011e180(STR___2709380,(((pSVar20->obj).klass)->_1).element_class),
               lVar21 == 0)) {
              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            if ((int)pSVar20->max_length == 0) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            pSVar20->m_Items[0] = STR___2709380;
            if (pLVar19 != (LanguageTools_o *)0x0) {
              pSVar24 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
              uVar26 = STR__0___1__2__2710120;
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181695030(&local_68,pSVar22,uVar23,pSVar24);
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar23 = System_String__FormatHelper(0,uVar26,&local_48,0);
              if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar23);
                pWVar4 = (__this->fields)._warehouseSystem;
                if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                   (pWVar5 = (pWVar4->fields).warehouseModel, pWVar5 != (WarehouseModel_o *)0x0)) {
                  pUVar9 = (__this->fields).makemoneyTxt;
                  if ((pWVar5->fields)._rentTime < 0) {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar20 == (System_Object_array *)0x0) goto LAB_181cbf51e;
                    if ((STR______2733298 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(STR______2733298,
                                               (((pSVar20->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar20->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar20->m_Items[0] = STR______2733298;
                    if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_181cbf51e;
                    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                    pWVar4 = (__this->fields)._warehouseSystem;
                    if ((pWVar4 == (WarehouseSystem_o *)0x0) ||
                       (pWVar5 = (pWVar4->fields).warehouseModel, pWVar5 == (WarehouseModel_o *)0x0)
                       ) goto LAB_181cbf51e;
                    iVar16 = WarehouseModel__get_everyDayRentMoney(pWVar5,(MethodInfo *)0x0);
                    pWVar4 = (__this->fields)._warehouseSystem;
                    if ((pWVar4 == (WarehouseSystem_o *)0x0) ||
                       (pWVar5 = (pWVar4->fields).warehouseModel, pWVar5 == (WarehouseModel_o *)0x0)
                       ) goto LAB_181cbf51e;
                    iVar3 = (pWVar5->fields)._rentTime;
                    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    local_res8[0] = UnityEngine_Mathf__Abs(iVar3,0);
                    local_res8[0] = local_res8[0] * iVar16;
                    uVar26 = FUN_18011de60(int_TypeInfo,local_res8);
                    uVar23 = STR__0___1__26f5360;
                    local_68 = 0;
                    uStack_60 = 0;
                    local_58 = 0;
                    uStack_50 = 0;
                    FUN_181694f60(&local_68,pSVar22,uVar26);
                    local_48 = (undefined4)local_68;
                    uStack_44 = local_68._4_4_;
                    uStack_40 = (undefined4)uStack_60;
                    uStack_3c = uStack_60._4_4_;
                    local_38 = (undefined4)local_58;
                    uStack_34 = local_58._4_4_;
                    uStack_30 = (undefined4)uStack_50;
                    uStack_2c = uStack_50._4_4_;
                    pSVar22 = (System_String_o *)System_String__FormatHelper(0,uVar23,&local_48,0);
                    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cbf51e;
                  }
                  else {
                    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cbf51e;
                    pSVar22 = string_TypeInfo->static_fields->Empty;
                  }
                  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,pSVar22);
                  pUVar9 = (__this->fields).maintenanceCostTxt;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar20 != (System_Object_array *)0x0) {
                    if ((STR______26d9ab0 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(STR______26d9ab0,
                                               (((pSVar20->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar20->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar20->m_Items[0] = STR______26d9ab0;
                    if (pLVar19 != (LanguageTools_o *)0x0) {
                      pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                      pWVar4 = (__this->fields)._warehouseSystem;
                      if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                         (pWVar5 = (pWVar4->fields).warehouseModel,
                         pWVar5 != (WarehouseModel_o *)0x0)) {
                        uVar29 = (uint)(pWVar5->fields)._VentilatecuringLevel;
                        uVar27 = (uint)(pWVar5->fields)._InsectcuringLevel;
                        uVar28 = (uint)(pWVar5->fields)._ThermostatcuringLevel;
                        local_res8[0] = (uVar29 * uVar29 + uVar27 * uVar27 + uVar28 * uVar28) * 10;
                        uVar23 = FUN_18011de60(int_TypeInfo,local_res8);
                        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar20 != (System_Object_array *)0x0) {
                          if ((STR____26eea18 != (Il2CppObject *)0x0) &&
                             (lVar21 = FUN_18011e180(STR____26eea18,
                                                     (((pSVar20->obj).klass)->_1).element_class),
                             lVar21 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if ((int)pSVar20->max_length == 0) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          pSVar20->m_Items[0] = STR____26eea18;
                          if (pLVar19 != (LanguageTools_o *)0x0) {
                            pSVar24 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                            uVar26 = STR__0___1__2__2710120;
                            local_68 = 0;
                            uStack_60 = 0;
                            local_58 = 0;
                            uStack_50 = 0;
                            FUN_181695030(&local_68,pSVar22,uVar23,pSVar24);
                            local_48 = (undefined4)local_68;
                            uStack_44 = local_68._4_4_;
                            uStack_40 = (undefined4)uStack_60;
                            uStack_3c = uStack_60._4_4_;
                            local_38 = (undefined4)local_58;
                            uStack_34 = local_58._4_4_;
                            uStack_30 = (undefined4)uStack_50;
                            uStack_2c = uStack_50._4_4_;
                            uVar23 = System_String__FormatHelper(0,uVar26,&local_48,0);
                            if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar23);
                              pUVar9 = (__this->fields).curwareCountTxt;
                              pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (pSVar20 != (System_Object_array *)0x0) {
                                if ((STR____26d73c0 != (Il2CppObject *)0x0) &&
                                   (lVar21 = FUN_18011e180(STR____26d73c0,
                                                           (((pSVar20->obj).klass)->_1).
                                                           element_class), lVar21 == 0)) {
                                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar23,0);
                                }
                                if ((int)pSVar20->max_length == 0) {
                                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar23,0);
                                }
                                pSVar20->m_Items[0] = STR____26d73c0;
                                if (pLVar19 != (LanguageTools_o *)0x0) {
                                  pSVar22 = LanguageTools__GetLanguage
                                                      (pLVar19,pSVar20,(MethodInfo *)0x0);
                                  pWVar4 = (__this->fields)._warehouseSystem;
                                  if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                     (pWVar5 = (pWVar4->fields).warehouseModel,
                                     pWVar5 != (WarehouseModel_o *)0x0)) {
                                    local_res8[0] =
                                         WarehouseModel__get_ItemCount(pWVar5,(MethodInfo *)0x0);
                                    uVar23 = FUN_18011de60(int_TypeInfo);
                                    pWVar4 = (__this->fields)._warehouseSystem;
                                    if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                       (pWVar5 = (pWVar4->fields).warehouseModel,
                                       pWVar5 != (WarehouseModel_o *)0x0)) {
                                      local_res8[0] =
                                           WarehouseModel__get_wareTotalCount
                                                     (pWVar5,(MethodInfo *)0x0);
                                      uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                                      uVar26 = STR__0___1___2__27374c0;
                                      local_68 = 0;
                                      uStack_60 = 0;
                                      local_58 = 0;
                                      uStack_50 = 0;
                                      FUN_181695030(&local_68,pSVar22,uVar23,uVar25);
                                      local_48 = (undefined4)local_68;
                                      uStack_44 = local_68._4_4_;
                                      uStack_40 = (undefined4)uStack_60;
                                      uStack_3c = uStack_60._4_4_;
                                      local_38 = (undefined4)local_58;
                                      uStack_34 = local_58._4_4_;
                                      uStack_30 = (undefined4)uStack_50;
                                      uStack_2c = uStack_50._4_4_;
                                      uVar23 = System_String__FormatHelper(0,uVar26,&local_48,0);
                                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar9,uVar23);
                                        pUVar9 = (__this->fields).shelfLevel;
                                        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar20 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        if (pSVar20 != (System_Object_array *)0x0) {
                                          if ((STR____2715bc8 != (Il2CppObject *)0x0) &&
                                             (lVar21 = FUN_18011e180(STR____2715bc8,
                                                                     (((pSVar20->obj).klass)->_1).
                                                                     element_class), lVar21 == 0)) {
                                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          if ((int)pSVar20->max_length == 0) {
                                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          pSVar20->m_Items[0] = STR____2715bc8;
                                          if (pLVar19 != (LanguageTools_o *)0x0) {
                                            pSVar22 = LanguageTools__GetLanguage
                                                                (pLVar19,pSVar20,(MethodInfo *)0x0);
                                            pWVar4 = (__this->fields)._warehouseSystem;
                                            if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                               (pWVar5 = (pWVar4->fields).warehouseModel,
                                               pWVar5 != (WarehouseModel_o *)0x0)) {
                                              local_res8[0] =
                                                   CONCAT31(local_res8[0]._1_3_,
                                                            (pWVar5->fields)._shelfLevel);
                                              uVar26 = FUN_18011de60(byte_TypeInfo,local_res8);
                                              uVar23 = STR__0__Lv__1__2718640;
                                              local_68 = 0;
                                              uStack_60 = 0;
                                              local_58 = 0;
                                              uStack_50 = 0;
                                              FUN_181694f60(&local_68,pSVar22,uVar26);
                                              local_48 = (undefined4)local_68;
                                              uStack_44 = local_68._4_4_;
                                              uStack_40 = (undefined4)uStack_60;
                                              uStack_3c = uStack_60._4_4_;
                                              local_38 = (undefined4)local_58;
                                              uStack_34 = local_58._4_4_;
                                              uStack_30 = (undefined4)uStack_50;
                                              uStack_2c = uStack_50._4_4_;
                                              uVar23 = System_String__FormatHelper
                                                                 (0,uVar23,&local_48,0);
                                              if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                                (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar9,uVar23);
                                                pUVar9 = (__this->fields).VentilateLevel;
                                                pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar20 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                if (pSVar20 != (System_Object_array *)0x0) {
                                                  if ((STR______272e020 != (Il2CppObject *)0x0) &&
                                                     (lVar21 = FUN_18011e180(STR______272e020,
                                                                             (((pSVar20->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar20->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar20->m_Items[0] = STR______272e020;
                                                  if (pLVar19 != (LanguageTools_o *)0x0) {
                                                    pSVar22 = LanguageTools__GetLanguage
                                                                        (pLVar19,pSVar20,
                                                                         (MethodInfo *)0x0);
                                                    pWVar4 = (__this->fields)._warehouseSystem;
                                                    if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                       (pWVar5 = (pWVar4->fields).warehouseModel,
                                                       pWVar5 != (WarehouseModel_o *)0x0)) {
                                                      local_res8[0] =
                                                           CONCAT31(local_res8[0]._1_3_,
                                                                    (pWVar5->fields).
                                                                    _VentilatecuringLevel);
                                                      uVar26 = FUN_18011de60(byte_TypeInfo,
                                                                             local_res8);
                                                      uVar23 = STR__0__Lv__1__2718640;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      FUN_181694f60(&local_68,pSVar22,uVar26);
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      local_38 = (undefined4)local_58;
                                                      uStack_34 = local_58._4_4_;
                                                      uStack_30 = (undefined4)uStack_50;
                                                      uStack_2c = uStack_50._4_4_;
                                                      uVar23 = System_String__FormatHelper
                                                                         (0,uVar23,&local_48,0);
                                                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar9->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar9,uVar23);
                                                        pUVar9 = (__this->fields).InsectLevel;
                                                        pLVar19 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar20 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar20 != (System_Object_array *)0x0) {
                                                          if ((STR______2726e78 !=
                                                               (Il2CppObject *)0x0) &&
                                                             (lVar21 = FUN_18011e180(
                                                  STR______2726e78,
                                                  (((pSVar20->obj).klass)->_1).element_class),
                                                  lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar20->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar20->m_Items[0] = STR______2726e78;
                                                  if (pLVar19 != (LanguageTools_o *)0x0) {
                                                    pSVar22 = LanguageTools__GetLanguage
                                                                        (pLVar19,pSVar20,
                                                                         (MethodInfo *)0x0);
                                                    pWVar4 = (__this->fields)._warehouseSystem;
                                                    if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                       (pWVar5 = (pWVar4->fields).warehouseModel,
                                                       pWVar5 != (WarehouseModel_o *)0x0)) {
                                                      local_res8[0] =
                                                           CONCAT31(local_res8[0]._1_3_,
                                                                    (pWVar5->fields).
                                                                    _InsectcuringLevel);
                                                      uVar26 = FUN_18011de60(byte_TypeInfo,
                                                                             local_res8);
                                                      uVar23 = STR__0__Lv__1__2718640;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      FUN_181694f60(&local_68,pSVar22,uVar26);
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      local_38 = (undefined4)local_58;
                                                      uStack_34 = local_58._4_4_;
                                                      uStack_30 = (undefined4)uStack_50;
                                                      uStack_2c = uStack_50._4_4_;
                                                      uVar23 = System_String__FormatHelper
                                                                         (0,uVar23,&local_48,0);
                                                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar9->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar9,uVar23);
                                                        pUVar9 = (__this->fields).ThermostatLevel;
                                                        pLVar19 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar20 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar20 != (System_Object_array *)0x0) {
                                                          if ((STR______2724460 !=
                                                               (Il2CppObject *)0x0) &&
                                                             (lVar21 = FUN_18011e180(
                                                  STR______2724460,
                                                  (((pSVar20->obj).klass)->_1).element_class),
                                                  lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar20->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar20->m_Items[0] = STR______2724460;
                                                  if (pLVar19 != (LanguageTools_o *)0x0) {
                                                    pSVar22 = LanguageTools__GetLanguage
                                                                        (pLVar19,pSVar20,
                                                                         (MethodInfo *)0x0);
                                                    pWVar4 = (__this->fields)._warehouseSystem;
                                                    if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                       (pWVar5 = (pWVar4->fields).warehouseModel,
                                                       pWVar5 != (WarehouseModel_o *)0x0)) {
                                                      local_res8[0] =
                                                           CONCAT31(local_res8[0]._1_3_,
                                                                    (pWVar5->fields).
                                                                    _ThermostatcuringLevel);
                                                      uVar26 = FUN_18011de60(byte_TypeInfo,
                                                                             local_res8);
                                                      uVar23 = STR__0__Lv__1__2718640;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      FUN_181694f60(&local_68,pSVar22,uVar26);
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      local_38 = (undefined4)local_58;
                                                      uStack_34 = local_58._4_4_;
                                                      uStack_30 = (undefined4)uStack_50;
                                                      uStack_2c = uStack_50._4_4_;
                                                      uVar23 = System_String__FormatHelper
                                                                         (0,uVar23,&local_48,0);
                                                      if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar9->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar9,uVar23,
                                                                     (pUVar9->klass->vtable).
                                                                     _75_set_text.method);
                                                        pWVar4 = (__this->fields)._warehouseSystem;
                                                        if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                           (pWVar5 = (pWVar4->fields).warehouseModel
                                                           , pWVar5 != (WarehouseModel_o *)0x0)) {
                                                          bVar2 = (pWVar5->fields).
                                                                  _VentilatecuringLevel;
                                                          pFVar10 = FrameWork_GameManager_TypeInfo->
                                                                    static_fields->Instance;
                                                          if ((pFVar10 !=
                                                               (FrameWork_GameManager_o *)0x0) &&
                                                             ((pFVar11 = (pFVar10->fields).
                                                                         m_DataManager,
                                                              pFVar11 !=
                                                              (FrameWork_DataManager_o *)0x0 &&
                                                              (pSVar12 = (pFVar11->fields).
                                                                         OnlineShopConfigDic,
                                                              pSVar12 !=
                                                              (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                    iVar17 = 
                                                  System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                            (pSVar12,STR_WareHouseEquipMaxLv_2735560
                                                             ,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                                  );
                                                  pUVar13 = (__this->fields).VentilateBtn;
                                                  if ((int)(uint)bVar2 < iVar17) {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 1;
                                                  }
                                                  else {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 0;
                                                  }
                                                  (*DAT_1826ccce0)(lVar21,uVar23);
                                                  pWVar4 = (__this->fields)._warehouseSystem;
                                                  if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                     (pWVar5 = (pWVar4->fields).warehouseModel,
                                                     pWVar5 != (WarehouseModel_o *)0x0)) {
                                                    bVar2 = (pWVar5->fields)._InsectcuringLevel;
                                                    pFVar10 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if ((pFVar10 != (FrameWork_GameManager_o *)0x0)
                                                       && ((pFVar11 = (pFVar10->fields).
                                                                      m_DataManager,
                                                           pFVar11 != (FrameWork_DataManager_o *)0x0
                                                           && (pSVar12 = (pFVar11->fields).
                                                                         OnlineShopConfigDic,
                                                              pSVar12 !=
                                                              (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                    iVar17 = 
                                                  System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                            (pSVar12,STR_WareHouseEquipMaxLv_2735560
                                                             ,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                                  );
                                                  pUVar13 = (__this->fields).InsecctBtn;
                                                  if ((int)(uint)bVar2 < iVar17) {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 1;
                                                  }
                                                  else {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 0;
                                                  }
                                                  (*DAT_1826ccce0)(lVar21,uVar23);
                                                  pWVar4 = (__this->fields)._warehouseSystem;
                                                  if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                     (pWVar5 = (pWVar4->fields).warehouseModel,
                                                     pWVar5 != (WarehouseModel_o *)0x0)) {
                                                    bVar2 = (pWVar5->fields)._ThermostatcuringLevel;
                                                    pFVar10 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if ((pFVar10 != (FrameWork_GameManager_o *)0x0)
                                                       && ((pFVar11 = (pFVar10->fields).
                                                                      m_DataManager,
                                                           pFVar11 != (FrameWork_DataManager_o *)0x0
                                                           && (pSVar12 = (pFVar11->fields).
                                                                         OnlineShopConfigDic,
                                                              pSVar12 !=
                                                              (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                    iVar17 = 
                                                  System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                            (pSVar12,STR_WareHouseEquipMaxLv_2735560
                                                             ,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                                  );
                                                  pUVar13 = (__this->fields).ThermostatBtn;
                                                  if ((int)(uint)bVar2 < iVar17) {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 1;
                                                  }
                                                  else {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 0;
                                                  }
                                                  (*DAT_1826ccce0)(lVar21,uVar23);
                                                  pWVar4 = (__this->fields)._warehouseSystem;
                                                  if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                     (pWVar5 = (pWVar4->fields).warehouseModel,
                                                     pWVar5 != (WarehouseModel_o *)0x0)) {
                                                    bVar2 = (pWVar5->fields)._shelfLevel;
                                                    pFVar10 = FrameWork_GameManager_TypeInfo->
                                                              static_fields->Instance;
                                                    if ((pFVar10 != (FrameWork_GameManager_o *)0x0)
                                                       && ((pFVar11 = (pFVar10->fields).
                                                                      m_DataManager,
                                                           pFVar11 != (FrameWork_DataManager_o *)0x0
                                                           && (pSVar12 = (pFVar11->fields).
                                                                         OnlineShopConfigDic,
                                                              pSVar12 !=
                                                              (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                    iVar17 = 
                                                  System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                            (pSVar12,
                                                  STR_WareHouseShelvesMaxLv_272dd00);
                                                  pUVar13 = (__this->fields).shelfBtn;
                                                  if ((int)(uint)bVar2 < iVar17) {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 1;
                                                  }
                                                  else {
                                                    if (pUVar13 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181cbf51e;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar18;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(pUVar13);
                                                  if (lVar21 == 0) goto LAB_181cbf51e;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar18 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar18;
                                                  }
                                                  uVar23 = 0;
                                                  }
                                                  (*DAT_1826ccce0)(lVar21,uVar23);
                                                  pTVar14 = (__this->fields).shelfTrigger;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar19 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar20 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar20 != (System_Object_array *)0x0) {
                                                    if ((STR____26d73c0 != (Il2CppObject *)0x0) &&
                                                       (lVar21 = FUN_18011e180(STR____26d73c0,
                                                                               (((pSVar20->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar21 == 0)) {
                                                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    if ((int)pSVar20->max_length == 0) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    pSVar20->m_Items[0] = STR____26d73c0;
                                                    if (pLVar19 != (LanguageTools_o *)0x0) {
                                                      pSVar22 = LanguageTools__GetLanguage
                                                                          (pLVar19,pSVar20,
                                                                           (MethodInfo *)0x0);
                                                      pWVar4 = (__this->fields)._warehouseSystem;
                                                      if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                         (pWVar5 = (pWVar4->fields).warehouseModel,
                                                         pWVar5 != (WarehouseModel_o *)0x0)) {
                                                        bVar2 = (pWVar5->fields)._shelfLevel;
                                                        pFVar10 = FrameWork_GameManager_TypeInfo->
                                                                  static_fields->Instance;
                                                        if ((pFVar10 !=
                                                             (FrameWork_GameManager_o *)0x0) &&
                                                           ((pFVar11 = (pFVar10->fields).
                                                                       m_DataManager,
                                                            pFVar11 !=
                                                            (FrameWork_DataManager_o *)0x0 &&
                                                            (pSVar12 = (pFVar11->fields).
                                                                       OnlineShopConfigDic,
                                                            pSVar12 !=
                                                            (
                                                  System_Collections_Generic_Dictionary_string__int__o
                                                  *)0x0)))) {
                                                    local_res8[0] =
                                                                                                                  
                                                  System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                            (pSVar12,STR_WareHouseShelvesLv_2729b10,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                                  );
                                                  local_res8[0] = local_res8[0] * (uint)bVar2;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res8);
                                                  uVar23 = STR__0___1__2703e10;
                                                  local_68 = 0;
                                                  uStack_60 = 0;
                                                  local_58 = 0;
                                                  uStack_50 = 0;
                                                  FUN_181694f60(&local_68,pSVar22,uVar26);
                                                  local_48 = (undefined4)local_68;
                                                  uStack_44 = local_68._4_4_;
                                                  uStack_40 = (undefined4)uStack_60;
                                                  uStack_3c = uStack_60._4_4_;
                                                  local_38 = (undefined4)local_58;
                                                  uStack_34 = local_58._4_4_;
                                                  uStack_30 = (undefined4)uStack_50;
                                                  uStack_2c = uStack_50._4_4_;
                                                  pSVar22 = (System_String_o *)
                                                            System_String__FormatHelper
                                                                      (0,uVar23,&local_48,0);
                                                  if (pTVar14 != (TriggerTips_o *)0x0) {
                                                    (pTVar14->fields).content = pSVar22;
                                                    pTVar14 = (__this->fields).
                                                              VentilatecurintTrigger;
                                                    pLVar19 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar20 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar20 != (System_Object_array *)0x0) {
                                                      if ((STR_________26d8bb8 !=
                                                           (Il2CppObject *)0x0) &&
                                                         (lVar21 = FUN_18011e180(STR_________26d8bb8
                                                                                 ,(((pSVar20->obj).
                                                                                   klass)->_1).
                                                                                  element_class),
                                                         lVar21 == 0)) {
                                                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar23,0);
                                                      }
                                                      if ((int)pSVar20->max_length == 0) {
                                                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar23,0);
                                                      }
                                                      pSVar20->m_Items[0] = STR_________26d8bb8;
                                                      if (pLVar19 != (LanguageTools_o *)0x0) {
                                                        pSVar22 = LanguageTools__GetLanguage
                                                                            (pLVar19,pSVar20,
                                                                             (MethodInfo *)0x0);
                                                        pWVar4 = (__this->fields)._warehouseSystem;
                                                        if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                           (pWVar5 = (pWVar4->fields).warehouseModel
                                                           , pWVar5 != (WarehouseModel_o *)0x0)) {
                                                          bVar2 = (pWVar5->fields).
                                                                  _VentilatecuringLevel;
                                                          if ((((OptionValue_TypeInfo->_2).bitflags2
                                                               & 2) != 0) &&
                                                             ((OptionValue_TypeInfo->_2).
                                                              cctor_finished == 0)) {
                                                            FUN_180125050(OptionValue_TypeInfo);
                                                          }
                                                          local_res8[0] =
                                                               (uint)OptionValue_TypeInfo->
                                                                     static_fields->VentilateRate *
                                                               (uint)bVar2;
                                                          uVar26 = FUN_18011de60(int_TypeInfo,
                                                                                 local_res8);
                                                          uVar23 = STR__0___26d6400;
                                                          local_68 = 0;
                                                          uStack_60 = 0;
                                                          local_58 = 0;
                                                          uStack_50 = 0;
                                                          FUN_181694ea0(&local_68,uVar26);
                                                          local_48 = (undefined4)local_68;
                                                          uStack_44 = local_68._4_4_;
                                                          uStack_40 = (undefined4)uStack_60;
                                                          uStack_3c = uStack_60._4_4_;
                                                          local_38 = (undefined4)local_58;
                                                          uStack_34 = local_58._4_4_;
                                                          uStack_30 = (undefined4)uStack_50;
                                                          uStack_2c = uStack_50._4_4_;
                                                          uVar23 = System_String__FormatHelper
                                                                             (0,uVar23,&local_48,0);
                                                          pSVar22 = (System_String_o *)
                                                                    System_String__Concat
                                                                              (pSVar22,STR___26dba48
                                                                               ,uVar23,0);
                                                          if (pTVar14 != (TriggerTips_o *)0x0) {
                                                            (pTVar14->fields).content = pSVar22;
                                                            pTVar14 = (__this->fields).
                                                                      InsectcurintTrigger;
                                                            pLVar19 = LanguageTools__get_Inst
                                                                                ((MethodInfo *)0x0);
                                                            pSVar20 = (System_Object_array *)
                                                                      FUN_18010dcc0(
                                                  object___TypeInfo,1);
                                                  if (pSVar20 != (System_Object_array *)0x0) {
                                                    if ((STR_________26dbaa0 != (Il2CppObject *)0x0)
                                                       && (lVar21 = FUN_18011e180(
                                                  STR_________26dbaa0,
                                                  (((pSVar20->obj).klass)->_1).element_class),
                                                  lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar20->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar20->m_Items[0] = STR_________26dbaa0;
                                                  if (pLVar19 != (LanguageTools_o *)0x0) {
                                                    pSVar22 = LanguageTools__GetLanguage
                                                                        (pLVar19,pSVar20,
                                                                         (MethodInfo *)0x0);
                                                    pWVar4 = (__this->fields)._warehouseSystem;
                                                    if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                       (pWVar5 = (pWVar4->fields).warehouseModel,
                                                       pWVar5 != (WarehouseModel_o *)0x0)) {
                                                      local_res8[0] =
                                                           (uint)OptionValue_TypeInfo->static_fields
                                                                 ->InsectRate *
                                                           (uint)(pWVar5->fields)._InsectcuringLevel
                                                      ;
                                                      uVar26 = FUN_18011de60(int_TypeInfo,local_res8
                                                                            );
                                                      uVar23 = STR__0___26d6400;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      FUN_181694ea0(&local_68,uVar26);
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      local_38 = (undefined4)local_58;
                                                      uStack_34 = local_58._4_4_;
                                                      uStack_30 = (undefined4)uStack_50;
                                                      uStack_2c = uStack_50._4_4_;
                                                      uVar23 = System_String__FormatHelper
                                                                         (0,uVar23,&local_48,0);
                                                      pSVar22 = (System_String_o *)
                                                                System_String__Concat
                                                                          (pSVar22,STR___26dba48,
                                                                           uVar23,0);
                                                      if (pTVar14 != (TriggerTips_o *)0x0) {
                                                        (pTVar14->fields).content = pSVar22;
                                                        pTVar14 = (__this->fields).
                                                                  ThermostatcurintTrigger;
                                                        pLVar19 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar20 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        if (pSVar20 != (System_Object_array *)0x0) {
                                                          if ((STR_________26dcd98 !=
                                                               (Il2CppObject *)0x0) &&
                                                             (lVar21 = FUN_18011e180(
                                                  STR_________26dcd98,
                                                  (((pSVar20->obj).klass)->_1).element_class),
                                                  lVar21 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar20->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar20->m_Items[0] = STR_________26dcd98;
                                                  if (pLVar19 != (LanguageTools_o *)0x0) {
                                                    pSVar22 = LanguageTools__GetLanguage
                                                                        (pLVar19,pSVar20,
                                                                         (MethodInfo *)0x0);
                                                    pWVar4 = (__this->fields)._warehouseSystem;
                                                    if ((pWVar4 != (WarehouseSystem_o *)0x0) &&
                                                       (pWVar5 = (pWVar4->fields).warehouseModel,
                                                       pWVar5 != (WarehouseModel_o *)0x0)) {
                                                      local_res8[0] =
                                                           (uint)OptionValue_TypeInfo->static_fields
                                                                 ->ThermostatRate *
                                                           (uint)(pWVar5->fields).
                                                                 _ThermostatcuringLevel;
                                                      uVar26 = FUN_18011de60(int_TypeInfo,local_res8
                                                                            );
                                                      uVar23 = STR__0___26d6400;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      uStack_50 = 0;
                                                      FUN_181694ea0(&local_68,uVar26);
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      local_38 = (undefined4)local_58;
                                                      uStack_34 = local_58._4_4_;
                                                      uStack_30 = (undefined4)uStack_50;
                                                      uStack_2c = uStack_50._4_4_;
                                                      uVar23 = System_String__FormatHelper
                                                                         (0,uVar23,&local_48,0);
                                                      pSVar22 = (System_String_o *)
                                                                System_String__Concat
                                                                          (pSVar22,STR___26dba48,
                                                                           uVar23,0);
                                                      if (pTVar14 != (TriggerTips_o *)0x0) {
                                                        (pTVar14->fields).content = pSVar22;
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
LAB_181cbf51e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$UpdateChildSprite @ 181cbf880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__UpdateChildSprite
               (WarehousePanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  WarehousePanel_o *local_30;
  UnityEngine_GameObject_o *local_28;
  int32_t local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826d562e == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57614 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d562e = '\x01';
  }
  local_54 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_30 = __this;
  local_28 = go;
  local_20 = index;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cbf961;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cbf961:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181ca26f0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WarehousePanel_<UpdateChildSprite>d__45>__
               );
  return;
}


// ==== WarehousePanel$$UpdateOnLineChildObject @ 181cbf9d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__UpdateOnLineChildObject
               (WarehousePanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  System_Collections_Generic_Dictionary_GameObject__int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *__this_00;
  RecruitEmployeInfo_o *pRVar7;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar14;
  UnityEngine_GameObject_o *pUVar15;
  longlong lVar16;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Text_o *pUVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  ItemGoodsConfig_o *pIVar23;
  longlong lVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  longlong *plVar27;
  longlong *plVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  int32_t local_78 [4];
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
  
  if (DAT_1826d55b5 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5761c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b5 = '\x01';
  }
  lVar12 = FUN_18011e230(WarehousePanel_<>c__DisplayClass47_0_TypeInfo);
  if (lVar12 == 0) goto LAB_181cc0599;
  *(WarehousePanel_o **)(lVar12 + 0x10) = __this;
  *(UnityEngine_GameObject_o **)(lVar12 + 0x20) = go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar10 != '\0') {
    return;
  }
  uVar22 = *(undefined8 *)(lVar12 + 0x20);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(uVar22,0,0);
  if (cVar10 != '\0') {
    return;
  }
  if (*(longlong *)(lVar12 + 0x20) == 0) goto LAB_181cc0599;
  lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                     (*(longlong *)(lVar12 + 0x20),
                      Method_UnityEngine_GameObject_GetComponent<WaitOnLineItem>__);
  pSVar1 = (__this->fields).waitOrderList;
  if (pSVar1 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) goto LAB_181cc0599;
  if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_181cc0591:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  *(OnLineOrderInfo_o **)(lVar12 + 0x18) = ((pSVar1->fields)._items)->m_Items[index];
  pSVar2 = (__this->fields).____________;
  if (pSVar2 == (System_Collections_Generic_Dictionary_GameObject__int__o *)0x0) goto LAB_181cc0599;
  puVar25 = *(undefined8 **)
             (*(longlong *)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<GameObject,_int>_ContainsKey__ + 0x18
                 ) + 0xc0) + 0x88);
  iVar11 = (*(code *)*puVar25)(pSVar2,*(undefined8 *)(lVar12 + 0x20),puVar25);
  pSVar2 = (__this->fields).____________;
  lVar16 = *(longlong *)(lVar12 + 0x18);
  if (iVar11 < 0) {
    if ((lVar16 == 0) || (pSVar2 == (System_Collections_Generic_Dictionary_GameObject__int__o *)0x0)
       ) goto LAB_181cc0599;
    lVar24 = *(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<GameObject,_int>_Add__ + 0x18) + 0xc0)
    ;
    uVar22 = 2;
  }
  else {
    if ((lVar16 == 0) || (pSVar2 == (System_Collections_Generic_Dictionary_GameObject__int__o *)0x0)
       ) goto LAB_181cc0599;
    lVar24 = *(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<GameObject,_int>_set_Item__ + 0x18) +
              0xc0);
    uVar22 = 1;
  }
  (*(code *)**(undefined8 **)(lVar24 + 0x90))
            (pSVar2,*(undefined8 *)(lVar12 + 0x20),*(undefined4 *)(lVar16 + 0x28),uVar22,
             *(undefined8 **)(lVar24 + 0x90));
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) goto LAB_181cc0599;
  if ((pPVar5->fields).hour - 9U < 10) {
    pOVar6 = (pFVar4->fields).GetOnLineShopSystem;
    if (((pOVar6 == (OnLineShopSystem_o *)0x0) ||
        (__this_00 = (pOVar6->fields)._model, __this_00 == (OnLineShopModel_o *)0x0)) ||
       (pSVar14 = OnLineShopModel__GetAllDaBaoList(__this_00,(MethodInfo *)0x0),
       pSVar14 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)) goto LAB_181cc0599;
    if ((pSVar14->fields)._size < 1) goto LAB_181cbfe2f;
    if ((*(longlong *)(lVar12 + 0x18) == 0) || (lVar13 == 0)) goto LAB_181cc0599;
    pUVar15 = *(UnityEngine_GameObject_o **)(lVar13 + 0x58);
    if (*(char *)(*(longlong *)(lVar12 + 0x18) + 0x40) == '\0') goto LAB_181cbfe3f;
    Extension__SetVisable(pUVar15,true,(MethodInfo *)0x0);
    if (*(longlong *)(lVar13 + 0x38) == 0) goto LAB_181cc0599;
    pUVar15 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
    Extension__SetVisable(pUVar15,false,(MethodInfo *)0x0);
    if ((*(longlong *)(lVar13 + 0x58) == 0) ||
       (lVar16 = UnityEngine_GameObject__get_transform(), lVar16 == 0)) goto LAB_181cc0599;
    _transform = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar16);
    pUVar17 = Extension__Text(_transform,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pSVar14->fields)._size == 0) goto LAB_181cc0591;
    pRVar7 = ((pSVar14->fields)._items)->m_Items[0];
    if ((pRVar7 == (RecruitEmployeInfo_o *)0x0) ||
       (pSVar20 = (pRVar7->fields).name, pSVar19 == (System_Object_array *)0x0)) goto LAB_181cc0599;
    if ((pSVar20 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
    if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_181cc0599;
    pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_181cc0599;
    if ((STR______2724728 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR______2724728,(((pSVar19->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar19->m_Items[0] = STR______2724728;
    if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_181cc0599;
    pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
    uVar22 = System_String__Concat(pSVar20,pSVar21,0);
    if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cc0599;
    (*(pUVar17->klass->vtable)._75_set_text.methodPtr)
              (pUVar17,uVar22,(pUVar17->klass->vtable)._75_set_text.method);
  }
  else {
    if (*(longlong *)(lVar12 + 0x18) == 0) goto LAB_181cc0599;
    *(undefined1 *)(*(longlong *)(lVar12 + 0x18) + 0x40) = 0;
LAB_181cbfe2f:
    if (lVar13 == 0) goto LAB_181cc0599;
    pUVar15 = *(UnityEngine_GameObject_o **)(lVar13 + 0x58);
LAB_181cbfe3f:
    Extension__SetVisable(pUVar15,false,(MethodInfo *)0x0);
    if (*(longlong *)(lVar13 + 0x38) == 0) goto LAB_181cc0599;
    pUVar15 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                        (*(longlong *)(lVar13 + 0x38),0);
    Extension__SetVisable(pUVar15,true,(MethodInfo *)0x0);
  }
  if ((*(OnLineOrderInfo_o **)(lVar12 + 0x18) == (OnLineOrderInfo_o *)0x0) ||
     (pIVar23 = OnLineOrderInfo__get_itemGoodsConfig
                          (*(OnLineOrderInfo_o **)(lVar12 + 0x18),(MethodInfo *)0x0),
     pIVar23 == (ItemGoodsConfig_o *)0x0)) goto LAB_181cc0599;
  local_78[0] = (pIVar23->fields).itemID;
  uVar22 = FUN_18011de60(int_TypeInfo,local_78);
  lVar16 = System_String__Concat(STR_item__26f53d8,uVar22,0);
  if ((*(longlong *)(lVar13 + 0x20) == 0) ||
     (lVar24 = *(longlong *)(*(longlong *)(lVar13 + 0x20) + 200), lVar24 == 0)) goto LAB_181cc0599;
  lVar24 = UnityEngine_Object__get_name(lVar24,0);
  if (lVar24 == lVar16) {
LAB_181cc0000:
    plVar27 = *(longlong **)(lVar13 + 0x20);
    if (plVar27 == (longlong *)0x0) goto LAB_181cc0599;
    lVar16 = *plVar27;
    uVar29 = _DAT_182367630;
    uVar30 = _UNK_182367634;
    uVar31 = _UNK_182367638;
    uVar32 = _UNK_18236763c;
  }
  else {
    if (((lVar24 != 0) && (lVar16 != 0)) &&
       (iVar11 = *(int *)(lVar24 + 0x10), iVar11 == *(int *)(lVar16 + 0x10))) {
      plVar27 = (longlong *)(lVar24 + 0x14);
      plVar28 = (longlong *)(lVar16 + 0x14);
      for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
        if (((*plVar27 != *plVar28) || (plVar27[1] != plVar28[1])) || (plVar27[2] != plVar28[2])) {
          bVar9 = false;
          goto LAB_181cbff58;
        }
        plVar27 = plVar27 + 3;
        plVar28 = plVar28 + 3;
      }
      if (0 < iVar11) {
        lVar24 = (longlong)plVar28 - (longlong)plVar27;
        do {
          if ((int)*plVar27 != *(int *)(lVar24 + (longlong)plVar27)) break;
          plVar27 = (longlong *)((longlong)plVar27 + 4);
          iVar11 = iVar11 + -2;
        } while (0 < iVar11);
      }
      bVar9 = iVar11 < 1;
LAB_181cbff58:
      if (bVar9) goto LAB_181cc0000;
    }
    pSVar8 = (__this->fields).addSpriteDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                  0x0) goto LAB_181cc0599;
    puVar25 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                   + 0x18) + 0xc0) + 0x88);
    iVar11 = (*(code *)*puVar25)(pSVar8,lVar16,puVar25);
    plVar27 = *(longlong **)(lVar13 + 0x20);
    if (-1 < iVar11) {
      pSVar8 = (__this->fields).addSpriteDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *
                    )0x0) goto LAB_181cc0599;
      puVar25 = (undefined8 *)FUN_180018f50(&local_68,pSVar8,lVar16);
      local_68 = *puVar25;
      uStack_60 = puVar25[1];
      uVar22 = FUN_1817d3be0(&local_68,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (plVar27 == (longlong *)0x0) goto LAB_181cc0599;
      UnityEngine_UI_Image__set_sprite(plVar27,uVar22,0);
      goto LAB_181cc0000;
    }
    if (plVar27 == (longlong *)0x0) goto LAB_181cc0599;
    lVar16 = *plVar27;
    uVar29 = _DAT_182366cd0;
    uVar30 = _UNK_182366cd4;
    uVar31 = _UNK_182366cd8;
    uVar32 = _UNK_182366cdc;
  }
  local_68 = CONCAT44(uVar30,uVar29);
  uStack_60 = CONCAT44(uVar32,uVar31);
  (**(code **)(lVar16 + 0x2a0))(plVar27,&local_68,*(undefined8 *)(lVar16 + 0x2a8));
  plVar27 = *(longlong **)(lVar13 + 0x50);
  if (plVar27 != (longlong *)0x0) {
    (**(code **)(*plVar27 + 0x5e0))(plVar27,string_TypeInfo->static_fields->Empty);
    plVar27 = *(longlong **)(lVar13 + 0x18);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    if (((*(OnLineOrderInfo_o **)(lVar12 + 0x18) != (OnLineOrderInfo_o *)0x0) &&
        (pIVar23 = OnLineOrderInfo__get_itemGoodsConfig
                             (*(OnLineOrderInfo_o **)(lVar12 + 0x18),(MethodInfo *)0x0),
        pIVar23 != (ItemGoodsConfig_o *)0x0)) &&
       (pSVar20 = (pIVar23->fields).itemName, pSVar19 != (System_Object_array *)0x0)) {
      if ((pSVar20 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar20,(((pSVar19->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
      if (pLVar18 != (LanguageTools_o *)0x0) {
        pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar19 != (System_Object_array *)0x0) {
          if ((STR____27327f8 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(STR____27327f8,(((pSVar19->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar19->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar19->m_Items[0] = STR____27327f8;
          if (pLVar18 != (LanguageTools_o *)0x0) {
            pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
            if (*(longlong *)(lVar12 + 0x18) != 0) {
              local_78[0] = *(int32_t *)(*(longlong *)(lVar12 + 0x18) + 0x2c);
              uVar26 = FUN_18011de60(int_TypeInfo,local_78);
              uVar22 = STR__0___1___2___271c2e8;
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181695030(&local_68,pSVar20,pSVar21,uVar26);
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar22 = System_String__FormatHelper(0,uVar22,&local_48,0);
              if (plVar27 != (longlong *)0x0) {
                (**(code **)(*plVar27 + 0x5e0))(plVar27,uVar22);
                plVar27 = *(longlong **)(lVar13 + 0x30);
                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar19 != (System_Object_array *)0x0) {
                  if ((STR____2708e48 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(STR____2708e48,
                                             (((pSVar19->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((int)pSVar19->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar19->m_Items[0] = STR____2708e48;
                  if (pLVar18 != (LanguageTools_o *)0x0) {
                    pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
                    if (*(longlong *)(lVar12 + 0x18) != 0) {
                      local_78[0] = *(int32_t *)(*(longlong *)(lVar12 + 0x18) + 0x44);
                      uVar26 = FUN_18011de60(int_TypeInfo,local_78);
                      uVar22 = STR__0____1__27283b0;
                      local_68 = 0;
                      uStack_60 = 0;
                      local_58 = 0;
                      uStack_50 = 0;
                      FUN_181694f60(&local_68,pSVar20,uVar26);
                      local_48 = (undefined4)local_68;
                      uStack_44 = local_68._4_4_;
                      uStack_40 = (undefined4)uStack_60;
                      uStack_3c = uStack_60._4_4_;
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      uVar22 = System_String__FormatHelper(0,uVar22,&local_48,0);
                      if (plVar27 != (longlong *)0x0) {
                        (**(code **)(*plVar27 + 0x5e0))(plVar27,uVar22);
                        plVar27 = *(longlong **)(lVar13 + 0x40);
                        pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar19 != (System_Object_array *)0x0) {
                          if ((STR______26dcd58 != (Il2CppObject *)0x0) &&
                             (lVar16 = FUN_18011e180(STR______26dcd58,
                                                     (((pSVar19->obj).klass)->_1).element_class),
                             lVar16 == 0)) {
                            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar22,0);
                          }
                          if ((int)pSVar19->max_length == 0) {
                            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar22,0);
                          }
                          pSVar19->m_Items[0] = STR______26dcd58;
                          if (pLVar18 != (LanguageTools_o *)0x0) {
                            pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
                            if (*(longlong *)(lVar12 + 0x18) != 0) {
                              local_78[0] = *(int32_t *)(*(longlong *)(lVar12 + 0x18) + 0x28);
                              uVar26 = FUN_18011de60(int_TypeInfo,local_78);
                              uVar22 = STR__0__1__2706b50;
                              local_68 = 0;
                              uStack_60 = 0;
                              local_58 = 0;
                              uStack_50 = 0;
                              FUN_181694f60(&local_68,pSVar20,uVar26);
                              local_48 = (undefined4)local_68;
                              uStack_44 = local_68._4_4_;
                              uStack_40 = (undefined4)uStack_60;
                              uStack_3c = uStack_60._4_4_;
                              local_38 = (undefined4)local_58;
                              uStack_34 = local_58._4_4_;
                              uStack_30 = (undefined4)uStack_50;
                              uStack_2c = uStack_50._4_4_;
                              uVar22 = System_String__FormatHelper(0,uVar22,&local_48,0);
                              if (plVar27 != (longlong *)0x0) {
                                (**(code **)(*plVar27 + 0x5e0))(plVar27,uVar22);
                                plVar27 = *(longlong **)(lVar13 + 0x48);
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 != (System_Object_array *)0x0) {
                                  if ((STR______26e5240 != (Il2CppObject *)0x0) &&
                                     (lVar16 = FUN_18011e180(STR______26e5240,
                                                             (((pSVar19->obj).klass)->_1).
                                                             element_class), lVar16 == 0)) {
                                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  if ((int)pSVar19->max_length == 0) {
                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  pSVar19->m_Items[0] = STR______26e5240;
                                  if (pLVar18 != (LanguageTools_o *)0x0) {
                                    pSVar20 = LanguageTools__GetLanguage
                                                        (pLVar18,pSVar19,(MethodInfo *)0x0);
                                    if (*(longlong *)(lVar12 + 0x18) != 0) {
                                      local_78[0] = *(int32_t *)
                                                     (*(longlong *)(lVar12 + 0x18) + 0x78);
                                      uVar26 = FUN_18011de60(int_TypeInfo,local_78);
                                      uVar22 = STR__0___1__26f5360;
                                      local_68 = 0;
                                      uStack_60 = 0;
                                      local_58 = 0;
                                      uStack_50 = 0;
                                      FUN_181694f60(&local_68,pSVar20,uVar26);
                                      local_48 = (undefined4)local_68;
                                      uStack_44 = local_68._4_4_;
                                      uStack_40 = (undefined4)uStack_60;
                                      uStack_3c = uStack_60._4_4_;
                                      local_38 = (undefined4)local_58;
                                      uStack_34 = local_58._4_4_;
                                      uStack_30 = (undefined4)uStack_50;
                                      uStack_2c = uStack_50._4_4_;
                                      uVar22 = System_String__FormatHelper(0,uVar22,&local_48,0);
                                      if (plVar27 != (longlong *)0x0) {
                                        (**(code **)(*plVar27 + 0x5e0))
                                                  (plVar27,uVar22,*(undefined8 *)(*plVar27 + 0x5e8))
                                        ;
                                        if ((*(longlong *)(lVar13 + 0x38) != 0) &&
                                           (lVar16 = *(longlong *)
                                                      (*(longlong *)(lVar13 + 0x38) + 0xf8),
                                           lVar16 != 0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (lVar16,0);
                                          if (*(longlong *)(lVar13 + 0x38) != 0) {
                                            lVar13 = *(longlong *)
                                                      (*(longlong *)(lVar13 + 0x38) + 0xf8);
                                            lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar25 = 
                                            Method_WarehousePanel_<>c__DisplayClass47_0_<UpdateOnLineChildObject>b__0__
                                            ;
                                            *(undefined8 *)(lVar16 + 0x10) =
                                                 *
                                                 Method_WarehousePanel_<>c__DisplayClass47_0_<UpdateOnLineChildObject>b__0__
                                            ;
                                            *(undefined8 **)(lVar16 + 0x28) = puVar25;
                                            *(longlong *)(lVar16 + 0x20) = lVar12;
                                            if (lVar13 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar13,lVar16,0);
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
LAB_181cc0599:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$UpdateChildObject @ 181cc0680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__UpdateChildObject
               (WarehousePanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  undefined4 uVar1;
  Il2CppClass *pIVar2;
  WarehouseSystem_o *pWVar3;
  WarehouseModel_o *pWVar4;
  System_Collections_Generic_List_WareItemInfo__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  intptr_t *piVar7;
  char cVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *pUVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  longlong lVar16;
  ItemGoodsConfig_o *pIVar17;
  System_String_o *name;
  System_Action_Sprite__o *action;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d5607 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5760c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5607 = '\x01';
  }
  pIVar9 = (Il2CppObject *)FUN_18011e230(WarehousePanel_<>c__DisplayClass50_0_TypeInfo);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar9[1].klass = (Il2CppClass *)go;
    pIVar9[2].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar9[2].monitor = index;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(__this,0);
    if (cVar8 != '\0') {
      return;
    }
    pIVar2 = pIVar9[1].klass;
    if (pIVar2 != (Il2CppClass *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar2);
      if ((lVar11 != 0) && (lVar11 = UnityEngine_Transform__Find(lVar11), lVar11 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        pUVar12 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
        Extension__SetVisable(pUVar12,false,(MethodInfo *)0x0);
        pWVar3 = (__this->fields)._warehouseSystem;
        if ((pWVar3 != (WarehouseSystem_o *)0x0) &&
           (pWVar4 = (pWVar3->fields).warehouseModel, pWVar4 != (WarehouseModel_o *)0x0)) {
          pSVar5 = (pWVar4->fields).NewItemInfoList;
          if (pSVar5 != (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
            if ((uint)(pSVar5->fields)._size <= *(uint *)&pIVar9[2].monitor) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pIVar9[1].monitor = ((pSVar5->fields)._items)->m_Items[(int)*(uint *)&pIVar9[2].monitor]
            ;
            pIVar2 = pIVar9[1].klass;
            if (pIVar2 != (Il2CppClass *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar10 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826ccce0 = pcVar10;
              }
              (*DAT_1826ccce0)(pIVar2,1);
              pIVar2 = pIVar9[1].klass;
              if (pIVar2 != (Il2CppClass *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar11 = (*DAT_1826cbf40)(pIVar2);
                if (((lVar11 != 0) &&
                    (lVar11 = UnityEngine_Transform__Find(lVar11,STR_GoodsPic_26eadb0,0),
                    lVar11 != 0)) &&
                   (plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar11,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar13 != (longlong *)0x0)) {
                  local_38 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
                  uStack_30 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
                  (**(code **)(*plVar13 + 0x2a0))
                            (plVar13,&local_38,*(undefined8 *)(*plVar13 + 0x2a8));
                  pIVar2 = pIVar9[1].klass;
                  if (pIVar2 != (Il2CppClass *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar10 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cbf40 = pcVar10;
                    }
                    lVar11 = (*DAT_1826cbf40)(pIVar2);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    puVar14 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
                    if (lVar11 != 0) {
                      local_48 = *puVar14;
                      local_40 = *(undefined4 *)(puVar14 + 1);
                      if (DAT_1826cae70 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar10 == (code *)0x0) {
                          uVar15 = FUN_180116240(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826cae70 = pcVar10;
                      }
                      (*DAT_1826cae70)(lVar11,&local_48);
                      pIVar2 = pIVar9[1].klass;
                      if (pIVar2 != (Il2CppClass *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826cbf40 = pcVar10;
                        }
                        lVar11 = (*DAT_1826cbf40)(pIVar2);
                        if ((lVar11 != 0) &&
                           (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Quantity_Text_26ead70,0)
                           , lVar11 != 0)) {
                          plVar13 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar11,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if (pIVar9[1].monitor != (void *)0x0) {
                            uVar1 = *(undefined4 *)((longlong)pIVar9[1].monitor + 0x10);
                            uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            uVar15 = System_Number__FormatInt32(uVar1,0,uVar15,0);
                            if (plVar13 != (longlong *)0x0) {
                              (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar15);
                              pIVar2 = pIVar9[1].klass;
                              if (pIVar2 != (Il2CppClass *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar15,0);
                                  }
                                  DAT_1826cbf40 = pcVar10;
                                }
                                lVar11 = (*DAT_1826cbf40)(pIVar2);
                                if (lVar11 != 0) {
                                  lVar11 = UnityEngine_Transform__Find
                                                     (lVar11,STR_LossBar_Bar1_26eb1b8);
                                  if (DAT_1826c4cb8 == '\0') {
                                    local_38 = 0;
                                    uStack_30 = 0;
                                    local_28 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x23250 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x23254 + DAT_1826bf490));
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c4cb8 = '\x01';
                                  }
                                  if (lVar11 != 0) {
                                    lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                    if ((pIVar9[1].monitor != (void *)0x0) && (lVar11 != 0)) {
                                      UnityEngine_UI_Image__set_fillAmount
                                                (lVar11,(float)*(int *)((longlong)pIVar9[1].monitor
                                                                       + 0x18) * DAT_182365c88);
                                      pIVar2 = pIVar9[1].klass;
                                      if (pIVar2 != (Il2CppClass *)0x0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar10 == (code *)0x0) {
                                            uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar15,0);
                                          }
                                          DAT_1826cbf40 = pcVar10;
                                        }
                                        lVar11 = (*DAT_1826cbf40)(pIVar2);
                                        if ((lVar11 != 0) &&
                                           (lVar11 = UnityEngine_Transform__Find(lVar11),
                                           lVar11 != 0)) {
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar10 == (code *)0x0) {
                                              uVar15 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar15,0);
                                            }
                                            DAT_1826cda70 = pcVar10;
                                          }
                                          pUVar12 = (UnityEngine_GameObject_o *)
                                                    (*DAT_1826cda70)(lVar11);
                                          Extension__SetVisable(pUVar12,false,(MethodInfo *)0x0);
                                          pIVar2 = pIVar9[1].klass;
                                          if (pIVar2 != (Il2CppClass *)0x0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar10 == (code *)0x0) {
                                                uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar15,0);
                                              }
                                              DAT_1826cbf40 = pcVar10;
                                            }
                                            lVar11 = (*DAT_1826cbf40)(pIVar2);
                                            if ((((lVar11 != 0) &&
                                                 (lVar11 = UnityEngine_Transform__Find
                                                                     (lVar11,
                                                  STR_wareBtnGroup_Btn_1_27245b0,0), lVar11 != 0))
                                                && (lVar11 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar11 != 0)) &&
                                               (*(longlong *)(lVar11 + 0xf8) != 0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (*(longlong *)(lVar11 + 0xf8),0);
                                              lVar11 = *(longlong *)(lVar11 + 0xf8);
                                              lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar14 = 
                                              Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__0__
                                              ;
                                              *(undefined8 *)(lVar16 + 0x10) =
                                                   *
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__0__
                                              ;
                                              *(undefined8 **)(lVar16 + 0x28) = puVar14;
                                              *(Il2CppObject **)(lVar16 + 0x20) = pIVar9;
                                              if (lVar11 != 0) {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (lVar11,lVar16,0);
                                                pIVar2 = pIVar9[1].klass;
                                                if (pIVar2 != (Il2CppClass *)0x0) {
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar10;
                                                  }
                                                  lVar11 = (*DAT_1826cbf40)(pIVar2);
                                                  if (((lVar11 != 0) &&
                                                      (lVar11 = UnityEngine_Transform__Find
                                                                          (lVar11,
                                                  STR_wareBtnGroup_Btn_2_2715d48,0), lVar11 != 0))
                                                  && ((lVar11 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar11 != 0 &&
                                                  (*(longlong *)(lVar11 + 0xf8) != 0)))) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar11 + 0xf8),0);
                                                  lVar11 = *(longlong *)(lVar11 + 0xf8);
                                                  lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar14 = 
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__1__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__1__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar14;
                                                  *(Il2CppObject **)(lVar16 + 0x20) = pIVar9;
                                                  if (lVar11 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar11,lVar16,0);
                                                    pFVar6 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                                                      __this_00 = (pFVar6->fields).m_ResTools;
                                                      if ((pIVar9[1].monitor !=
                                                           (WareItemInfo_o *)0x0) &&
                                                         (pIVar17 = WareItemInfo__get_config
                                                                              (pIVar9[1].monitor,
                                                                               (MethodInfo *)0x0),
                                                         pIVar17 != (ItemGoodsConfig_o *)0x0)) {
                                                        local_res10[0] = (pIVar17->fields).itemID;
                                                        uVar15 = FUN_18011de60(int_TypeInfo,
                                                                               local_res10);
                                                        name = (System_String_o *)
                                                               System_String__Concat
                                                                         (STR_item__26f53d8,uVar15,0
                                                                         );
                                                        action = (System_Action_Sprite__o *)
                                                                 FUN_18011e230(
                                                  System_Action<Sprite>_TypeInfo);
                                                  piVar7 = 
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__2__
                                                  ;
                                                  (action->fields).super.super.method_ptr =
                                                       *
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__2__
                                                  ;
                                                  (action->fields).super.super.method =
                                                       (intptr_t)piVar7;
                                                  (action->fields).super.super.m_target = pIVar9;
                                                  if (__this_00 != (ResTools_o *)0x0) {
                                                    ResTools__LoadSprite
                                                              (__this_00,name,action,
                                                               (MethodInfo *)0x0);
                                                    if ((pIVar9[1].klass != (Il2CppClass *)0x0) &&
                                                       (lVar11 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pIVar9[1].klass,
                                                                                                                          
                                                  Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__
                                                  ), lVar11 != 0)) {
                                                    *(undefined8 *)(lVar11 + 0x28) = 0;
                                                    lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar14 = 
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar14;
                                                  *(Il2CppObject **)(lVar16 + 0x20) = pIVar9;
                                                  *(longlong *)(lVar11 + 0x28) = lVar16;
                                                  *(undefined8 *)(lVar11 + 0x20) = 0;
                                                  lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar14 = 
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__4__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar14;
                                                  *(Il2CppObject **)(lVar16 + 0x20) = pIVar9;
                                                  *(longlong *)(lVar11 + 0x20) = lVar16;
                                                  *(undefined8 *)(lVar11 + 0x18) = 0;
                                                  lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar14 = 
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__5__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__5__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar14;
                                                  *(Il2CppObject **)(lVar16 + 0x20) = pIVar9;
                                                  *(longlong *)(lVar11 + 0x18) = lVar16;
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


// ==== WarehousePanel$$HidePanel @ 181cc1020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__HidePanel(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5642 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5642 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).goodTips,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x8f,(MethodInfo *)0x0);
  return;
}


// ==== WarehousePanel$$.ctor @ 181cc10e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel___ctor(WarehousePanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  System_Collections_Generic_Dictionary_GameObject__int__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5617 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5617 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).waitOrderList = pSVar2;
  pSVar3 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                        );
  if (pSVar3 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (
                 Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
                 + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar3,0,0,puVar1);
    (__this->fields).addSpriteDic = pSVar3;
    pSVar4 = (System_Collections_Generic_Dictionary_GameObject__int__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<GameObject,_int>_TypeInfo);
    if (pSVar4 != (System_Collections_Generic_Dictionary_GameObject__int__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<GameObject,_int>__ctor__ + 0x18) +
                 0xc0);
      (*(code *)*puVar1)(pSVar4,0,0,puVar1);
      (__this->fields).____________ = pSVar4;
      (__this->fields).super.panelType = 1;
      UnityEngine_Component___ctor(__this,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_0 @ 181cc1210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_0(WarehousePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  
  pUVar1 = (__this->fields).selectObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    Extension__SetVisable(pUVar1,false,(MethodInfo *)0x0);
  }
  pUVar1 = (__this->fields).lastClickObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
    return;
  }
  Extension__SetVisable(pUVar1,false,(MethodInfo *)0x0);
  return;
}


// ==== WarehousePanel$$<OnInit>b__40_1 @ 181cc1250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_1(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  wareUpgradePanel_o *__this_01;
  
  if (DAT_1826d564f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d564f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).wareUpgradePanel;
    if (__this_01 != (wareUpgradePanel_o *)0x0) {
      wareUpgradePanel__ShowPanel(__this_01,__this,0,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_2 @ 181cc1310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_2(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  wareUpgradePanel_o *__this_01;
  
  if (DAT_1826d55c7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).wareUpgradePanel;
    if (__this_01 != (wareUpgradePanel_o *)0x0) {
      wareUpgradePanel__ShowPanel(__this_01,__this,1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_3 @ 181cc13d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_3(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  wareUpgradePanel_o *__this_01;
  
  if (DAT_1826d55d2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).wareUpgradePanel;
    if (__this_01 != (wareUpgradePanel_o *)0x0) {
      wareUpgradePanel__ShowPanel(__this_01,__this,2,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_4 @ 181cc1490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_4(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  wareUpgradePanel_o *__this_01;
  
  if (DAT_1826d55df == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55df = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).wareUpgradePanel;
    if (__this_01 != (wareUpgradePanel_o *)0x0) {
      wareUpgradePanel__ShowPanel(__this_01,__this,3,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_5 @ 181cc1550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_5(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  renewalPanel_o *__this_01;
  
  if (DAT_1826d55e4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).renewalPanel;
    if (__this_01 != (renewalPanel_o *)0x0) {
      renewalPanel__ShowPanel(__this_01,__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_6 @ 181cc1610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_6(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  InventoryCheck_o *__this_01;
  
  if (DAT_1826d5664 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5664 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    Extension__SetVisable((__this->fields).mainPanel,false,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
              (__this,(__this->klass->vtable)._6_OnFrozen.method);
    __this_01 = (__this->fields).inventoryCheck;
    if (__this_01 != (InventoryCheck_o *)0x0) {
      InventoryCheck__ShowPanel(__this_01,__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_7 @ 181cc16f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_7(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826d55f4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x575fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f4 = '\x01';
  }
  if ((__this->fields).super.isFrozen != false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel$$<OnInit>b__40_8 @ 181cc17f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel__<OnInit>b__40_8(WarehousePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  LossRecord_o *__this_01;
  
  if (DAT_1826d561a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57604 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d561a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).LossRecordPanel;
    if (__this_01 != (LossRecord_o *)0x0) {
      LossRecord__ShowPanel(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel.<>c$$.cctor @ 181cc18b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c___cctor(MethodInfo *method)

{
  WarehousePanel___c_o *pWVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55d8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d8 = '\x01';
  }
  pWVar1 = (WarehousePanel___c_o *)FUN_18011e230(WarehousePanel_<>c_TypeInfo);
  WarehousePanel_<>c_TypeInfo->static_fields->__9 = pWVar1;
  return;
}


// ==== WarehousePanel.<>c__DisplayClass45_0$$<UpdateChildSprite>b__0 @ 181cc1930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass45_0__<UpdateChildSprite>b__0
               (WarehousePanel___c__DisplayClass45_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  WarehousePanel_o *pWVar1;
  WaitOnLineItem_o *pWVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d55c8 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c8 = '\x01';
  }
  pWVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pWVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pWVar2 = (__this->fields).itemInfo;
  if ((pWVar2 != (WaitOnLineItem_o *)0x0) &&
     (pUVar3 = (pWVar2->fields).iconIm, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
    pWVar2 = (__this->fields).itemInfo;
    if ((pWVar2 != (WaitOnLineItem_o *)0x0) &&
       (pUVar3 = (pWVar2->fields).iconIm, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel.<>c__DisplayClass47_0$$<UpdateOnLineChildObject>b__0 @ 181cc1a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass47_0__<UpdateOnLineChildObject>b__0
               (WarehousePanel___c__DisplayClass47_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  WarehousePanel___c__DisplayClass47_0_o *local_10;
  
  if (DAT_1826d5626 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5271c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5626 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cc1af3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cc1af3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181ca2240(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WarehousePanel_<>c__DisplayClass47_0_<<UpdateOnLineChildObject>b__0>d>__
               );
  return;
}


// ==== WarehousePanel.<>c__DisplayClass47_0$$<UpdateOnLineChildObject>b__1 @ 181cc1b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass47_0__<UpdateOnLineChildObject>b__1
               (WarehousePanel___c__DisplayClass47_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  WarehousePanel___c__DisplayClass47_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d55f5 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52724 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f5 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cc1c0b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cc1c0b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca2330(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WarehousePanel_<>c__DisplayClass47_0_<<UpdateOnLineChildObject>b__1>d>__
               );
  return;
}


// ==== WarehousePanel.<>c__DisplayClass47_1$$<UpdateOnLineChildObject>b__2 @ 181cc27e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass47_1__<UpdateOnLineChildObject>b__2
               (WarehousePanel___c__DisplayClass47_1_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  WarehousePanel___c__DisplayClass47_1_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d55e2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5273c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e2 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cc289b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cc289b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca2420(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WarehousePanel_<>c__DisplayClass47_1_<<UpdateOnLineChildObject>b__2>d>__
               );
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__0 @ 181cc3650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__0
               (WarehousePanel___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  WareItemInfo_o *pWVar2;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Object_array *objs;
  UnityEngine_Events_UnityAction_int__o *pUVar7;
  undefined8 uVar8;
  
  if (DAT_1826d55ed == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ed = '\x01';
  }
  pUVar6 = (__this->fields).go;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_181cc3862;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cbf40 = pcVar4;
  }
  lVar5 = (*DAT_1826cbf40)(pUVar6);
  if (lVar5 == 0) goto LAB_181cc3862;
  lVar5 = UnityEngine_Transform__Find(lVar5);
  if (lVar5 == 0) goto LAB_181cc3862;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
  Extension__SetVisable(pUVar6,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cc3862;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  pWVar2 = (__this->fields).item;
  if (objs == (System_Object_array *)0x0) goto LAB_181cc3862;
  if (pWVar2 != (WareItemInfo_o *)0x0) {
    lVar5 = FUN_18011e180(pWVar2,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pWVar2;
  pUVar7 = (__this->fields).__9__6;
  if (pUVar7 == (UnityEngine_Events_UnityAction_int__o *)0x0) {
    pUVar7 = (UnityEngine_Events_UnityAction_int__o *)
             FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
    piVar3 = Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__6__;
    (pUVar7->fields).super.super.method_ptr =
         *Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__6__;
    (pUVar7->fields).super.super.method = (intptr_t)piVar3;
    (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__6 = pUVar7;
    if (pUVar7 != (UnityEngine_Events_UnityAction_int__o *)0x0) goto LAB_181cc37fd;
  }
  else {
LAB_181cc37fd:
    lVar5 = FUN_18011e180(pUVar7,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar7;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xcc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_181cc3862:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__6 @ 181cc38d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__6
               (WarehousePanel___c__DisplayClass50_0_o *__this,int32_t a,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  WarehousePanel___c__DisplayClass50_0_o *local_20;
  int32_t local_18;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826d563b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5283c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d563b = '\x01';
  }
  local_44 = 0;
  local_14 = 0;
  local_c = 0;
  local_20 = __this;
  local_18 = a;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cc399c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cc399c:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca2510(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WarehousePanel_<>c__DisplayClass50_0_<<UpdateChildObject>b__6>d>__
               );
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__1 @ 181cc3a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__1
               (WarehousePanel___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  WareItemInfo_o *pWVar2;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Object_array *objs;
  UnityEngine_Events_UnityAction_int__o *pUVar7;
  undefined8 uVar8;
  
  if (DAT_1826d5603 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5281c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5603 = '\x01';
  }
  pUVar6 = (__this->fields).go;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_181cc3c12;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cbf40 = pcVar4;
  }
  lVar5 = (*DAT_1826cbf40)(pUVar6);
  if (lVar5 == 0) goto LAB_181cc3c12;
  lVar5 = UnityEngine_Transform__Find(lVar5);
  if (lVar5 == 0) goto LAB_181cc3c12;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
  Extension__SetVisable(pUVar6,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cc3c12;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  pWVar2 = (__this->fields).item;
  if (objs == (System_Object_array *)0x0) goto LAB_181cc3c12;
  if (pWVar2 != (WareItemInfo_o *)0x0) {
    lVar5 = FUN_18011e180(pWVar2,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pWVar2;
  pUVar7 = (__this->fields).__9__7;
  if (pUVar7 == (UnityEngine_Events_UnityAction_int__o *)0x0) {
    pUVar7 = (UnityEngine_Events_UnityAction_int__o *)
             FUN_18011e230(UnityEngine_Events_UnityAction<int>_TypeInfo);
    piVar3 = Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__7__;
    (pUVar7->fields).super.super.method_ptr =
         *Method_WarehousePanel_<>c__DisplayClass50_0_<UpdateChildObject>b__7__;
    (pUVar7->fields).super.super.method = (intptr_t)piVar3;
    (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__7 = pUVar7;
    if (pUVar7 != (UnityEngine_Events_UnityAction_int__o *)0x0) goto LAB_181cc3bad;
  }
  else {
LAB_181cc3bad:
    lVar5 = FUN_18011e180(pUVar7,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar7;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xcd,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_181cc3c12:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__7 @ 181cc3c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__7
               (WarehousePanel___c__DisplayClass50_0_o *__this,int32_t a,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t local_20;
  undefined4 local_1c;
  WarehousePanel___c__DisplayClass50_0_o *local_18;
  
  if (DAT_1826d5653 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52844 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5653 = '\x01';
  }
  local_44 = 0;
  local_1c = 0;
  local_20 = a;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181cc3d47;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181cc3d47:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca2600(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WarehousePanel_<>c__DisplayClass50_0_<<UpdateChildObject>b__7>d>__
               );
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__2 @ 181cc3db0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__2
               (WarehousePanel___c__DisplayClass50_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  WarehousePanel_o *pWVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d55dc == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55dc = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar3 == '\0') {
    pWVar2 = (__this->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pWVar2,0,0);
    if (cVar3 == '\0') {
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar5 != 0) &&
            (lVar5 = UnityEngine_Transform__Find(lVar5,STR_GoodsPic_26eadb0,0), lVar5 != 0)) &&
           (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 != 0
           )) {
          UnityEngine_UI_Image__set_sprite(lVar5,o,0);
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar1);
            if (((lVar5 != 0) &&
                (lVar5 = UnityEngine_Transform__Find(lVar5,STR_GoodsPic_26eadb0,0), lVar5 != 0)) &&
               (plVar6 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
               plVar6 != (longlong *)0x0)) {
              local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
              uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
              (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__3 @ 181cc3ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__3
               (WarehousePanel___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  WarehousePanel_o *pWVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *obj;
  UnityEngine_GameObject_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826d5647 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5282c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5647 = '\x01';
  }
  pUVar6 = (__this->fields).go;
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar5 = (*DAT_1826cbf40)(pUVar6);
    if (lVar5 != 0) {
      lVar5 = UnityEngine_Transform__Find(lVar5,STR_wareBtnGroup_2721250);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
        pUVar6 = (__this->fields).go;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar4;
          }
          lVar5 = (*DAT_1826cbf40)(pUVar6);
          if (lVar5 != 0) {
            lVar5 = UnityEngine_Transform__Find(lVar5,STR_select_26de168);
            if (lVar5 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              pUVar6 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar5);
              pWVar1 = (__this->fields).__4__this;
              if (pWVar1 != (WarehousePanel_o *)0x0) {
                pUVar2 = (pWVar1->fields).selectObj;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar3 = UnityEngine_Object__op_Inequality(pUVar2);
                if (cVar3 != '\0') {
                  pWVar1 = (__this->fields).__4__this;
                  if (pWVar1 == (WarehousePanel_o *)0x0) goto LAB_181cc4331;
                  Extension__SetVisable((pWVar1->fields).selectObj,false,(MethodInfo *)0x0);
                }
                pWVar1 = (__this->fields).__4__this;
                if (pWVar1 != (WarehousePanel_o *)0x0) {
                  (pWVar1->fields).selectObj = pUVar6;
                  pWVar1 = (__this->fields).__4__this;
                  if (pWVar1 != (WarehousePanel_o *)0x0) {
                    Extension__SetVisable((pWVar1->fields).selectObj,true,(MethodInfo *)0x0);
                    pWVar1 = (__this->fields).__4__this;
                    if (pWVar1 != (WarehousePanel_o *)0x0) {
                      pUVar6 = (pWVar1->fields).lastClickObj;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar3 = UnityEngine_Object__op_Inequality(pUVar6,0);
                      if (cVar3 != '\0') {
                        pWVar1 = (__this->fields).__4__this;
                        if (pWVar1 == (WarehousePanel_o *)0x0) goto LAB_181cc4331;
                        pUVar6 = (pWVar1->fields).lastClickObj;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar3 = UnityEngine_Object__op_Inequality(pUVar6);
                        if (cVar3 != '\0') {
                          pWVar1 = (__this->fields).__4__this;
                          if (pWVar1 == (WarehousePanel_o *)0x0) goto LAB_181cc4331;
                          Extension__SetVisable
                                    ((pWVar1->fields).lastClickObj,false,(MethodInfo *)0x0);
                        }
                      }
                      if (obj != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cc9b8 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()")
                          ;
                          if (pcVar4 == (code *)0x0) {
                            uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cc9b8 = pcVar4;
                        }
                        cVar3 = (*DAT_1826cc9b8)(obj);
                        Extension__SetVisable(obj,cVar3 == '\0',(MethodInfo *)0x0);
                        pWVar1 = (__this->fields).__4__this;
                        if (pWVar1 != (WarehousePanel_o *)0x0) {
                          (pWVar1->fields).lastClickObj = obj;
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
LAB_181cc4331:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__4 @ 181cc43a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__4
               (WarehousePanel___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  WarehousePanel_o *pWVar1;
  
  pWVar1 = (__this->fields).__4__this;
  if (pWVar1 == (WarehousePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Extension__SetVisable((pWVar1->fields).goodTips,false,(MethodInfo *)0x0);
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0$$<UpdateChildObject>b__5 @ 181cc43d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehousePanel_<>c__DisplayClass50_0__<UpdateChildObject>b__5
               (WarehousePanel___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  WarehousePanel_o *pWVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  WareItemInfo_o *pWVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  ItemGoodsConfig_o *pIVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int32_t local_res8 [2];
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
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
  
  if (DAT_1826d5624 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52834 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5624 = '\x01';
  }
  pWVar1 = (__this->fields).__4__this;
  if (pWVar1 != (WarehousePanel_o *)0x0) {
    pUVar2 = (pWVar1->fields).WareTransform;
    pUVar3 = (__this->fields).go;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar3);
      if (lVar6 != 0) {
        local_88 = 0;
        local_80 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar6,&local_88);
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          local_68 = local_88;
          uStack_60 = CONCAT44(uStack_60._4_4_,local_80);
          local_78 = 0;
          local_70 = 0;
          if (DAT_1826ca928 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar14 = FUN_180116240(
                                    "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ca928 = pcVar5;
          }
          (*DAT_1826ca928)(pUVar2,&local_68);
          pWVar1 = (__this->fields).__4__this;
          if ((pWVar1 != (WarehousePanel_o *)0x0) &&
             (pUVar3 = (pWVar1->fields).goodTips, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar6 = (*DAT_1826cbf40)(pUVar3);
            if (lVar6 != 0) {
              local_68 = local_78;
              uStack_60 = CONCAT44(uStack_60._4_4_,local_70);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ca9c0 = pcVar5;
              }
              (*DAT_1826ca9c0)(lVar6,&local_68);
              pWVar1 = (__this->fields).__4__this;
              if (pWVar1 != (WarehousePanel_o *)0x0) {
                Extension__SetVisable((pWVar1->fields).goodTips,true,(MethodInfo *)0x0);
                uVar14 = STR_Image_2704190;
                pWVar1 = (__this->fields).__4__this;
                if ((pWVar1 != (WarehousePanel_o *)0x0) &&
                   (pUVar3 = (pWVar1->fields).goodTips, pUVar3 != (UnityEngine_GameObject_o *)0x0))
                {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cbf40 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cbf40)(pUVar3);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Transform__Find(lVar6,uVar14);
                    if (DAT_1826c4cb8 == '\0') {
                      local_68 = 0;
                      uStack_60 = 0;
                      local_58 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                     DAT_1826bf490));
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb8 = '\x01';
                    }
                    if (lVar6 != 0) {
                      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                        (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
                      pUVar3 = (__this->fields).go;
                      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar5 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826cbf40 = pcVar5;
                        }
                        lVar7 = (*DAT_1826cbf40)(pUVar3);
                        if ((((lVar7 != 0) &&
                             (lVar7 = UnityEngine_Transform__Find(lVar7,STR_GoodsPic_26eadb0),
                             lVar7 != 0)) &&
                            (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                               (lVar7,
                                                Method_UnityEngine_Component_GetComponent<Image>__),
                            lVar7 != 0)) && (lVar6 != 0)) {
                          UnityEngine_UI_Image__set_sprite(lVar6,*(undefined8 *)(lVar7 + 200));
                          uVar14 = STR_GoodsName_271a870;
                          pWVar1 = (__this->fields).__4__this;
                          if ((pWVar1 != (WarehousePanel_o *)0x0) &&
                             (pUVar3 = (pWVar1->fields).goodTips,
                             pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar5 == (code *)0x0) {
                                uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar14,0);
                              }
                              DAT_1826cbf40 = pcVar5;
                            }
                            lVar6 = (*DAT_1826cbf40)(pUVar3);
                            if (lVar6 != 0) {
                              lVar6 = UnityEngine_Transform__Find(lVar6,uVar14);
                              if (DAT_1826c4cea == '\0') {
                                local_68 = 0;
                                uStack_60 = 0;
                                local_58 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                               DAT_1826bf490));
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826c4cea = '\x01';
                              }
                              if (lVar6 != 0) {
                                plVar8 = (longlong *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                                pWVar4 = (__this->fields).item;
                                if (((pWVar4 != (WareItemInfo_o *)0x0) &&
                                    (pIVar11 = WareItemInfo__get_config(pWVar4,(MethodInfo *)0x0),
                                    pIVar11 != (ItemGoodsConfig_o *)0x0)) &&
                                   (pSVar12 = (pIVar11->fields).itemName,
                                   pSVar10 != (System_Object_array *)0x0)) {
                                  if ((pSVar12 != (System_String_o *)0x0) &&
                                     (lVar6 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).
                                                                    element_class), lVar6 == 0)) {
                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  if ((int)pSVar10->max_length == 0) {
                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar14,0);
                                  }
                                  pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
                                  if ((pLVar9 != (LanguageTools_o *)0x0) &&
                                     (pSVar12 = LanguageTools__GetLanguage
                                                          (pLVar9,pSVar10,(MethodInfo *)0x0),
                                     plVar8 != (longlong *)0x0)) {
                                    (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar12);
                                    uVar14 = STR_Text_2712788;
                                    pWVar1 = (__this->fields).__4__this;
                                    if ((pWVar1 != (WarehousePanel_o *)0x0) &&
                                       (pUVar3 = (pWVar1->fields).goodTips,
                                       pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar5 == (code *)0x0) {
                                          uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar14,0);
                                        }
                                        DAT_1826cbf40 = pcVar5;
                                      }
                                      lVar6 = (*DAT_1826cbf40)(pUVar3);
                                      if (lVar6 != 0) {
                                        lVar6 = UnityEngine_Transform__Find(lVar6,uVar14);
                                        if (DAT_1826c4cea == '\0') {
                                          local_68 = 0;
                                          uStack_60 = 0;
                                          local_58 = 0;
                                          FUN_18011c660(*(undefined4 *)
                                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                          0x23288 + DAT_1826bf490),
                                                        *(undefined4 *)
                                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                          0x2328c + DAT_1826bf490));
                                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                          DAT_1826c4cea = '\x01';
                                        }
                                        if (lVar6 != 0) {
                                          plVar8 = (longlong *)
                                                   UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar10 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo);
                                          pWVar4 = (__this->fields).item;
                                          if (((pWVar4 != (WareItemInfo_o *)0x0) &&
                                              (pIVar11 = WareItemInfo__get_config
                                                                   (pWVar4,(MethodInfo *)0x0),
                                              pIVar11 != (ItemGoodsConfig_o *)0x0)) &&
                                             (pSVar12 = (pIVar11->fields).itemInfo,
                                             pSVar10 != (System_Object_array *)0x0)) {
                                            if ((pSVar12 != (System_String_o *)0x0) &&
                                               (lVar6 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass
                                                                               )->_1).element_class)
                                               , lVar6 == 0)) {
                                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar14,0);
                                            }
                                            if ((int)pSVar10->max_length == 0) {
                                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar14,0);
                                            }
                                            pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
                                            if ((pLVar9 != (LanguageTools_o *)0x0) &&
                                               (pSVar12 = LanguageTools__GetLanguage
                                                                    (pLVar9,pSVar10,
                                                                     (MethodInfo *)0x0),
                                               plVar8 != (longlong *)0x0)) {
                                              (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar12);
                                              uVar14 = STR_Text__1__271fcc0;
                                              pWVar1 = (__this->fields).__4__this;
                                              if ((pWVar1 != (WarehousePanel_o *)0x0) &&
                                                 (pUVar3 = (pWVar1->fields).goodTips,
                                                 pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar5;
                                                }
                                                lVar6 = (*DAT_1826cbf40)(pUVar3);
                                                if (lVar6 != 0) {
                                                  lVar6 = UnityEngine_Transform__Find(lVar6,uVar14);
                                                  if (DAT_1826c4cea == '\0') {
                                                    local_68 = 0;
                                                    uStack_60 = 0;
                                                    local_58 = 0;
                                                    FUN_18011c660(*(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x23288 + DAT_1826bf490),
                                                                  *(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x2328c + DAT_1826bf490));
                                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                    DAT_1826c4cea = '\x01';
                                                  }
                                                  if (lVar6 != 0) {
                                                    plVar8 = (longlong *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  pLVar9 = LanguageTools__get_Inst
                                                                     ((MethodInfo *)0x0);
                                                  pSVar10 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar10 != (System_Object_array *)0x0) {
                                                    if ((STR_____271bf60 != (Il2CppObject *)0x0) &&
                                                       (lVar6 = FUN_18011e180(STR_____271bf60,
                                                                              (((pSVar10->obj).klass
                                                                               )->_1).element_class)
                                                       , lVar6 == 0)) {
                                                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar14,0);
                                                    }
                                                    if ((int)pSVar10->max_length == 0) {
                                                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar14,0);
                                                    }
                                                    pSVar10->m_Items[0] = STR_____271bf60;
                                                    if (pLVar9 != (LanguageTools_o *)0x0) {
                                                      pSVar12 = LanguageTools__GetLanguage
                                                                          (pLVar9,pSVar10,
                                                                           (MethodInfo *)0x0);
                                                      pWVar4 = (__this->fields).item;
                                                      if (pWVar4 != (WareItemInfo_o *)0x0) {
                                                        local_res8[0] = (pWVar4->fields).Durability;
                                                        uVar13 = FUN_18011de60(int_TypeInfo,
                                                                               local_res8);
                                                        uVar14 = STR__0___1___2703a98;
                                                        local_68 = 0;
                                                        uStack_60 = 0;
                                                        local_58 = 0;
                                                        uStack_50 = 0;
                                                        FUN_181694f60(&local_68,pSVar12,uVar13);
                                                        local_48 = (undefined4)local_68;
                                                        uStack_44 = local_68._4_4_;
                                                        uStack_40 = (undefined4)uStack_60;
                                                        uStack_3c = uStack_60._4_4_;
                                                        local_38 = (undefined4)local_58;
                                                        uStack_34 = local_58._4_4_;
                                                        uStack_30 = (undefined4)uStack_50;
                                                        uStack_2c = uStack_50._4_4_;
                                                        uVar14 = System_String__FormatHelper
                                                                           (0,uVar14,&local_48,0);
                                                        if (plVar8 != (longlong *)0x0) {
                                                          (**(code **)(*plVar8 + 0x5e0))
                                                                    (plVar8,uVar14,
                                                                     *(undefined8 *)
                                                                      (*plVar8 + 0x5e8));
                                                          uVar14 = STR_Text__1__271fcc0;
                                                          pWVar4 = (__this->fields).item;
                                                          if (pWVar4 != (WareItemInfo_o *)0x0) {
                                                            pWVar1 = (__this->fields).__4__this;
                                                            if ((pWVar4->fields).Durability < 0x33)
                                                            {
                                                              if ((pWVar1 != (WarehousePanel_o *)0x0
                                                                  ) && (pUVar3 = (pWVar1->fields).
                                                                                 goodTips,
                                                                       pUVar3 != (
                                                  UnityEngine_GameObject_o *)0x0)) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar5;
                                                  }
                                                  lVar6 = (*DAT_1826cbf40)(pUVar3);
                                                  if (lVar6 != 0) {
                                                    lVar6 = UnityEngine_Transform__Find
                                                                      (lVar6,uVar14,0);
                                                    if (DAT_1826c4cea == '\0') {
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23288 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x2328c + DAT_1826bf490),
                                                                    &local_68);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cea = '\x01';
                                                    }
                                                    if ((lVar6 != 0) &&
                                                       (plVar8 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar8 != (longlong *)0x0)) {
                                                    uVar15 = _DAT_182366fb0;
                                                    uVar16 = _UNK_182366fb4;
                                                    uVar17 = _UNK_182366fb8;
                                                    uVar18 = _UNK_182366fbc;
LAB_181cc4e2c:
                                                    local_68 = CONCAT44(uVar16,uVar15);
                                                    uStack_60 = CONCAT44(uVar18,uVar17);
                                                    (**(code **)(*plVar8 + 0x2a0))
                                                              (plVar8,&local_68,
                                                               *(undefined8 *)(*plVar8 + 0x2a8));
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else if ((pWVar1 != (WarehousePanel_o *)0x0) &&
                                                          (pUVar3 = (pWVar1->fields).goodTips,
                                                          pUVar3 != (UnityEngine_GameObject_o *)0x0)
                                                          ) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar5 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar5;
                                                  }
                                                  lVar6 = (*DAT_1826cbf40)(pUVar3);
                                                  if (lVar6 != 0) {
                                                    lVar6 = UnityEngine_Transform__Find
                                                                      (lVar6,uVar14,0);
                                                    if (DAT_1826c4cea == '\0') {
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      local_58 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23288 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x2328c + DAT_1826bf490),
                                                                    &local_68);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cea = '\x01';
                                                    }
                                                    if ((lVar6 != 0) &&
                                                       (plVar8 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar8 != (longlong *)0x0)) {
                                                    uVar15 = _DAT_182366ff0;
                                                    uVar16 = _UNK_182366ff4;
                                                    uVar17 = _UNK_182366ff8;
                                                    uVar18 = _UNK_182366ffc;
                                                    goto LAB_181cc4e2c;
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


