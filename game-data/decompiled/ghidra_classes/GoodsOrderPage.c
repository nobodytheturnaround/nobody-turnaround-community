// ==== GoodsOrderPage.<>c__DisplayClass23_0.<<UpdateChildGameObject>b__1>d$$MoveNext @ 180015c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass23_0_<<UpdateChildGameObject>b__1>d__MoveNext
               (GoodsOrderPage___c__DisplayClass23_0___UpdateChildGameObject_b__1_d_o *__this,
               MethodInfo *method)

{
  FUN_1805f6130(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GoodsOrderPage.<DelayShow>d__17$$MoveNext @ 180019070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<DelayShow>d__17__MoveNext
               (GoodsOrderPage__DelayShow_d__17_o *__this,MethodInfo *method)

{
  FUN_1807acf50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GoodsOrderPage$$Init @ 1805f31e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__Init(GoodsOrderPage_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  InDevilConfirmPanel_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar4;
  undefined8 *puVar5;
  UnityEngine_UI_Button_o *btn;
  intptr_t *piVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  UnityEngine_Events_UnityAction_o *action;
  
  if (DAT_1826c3b28 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b28 = '\x01';
  }
  pIVar7 = (Il2CppObject *)FUN_18011e230(GoodsOrderPage_<>c__DisplayClass13_0_TypeInfo);
  if (pIVar7 != (Il2CppObject *)0x0) {
    pIVar7[1].klass = (Il2CppClass *)_panel;
    pIVar7[1].monitor = __this;
    __this_00 = (__this->fields).inDevilConfirmPanel;
    if (__this_00 != (InDevilConfirmPanel_o *)0x0) {
      InDevilConfirmPanel__Init(__this_00,_panel,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        (__this->fields).onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
        pUVar3 = (__this->fields).waitPayOrderToggle;
        if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
          pUVar4 = (pUVar3->fields).onValueChanged;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
          puVar5 = Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__0__;
          *(undefined8 *)(lVar8 + 0x10) = *Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar5;
          *(Il2CppObject **)(lVar8 + 0x20) = pIVar7;
          if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
            puVar5 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar9 = (*(code *)*puVar5)(lVar8,puVar5);
            UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar9,0);
            pUVar3 = (__this->fields).inDeliveryOrderToggle;
            if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
              pUVar4 = (pUVar3->fields).onValueChanged;
              lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
              puVar5 = Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__1__;
              *(undefined8 *)(lVar8 + 0x10) =
                   *Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__1__;
              *(undefined8 **)(lVar8 + 0x28) = puVar5;
              *(Il2CppObject **)(lVar8 + 0x20) = pIVar7;
              if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                puVar5 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                           0xc0);
                uVar9 = (*(code *)*puVar5)(lVar8,puVar5);
                UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar9,0);
                pUVar3 = (__this->fields).completeOrderToggle;
                if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                  pUVar4 = (pUVar3->fields).onValueChanged;
                  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar5 = Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__2__;
                  *(undefined8 *)(lVar8 + 0x10) =
                       *Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__2__;
                  *(undefined8 **)(lVar8 + 0x28) = puVar5;
                  *(Il2CppObject **)(lVar8 + 0x20) = pIVar7;
                  if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                    puVar5 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar9 = (*(code *)*puVar5)(lVar8,puVar5);
                    UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar9,0);
                    btn = (__this->fields).toFahuoBtn;
                    action = (UnityEngine_Events_UnityAction_o *)
                             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar6 = Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__3__;
                    (action->fields).super.super.method_ptr =
                         *Method_GoodsOrderPage_<>c__DisplayClass13_0_<Init>b__3__;
                    (action->fields).super.super.method = (intptr_t)piVar6;
                    (action->fields).super.super.m_target = pIVar7;
                    if (pIVar7[1].klass != (Il2CppClass *)0x0) {
                      Extension__ButtonScaleClick
                                (btn,action,
                                 *(UnityEngine_AudioClip_o **)
                                  &((pIVar7[1].klass)->_2).nested_type_count,(MethodInfo *)0x0);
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


// ==== GoodsOrderPage$$ProcessOrderToInDelivery @ 1805f3450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__ProcessOrderToInDelivery(GoodsOrderPage_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  OnLineShopSystem_o *__this_01;
  UnityEngine_UI_Toggle_o *pUVar3;
  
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
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._onlineShopPanel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).clearOrderAudio,(MethodInfo *)0x0);
      __this_01 = (__this->fields).onLineShopSystem;
      if (__this_01 != (OnLineShopSystem_o *)0x0) {
        OnLineShopSystem__OrderToInDelivery(__this_01,(MethodInfo *)0x0);
        pOVar2 = (__this->fields)._onlineShopPanel;
        if (pOVar2 != (OnlineShopPanel_o *)0x0) {
          OnlineShopPanel__RefreshOrderToggleNum(pOVar2,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).waitPayOrderToggle;
          if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
            if ((pUVar3->fields).m_IsOn != false) {
              GoodsOrderPage__ShowWaitOrder(__this,(MethodInfo *)0x0);
              return;
            }
            pUVar3 = (__this->fields).inDeliveryOrderToggle;
            if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
              if ((pUVar3->fields).m_IsOn == false) {
                return;
              }
              GoodsOrderPage__ShowToinDeliveryOrder(__this,(MethodInfo *)0x0);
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


// ==== GoodsOrderPage$$ShowPanel @ 1805f3570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__ShowPanel
               (GoodsOrderPage_o *__this,OnlineShopPanel_o *onlineShopPanel,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopModel_o *pOVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  int32_t local_res20 [2];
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
  GoodsOrderPage_o *local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b81 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264bc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b81 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar7 = (*DAT_1826cda70)(__this);
  if (lVar7 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(lVar7,1);
    (__this->fields)._onlineShopPanel = onlineShopPanel;
    pSVar1 = (__this->fields).loopScrollView;
    lVar7 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar5 = Method_GoodsOrderPage_UpdateChildGameObject__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_GoodsOrderPage_UpdateChildGameObject__;
    *(undefined8 **)(lVar7 + 0x28) = puVar5;
    *(GoodsOrderPage_o **)(lVar7 + 0x20) = __this;
    if (pSVar1 != (ScrollView_LoopScrollView_o *)0x0) {
      (*(pSVar1->klass->vtable)._7_Init.methodPtr)
                (pSVar1,lVar7,(pSVar1->klass->vtable)._7_Init.method);
      if (DAT_1826c3b30 == '\0') {
        local_78 = (longlong *)0x0;
        uStack_70 = 0;
        uStack_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26498 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2649c + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3b30 = '\x01';
      }
      local_54 = 0;
      local_28 = 0;
      local_30 = __this;
      lVar7 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar7 != 0) {
        if (((*(longlong *)(lVar7 + 0x40) != 0) &&
            (plVar8 = *(longlong **)(*(longlong *)(lVar7 + 0x40) + 0x18), plVar8 != (longlong *)0x0)
            ) || (plVar8 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar8 != (longlong *)0x0)) {
          (**(code **)(*plVar8 + 400))(plVar8,*(undefined8 *)(*plVar8 + 0x198));
        }
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0;
        local_78._0_4_ = SUB84(plVar8,0);
        local_78._4_4_ = (undefined4)((ulonglong)plVar8 >> 0x20);
        local_50 = (undefined4)local_78;
        uStack_4c = local_78._4_4_;
        uStack_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_58 = 0xffffffff;
        local_78 = plVar8;
        FUN_180c21100(&local_78,&local_58);
        pUVar2 = (__this->fields).allCompleteOrderCountText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((STR_________26f8e90 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_________26f8e90,(((pSVar10->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar10->m_Items[0] = STR_________26f8e90;
          if (pLVar9 != (LanguageTools_o *)0x0) {
            pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
            pOVar3 = (__this->fields).onLineShopSystem;
            if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
               (pOVar4 = (pOVar3->fields)._model, pOVar4 != (OnLineShopModel_o *)0x0)) {
              local_res20[0] = (pOVar4->fields)._allCompleteOrderCount;
              uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
              uVar12 = System_String__Concat(pSVar11,STR____26f54a0,uVar12,0);
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar12);
                pUVar2 = (__this->fields).allCompleteMoneyText;
                pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar10 != (System_Object_array *)0x0) {
                  if ((STR_____2736a80 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR_____2736a80,
                                            (((pSVar10->obj).klass)->_1).element_class), lVar7 == 0)
                     ) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pSVar10->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pSVar10->m_Items[0] = STR_____2736a80;
                  if (pLVar9 != (LanguageTools_o *)0x0) {
                    pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                    pOVar3 = (__this->fields).onLineShopSystem;
                    if ((pOVar3 != (OnLineShopSystem_o *)0x0) &&
                       (pOVar4 = (pOVar3->fields)._model, pOVar4 != (OnLineShopModel_o *)0x0)) {
                      local_res20[0] = (pOVar4->fields)._allCompleteOrderMoney;
                      uVar12 = FUN_18011de60(int_TypeInfo,local_res20);
                      uVar12 = System_String__Concat(pSVar11,STR____26f54a0,uVar12,0);
                      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805f3960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar2,uVar12,(pUVar2->klass->vtable)._75_set_text.method);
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


// ==== GoodsOrderPage$$DelayShow @ 1805f39e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__DelayShow(GoodsOrderPage_o *__this,MethodInfo *method)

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
  GoodsOrderPage_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b30 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2649c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b30 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1805f3a9b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805f3a9b:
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
  FUN_180c21100(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GoodsOrderPage_<DelayShow>d__17>__
               );
  return;
}


// ==== GoodsOrderPage$$HidePanel @ 1805f3b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__HidePanel(GoodsOrderPage_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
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
    (*DAT_1826ccce0)(lVar4,0);
    pUVar1 = (__this->fields).triggerTipsObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(pUVar1);
      if (cVar2 != '\0') {
        pUVar1 = (__this->fields).triggerTipsObj;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f3bef;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(pUVar1,0);
      }
      return;
    }
  }
LAB_1805f3bef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage$$ShowWaitOrder @ 1805f3c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__ShowWaitOrder(GoodsOrderPage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  Il2CppObject *pIVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  intptr_t *piVar6;
  char cVar7;
  System_Predicate_OnLineOrderInfo__o *pSVar8;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b4d = '\x01';
  }
  pOVar1 = (__this->fields).onLineShopSystem;
  if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
     (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
    pSVar9 = (pOVar2->fields).OrderList;
    if ((((GoodsOrderPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GoodsOrderPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar8 = GoodsOrderPage_<>c_TypeInfo->static_fields->__9__20_0;
    if (pSVar8 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((GoodsOrderPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsOrderPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)GoodsOrderPage_<>c_TypeInfo->static_fields->__9;
      pSVar8 = (System_Predicate_OnLineOrderInfo__o *)
               FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar6 = Method_GoodsOrderPage_<>c_<ShowWaitOrder>b__20_0__;
      (pSVar8->fields).super.super.method_ptr = *Method_GoodsOrderPage_<>c_<ShowWaitOrder>b__20_0__;
      (pSVar8->fields).super.super.method = (intptr_t)piVar6;
      (pSVar8->fields).super.super.m_target = pIVar3;
      GoodsOrderPage_<>c_TypeInfo->static_fields->__9__20_0 = pSVar8;
    }
    if (pSVar9 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
      pSVar9 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar9,pSVar8,
                          Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__);
      (__this->fields).allOrderList = pSVar9;
      pSVar4 = (__this->fields).loopScrollView;
      if ((pSVar9 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
         (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
        (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar4,(ulonglong)(uint)(pSVar9->fields)._size,
                   (pSVar4->klass->vtable)._12_ShowList.method);
        pUVar5 = (__this->fields).triggerTipsObj;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cc9b8 = pcVar10;
          }
          cVar7 = (*DAT_1826cc9b8)(pUVar5);
          if (cVar7 != '\0') {
            pUVar5 = (__this->fields).triggerTipsObj;
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f3e5d;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
            (*DAT_1826ccce0)(pUVar5,0);
          }
          return;
        }
      }
    }
  }
LAB_1805f3e5d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage$$ShowToinDeliveryOrder @ 1805f3e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__ShowToinDeliveryOrder(GoodsOrderPage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  Il2CppObject *pIVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  intptr_t *piVar6;
  char cVar7;
  System_Predicate_OnLineOrderInfo__o *pSVar8;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b82 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b82 = '\x01';
  }
  pOVar1 = (__this->fields).onLineShopSystem;
  if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
     (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
    pSVar9 = (pOVar2->fields).OrderList;
    if ((((GoodsOrderPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GoodsOrderPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar8 = GoodsOrderPage_<>c_TypeInfo->static_fields->__9__21_0;
    if (pSVar8 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((GoodsOrderPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsOrderPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar3 = (Il2CppObject *)GoodsOrderPage_<>c_TypeInfo->static_fields->__9;
      pSVar8 = (System_Predicate_OnLineOrderInfo__o *)
               FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar6 = Method_GoodsOrderPage_<>c_<ShowToinDeliveryOrder>b__21_0__;
      (pSVar8->fields).super.super.method_ptr =
           *Method_GoodsOrderPage_<>c_<ShowToinDeliveryOrder>b__21_0__;
      (pSVar8->fields).super.super.method = (intptr_t)piVar6;
      (pSVar8->fields).super.super.m_target = pIVar3;
      GoodsOrderPage_<>c_TypeInfo->static_fields->__9__21_0 = pSVar8;
    }
    if (pSVar9 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
      pSVar9 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar9,pSVar8,
                          Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__);
      (__this->fields).allOrderList = pSVar9;
      pSVar4 = (__this->fields).loopScrollView;
      if ((pSVar9 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
         (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
        (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar4,(ulonglong)(uint)(pSVar9->fields)._size,
                   (pSVar4->klass->vtable)._12_ShowList.method);
        pUVar5 = (__this->fields).triggerTipsObj;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cc9b8 = pcVar10;
          }
          cVar7 = (*DAT_1826cc9b8)(pUVar5);
          if (cVar7 != '\0') {
            pUVar5 = (__this->fields).triggerTipsObj;
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f407d;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
            (*DAT_1826ccce0)(pUVar5,0);
          }
          return;
        }
      }
    }
  }
LAB_1805f407d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage$$ShowCompleteOrder @ 1805f40a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__ShowCompleteOrder(GoodsOrderPage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b68 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b68 = '\x01';
  }
  pOVar1 = (__this->fields).onLineShopSystem;
  if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
     (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
    pSVar3 = (pOVar2->fields).recordCompleteOrderList;
    (__this->fields).allOrderList = pSVar3;
    pSVar4 = (__this->fields).loopScrollView;
    if ((pSVar3 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
       (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
      (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                (pSVar4,(ulonglong)(uint)(pSVar3->fields)._size,
                 (pSVar4->klass->vtable)._12_ShowList.method);
      pUVar5 = (__this->fields).triggerTipsObj;
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cc9b8 = pcVar7;
        }
        cVar6 = (*DAT_1826cc9b8)(pUVar5);
        if (cVar6 != '\0') {
          pUVar5 = (__this->fields).triggerTipsObj;
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f41e7;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(pUVar5,0);
        }
        return;
      }
    }
  }
LAB_1805f41e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage$$UpdateChildGameObject @ 1805f4210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage__UpdateChildGameObject
               (GoodsOrderPage_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  OnLineOrderInfo_o *_orderInfo;
  UnityEngine_UI_Toggle_o *pUVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  OrderItemInfo_o *__this_00;
  longlong lVar6;
  longlong lVar7;
  
  if (DAT_1826c3b27 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b27 = '\x01';
  }
  lVar5 = FUN_18011e230(GoodsOrderPage_<>c__DisplayClass23_0_TypeInfo);
  if (lVar5 != 0) {
    *(GoodsOrderPage_o **)(lVar5 + 0x10) = __this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(__this,0);
    if (cVar4 != '\0') {
      return;
    }
    if (go != (UnityEngine_GameObject_o *)0x0) {
      __this_00 = (OrderItemInfo_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (go,Method_UnityEngine_GameObject_GetComponent<OrderItemInfo>__);
      pSVar1 = (__this->fields).allOrderList;
      if (pSVar1 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        _orderInfo = ((pSVar1->fields)._items)->m_Items[index];
        *(OnLineOrderInfo_o **)(lVar5 + 0x20) = _orderInfo;
        if (__this_00 != (OrderItemInfo_o *)0x0) {
          OrderItemInfo__SetItemOrderInfo(__this_00,_orderInfo,(MethodInfo *)0x0);
          lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (go,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
          *(longlong *)(lVar5 + 0x18) = lVar6;
          pUVar2 = (__this->fields).completeOrderToggle;
          if ((pUVar2 != (UnityEngine_UI_Toggle_o *)0x0) && (lVar6 != 0)) {
            if ((pUVar2->fields).m_IsOn == false) {
              UnityEngine_Behaviour__set_enabled(lVar6,0);
              return;
            }
            UnityEngine_Behaviour__set_enabled(lVar6,1);
            if (*(longlong *)(lVar5 + 0x18) != 0) {
              *(undefined8 *)(*(longlong *)(lVar5 + 0x18) + 0x20) = 0;
              lVar6 = *(longlong *)(lVar5 + 0x18);
              lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = Method_GoodsOrderPage_<>c__DisplayClass23_0_<UpdateChildGameObject>b__0__;
              *(undefined8 *)(lVar7 + 0x10) =
                   *Method_GoodsOrderPage_<>c__DisplayClass23_0_<UpdateChildGameObject>b__0__;
              *(undefined8 **)(lVar7 + 0x28) = puVar3;
              *(longlong *)(lVar7 + 0x20) = lVar5;
              if (lVar6 != 0) {
                *(longlong *)(lVar6 + 0x20) = lVar7;
                if (*(longlong *)(lVar5 + 0x18) != 0) {
                  *(undefined8 *)(*(longlong *)(lVar5 + 0x18) + 0x18) = 0;
                  if (*(longlong *)(lVar5 + 0x20) != 0) {
                    if ((*(int *)(*(longlong *)(lVar5 + 0x20) + 0x20) - 2U & 0xfffffffd) != 0) {
                      lVar6 = *(longlong *)(lVar5 + 0x18);
                      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar3 = 
                      Method_GoodsOrderPage_<>c__DisplayClass23_0_<UpdateChildGameObject>b__1__;
                      *(undefined8 *)(lVar7 + 0x10) =
                           *
                           Method_GoodsOrderPage_<>c__DisplayClass23_0_<UpdateChildGameObject>b__1__
                      ;
                      *(undefined8 **)(lVar7 + 0x28) = puVar3;
                      *(longlong *)(lVar7 + 0x20) = lVar5;
                      if (lVar6 == 0) goto LAB_1805f442e;
                      *(longlong *)(lVar6 + 0x18) = lVar7;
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
LAB_1805f442e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage$$.ctor @ 1805f4440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage___ctor(GoodsOrderPage_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b79 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b79 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).allOrderList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GoodsOrderPage.<>c$$.cctor @ 1805f44e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c___cctor(MethodInfo *method)

{
  GoodsOrderPage___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b55 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b55 = '\x01';
  }
  pGVar1 = (GoodsOrderPage___c_o *)FUN_18011e230(GoodsOrderPage_<>c_TypeInfo);
  GoodsOrderPage_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GoodsOrderPage.<>c$$<ShowToinDeliveryOrder>b__21_0 @ 1805f4580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GoodsOrderPage_<>c__<ShowToinDeliveryOrder>b__21_0
               (GoodsOrderPage___c_o *__this,OnLineOrderInfo_o *p,MethodInfo *method)

{
  if (p == (OnLineOrderInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (p->fields)._orderStatus == 2;
}


// ==== GoodsOrderPage.<>c__DisplayClass13_0$$<Init>b__0 @ 1805f45a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass13_0__<Init>b__0
               (GoodsOrderPage___c__DisplayClass13_0_o *__this,bool b,MethodInfo *method)

{
  GoodsOrderPage_o **ppGVar1;
  int iVar2;
  int iVar3;
  GoodsOrderPage_o *pGVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar7;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerConf_o *pPVar10;
  OnLineShopSystem_o *pOVar11;
  OnLineShopModel_o *__this_01;
  Il2CppObject *pIVar12;
  char cVar13;
  code *pcVar14;
  longlong lVar15;
  UnityEngine_UI_Text_o *pUVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  longlong *plVar20;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  longlong local_30;
  
  if (DAT_1826c3b3c == '\0') {
    local_68 = (GoodsOrderPage_o **)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ab0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b3c = '\x01';
  }
  if (b) {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1805f50c7;
    __this_00 = (pFVar6->fields).m_AudioManager;
    pOVar7 = (__this->fields)._panel;
    if ((pOVar7 == (OnlineShopPanel_o *)0x0) || (__this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1805f50c7;
    FrameWork_AudioManager__PlaySound(__this_00,(pOVar7->fields).buttonClickAudio,(MethodInfo *)0x0)
    ;
    ppGVar1 = &(__this->fields).__4__this;
    local_68 = ppGVar1;
    if (*ppGVar1 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
    pUVar16 = ((*ppGVar1)->fields).reaminTimeTips;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_1805f50c7;
    if ((STR_________26f90b8 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_________26f90b8,(((pSVar18->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar18->m_Items[0] = STR_________26f90b8;
    if ((pLVar17 == (LanguageTools_o *)0x0) ||
       (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
       pUVar16 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1805f50c7;
    (*(pUVar16->klass->vtable)._75_set_text.methodPtr)(pUVar16,pSVar19);
    if (*ppGVar1 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
    pUVar16 = ((*ppGVar1)->fields).DeliverTips;
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_1805f50c7;
    if ((STR_____26f9310 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_____26f9310,(((pSVar18->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar18->m_Items[0] = STR_____26f9310;
    if ((pLVar17 == (LanguageTools_o *)0x0) ||
       (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
       pUVar16 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1805f50c7;
    (*(pUVar16->klass->vtable)._75_set_text.methodPtr)(pUVar16,pSVar19);
    if (*ppGVar1 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
    Extension__SetVisable(((*ppGVar1)->fields).warningObj,true,(MethodInfo *)0x0);
    if (*ppGVar1 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
    GoodsOrderPage__ShowWaitOrder(*ppGVar1,(MethodInfo *)0x0);
    if ((*ppGVar1 == (GoodsOrderPage_o *)0x0) ||
       (pUVar5 = ((*ppGVar1)->fields).waitPayOrderToggle, pUVar5 == (UnityEngine_UI_Toggle_o *)0x0))
    goto LAB_1805f50c7;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pUVar5);
    if (lVar15 == 0) goto LAB_1805f50c7;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (DAT_1826c4cea == '\0') {
      local_88 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
      uStack_80 = 0;
      local_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_88)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if ((lVar15 == 0) ||
       (plVar20 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar20 == (longlong *)0x0)) goto LAB_1805f50c7;
    local_88 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
               CONCAT44(_UNK_182367574,_DAT_182367570);
    uStack_80 = CONCAT44(_UNK_18236757c,_UNK_182367578);
    (**(code **)(*plVar20 + 0x2a0))(plVar20);
    pGVar4 = *ppGVar1;
    if ((pGVar4 == (GoodsOrderPage_o *)0x0) ||
       (pSVar8 = (pGVar4->fields).allOrderList,
       pSVar8 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)) goto LAB_1805f50c7;
    if ((pSVar8->fields)._size < 1) {
      Extension__SetVisable((pGVar4->fields).warningObj,false,(MethodInfo *)0x0);
      return;
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar9 = (pFVar6->fields).m_PlayerManager, pFVar9 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar10 = (pFVar9->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) goto LAB_1805f50c7;
    iVar2 = (pPVar10->fields).hour;
    pOVar11 = (pGVar4->fields).onLineShopSystem;
    if ((pOVar11 == (OnLineShopSystem_o *)0x0) ||
       (__this_01 = (pOVar11->fields)._model, __this_01 == (OnLineShopModel_o *)0x0))
    goto LAB_1805f50c7;
    pSVar21 = OnLineShopModel__GetAllDaBaoList(__this_01,(MethodInfo *)0x0);
    if (iVar2 - 9U < 10) {
      pSVar19 = string_TypeInfo->static_fields->Empty;
      if (pSVar21 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)
      goto LAB_1805f50c7;
      if (0 < (pSVar21->fields)._size) {
        uStack_34 = (pSVar21->fields)._version;
        uStack_80 = (ulonglong)uStack_34 << 0x20;
        local_78 = 0;
        local_88._0_4_ = SUB84(pSVar21,0);
        local_88._4_4_ = (undefined4)((ulonglong)pSVar21 >> 0x20);
        local_40 = (undefined4)local_88;
        uStack_3c = local_88._4_4_;
        uStack_38 = 0;
        local_30 = 0;
        local_88 = pSVar21;
        while (cVar13 = FUN_180c27ae0(&local_40), pSVar22 = STR___2705410, cVar13 != '\0') {
          if ((pSVar19 != (System_String_o *)0x0) && ((pSVar19->fields).m_stringLength != 0)) {
            if (DAT_1826c7a10 == '\0') {
              local_88 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0;
              uStack_80 = 0;
              local_78 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a10 = '\x01';
            }
            iVar2 = (pSVar19->fields).m_stringLength;
            if (iVar2 == 0) {
              if ((pSVar22 == (System_String_o *)0x0) ||
                 (pSVar19 = pSVar22, (pSVar22->fields).m_stringLength == 0)) {
                pSVar19 = string_TypeInfo->static_fields->Empty;
              }
            }
            else if ((pSVar22 != (System_String_o *)0x0) &&
                    (iVar3 = (pSVar22->fields).m_stringLength, iVar3 != 0)) {
              pSVar22 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
              System_String__FillStringChecked(pSVar22,0,pSVar19);
              System_String__FillStringChecked(pSVar22,iVar2);
              pSVar19 = pSVar22;
            }
          }
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pIVar12 = *(Il2CppObject **)(local_30 + 0x18);
          if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar15 = FUN_18011e180(pIVar12,(((pSVar18->obj).klass)->_1).element_class),
             lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar18->m_Items[0] = pIVar12;
          if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar22 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
          pSVar19 = (System_String_o *)System_String__Concat(pSVar19,pSVar22);
        }
        if (*ppGVar1 != (GoodsOrderPage_o *)0x0) {
          pUVar16 = Extension__Text(((*ppGVar1)->fields).warningObj,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar18 != (System_Object_array *)0x0) {
            if ((STR________26f91e0 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(STR________26f91e0,(((pSVar18->obj).klass)->_1).element_class
                                      ), lVar15 == 0)) {
              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            pSVar18->m_Items[0] = STR________26f91e0;
            if (pLVar17 != (LanguageTools_o *)0x0) {
              pSVar22 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
              uVar23 = System_String__Concat(pSVar19,STR___2705e58,pSVar22,0);
              if (pUVar16 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar16->klass->vtable)._75_set_text.methodPtr)
                          (pUVar16,uVar23,(pUVar16->klass->vtable)._75_set_text.method);
                if ((*ppGVar1 != (GoodsOrderPage_o *)0x0) &&
                   (pUVar16 = Extension__Text(((*ppGVar1)->fields).warningObj,(MethodInfo *)0x0),
                   pUVar16 != (UnityEngine_UI_Text_o *)0x0)) {
                  uVar24 = _DAT_182366ff0;
                  uVar25 = _UNK_182366ff4;
                  uVar26 = _UNK_182366ff8;
                  uVar27 = _UNK_182366ffc;
                  goto LAB_1805f4ee4;
                }
              }
            }
          }
        }
        goto LAB_1805f50c7;
      }
      if (*ppGVar1 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
      pUVar16 = Extension__Text(((*ppGVar1)->fields).warningObj,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_1805f50c7;
      if ((STR__________26f8828 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR__________26f8828,(((pSVar18->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
    }
    else {
      if (pSVar21 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)
      goto LAB_1805f50c7;
      pGVar4 = *ppGVar1;
      if (0 < (pSVar21->fields)._size) {
        if (pGVar4 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
        pUVar16 = Extension__Text((pGVar4->fields).warningObj,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar18 == (System_Object_array *)0x0) goto LAB_1805f50c7;
        if ((STR________26f8970 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR________26f8970,(((pSVar18->obj).klass)->_1).element_class),
           lVar15 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar18->m_Items[0] = STR________26f8970;
        if ((pLVar17 == (LanguageTools_o *)0x0) ||
           (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
           pUVar16 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1805f50c7;
        (*(pUVar16->klass->vtable)._75_set_text.methodPtr)
                  (pUVar16,pSVar19,(pUVar16->klass->vtable)._75_set_text.method);
        if ((*ppGVar1 == (GoodsOrderPage_o *)0x0) ||
           (pUVar16 = Extension__Text(((*ppGVar1)->fields).warningObj,(MethodInfo *)0x0),
           pUVar16 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1805f50c7;
        uVar24 = _DAT_182367470;
        uVar25 = _UNK_182367474;
        uVar26 = _UNK_182367478;
        uVar27 = _UNK_18236747c;
        goto LAB_1805f4ee4;
      }
      if (pGVar4 == (GoodsOrderPage_o *)0x0) goto LAB_1805f50c7;
      pUVar16 = Extension__Text((pGVar4->fields).warningObj,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_1805f50c7;
      if ((STR__________26f8828 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR__________26f8828,(((pSVar18->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
    }
    pSVar18->m_Items[0] = STR__________26f8828;
    if ((pLVar17 != (LanguageTools_o *)0x0) &&
       (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
       pUVar16 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar16->klass->vtable)._75_set_text.methodPtr)
                (pUVar16,pSVar19,(pUVar16->klass->vtable)._75_set_text.method);
      if ((*ppGVar1 != (GoodsOrderPage_o *)0x0) &&
         (pUVar16 = Extension__Text(((*ppGVar1)->fields).warningObj,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_UI_Text_o *)0x0)) {
        uVar24 = _DAT_182366fb0;
        uVar25 = _UNK_182366fb4;
        uVar26 = _UNK_182366fb8;
        uVar27 = _UNK_182366fbc;
LAB_1805f4ee4:
        local_68 = (GoodsOrderPage_o **)CONCAT44(uVar25,uVar24);
        uStack_60 = CONCAT44(uVar27,uVar26);
        (*(pUVar16->klass->vtable)._23_set_color.methodPtr)
                  (pUVar16,&local_68,(pUVar16->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  else {
    pGVar4 = (__this->fields).__4__this;
    if (pGVar4 != (GoodsOrderPage_o *)0x0) {
      Extension__SetVisable((pGVar4->fields).warningObj,false,(MethodInfo *)0x0);
      pGVar4 = (__this->fields).__4__this;
      if ((pGVar4 != (GoodsOrderPage_o *)0x0) &&
         (pUVar5 = (pGVar4->fields).waitPayOrderToggle, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar14 == (code *)0x0) {
            uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar23,0);
          }
          DAT_1826cdc30 = pcVar14;
        }
        lVar15 = (*DAT_1826cdc30)(pUVar5);
        if (lVar15 != 0) {
          lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
          if (DAT_1826c4cea == '\0') {
            local_68 = (GoodsOrderPage_o **)0x0;
            uStack_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                          &local_68);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4cea = '\x01';
          }
          if ((lVar15 != 0) &&
             (pUVar16 = (UnityEngine_UI_Text_o *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
             pUVar16 != (UnityEngine_UI_Text_o *)0x0)) {
            uVar24 = _DAT_182367410;
            uVar25 = _UNK_182367414;
            uVar26 = _UNK_182367418;
            uVar27 = _UNK_18236741c;
            goto LAB_1805f4ee4;
          }
        }
      }
    }
  }
LAB_1805f50c7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage.<>c__DisplayClass13_0$$<Init>b__1 @ 1805f5200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass13_0__<Init>b__1
               (GoodsOrderPage___c__DisplayClass13_0_o *__this,bool b,MethodInfo *method)

{
  GoodsOrderPage_o *pGVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar4;
  UnityEngine_UI_Text_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3b41 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51acc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b41 = '\x01';
  }
  if (b) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_AudioManager;
      pOVar4 = (__this->fields)._panel;
      if ((pOVar4 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound
                  (__this_00,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).__4__this;
        if (pGVar1 != (GoodsOrderPage_o *)0x0) {
          pUVar5 = (pGVar1->fields).reaminTimeTips;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((STR_________26f90b8 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR_________26f90b8,(((pSVar10->obj).klass)->_1).element_class
                                     ), lVar7 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar10->m_Items[0] = STR_________26f90b8;
            if ((pLVar9 != (LanguageTools_o *)0x0) &&
               (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
               pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar11);
              pGVar1 = (__this->fields).__4__this;
              if (pGVar1 != (GoodsOrderPage_o *)0x0) {
                pUVar5 = (pGVar1->fields).DeliverTips;
                pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar10 != (System_Object_array *)0x0) {
                  if ((STR_____26f9540 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR_____26f9540,
                                            (((pSVar10->obj).klass)->_1).element_class), lVar7 == 0)
                     ) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pSVar10->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pSVar10->m_Items[0] = STR_____26f9540;
                  if ((pLVar9 != (LanguageTools_o *)0x0) &&
                     (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
                     pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                              (pUVar5,pSVar11,(pUVar5->klass->vtable)._75_set_text.method);
                    pGVar1 = (__this->fields).__4__this;
                    if (pGVar1 != (GoodsOrderPage_o *)0x0) {
                      GoodsOrderPage__ShowToinDeliveryOrder(pGVar1,(MethodInfo *)0x0);
                      pGVar1 = (__this->fields).__4__this;
                      if ((pGVar1 != (GoodsOrderPage_o *)0x0) &&
                         (pUVar2 = (pGVar1->fields).inDeliveryOrderToggle,
                         pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar6 == (code *)0x0) {
                            uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826cdc30 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cdc30)(pUVar2);
                        if (lVar7 != 0) {
                          lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
                          if (DAT_1826c4cea == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if ((lVar7 != 0) &&
                             (plVar8 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , plVar8 != (longlong *)0x0)) {
                            uVar13 = _DAT_182367570;
                            uVar14 = _UNK_182367574;
                            uVar15 = _UNK_182367578;
                            uVar16 = _UNK_18236757c;
                            goto LAB_1805f5608;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar1 = (__this->fields).__4__this;
    if ((pGVar1 != (GoodsOrderPage_o *)0x0) &&
       (pUVar2 = (pGVar1->fields).inDeliveryOrderToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0))
    {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar2);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
        if (DAT_1826c4cea == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if ((lVar7 != 0) &&
           (plVar8 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar8 != (longlong *)0x0)) {
          uVar13 = _DAT_182367410;
          uVar14 = _UNK_182367414;
          uVar15 = _UNK_182367418;
          uVar16 = _UNK_18236741c;
LAB_1805f5608:
          local_28 = CONCAT44(uVar14,uVar13);
          uStack_20 = CONCAT44(uVar16,uVar15);
          (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage.<>c__DisplayClass13_0$$<Init>b__2 @ 1805f56c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass13_0__<Init>b__2
               (GoodsOrderPage___c__DisplayClass13_0_o *__this,bool b,MethodInfo *method)

{
  GoodsOrderPage_o *pGVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar4;
  UnityEngine_UI_Text_o *pUVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *pOVar7;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar8;
  ScrollView_LoopScrollView_o *pSVar9;
  UnityEngine_GameObject_o *pUVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3b97 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51adc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b97 = '\x01';
  }
  if (b) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_AudioManager;
      pOVar4 = (__this->fields)._panel;
      if ((pOVar4 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound
                  (__this_00,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).__4__this;
        if ((pGVar1 != (GoodsOrderPage_o *)0x0) &&
           (pUVar5 = (pGVar1->fields).reaminTimeTips, pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,STR__270fd88);
          pGVar1 = (__this->fields).__4__this;
          if (pGVar1 != (GoodsOrderPage_o *)0x0) {
            pUVar5 = (pGVar1->fields).DeliverTips;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_____26f9310 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(STR_____26f9310,(((pars->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pars->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pars->m_Items[0] = STR_____26f9310;
              if ((__this_01 != (LanguageTools_o *)0x0) &&
                 (pSVar15 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                 pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                          (pUVar5,pSVar15,(pUVar5->klass->vtable)._75_set_text.method);
                pGVar1 = (__this->fields).__4__this;
                if (pGVar1 != (GoodsOrderPage_o *)0x0) {
                  if (DAT_1826c3b68 == '\0') {
                    local_28 = 0;
                    uStack_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264b0 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264b4 +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c3b68 = '\x01';
                  }
                  pOVar6 = (pGVar1->fields).onLineShopSystem;
                  if ((pOVar6 != (OnLineShopSystem_o *)0x0) &&
                     (pOVar7 = (pOVar6->fields)._model, pOVar7 != (OnLineShopModel_o *)0x0)) {
                    pSVar8 = (pOVar7->fields).recordCompleteOrderList;
                    (pGVar1->fields).allOrderList = pSVar8;
                    pSVar9 = (pGVar1->fields).loopScrollView;
                    if ((pSVar8 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
                       (pSVar9 != (ScrollView_LoopScrollView_o *)0x0)) {
                      (*(pSVar9->klass->vtable)._12_ShowList.methodPtr)
                                (pSVar9,(ulonglong)(uint)(pSVar8->fields)._size,
                                 (pSVar9->klass->vtable)._12_ShowList.method);
                      pUVar10 = (pGVar1->fields).triggerTipsObj;
                      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cc9b8 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()"
                                                         );
                          if (pcVar12 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cc9b8 = pcVar12;
                        }
                        cVar11 = (*DAT_1826cc9b8)(pUVar10);
                        if (cVar11 != '\0') {
                          pUVar10 = (pGVar1->fields).triggerTipsObj;
                          if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f5bbe;
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826ccce0 = pcVar12;
                          }
                          (*DAT_1826ccce0)(pUVar10,0);
                        }
                        pGVar1 = (__this->fields).__4__this;
                        if ((pGVar1 != (GoodsOrderPage_o *)0x0) &&
                           (pUVar2 = (pGVar1->fields).completeOrderToggle,
                           pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()"
                                                           );
                            if (pcVar12 == (code *)0x0) {
                              uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826cdc30 = pcVar12;
                          }
                          lVar13 = (*DAT_1826cdc30)(pUVar2);
                          if (lVar13 != 0) {
                            lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788,0);
                            if (DAT_1826c4cea == '\0') {
                              local_28 = 0;
                              uStack_20 = 0;
                              local_18 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                             DAT_1826bf490),&local_28);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c4cea = '\x01';
                            }
                            if ((lVar13 != 0) &&
                               (plVar14 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar13,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                               , plVar14 != (longlong *)0x0)) {
                              uVar17 = _DAT_182367570;
                              uVar18 = _UNK_182367574;
                              uVar19 = _UNK_182367578;
                              uVar20 = _UNK_18236757c;
                              goto LAB_1805f5b6d;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar1 = (__this->fields).__4__this;
    if ((pGVar1 != (GoodsOrderPage_o *)0x0) &&
       (pUVar2 = (pGVar1->fields).completeOrderToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cdc30 = pcVar12;
      }
      lVar13 = (*DAT_1826cdc30)(pUVar2);
      if (lVar13 != 0) {
        lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788,0);
        if (DAT_1826c4cea == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if ((lVar13 != 0) &&
           (plVar14 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar13,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar14 != (longlong *)0x0)) {
          uVar17 = _DAT_182367410;
          uVar18 = _UNK_182367414;
          uVar19 = _UNK_182367418;
          uVar20 = _UNK_18236741c;
LAB_1805f5b6d:
          local_28 = CONCAT44(uVar18,uVar17);
          uStack_20 = CONCAT44(uVar20,uVar19);
          (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_28,*(undefined8 *)(*plVar14 + 0x2a8));
          return;
        }
      }
    }
  }
LAB_1805f5bbe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage.<>c__DisplayClass13_0$$<Init>b__3 @ 1805f5c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass13_0__<Init>b__3
               (GoodsOrderPage___c__DisplayClass13_0_o *__this,MethodInfo *method)

{
  GoodsOrderPage_o *pGVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar4;
  Il2CppObject *pIVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_00;
  InDevilConfirmPanel_o *__this_01;
  intptr_t *piVar7;
  System_Predicate_OnLineOrderInfo__o *pSVar8;
  longlong lVar9;
  TransitionPanel_o *pTVar10;
  longlong *plVar11;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined4 local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b35 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ae4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b35 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if (((pGVar1 != (GoodsOrderPage_o *)0x0) &&
      (pOVar2 = (pGVar1->fields).onLineShopSystem, pOVar2 != (OnLineShopSystem_o *)0x0)) &&
     (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
    pSVar4 = (pOVar3->fields).OrderList;
    if ((((GoodsOrderPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GoodsOrderPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (GoodsOrderPage_<>c_TypeInfo->static_fields->__9__13_4 ==
        (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((GoodsOrderPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsOrderPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar5 = (Il2CppObject *)GoodsOrderPage_<>c_TypeInfo->static_fields->__9;
      pSVar8 = (System_Predicate_OnLineOrderInfo__o *)
               FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar7 = Method_GoodsOrderPage_<>c_<Init>b__13_4__;
      (pSVar8->fields).super.super.method_ptr = *Method_GoodsOrderPage_<>c_<Init>b__13_4__;
      (pSVar8->fields).super.super.method = (intptr_t)piVar7;
      (pSVar8->fields).super.super.m_target = pIVar5;
      GoodsOrderPage_<>c_TypeInfo->static_fields->__9__13_4 = pSVar8;
    }
    if ((pSVar4 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) &&
       (lVar9 = System_Collections_Generic_List<ulong>__FindAll(pSVar4), lVar9 != 0)) {
      if (*(int *)(lVar9 + 0x18) < 1) {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar6->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR_________26f8ba0 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR_________26f8ba0,(((pars->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pars->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pars->m_Items[0] = STR_________26f8ba0;
            if ((__this_02 != (LanguageTools_o *)0x0) &&
               (pSVar12 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
               plVar11 != (longlong *)0x0)) {
              if ((pSVar12 != (System_String_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)plVar11[3] == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              plVar11[4] = (longlong)pSVar12;
              local_res8[0] = 1;
              lVar9 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar9 != 0) &&
                 (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if (*(uint *)(plVar11 + 3) < 2) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              plVar11[5] = lVar9;
              if (pTVar10 != (TransitionPanel_o *)0x0) {
                (*(pTVar10->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar10,plVar11,(pTVar10->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
      else {
        pGVar1 = (__this->fields).__4__this;
        if ((pGVar1 != (GoodsOrderPage_o *)0x0) &&
           (__this_01 = (pGVar1->fields).inDevilConfirmPanel,
           __this_01 != (InDevilConfirmPanel_o *)0x0)) {
          InDevilConfirmPanel__OpenPanel(__this_01,pGVar1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsOrderPage.<>c__DisplayClass23_0$$<UpdateChildGameObject>b__0 @ 1805f5fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass23_0__<UpdateChildGameObject>b__0
               (GoodsOrderPage___c__DisplayClass23_0_o *__this,MethodInfo *method)

{
  GoodsOrderPage_o *pGVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GoodsOrderPage_o *)0x0) ||
     (pUVar2 = (pGVar1->fields).triggerTipsObj, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001805f5fe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== GoodsOrderPage.<>c__DisplayClass23_0$$<UpdateChildGameObject>b__1 @ 1805f6010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass23_0__<UpdateChildGameObject>b__1
               (GoodsOrderPage___c__DisplayClass23_0_o *__this,MethodInfo *method)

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
  GoodsOrderPage___c__DisplayClass23_0_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c3b3b == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5203c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b3b = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1805f60cf;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805f60cf:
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
  FUN_180c21010(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GoodsOrderPage_<>c__DisplayClass23_0_<<UpdateChildGameObject>b__1>d>__
               );
  return;
}


// ==== GoodsOrderPage.<>c__DisplayClass23_1$$<UpdateChildGameObject>b__2 @ 1807ace70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsOrderPage_<>c__DisplayClass23_1__<UpdateChildGameObject>b__2
               (GoodsOrderPage___c__DisplayClass23_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  GoodsOrderPage___c__DisplayClass23_0_o *pGVar1;
  GoodsOrderPage_o *pGVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46cf = '\x01';
  }
  pGVar1 = (__this->fields).CS___8__locals1;
  if (pGVar1 == (GoodsOrderPage___c__DisplayClass23_0_o *)0x0) {
LAB_1807acf3f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pGVar2 = (pGVar1->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pGVar2,0,0);
  if (cVar4 == '\0') {
    pUVar3 = (__this->fields).im;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1807acf3f;
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
  }
  return;
}


