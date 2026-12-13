// ==== AfterSalePage.<>c__DisplayClass16_0.<<UpdateChildGameObject>b__1>d$$MoveNext @ 180014910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage_<>c__DisplayClass16_0_<<UpdateChildGameObject>b__1>d__MoveNext
               (AfterSalePage___c__DisplayClass16_0___UpdateChildGameObject_b__1_d_o *__this,
               MethodInfo *method)

{
  FUN_180551380(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AfterSalePage$$Init @ 18054f3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage__Init(AfterSalePage_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  ProcessReturnGoodResultPanel_o *pPVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d5 = '\x01';
  }
  pPVar1 = (__this->fields).processReturnGoodResultPanel;
  if (pPVar1 != (ProcessReturnGoodResultPanel_o *)0x0) {
    if (DAT_1826c404b == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5d8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5dc + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c404b = '\x01';
    }
    lVar7 = FUN_18011e230(ProcessReturnGoodResultPanel_<>c__DisplayClass8_0_TypeInfo);
    if (lVar7 != 0) {
      *(OnlineShopPanel_o **)(lVar7 + 0x10) = _panel;
      *(ProcessReturnGoodResultPanel_o **)(lVar7 + 0x18) = pPVar1;
      (pPVar1->fields)._onlineShopPanel = _panel;
      pUVar2 = (pPVar1->fields).ConfirmBtn;
      if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_OnClick,
         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
        pUVar2 = (pPVar1->fields).ConfirmBtn;
        if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar3 = (pUVar2->fields).m_OnClick;
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar6 = Method_ProcessReturnGoodResultPanel_<>c__DisplayClass8_0_<Init>b__0__;
          *(undefined8 *)(lVar8 + 0x10) =
               *Method_ProcessReturnGoodResultPanel_<>c__DisplayClass8_0_<Init>b__0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar6;
          *(longlong *)(lVar8 + 0x20) = lVar7;
          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar8,0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar5 = (pFVar4->fields).m_PlayerManager,
               pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
              (__this->fields).onLineShopSystem = (pFVar5->fields).GetOnLineShopSystem;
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


// ==== AfterSalePage$$ShowPanel @ 18054f570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage__ShowPanel
               (AfterSalePage_o *__this,OnlineShopPanel_o *_onlineShopPanel,MethodInfo *method)

{
  int iVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  longlong lVar7;
  Il2CppClass *pIVar8;
  Il2CppClass *pIVar9;
  void *pvVar10;
  ScrollView_LoopScrollView_o *pSVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_c *pSVar13;
  intptr_t *piVar14;
  undefined8 *puVar15;
  char cVar16;
  code *pcVar17;
  longlong lVar18;
  System_Predicate_OnLineOrderInfo__o *pSVar19;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar20;
  RecruitEmployeInfo_o *pRVar21;
  UnityEngine_UI_Text_o *pUVar22;
  System_ValueTuple_int__int__Fields SVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  System_String_o *pSVar26;
  undefined8 uVar27;
  System_ValueTuple_int__float__o SVar28;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar29;
  Il2CppObject *pIVar30;
  System_String_o *pSVar31;
  longlong *plVar32;
  uint uVar33;
  undefined8 uVar34;
  UnityEngine_UI_Text_o *local_res8;
  System_ValueTuple_int__int__Fields local_res10;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3806 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11ec + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3806 = '\x01';
  }
  (__this->fields).onlineShopPanel = _onlineShopPanel;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar17 == (code *)0x0) {
      uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826cda70 = pcVar17;
  }
  lVar18 = (*DAT_1826cda70)(__this);
  if (lVar18 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar17 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826ccce0 = pcVar17;
    }
    (*DAT_1826ccce0)(lVar18,1);
    pOVar2 = (__this->fields).onLineShopSystem;
    if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
       (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
      pSVar20 = (pOVar3->fields).OrderList;
      if ((((AfterSalePage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((AfterSalePage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (AfterSalePage_<>c_TypeInfo->static_fields->__9__13_0 ==
          (System_Predicate_OnLineOrderInfo__o *)0x0) {
        if ((((AfterSalePage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((AfterSalePage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar29 = (Il2CppObject *)AfterSalePage_<>c_TypeInfo->static_fields->__9;
        pSVar19 = (System_Predicate_OnLineOrderInfo__o *)
                  FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
        piVar14 = Method_AfterSalePage_<>c_<ShowPanel>b__13_0__;
        (pSVar19->fields).super.super.method_ptr = *Method_AfterSalePage_<>c_<ShowPanel>b__13_0__;
        (pSVar19->fields).super.super.method = (intptr_t)piVar14;
        (pSVar19->fields).super.super.m_target = pIVar29;
        AfterSalePage_<>c_TypeInfo->static_fields->__9__13_0 = pSVar19;
      }
      if (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
        pSVar20 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
                  System_Collections_Generic_List<ulong>__FindAll(pSVar20);
        (__this->fields).orderList = pSVar20;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
          iVar1 = (pPVar6->fields).hour;
          pOVar2 = (__this->fields).onLineShopSystem;
          if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
             (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
            pRVar21 = OnLineShopModel__GetKeFuInfo(pOVar3,(MethodInfo *)0x0);
            (__this->fields).kefu = pRVar21;
            if (iVar1 - 9U < 10) {
              if (pRVar21 == (RecruitEmployeInfo_o *)0x0) {
                pUVar22 = Extension__Text((__this->fields).warningObj,(MethodInfo *)0x0);
                if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180550605;
                (*(pUVar22->klass->vtable)._75_set_text.methodPtr)
                          (pUVar22,string_TypeInfo->static_fields->Empty,
                           (pUVar22->klass->vtable)._75_set_text.method);
              }
            }
            else {
              pUVar12 = (__this->fields).warningObj;
              if (pRVar21 == (RecruitEmployeInfo_o *)0x0) {
                if (DAT_1826c4cb6 == '\0') {
                  local_58 = 0;
                  uStack_50 = 0;
                  local_48 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                    DAT_1826bf490),&local_58);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb6 = '\x01';
                }
                if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180550605;
                plVar32 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar12,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if (plVar32 == (longlong *)0x0) goto LAB_180550605;
                (**(code **)(*plVar32 + 0x5e0))
                          (plVar32,string_TypeInfo->static_fields->Empty,
                           *(undefined8 *)(*plVar32 + 0x5e8));
              }
              else {
                if (DAT_1826c4cb6 == '\0') {
                  local_58 = 0;
                  uStack_50 = 0;
                  local_48 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb6 = '\x01';
                }
                if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180550605;
                plVar32 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar12,Method_UnityEngine_GameObject_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar25 == (System_Object_array *)0x0) goto LAB_180550605;
                if ((STR_______2708e10 != (Il2CppObject *)0x0) &&
                   (lVar18 = FUN_18011e180(STR_______2708e10,
                                           (((pSVar25->obj).klass)->_1).element_class), lVar18 == 0)
                   ) {
                  uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar27,0);
                }
                if ((int)pSVar25->max_length == 0) {
                  uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar27,0);
                }
                pSVar25->m_Items[0] = STR_______2708e10;
                if ((pLVar24 == (LanguageTools_o *)0x0) ||
                   (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
                   plVar32 == (longlong *)0x0)) goto LAB_180550605;
                (**(code **)(*plVar32 + 0x5e0))(plVar32,pSVar26,*(undefined8 *)(*plVar32 + 0x5e8));
                pUVar12 = (__this->fields).warningObj;
                if (DAT_1826c4cb6 == '\0') {
                  local_58 = 0;
                  uStack_50 = 0;
                  local_48 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                    DAT_1826bf490),&local_58);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb6 = '\x01';
                }
                if ((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
                   (plVar32 = (longlong *)
                              UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar12,Method_UnityEngine_GameObject_GetComponent<Text>__)
                   , plVar32 == (longlong *)0x0)) goto LAB_180550605;
                local_58 = _DAT_182367470;
                uStack_50 = _UNK_182367478;
                (**(code **)(*plVar32 + 0x2a0))(plVar32,&local_58,*(undefined8 *)(*plVar32 + 0x2a8))
                ;
              }
              (__this->fields).kefu = (RecruitEmployeInfo_o *)0x0;
            }
            uVar33 = 0;
            pSVar20 = (__this->fields).orderList;
            if (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
              lVar18 = 0x20;
              do {
                if ((pSVar20->fields)._size <= (int)uVar33) {
                  pOVar2 = (__this->fields).onLineShopSystem;
                  if (pOVar2 == (OnLineShopSystem_o *)0x0) break;
                  SVar23 = (System_ValueTuple_int__int__Fields)
                           OnLineShopSystem__GetWaitReturnGoodsNumAndMoney(pOVar2,(MethodInfo *)0x0)
                  ;
                  pUVar22 = (__this->fields).afterSaleTotalCount;
                  local_res8 = pUVar22;
                  local_res10 = SVar23;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar29 = STR______2709440;
                  if (pSVar25 == (System_Object_array *)0x0) break;
                  if (STR______2709440 != (Il2CppObject *)0x0) {
                    pIVar8 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar9 = STR______2709440->klass;
                    cVar16 = FUN_180110520(pIVar8,pIVar9);
                    if (cVar16 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180550671:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if (((((((pIVar8->_2).flags & 0x20) == 0) &&
                            (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                            cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                          ((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)))) ||
                         (lVar18 = FUN_180137c50(pIVar29), lVar18 == 0)) {
                        pIVar30 = (Il2CppObject *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pIVar30 = pIVar29;
                        }
                        if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180550671;
                      }
                    }
                    pUVar22 = local_res8;
                  }
                  if ((int)pSVar25->max_length == 0) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pSVar25->m_Items[0] = STR______2709440;
                  if (pLVar24 == (LanguageTools_o *)0x0) break;
                  pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                  uVar27 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar27 = System_Number__FormatInt32((ulonglong)(uint)SVar23.Item1,0,uVar27,0);
                  uVar27 = System_String__Concat(pSVar26,STR___26dba48,uVar27,0);
                  if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) break;
                  (*(pUVar22->klass->vtable)._75_set_text.methodPtr)(pUVar22,uVar27);
                  pUVar22 = (__this->fields).afterSaleTotalMoney;
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pIVar29 = STR____2708e48;
                  if (pSVar25 == (System_Object_array *)0x0) break;
                  if (STR____2708e48 != (Il2CppObject *)0x0) {
                    pIVar8 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar9 = STR____2708e48->klass;
                    cVar16 = FUN_180110520(pIVar8,pIVar9);
                    if (cVar16 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180550691:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if ((((((pIVar8->_2).flags & 0x20) == 0) &&
                           (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                           cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                         (((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)) ||
                          (lVar18 = FUN_180137c50(pIVar29), lVar18 == 0)))) {
                        pIVar30 = (Il2CppObject *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pIVar30 = pIVar29;
                        }
                        if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180550691;
                      }
                    }
                  }
                  if ((int)pSVar25->max_length == 0) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pSVar25->m_Items[0] = STR____2708e48;
                  if (pLVar24 == (LanguageTools_o *)0x0) break;
                  pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                  uVar27 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar27 = System_Number__FormatInt32(local_res10.Item2,0,uVar27,0);
                  uVar27 = System_String__Concat(pSVar26,STR___26dba48,uVar27,0);
                  if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) break;
                  (*(pUVar22->klass->vtable)._75_set_text.methodPtr)
                            (pUVar22,uVar27,(pUVar22->klass->vtable)._75_set_text.method);
                  pSVar11 = (__this->fields).loopScrollView;
                  lVar18 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
                  puVar15 = Method_AfterSalePage_UpdateChildGameObject__;
                  *(undefined8 *)(lVar18 + 0x10) = *Method_AfterSalePage_UpdateChildGameObject__;
                  *(undefined8 **)(lVar18 + 0x28) = puVar15;
                  *(AfterSalePage_o **)(lVar18 + 0x20) = __this;
                  if (pSVar11 == (ScrollView_LoopScrollView_o *)0x0) break;
                  (*(pSVar11->klass->vtable)._7_Init.methodPtr)
                            (pSVar11,lVar18,(pSVar11->klass->vtable)._7_Init.method);
                  pSVar11 = (__this->fields).loopScrollView;
                  if (((__this->fields).orderList ==
                       (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) ||
                     (pSVar11 == (ScrollView_LoopScrollView_o *)0x0)) break;
                  (*(pSVar11->klass->vtable)._12_ShowList.methodPtr)();
                  if ((__this->fields).kefu == (RecruitEmployeInfo_o *)0x0) {
                    return;
                  }
                  pOVar2 = (__this->fields).onLineShopSystem;
                  if ((pOVar2 == (OnLineShopSystem_o *)0x0) ||
                     (pOVar3 = (pOVar2->fields)._model, pOVar3 == (OnLineShopModel_o *)0x0)) break;
                  SVar28 = OnLineShopModel__GetKefuFuWuValueAndMoodFactor(pOVar3,(MethodInfo *)0x0);
                  if (SVar28.fields.Item1 == 0) {
                    pUVar12 = (__this->fields).warningObj;
                    if (DAT_1826c4cb6 == '\0') {
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                     DAT_1826bf490),&local_58);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb6 = '\x01';
                    }
                    if ((pUVar12 != (UnityEngine_GameObject_o *)0x0) &&
                       (plVar32 = (longlong *)
                                  UnityEngine_GameObject__GetComponent<Renderer>
                                            (pUVar12,
                                             Method_UnityEngine_GameObject_GetComponent<Text>__),
                       plVar32 != (longlong *)0x0)) {
                      (**(code **)(*plVar32 + 0x5e0))
                                (plVar32,string_TypeInfo->static_fields->Empty,
                                 *(undefined8 *)(*plVar32 + 0x5e8));
                      return;
                    }
                    break;
                  }
                  pRVar21 = (__this->fields).kefu;
                  if (pRVar21 == (RecruitEmployeInfo_o *)0x0) break;
                  local_res8 = (UnityEngine_UI_Text_o *)
                               CONCAT44(local_res8._4_4_,
                                        (int)((float)((pRVar21->fields).mood * SVar28.fields.Item1)
                                             / DAT_1823666f8));
                  pUVar12 = (__this->fields).warningObj;
                  if (DAT_1826c4cb6 == '\0') {
                    local_58 = 0;
                    uStack_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cb6 = '\x01';
                  }
                  if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                  SVar23 = (System_ValueTuple_int__int__Fields)
                           UnityEngine_GameObject__GetComponent<Renderer>
                                     (pUVar12,Method_UnityEngine_GameObject_GetComponent<Text>__);
                  local_res10 = SVar23;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                  pIVar29 = STR__0___________________1______2___2708b50;
                  if (pSVar25 == (System_Object_array *)0x0) break;
                  if (STR__0___________________1______2___2708b50 != (Il2CppObject *)0x0) {
                    pIVar8 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar9 = STR__0___________________1______2___2708b50->klass;
                    cVar16 = FUN_180110520(pIVar8,pIVar9);
                    if (cVar16 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_1805506b1:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if ((((((pIVar8->_2).flags & 0x20) == 0) &&
                           (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                           cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                         (((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)) ||
                          (lVar18 = FUN_180137c50(), lVar18 == 0)))) {
                        pIVar30 = (Il2CppObject *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pIVar30 = pIVar29;
                        }
                        if (pIVar30 == (Il2CppObject *)0x0) goto LAB_1805506b1;
                      }
                    }
                  }
                  if ((int)pSVar25->max_length == 0) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pSVar25->m_Items[0] = STR__0___________________1______2___2708b50;
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  pRVar21 = (__this->fields).kefu;
                  if ((pRVar21 == (RecruitEmployeInfo_o *)0x0) ||
                     (pSVar26 = (pRVar21->fields).name, pars == (System_Object_array *)0x0)) break;
                  if (pSVar26 != (System_String_o *)0x0) {
                    pIVar8 = (((pars->obj).klass)->_1).element_class;
                    pIVar9 = (Il2CppClass *)pSVar26->klass;
                    cVar16 = FUN_180110520(pIVar8,pIVar9);
                    if (cVar16 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_1805506d1:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if (((((((pIVar8->_2).flags & 0x20) == 0) &&
                            (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                            cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                          ((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)))) ||
                         (lVar18 = FUN_180137c50(pSVar26), lVar18 == 0)) {
                        pSVar31 = (System_String_o *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pSVar31 = pSVar26;
                        }
                        if (pSVar31 == (System_String_o *)0x0) goto LAB_1805506d1;
                      }
                    }
                    SVar23 = local_res10;
                  }
                  if ((int)pars->max_length == 0) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pars->m_Items[0] = (Il2CppObject *)pSVar26;
                  if (__this_00 == (LanguageTools_o *)0x0) break;
                  pSVar26 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                  if (pSVar26 != (System_String_o *)0x0) {
                    pIVar8 = (((pSVar25->obj).klass)->_1).element_class;
                    pSVar13 = pSVar26->klass;
                    cVar16 = FUN_180110520(pIVar8,pSVar13);
                    if (cVar16 == '\0') {
                      if (((pSVar13->_2).bitflags2 & 8) == 0) {
LAB_18055060b:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if ((((((pIVar8->_2).flags & 0x20) == 0) &&
                           (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                           cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                         (((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)) ||
                          (lVar18 = FUN_180137c50(pSVar26), lVar18 == 0)))) {
                        pSVar31 = (System_String_o *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pSVar31 = pSVar26;
                        }
                        if (pSVar31 == (System_String_o *)0x0) goto LAB_18055060b;
                      }
                    }
                  }
                  if ((uint)pSVar25->max_length < 2) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pSVar25->m_Items[1] = (Il2CppObject *)pSVar26;
                  pIVar29 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
                  if (pIVar29 != (Il2CppObject *)0x0) {
                    pIVar8 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar9 = pIVar29->klass;
                    cVar16 = FUN_180110520(pIVar8,pIVar9);
                    if (cVar16 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180550701:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if (((((((pIVar8->_2).flags & 0x20) == 0) &&
                            (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                            cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                          ((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)))) ||
                         (lVar18 = FUN_180137c50(pIVar29), lVar18 == 0)) {
                        pIVar30 = (Il2CppObject *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pIVar30 = pIVar29;
                        }
                        if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180550701;
                      }
                    }
                  }
                  if ((uint)pSVar25->max_length < 3) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pSVar25->m_Items[2] = pIVar29;
                  pRVar21 = (__this->fields).kefu;
                  if (pRVar21 == (RecruitEmployeInfo_o *)0x0) break;
                  local_res8 = (UnityEngine_UI_Text_o *)
                               CONCAT44(local_res8._4_4_,(pRVar21->fields).level);
                  pIVar29 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
                  if (pIVar29 != (Il2CppObject *)0x0) {
                    pIVar8 = (((pSVar25->obj).klass)->_1).element_class;
                    pIVar9 = pIVar29->klass;
                    cVar16 = FUN_180110520(pIVar8,pIVar9);
                    if (cVar16 == '\0') {
                      if (((pIVar9->_2).bitflags2 & 8) == 0) {
LAB_180550721:
                        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar27,0);
                      }
                      if (((((((pIVar8->_2).flags & 0x20) == 0) &&
                            (cVar16 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2),
                            cVar16 != '\x13')) && (cVar16 != '\x1e')) ||
                          ((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
                           (*(longlong *)((longlong)pvVar10 + 0x28) == 0)))) ||
                         (lVar18 = FUN_180137c50(pIVar29), lVar18 == 0)) {
                        pIVar30 = (Il2CppObject *)0x0;
                        if (pIVar8 == DAT_1826be1d8) {
                          pIVar30 = pIVar29;
                        }
                        if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180550721;
                      }
                    }
                  }
                  if ((uint)pSVar25->max_length < 4) {
                    uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar27,0);
                  }
                  pSVar25->m_Items[3] = pIVar29;
                  if (pLVar24 == (LanguageTools_o *)0x0) break;
                  pSVar31 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
                  pSVar26 = STR__270fd88;
                  if (pSVar31 != (System_String_o *)0x0) {
                    pSVar26 = pSVar31;
                  }
                  if (SVar23 == (System_ValueTuple_int__int__Fields)0x0) break;
                  (**(code **)(*(longlong *)SVar23 + 0x5e0))
                            (SVar23,pSVar26,*(undefined8 *)(*(longlong *)SVar23 + 0x5e8));
                  pRVar21 = (__this->fields).kefu;
                  if (pRVar21 == (RecruitEmployeInfo_o *)0x0) break;
                  iVar1 = (pRVar21->fields).mood;
                  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if ((OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.x <=
                      (float)iVar1) {
                    pRVar21 = (__this->fields).kefu;
                    if (pRVar21 == (RecruitEmployeInfo_o *)0x0) break;
                    iVar1 = (pRVar21->fields).mood;
                    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    if ((float)iVar1 <
                        (OptionValue_TypeInfo->static_fields->EmployeeGreedRange).fields.y) {
                      pUVar12 = (__this->fields).warningObj;
                      if (DAT_1826c4cb6 == '\0') {
                        local_58 = 0;
                        uStack_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cb6 = '\x01';
                      }
                      if ((pUVar12 != (UnityEngine_GameObject_o *)0x0) &&
                         (plVar32 = (longlong *)
                                    UnityEngine_GameObject__GetComponent<Renderer>
                                              (pUVar12,
                                               Method_UnityEngine_GameObject_GetComponent<Text>__),
                         plVar32 != (longlong *)0x0)) {
                        uVar27 = _DAT_182366ff0;
                        uVar34 = _UNK_182366ff8;
                        goto LAB_18055038e;
                      }
                      break;
                    }
                  }
                  pRVar21 = (__this->fields).kefu;
                  if (pRVar21 == (RecruitEmployeInfo_o *)0x0) break;
                  iVar1 = (pRVar21->fields).mood;
                  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if ((OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.x <=
                      (float)iVar1) {
                    pRVar21 = (__this->fields).kefu;
                    if (pRVar21 == (RecruitEmployeInfo_o *)0x0) break;
                    iVar1 = (pRVar21->fields).mood;
                    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    if ((float)iVar1 <
                        (OptionValue_TypeInfo->static_fields->EmployeeYellowRange).fields.y) {
                      pUVar12 = (__this->fields).warningObj;
                      if (DAT_1826c4cb6 == '\0') {
                        local_58 = 0;
                        uStack_50 = 0;
                        local_48 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                       DAT_1826bf490),&local_58);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cb6 = '\x01';
                      }
                      if ((pUVar12 != (UnityEngine_GameObject_o *)0x0) &&
                         (plVar32 = (longlong *)
                                    UnityEngine_GameObject__GetComponent<Renderer>
                                              (pUVar12,
                                               Method_UnityEngine_GameObject_GetComponent<Text>__),
                         uVar27 = _DAT_182367050, uVar34 = _UNK_182367058,
                         plVar32 != (longlong *)0x0)) goto LAB_18055038e;
                      break;
                    }
                  }
                  pUVar12 = (__this->fields).warningObj;
                  if (DAT_1826c4cb6 == '\0') {
                    local_58 = 0;
                    uStack_50 = 0;
                    local_48 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 +
                                   DAT_1826bf490),&local_58);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cb6 = '\x01';
                  }
                  if ((pUVar12 != (UnityEngine_GameObject_o *)0x0) &&
                     (plVar32 = (longlong *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (pUVar12,
                                           Method_UnityEngine_GameObject_GetComponent<Text>__),
                     plVar32 != (longlong *)0x0)) {
                    uVar27 = _DAT_182366fb0;
                    uVar34 = _UNK_182366fb8;
LAB_18055038e:
                    local_58 = uVar27;
                    uStack_50 = uVar34;
                    (**(code **)(*plVar32 + 0x2a0))
                              (plVar32,&local_58,*(undefined8 *)(*plVar32 + 0x2a8));
                    return;
                  }
                  break;
                }
                if ((uVar33 == 0) && ((__this->fields).kefu != (RecruitEmployeInfo_o *)0x0)) {
                  if (pSVar20 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) break;
                  if ((pSVar20->fields)._size == 0) {
LAB_180550669:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar7 = *(longlong *)
                           ((longlong)((pSVar20->fields)._items)->m_Items + lVar18 + -0x20);
                  if (lVar7 == 0) break;
                  *(undefined1 *)(lVar7 + 0x40) = 1;
                }
                else {
                  if (pSVar20 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) break;
                  if ((uint)(pSVar20->fields)._size <= uVar33) goto LAB_180550669;
                  lVar7 = *(longlong *)
                           ((longlong)((pSVar20->fields)._items)->m_Items + lVar18 + -0x20);
                  if (lVar7 == 0) break;
                  *(undefined1 *)(lVar7 + 0x40) = 0;
                }
                uVar33 = uVar33 + 1;
                lVar18 = lVar18 + 8;
                pSVar20 = (__this->fields).orderList;
              } while (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0);
            }
          }
        }
      }
    }
  }
LAB_180550605:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSalePage$$HidePanel @ 180550740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage__HidePanel(AfterSalePage_o *__this,MethodInfo *method)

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
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055082f;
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
LAB_18055082f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSalePage$$DeleteOrderItem @ 1805508a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage__DeleteOrderItem(AfterSalePage_o *__this,int32_t index,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar5;
  OnLineOrderInfo_o *_orderInfo;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *pOVar7;
  FrameWork_PlayerManager_o *pFVar8;
  WarehouseSystem_o *__this_01;
  PlayerConf_o *pPVar9;
  Il2CppObject *pIVar10;
  ScrollView_LoopScrollView_o *pSVar11;
  UnityEngine_GameObject_o *pUVar12;
  intptr_t *piVar13;
  char cVar14;
  int iVar15;
  System_ValueTuple_int__float__o SVar16;
  ItemGoodsConfig_o *pIVar17;
  WareItemInfo_o *itemInfo;
  RecruitEmployeInfo_o *pRVar18;
  System_Predicate_OnLineOrderInfo__o *pSVar19;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar20;
  code *pcVar21;
  undefined8 uVar22;
  uint uVar23;
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  float fVar27;
  
  uVar25 = 0;
  if (DAT_1826c382d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c382d = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar4->fields).m_AudioManager;
    pOVar5 = (__this->fields).onlineShopPanel;
    if ((pOVar5 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar5->fields).buttonClickAudio,(MethodInfo *)0x0);
      pSVar20 = (__this->fields).orderList;
      if (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar20,index,Method_System_Collections_Generic_List<OnLineOrderInfo>_RemoveAt__)
        ;
        pOVar5 = (__this->fields).onlineShopPanel;
        if (pOVar5 != (OnlineShopPanel_o *)0x0) {
          OnlineShopPanel__RefreshPlayerMoney(pOVar5,(MethodInfo *)0x0);
          lVar26 = 0x20;
          if ((__this->fields).kefu != (RecruitEmployeInfo_o *)0x0) {
            uVar23 = 0;
            pSVar20 = (__this->fields).orderList;
            if (pSVar20 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)
            goto LAB_180550e8c;
            uVar1 = (pSVar20->fields)._size;
            lVar24 = 0x20;
            for (; (int)uVar23 < (int)uVar1; uVar23 = uVar23 + 1) {
              if (uVar1 <= uVar23) goto LAB_180550e92;
              _orderInfo = *(OnLineOrderInfo_o **)
                            ((longlong)((pSVar20->fields)._items)->m_Items + lVar24 + -0x20);
              if (_orderInfo == (OnLineOrderInfo_o *)0x0) goto LAB_180550e8c;
              if ((_orderInfo->fields).isLock != false) {
                pOVar6 = (__this->fields).onLineShopSystem;
                if ((pOVar6 == (OnLineShopSystem_o *)0x0) ||
                   (pOVar7 = (pOVar6->fields)._model, pOVar7 == (OnLineShopModel_o *)0x0))
                goto LAB_180550e8c;
                SVar16 = OnLineShopModel__GetKefuFuWuValueAndMoodFactor(pOVar7,(MethodInfo *)0x0);
                if (SVar16.fields.Item1 != 0) {
                  pRVar18 = (__this->fields).kefu;
                  if (pRVar18 == (RecruitEmployeInfo_o *)0x0) goto LAB_180550e8c;
                  iVar2 = (pRVar18->fields).mood;
                  iVar15 = UnityEngine_Random__RandomRangeInt(0,100);
                  fVar27 = (float)(iVar2 * SVar16.fields.Item1) / DAT_1823666f8;
                  (_orderInfo->fields)._afterscore = 0;
                  pRVar18 = (__this->fields).kefu;
                  if (iVar15 < (int)fVar27) {
                    if (pRVar18 == (RecruitEmployeInfo_o *)0x0) goto LAB_180550e8c;
                    (_orderInfo->fields)._servicescore = (pRVar18->fields).level;
                    (_orderInfo->fields)._completeStatus = 3;
                    pRVar18 = (__this->fields).kefu;
                    if (pRVar18 == (RecruitEmployeInfo_o *)0x0) goto LAB_180550e8c;
                    (_orderInfo->fields)._aftersalespersonnel = (pRVar18->fields).name;
                    pOVar6 = (__this->fields).onLineShopSystem;
                    if (pOVar6 == (OnLineShopSystem_o *)0x0) goto LAB_180550e8c;
                    OnLineShopSystem__AddRecordCompleteOrder(pOVar6,_orderInfo,(MethodInfo *)0x0);
                    pOVar6 = (__this->fields).onLineShopSystem;
                    if ((pOVar6 == (OnLineShopSystem_o *)0x0) ||
                       (pOVar7 = (pOVar6->fields)._model, pOVar7 == (OnLineShopModel_o *)0x0))
                    goto LAB_180550e8c;
                    OnLineShopModel__set_OnlineMoney
                              (pOVar7,(float)(_orderInfo->fields)._totalPrice +
                                      (pOVar7->fields)._onlineMoney,(MethodInfo *)0x0);
                  }
                  else {
                    if (pRVar18 == (RecruitEmployeInfo_o *)0x0) goto LAB_180550e8c;
                    iVar3 = (pRVar18->fields).level;
                    (_orderInfo->fields)._servicescore = iVar3;
                    pOVar6 = (__this->fields).onLineShopSystem;
                    if (pOVar6 == (OnLineShopSystem_o *)0x0) goto LAB_180550e8c;
                    OnLineShopSystem__AddServiceScore(pOVar6,iVar3,(MethodInfo *)0x0);
                    (_orderInfo->fields)._completeStatus = 2;
                    pRVar18 = (__this->fields).kefu;
                    if (pRVar18 == (RecruitEmployeInfo_o *)0x0) goto LAB_180550e8c;
                    (_orderInfo->fields)._aftersalespersonnel = (pRVar18->fields).name;
                    pIVar17 = OnLineOrderInfo__get_itemGoodsConfig(_orderInfo,(MethodInfo *)0x0);
                    iVar3 = (_orderInfo->fields)._shopCount;
                    itemInfo = (WareItemInfo_o *)FUN_18011e230(WareItemInfo_TypeInfo);
                    (itemInfo->fields).Durability = 100;
                    if (pIVar17 == (ItemGoodsConfig_o *)0x0) goto LAB_180550e8c;
                    (itemInfo->fields).itemmID = (pIVar17->fields).itemID;
                    (itemInfo->fields).num = iVar3;
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar8 = (pFVar4->fields).m_PlayerManager,
                        pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (__this_01 = (pFVar8->fields).GetWarehouseSystem,
                       __this_01 == (WarehouseSystem_o *)0x0)) goto LAB_180550e8c;
                    WarehouseSystem__AddItem(__this_01,itemInfo,0,(MethodInfo *)0x0);
                    pOVar6 = (__this->fields).onLineShopSystem;
                    if (pOVar6 == (OnLineShopSystem_o *)0x0) goto LAB_180550e8c;
                    OnLineShopSystem__AddRecordCompleteOrder(pOVar6,_orderInfo,(MethodInfo *)0x0);
                  }
                  pOVar6 = (__this->fields).onLineShopSystem;
                  if (((pOVar6 == (OnLineShopSystem_o *)0x0) ||
                      (pOVar7 = (pOVar6->fields)._model, pOVar7 == (OnLineShopModel_o *)0x0)) ||
                     ((pOVar7->fields).OrderList ==
                      (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0))
                  goto LAB_180550e8c;
                  FUN_180014890();
                  (_orderInfo->fields).isLock = false;
                }
                break;
              }
              lVar24 = lVar24 + 8;
            }
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar8 = (pFVar4->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar9 = (pFVar8->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) {
            if ((pPVar9->fields).hour - 9U < 10) {
              pOVar6 = (__this->fields).onLineShopSystem;
              if ((pOVar6 == (OnLineShopSystem_o *)0x0) ||
                 (pOVar7 = (pOVar6->fields)._model, pOVar7 == (OnLineShopModel_o *)0x0))
              goto LAB_180550e8c;
              pRVar18 = OnLineShopModel__GetKeFuInfo(pOVar7,(MethodInfo *)0x0);
            }
            else {
              pRVar18 = (RecruitEmployeInfo_o *)0x0;
            }
            (__this->fields).kefu = pRVar18;
            pOVar6 = (__this->fields).onLineShopSystem;
            if ((pOVar6 != (OnLineShopSystem_o *)0x0) &&
               (pOVar7 = (pOVar6->fields)._model, pOVar7 != (OnLineShopModel_o *)0x0)) {
              pSVar20 = (pOVar7->fields).OrderList;
              if ((((AfterSalePage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((AfterSalePage_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar19 = AfterSalePage_<>c_TypeInfo->static_fields->__9__15_0;
              if (pSVar19 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
                if ((((AfterSalePage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((AfterSalePage_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar10 = (Il2CppObject *)AfterSalePage_<>c_TypeInfo->static_fields->__9;
                pSVar19 = (System_Predicate_OnLineOrderInfo__o *)
                          FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
                piVar13 = Method_AfterSalePage_<>c_<DeleteOrderItem>b__15_0__;
                (pSVar19->fields).super.super.method_ptr =
                     *Method_AfterSalePage_<>c_<DeleteOrderItem>b__15_0__;
                (pSVar19->fields).super.super.method = (intptr_t)piVar13;
                (pSVar19->fields).super.super.m_target = pIVar10;
                AfterSalePage_<>c_TypeInfo->static_fields->__9__15_0 = pSVar19;
              }
              if (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
                pSVar20 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
                          System_Collections_Generic_List<ulong>__FindAll
                                    (pSVar20,pSVar19,
                                     Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__
                                    );
                (__this->fields).orderList = pSVar20;
                if (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
                  do {
                    if ((pSVar20->fields)._size <= (int)uVar25) {
                      pSVar11 = (__this->fields).loopScrollView;
                      if ((pSVar20 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) ||
                         (pSVar11 == (ScrollView_LoopScrollView_o *)0x0)) break;
                      (*(pSVar11->klass->vtable)._12_ShowList.methodPtr)
                                (pSVar11,(ulonglong)(uint)(pSVar20->fields)._size,
                                 (pSVar11->klass->vtable)._12_ShowList.method);
                      pOVar5 = (__this->fields).onlineShopPanel;
                      if (pOVar5 == (OnlineShopPanel_o *)0x0) break;
                      OnlineShopPanel__RefreshAfterSaleCount(pOVar5,(MethodInfo *)0x0);
                      pUVar12 = (__this->fields).triggerTipsObj;
                      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                      if (DAT_1826cc9b8 == (code *)0x0) {
                        pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                        if (pcVar21 == (code *)0x0) {
                          uVar22 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar22,0);
                        }
                        DAT_1826cc9b8 = pcVar21;
                      }
                      cVar14 = (*DAT_1826cc9b8)(pUVar12);
                      if (cVar14 != '\0') {
                        pUVar12 = (__this->fields).triggerTipsObj;
                        if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar21 == (code *)0x0) {
                            uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar22,0);
                          }
                          DAT_1826ccce0 = pcVar21;
                        }
                        (*DAT_1826ccce0)(pUVar12,0);
                      }
                      return;
                    }
                    if ((uVar25 == 0) && ((__this->fields).kefu != (RecruitEmployeInfo_o *)0x0)) {
                      if (pSVar20 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)
                      break;
                      if ((pSVar20->fields)._size == 0) goto LAB_180550e92;
                      lVar24 = *(longlong *)
                                ((longlong)((pSVar20->fields)._items)->m_Items + lVar26 + -0x20);
                      if (lVar24 == 0) break;
                      *(undefined1 *)(lVar24 + 0x40) = 1;
                    }
                    else {
                      if (pSVar20 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0)
                      break;
                      if ((uint)(pSVar20->fields)._size <= uVar25) {
LAB_180550e92:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      lVar24 = *(longlong *)
                                ((longlong)((pSVar20->fields)._items)->m_Items + lVar26 + -0x20);
                      if (lVar24 == 0) break;
                      *(undefined1 *)(lVar24 + 0x40) = 0;
                    }
                    uVar25 = uVar25 + 1;
                    lVar26 = lVar26 + 8;
                    pSVar20 = (__this->fields).orderList;
                  } while (pSVar20 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180550e8c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AfterSalePage$$UpdateChildGameObject @ 180550ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage__UpdateChildGameObject
               (AfterSalePage_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  OnLineOrderInfo_o *_orderInfo;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  AfterSaleItemInfo_o *__this_00;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e5 = '\x01';
  }
  lVar4 = FUN_18011e230(AfterSalePage_<>c__DisplayClass16_0_TypeInfo);
  if (lVar4 != 0) {
    *(AfterSalePage_o **)(lVar4 + 0x10) = __this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(__this,0,0);
    if (cVar3 != '\0') {
      return;
    }
    if (go != (UnityEngine_GameObject_o *)0x0) {
      __this_00 = (AfterSaleItemInfo_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (go,Method_UnityEngine_GameObject_GetComponent<AfterSaleItemInfo>__);
      pSVar1 = (__this->fields).orderList;
      if (pSVar1 != (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        _orderInfo = ((pSVar1->fields)._items)->m_Items[index];
        *(OnLineOrderInfo_o **)(lVar4 + 0x20) = _orderInfo;
        if (__this_00 != (AfterSaleItemInfo_o *)0x0) {
          AfterSaleItemInfo__SetInfo
                    (__this_00,_orderInfo,__this,index,(__this->fields).onlineShopPanel,
                     (__this->fields).kefu,(MethodInfo *)0x0);
          lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (go,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
          *(longlong *)(lVar4 + 0x18) = lVar5;
          if (lVar5 != 0) {
            *(undefined8 *)(lVar5 + 0x20) = 0;
            lVar5 = *(longlong *)(lVar4 + 0x18);
            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar2 = Method_AfterSalePage_<>c__DisplayClass16_0_<UpdateChildGameObject>b__0__;
            *(undefined8 *)(lVar6 + 0x10) =
                 *Method_AfterSalePage_<>c__DisplayClass16_0_<UpdateChildGameObject>b__0__;
            *(undefined8 **)(lVar6 + 0x28) = puVar2;
            *(longlong *)(lVar6 + 0x20) = lVar4;
            if (lVar5 != 0) {
              *(longlong *)(lVar5 + 0x20) = lVar6;
              if (*(longlong *)(lVar4 + 0x18) != 0) {
                *(undefined8 *)(*(longlong *)(lVar4 + 0x18) + 0x18) = 0;
                lVar5 = *(longlong *)(lVar4 + 0x18);
                lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar2 = Method_AfterSalePage_<>c__DisplayClass16_0_<UpdateChildGameObject>b__1__;
                *(undefined8 *)(lVar6 + 0x10) =
                     *Method_AfterSalePage_<>c__DisplayClass16_0_<UpdateChildGameObject>b__1__;
                *(undefined8 **)(lVar6 + 0x28) = puVar2;
                *(longlong *)(lVar6 + 0x20) = lVar4;
                if (lVar5 != 0) {
                  *(longlong *)(lVar5 + 0x18) = lVar6;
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


// ==== AfterSalePage$$.ctor @ 1805510b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage___ctor(AfterSalePage_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c381c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c381c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
  (__this->fields).orderList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AfterSalePage.<>c$$.cctor @ 180551150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage_<>c___cctor(MethodInfo *method)

{
  AfterSalePage___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3824 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3824 = '\x01';
  }
  pAVar1 = (AfterSalePage___c_o *)FUN_18011e230(AfterSalePage_<>c_TypeInfo);
  AfterSalePage_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AfterSalePage.<>c__DisplayClass16_0$$<UpdateChildGameObject>b__1 @ 180551260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage_<>c__DisplayClass16_0__<UpdateChildGameObject>b__1
               (AfterSalePage___c__DisplayClass16_0_o *__this,MethodInfo *method)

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
  AfterSalePage___c__DisplayClass16_0_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c37e7 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d6c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e7 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18055131f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18055131f:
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
  FUN_180c1acb0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AfterSalePage_<>c__DisplayClass16_0_<<UpdateChildGameObject>b__1>d>__
               );
  return;
}


// ==== AfterSalePage.<>c__DisplayClass16_1$$<UpdateChildGameObject>b__2 @ 180552090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AfterSalePage_<>c__DisplayClass16_1__<UpdateChildGameObject>b__2
               (AfterSalePage___c__DisplayClass16_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  AfterSalePage___c__DisplayClass16_0_o *pAVar1;
  AfterSalePage_o *pAVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37fa = '\x01';
  }
  pAVar1 = (__this->fields).CS___8__locals1;
  if (pAVar1 == (AfterSalePage___c__DisplayClass16_0_o *)0x0) {
LAB_18055215f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pAVar2 = (pAVar1->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pAVar2,0,0);
  if (cVar4 == '\0') {
    pUVar3 = (__this->fields).im;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18055215f;
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
  }
  return;
}


