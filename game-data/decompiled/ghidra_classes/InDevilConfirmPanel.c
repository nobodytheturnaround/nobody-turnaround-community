// ==== InDevilConfirmPanel$$Init @ 18064e190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel__Init
               (InDevilConfirmPanel_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f32 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f32 = '\x01';
  }
  (__this->fields).shopPanel = _panel;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(lVar5);
    if (cVar3 != '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(__this);
      if (lVar5 == 0) goto LAB_18064e314;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields).onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
      return;
    }
  }
LAB_18064e314:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InDevilConfirmPanel$$OpenPanel @ 18064e360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel__OpenPanel
               (InDevilConfirmPanel_o *__this,GoodsOrderPage_o *_orderPage,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  Il2CppObject *pIVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  intptr_t *piVar8;
  undefined8 *puVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  System_Predicate_OnLineOrderInfo__o *pSVar13;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar14;
  undefined8 uVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f0d = '\x01';
  }
  lVar10 = FUN_18011e230(InDevilConfirmPanel_<>c__DisplayClass8_0_TypeInfo);
  if (lVar10 != 0) {
    *(InDevilConfirmPanel_o **)(lVar10 + 0x10) = __this;
    *(GoodsOrderPage_o **)(lVar10 + 0x18) = _orderPage;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(__this);
    if (lVar12 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar12,1);
      pOVar1 = (__this->fields).onLineShopSystem;
      if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
         (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
        pSVar14 = (pOVar2->fields).OrderList;
        if ((((InDevilConfirmPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((InDevilConfirmPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar13 = InDevilConfirmPanel_<>c_TypeInfo->static_fields->__9__8_0;
        if (pSVar13 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
          if ((((InDevilConfirmPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((InDevilConfirmPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar3 = (Il2CppObject *)InDevilConfirmPanel_<>c_TypeInfo->static_fields->__9;
          pSVar13 = (System_Predicate_OnLineOrderInfo__o *)
                    FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
          piVar8 = Method_InDevilConfirmPanel_<>c_<OpenPanel>b__8_0__;
          (pSVar13->fields).super.super.method_ptr =
               *Method_InDevilConfirmPanel_<>c_<OpenPanel>b__8_0__;
          (pSVar13->fields).super.super.method = (intptr_t)piVar8;
          (pSVar13->fields).super.super.m_target = pIVar3;
          InDevilConfirmPanel_<>c_TypeInfo->static_fields->__9__8_0 = pSVar13;
        }
        if (pSVar14 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
          pSVar14 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
                    System_Collections_Generic_List<ulong>__FindAll
                              (pSVar14,pSVar13,
                               Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__);
          (__this->fields).allOrderList = pSVar14;
          pSVar4 = (__this->fields).loopscrollView;
          lVar12 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
          puVar9 = Method_InDevilConfirmPanel_UpdateChildGameObject__;
          *(undefined8 *)(lVar12 + 0x10) = *Method_InDevilConfirmPanel_UpdateChildGameObject__;
          *(undefined8 **)(lVar12 + 0x28) = puVar9;
          *(InDevilConfirmPanel_o **)(lVar12 + 0x20) = __this;
          if (pSVar4 != (ScrollView_LoopScrollView_o *)0x0) {
            (*(pSVar4->klass->vtable)._7_Init.methodPtr)
                      (pSVar4,lVar12,(pSVar4->klass->vtable)._7_Init.method);
            pSVar4 = (__this->fields).loopscrollView;
            pSVar14 = (__this->fields).allOrderList;
            if ((pSVar14 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
               (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
              (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                        (pSVar4,(ulonglong)(uint)(pSVar14->fields)._size,
                         (pSVar4->klass->vtable)._12_ShowList.method);
              pUVar5 = (__this->fields).feesTips;
              if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                          (pUVar5,string_TypeInfo->static_fields->Empty,
                           (pUVar5->klass->vtable)._75_set_text.method);
                pUVar6 = (__this->fields).CancelBtn;
                if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar7 = (pUVar6->fields).m_OnClick,
                   pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                  pUVar6 = (__this->fields).CancelBtn;
                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar7 = (pUVar6->fields).m_OnClick;
                    lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar9 = Method_InDevilConfirmPanel_<>c__DisplayClass8_0_<OpenPanel>b__1__;
                    *(undefined8 *)(lVar12 + 0x10) =
                         *Method_InDevilConfirmPanel_<>c__DisplayClass8_0_<OpenPanel>b__1__;
                    *(undefined8 **)(lVar12 + 0x28) = puVar9;
                    *(longlong *)(lVar12 + 0x20) = lVar10;
                    if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar12,0);
                      pUVar6 = (__this->fields).ConfirmBtn;
                      if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar7 = (pUVar6->fields).m_OnClick,
                         pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                        pUVar6 = (__this->fields).ConfirmBtn;
                        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar7 = (pUVar6->fields).m_OnClick;
                          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar9 = Method_InDevilConfirmPanel_<>c__DisplayClass8_0_<OpenPanel>b__2__
                          ;
                          *(undefined8 *)(lVar12 + 0x10) =
                               *Method_InDevilConfirmPanel_<>c__DisplayClass8_0_<OpenPanel>b__2__;
                          *(undefined8 **)(lVar12 + 0x28) = puVar9;
                          *(longlong *)(lVar12 + 0x20) = lVar10;
                          if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar12,0);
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


// ==== InDevilConfirmPanel$$UpdateChildGameObject @ 18064e6f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel__UpdateChildGameObject
               (InDevilConfirmPanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar2;
  OnLineOrderInfo_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  ItemGoodsConfig_o *pIVar9;
  System_String_o *pSVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3eb3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eb3 = '\x01';
  }
  uVar6 = STR_ddh_26eaa80;
  pSVar2 = (__this->fields).allOrderList;
  if (pSVar2 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = ((pSVar2->fields)._items)->m_Items[index];
    if (go != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      lVar4 = (*DAT_1826cbf40)(go);
      if (lVar4 != 0) {
        lVar4 = UnityEngine_Transform__Find(lVar4,uVar6,0);
        if (DAT_1826c4cea == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar4 != 0) {
          plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          if (__this_00 != (OnLineOrderInfo_o *)0x0) {
            iVar1 = (__this_00->fields)._orderid;
            uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar6 = System_Number__FormatInt32(iVar1,0,uVar6,0);
            if (plVar5 != (longlong *)0x0) {
              (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar6);
              uVar6 = STR_fhsp_26eb600;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cbf40 = pcVar3;
              }
              lVar4 = (*DAT_1826cbf40)(go);
              if (lVar4 != 0) {
                lVar4 = UnityEngine_Transform__Find(lVar4,uVar6);
                if (DAT_1826c4cea == '\0') {
                  local_38 = 0;
                  local_30 = 0;
                  local_28 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cea = '\x01';
                }
                if (lVar4 != 0) {
                  plVar5 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
                  pIVar9 = OnLineOrderInfo__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
                  if ((pIVar9 != (ItemGoodsConfig_o *)0x0) &&
                     (pSVar10 = (pIVar9->fields).itemName, pSVar8 != (System_Object_array *)0x0)) {
                    if (pSVar10 != (System_String_o *)0x0) {
                      lVar4 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class);
                      if (lVar4 == 0) {
                        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar6,0);
                      }
                    }
                    if ((int)pSVar8->max_length == 0) {
                      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar6,0);
                    }
                    pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
                    if (pLVar7 != (LanguageTools_o *)0x0) {
                      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                      if (plVar5 != (longlong *)0x0) {
                        (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar10);
                        uVar6 = STR_shr_26eb1c0;
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar3 == (code *)0x0) {
                            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826cbf40 = pcVar3;
                        }
                        lVar4 = (*DAT_1826cbf40)(go);
                        if (lVar4 != 0) {
                          lVar4 = UnityEngine_Transform__Find(lVar4,uVar6);
                          if (DAT_1826c4cea == '\0') {
                            local_38 = 0;
                            local_30 = 0;
                            local_28 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490));
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if (lVar4 != 0) {
                            plVar5 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar4,
                                                Method_UnityEngine_Component_GetComponent<Text>__);
                            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pSVar10 = (__this_00->fields)._consigneeName;
                            if (pSVar8 != (System_Object_array *)0x0) {
                              if (pSVar10 != (System_String_o *)0x0) {
                                lVar4 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).
                                                              element_class);
                                if (lVar4 == 0) {
                                  uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar6,0);
                                }
                              }
                              if ((int)pSVar8->max_length == 0) {
                                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar6,0);
                              }
                              pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
                              if (pLVar7 != (LanguageTools_o *)0x0) {
                                pSVar10 = LanguageTools__GetLanguage
                                                    (pLVar7,pSVar8,(MethodInfo *)0x0);
                                if (plVar5 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018064eb7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (**(code **)(*plVar5 + 0x5e0))
                                            (plVar5,pSVar10,*(undefined8 *)(*plVar5 + 0x5e8));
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InDevilConfirmPanel$$.ctor @ 18064ec20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel___ctor(InDevilConfirmPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f48 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x288fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f48 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).allOrderList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== InDevilConfirmPanel.<>c$$.cctor @ 18064ecc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel_<>c___cctor(MethodInfo *method)

{
  InDevilConfirmPanel___c_o *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ecf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53434 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ecf = '\x01';
  }
  pIVar1 = (InDevilConfirmPanel___c_o *)FUN_18011e230(InDevilConfirmPanel_<>c_TypeInfo);
  InDevilConfirmPanel_<>c_TypeInfo->static_fields->__9 = pIVar1;
  return;
}


// ==== InDevilConfirmPanel.<>c__DisplayClass8_0$$<OpenPanel>b__1 @ 18064ed40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel_<>c__DisplayClass8_0__<OpenPanel>b__1
               (InDevilConfirmPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  InDevilConfirmPanel_o *pIVar2;
  OnlineShopPanel_o *pOVar3;
  Examination_o *__this_01;
  
  if (DAT_1826c3ea5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ea5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pIVar2 = (__this->fields).__4__this;
    if (((pIVar2 != (InDevilConfirmPanel_o *)0x0) &&
        (pOVar3 = (pIVar2->fields).shopPanel, pOVar3 != (OnlineShopPanel_o *)0x0)) &&
       (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar3->fields).buttonClickAudio,(MethodInfo *)0x0);
      __this_01 = (Examination_o *)(__this->fields).__4__this;
      if (__this_01 != (Examination_o *)0x0) {
        Examination__HidePanel(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InDevilConfirmPanel.<>c__DisplayClass8_0$$<OpenPanel>b__2 @ 18064ee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InDevilConfirmPanel_<>c__DisplayClass8_0__<OpenPanel>b__2
               (InDevilConfirmPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  InDevilConfirmPanel_o *pIVar3;
  OnlineShopPanel_o *pOVar4;
  Examination_o *__this_00;
  GoodsOrderPage_o *__this_01;
  OnLineShopSystem_o *__this_02;
  UnityEngine_UI_Toggle_o *pUVar5;
  
  if (DAT_1826c3eb7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eb7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_AudioManager;
    pIVar3 = (__this->fields).__4__this;
    if (((pIVar3 != (InDevilConfirmPanel_o *)0x0) &&
        (pOVar4 = (pIVar3->fields).shopPanel, pOVar4 != (OnlineShopPanel_o *)0x0)) &&
       (pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar2,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
      __this_00 = (Examination_o *)(__this->fields).__4__this;
      if (__this_00 != (Examination_o *)0x0) {
        Examination__HidePanel(__this_00,(MethodInfo *)0x0);
        __this_01 = (__this->fields)._orderPage;
        if (__this_01 != (GoodsOrderPage_o *)0x0) {
          if (DAT_1826c3bb6 == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264a8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264ac + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3bb6 = '\x01';
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar2 = (pFVar1->fields).m_AudioManager;
            pOVar4 = (__this_01->fields)._onlineShopPanel;
            if ((pOVar4 != (OnlineShopPanel_o *)0x0) && (pFVar2 != (FrameWork_AudioManager_o *)0x0))
            {
              FrameWork_AudioManager__PlaySound
                        (pFVar2,(pOVar4->fields).clearOrderAudio,(MethodInfo *)0x0);
              __this_02 = (__this_01->fields).onLineShopSystem;
              if (__this_02 != (OnLineShopSystem_o *)0x0) {
                OnLineShopSystem__OrderToInDelivery(__this_02,(MethodInfo *)0x0);
                pOVar4 = (__this_01->fields)._onlineShopPanel;
                if (pOVar4 != (OnlineShopPanel_o *)0x0) {
                  OnlineShopPanel__RefreshOrderToggleNum(pOVar4,(MethodInfo *)0x0);
                  pUVar5 = (__this_01->fields).waitPayOrderToggle;
                  if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
                    if ((pUVar5->fields).m_IsOn != false) {
                      GoodsOrderPage__ShowWaitOrder(__this_01,(MethodInfo *)0x0);
                      return;
                    }
                    pUVar5 = (__this_01->fields).inDeliveryOrderToggle;
                    if (pUVar5 != (UnityEngine_UI_Toggle_o *)0x0) {
                      if ((pUVar5->fields).m_IsOn != false) {
                        GoodsOrderPage__ShowToinDeliveryOrder(__this_01,(MethodInfo *)0x0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


