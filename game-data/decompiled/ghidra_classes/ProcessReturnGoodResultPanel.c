// ==== ProcessReturnGoodResultPanel$$Init @ 1806ad470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessReturnGoodResultPanel__Init
               (ProcessReturnGoodResultPanel_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c404b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c404b = '\x01';
  }
  lVar4 = FUN_18011e230(ProcessReturnGoodResultPanel_<>c__DisplayClass8_0_TypeInfo);
  if (lVar4 != 0) {
    *(OnlineShopPanel_o **)(lVar4 + 0x10) = _panel;
    *(ProcessReturnGoodResultPanel_o **)(lVar4 + 0x18) = __this;
    (__this->fields)._onlineShopPanel = _panel;
    pUVar1 = (__this->fields).ConfirmBtn;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).ConfirmBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_ProcessReturnGoodResultPanel_<>c__DisplayClass8_0_<Init>b__0__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_ProcessReturnGoodResultPanel_<>c__DisplayClass8_0_<Init>b__0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(longlong *)(lVar5 + 0x20) = lVar4;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ProcessReturnGoodResultPanel$$ShowPanelAgree @ 1806ad580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessReturnGoodResultPanel__ShowPanelAgree
               (ProcessReturnGoodResultPanel_o *__this,ReturnGoodAgreeInfo_o *_goodAgreeInfo,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint16_t *puVar2;
  int iVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  undefined8 *puVar7;
  UnityEngine_Transform_o *pUVar8;
  Il2CppClass *pIVar9;
  Il2CppClass *pIVar10;
  void *pvVar11;
  Il2CppObject *pIVar12;
  char cVar13;
  int iVar14;
  code *pcVar15;
  longlong lVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  longlong *plVar20;
  Il2CppObject *pIVar21;
  System_String_o *pSVar22;
  System_String_o *pSVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  int32_t iVar28;
  UnityEngine_UI_Text_o *pUVar29;
  int32_t local_res20 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c402c == '\0') {
    local_68 = (UnityEngine_UI_Text_o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c402c = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar26,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  lVar16 = (*DAT_1826cda70)(__this);
  if (lVar16 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar15 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826ccce0 = pcVar15;
    }
    (*DAT_1826ccce0)(lVar16,1);
    pSVar4 = (__this->fields).loopScrollView;
    if (pSVar4 != (ScrollView_LoopScrollView_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar15 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar15 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cdea0 = pcVar15;
      }
      (*DAT_1826cdea0)(pSVar4,1);
      pUVar29 = (__this->fields).tips1;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 != (System_Object_array *)0x0) {
        if ((STR_______26e2ca0 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR_______26e2ca0,(((pSVar18->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar18->m_Items[0] = STR_______26e2ca0;
        if (pLVar17 != (LanguageTools_o *)0x0) {
          pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
          if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar29->klass->vtable)._75_set_text.methodPtr)(pUVar29,pSVar19);
            pUVar29 = (__this->fields).tips2;
            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar18 != (System_Object_array *)0x0) {
              if ((STR_________26e2eb8 != (Il2CppObject *)0x0) &&
                 (lVar16 = FUN_18011e180(STR_________26e2eb8,
                                         (((pSVar18->obj).klass)->_1).element_class), lVar16 == 0))
              {
                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              if ((int)pSVar18->max_length == 0) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              pSVar18->m_Items[0] = STR_________26e2eb8;
              if (pLVar17 != (LanguageTools_o *)0x0) {
                pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
                if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar29->klass->vtable)._75_set_text.methodPtr)
                            (pUVar29,pSVar19,(pUVar29->klass->vtable)._75_set_text.method);
                  pSVar5 = (__this->fields).allGoodsDic;
                  if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                              (pSVar5,
                               Method_System_Collections_Generic_Dictionary<string,_int>_Clear__);
                    pSVar6 = (__this->fields).allGoodsKeyList;
                    if (pSVar6 != (System_Collections_Generic_List_string__o *)0x0) {
                      iVar3 = (pSVar6->fields)._size;
                      if (0 < iVar3) {
                        System_Array__Clear((pSVar6->fields)._items,0,iVar3,0);
                        (pSVar6->fields)._size = 0;
                      }
                      piVar1 = &(pSVar6->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      if (_goodAgreeInfo != (ReturnGoodAgreeInfo_o *)0x0) {
                        iVar3 = (_goodAgreeInfo->fields).serviceScore;
                        iVar28 = (_goodAgreeInfo->fields).changeFans;
                        pSVar6 = (__this->fields).allGoodsKeyList;
                        local_res20[0] = iVar28;
                        if (pSVar6 != (System_Collections_Generic_List_string__o *)0x0) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar6,(_goodAgreeInfo->fields).itemName,
                                     Method_System_Collections_Generic_List<string>_Add__);
                          pSVar5 = (__this->fields).allGoodsDic;
                          if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)
                          {
                            puVar7 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar7)(pSVar5,(_goodAgreeInfo->fields).itemName,
                                               (_goodAgreeInfo->fields).itemNum,
                                               CONCAT71((int7)((ulonglong)
                                                               *(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_Add__
                                                  + 0x18) >> 8),2),puVar7);
                            pSVar4 = (__this->fields).loopScrollView;
                            lVar16 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
                            puVar7 = Method_ProcessReturnGoodResultPanel_UpdateChildGameObject__;
                            *(undefined8 *)(lVar16 + 0x10) =
                                 *Method_ProcessReturnGoodResultPanel_UpdateChildGameObject__;
                            *(undefined8 **)(lVar16 + 0x28) = puVar7;
                            *(ProcessReturnGoodResultPanel_o **)(lVar16 + 0x20) = __this;
                            if (pSVar4 != (ScrollView_LoopScrollView_o *)0x0) {
                              (*(pSVar4->klass->vtable)._7_Init.methodPtr)
                                        (pSVar4,lVar16,(pSVar4->klass->vtable)._7_Init.method);
                              pSVar4 = (__this->fields).loopScrollView;
                              pSVar6 = (__this->fields).allGoodsKeyList;
                              if ((pSVar6 != (System_Collections_Generic_List_string__o *)0x0) &&
                                 (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
                                (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                                          (pSVar4,(ulonglong)(uint)(pSVar6->fields)._size,
                                           (pSVar4->klass->vtable)._12_ShowList.method);
                                iVar27 = 0;
                                while (pUVar8 = (__this->fields).startParent,
                                      pUVar8 != (UnityEngine_Transform_o *)0x0) {
                                  if (DAT_1826ca918 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar26,0);
                                    }
                                    DAT_1826ca918 = pcVar15;
                                  }
                                  iVar14 = (*DAT_1826ca918)(pUVar8);
                                  pUVar8 = (__this->fields).startParent;
                                  if (iVar14 <= iVar27) {
                                    if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar15 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826cac48 = pcVar15;
                                    }
                                    lVar16 = (*DAT_1826cac48)(pUVar8,0);
                                    if (lVar16 == 0) break;
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar15 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826cda70 = pcVar15;
                                    }
                                    lVar16 = (*DAT_1826cda70)(lVar16);
                                    if (lVar16 == 0) break;
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar15 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826ccce0 = pcVar15;
                                    }
                                    (*DAT_1826ccce0)(lVar16,1);
                                    pUVar8 = (__this->fields).startParent;
                                    if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar15 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826cac48 = pcVar15;
                                    }
                                    lVar16 = (*DAT_1826cac48)(pUVar8,0);
                                    if (lVar16 == 0) break;
                                    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Tips1_26e2d20,0)
                                    ;
                                    if (DAT_1826c4cea == '\0') {
                                      local_68 = (UnityEngine_UI_Text_o *)0x0;
                                      uStack_60 = 0;
                                      local_58 = 0;
                                      FUN_18011c660(*(undefined4 *)
                                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                      0x23288 + DAT_1826bf490),
                                                    *(undefined4 *)
                                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                      0x2328c + DAT_1826bf490),&local_68);
                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                      DAT_1826c4cea = '\x01';
                                    }
                                    if ((lVar16 == 0) ||
                                       (plVar20 = (longlong *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar16,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                       , plVar20 == (longlong *)0x0)) break;
                                    (**(code **)(*plVar20 + 0x5e0))(plVar20,STR_x1_26e2de8);
                                    pUVar8 = (__this->fields).startParent;
                                    if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar15 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826cac48 = pcVar15;
                                    }
                                    lVar16 = (*DAT_1826cac48)(pUVar8,0);
                                    if (lVar16 == 0) break;
                                    lVar16 = UnityEngine_Transform__Find(lVar16,STR_Image_2704190);
                                    if (DAT_1826c4cb8 == '\0') {
                                      local_68 = (UnityEngine_UI_Text_o *)0x0;
                                      uStack_60 = 0;
                                      local_58 = 0;
                                      FUN_18011c660(*(undefined4 *)
                                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                      0x23250 + DAT_1826bf490),
                                                    *(undefined4 *)
                                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                      0x23254 + DAT_1826bf490));
                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                      DAT_1826c4cb8 = '\x01';
                                    }
                                    if ((lVar16 == 0) ||
                                       (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                                           (lVar16,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar16 == 0)) break;
                                    UnityEngine_UI_Image__set_fillAmount
                                              (lVar16,(float)iVar3 * DAT_182365d78);
                                    pUVar29 = (__this->fields).badNumTips;
                                    if ((_goodAgreeInfo->fields).afterscore < 1) {
                                      if (pUVar29 == (UnityEngine_UI_Text_o *)0x0) break;
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar15 == (code *)0x0) {
                                          uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar26,0);
                                        }
                                        DAT_1826cda70 = pcVar15;
                                      }
                                      lVar16 = (*DAT_1826cda70)(pUVar29);
                                      if (lVar16 == 0) break;
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar15 == (code *)0x0) {
                                          uVar26 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar26,0);
                                        }
                                        DAT_1826ccce0 = pcVar15;
                                      }
                                      (*DAT_1826ccce0)(lVar16,0);
                                    }
                                    else {
                                      if (pUVar29 == (UnityEngine_UI_Text_o *)0x0) break;
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar15 == (code *)0x0) {
                                          uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar26,0);
                                        }
                                        DAT_1826cda70 = pcVar15;
                                      }
                                      lVar16 = (*DAT_1826cda70)(pUVar29);
                                      if (lVar16 == 0) break;
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar15 == (code *)0x0) {
                                          uVar26 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar26,0);
                                        }
                                        DAT_1826ccce0 = pcVar15;
                                      }
                                      (*DAT_1826ccce0)(lVar16,1);
                                      pUVar29 = (__this->fields).badNumTips;
                                      local_68 = pUVar29;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar18 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      pIVar12 = STR______26e2848;
                                      if (pSVar18 == (System_Object_array *)0x0) break;
                                      if (STR______26e2848 != (Il2CppObject *)0x0) {
                                        pIVar9 = (((pSVar18->obj).klass)->_1).element_class;
                                        pIVar10 = STR______26e2848->klass;
                                        cVar13 = FUN_180110520(pIVar9,pIVar10);
                                        if (cVar13 == '\0') {
                                          if (((pIVar10->_2).bitflags2 & 8) == 0) {
LAB_1806ae498:
                                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar26,0);
                                          }
                                          if (((((((pIVar9->_2).flags & 0x20) == 0) &&
                                                (cVar13 = *(char *)((longlong)
                                                                    &(pIVar9->_1).byval_arg.bits + 2
                                                                   ), cVar13 != '\x13')) &&
                                               (cVar13 != '\x1e')) ||
                                              ((pvVar11 = (pIVar9->_1).interopData,
                                               pvVar11 == (void *)0x0 ||
                                               (*(longlong *)((longlong)pvVar11 + 0x28) == 0)))) ||
                                             (lVar16 = FUN_180137c50(pIVar12), lVar16 == 0)) {
                                            pIVar21 = (Il2CppObject *)0x0;
                                            if (pIVar9 == DAT_1826be1d8) {
                                              pIVar21 = pIVar12;
                                            }
                                            if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1806ae498;
                                          }
                                        }
                                      }
                                      if ((int)pSVar18->max_length == 0) {
                                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar26,0);
                                      }
                                      pSVar18->m_Items[0] = STR______26e2848;
                                      if (pLVar17 == (LanguageTools_o *)0x0) break;
                                      pSVar22 = LanguageTools__GetLanguage
                                                          (pLVar17,pSVar18,(MethodInfo *)0x0);
                                      pSVar19 = STR_x1_26e2de8;
                                      if (DAT_1826c7a10 == '\0') {
                                        local_48 = 0;
                                        local_40 = 0;
                                        local_38 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x48398 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x4839c + DAT_1826bf490));
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826c7a10 = '\x01';
                                      }
                                      if (pSVar22 == (System_String_o *)0x0) {
LAB_1806ae021:
                                        if ((pSVar19 == (System_String_o *)0x0) ||
                                           ((pSVar19->fields).m_stringLength == 0)) {
                                          pSVar19 = string_TypeInfo->static_fields->Empty;
                                        }
                                      }
                                      else {
                                        iVar3 = (pSVar22->fields).m_stringLength;
                                        if (iVar3 == 0) goto LAB_1806ae021;
                                        if ((pSVar19 == (System_String_o *)0x0) ||
                                           (iVar27 = (pSVar19->fields).m_stringLength, iVar27 == 0))
                                        {
                                          pSVar19 = pSVar22;
                                        }
                                        else {
                                          pSVar23 = (System_String_o *)FUN_180125890(iVar27 + iVar3)
                                          ;
                                          if (DAT_1826c7aad == '\0') {
                                            local_48 = 0;
                                            local_40 = 0;
                                            local_38 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x48440 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x48444 + DAT_1826bf490),&local_48);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c7aad = '\x01';
                                          }
                                          cVar13 = DAT_1826c7aad;
                                          iVar27 = (pSVar22->fields).m_stringLength;
                                          if (pSVar23 == (System_String_o *)0x0) break;
                                          if ((pSVar23->fields).m_stringLength < iVar27) {
                                            uVar26 = thunk_FUN_18011e230(
                                                  System_IndexOutOfRangeException_TypeInfo);
                                            System_IndexOutOfRangeException___ctor(uVar26,0);
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar26,
                                                  Method_System_String_FillStringChecked__);
                                          }
                                          puVar2 = &(pSVar23->fields).m_firstChar;
                                          System_Buffer__Memcpy
                                                    (puVar2,&(pSVar22->fields).m_firstChar,
                                                     iVar27 * 2,0);
                                          if (cVar13 == '\0') {
                                            local_48 = 0;
                                            local_40 = 0;
                                            local_38 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x48440 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x48444 + DAT_1826bf490),&local_48);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c7aad = '\x01';
                                          }
                                          iVar27 = (pSVar19->fields).m_stringLength;
                                          if ((pSVar23->fields).m_stringLength - iVar3 < iVar27) {
                                            uVar26 = thunk_FUN_18011e230(
                                                  System_IndexOutOfRangeException_TypeInfo);
                                            System_IndexOutOfRangeException___ctor(uVar26,0);
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar26,
                                                  Method_System_String_FillStringChecked__);
                                          }
                                          System_Buffer__Memcpy
                                                    (puVar2 + iVar3,&(pSVar19->fields).m_firstChar,
                                                     iVar27 * 2,0);
                                          pSVar19 = pSVar23;
                                          pUVar29 = local_68;
                                        }
                                      }
                                      if (pUVar29 == (UnityEngine_UI_Text_o *)0x0) break;
                                      (*(pUVar29->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar29,pSVar19,
                                                 (pUVar29->klass->vtable)._75_set_text.method);
                                      pUVar29 = (__this->fields).badNumTips;
                                      if (pUVar29 == (UnityEngine_UI_Text_o *)0x0) break;
                                      local_68 = (UnityEngine_UI_Text_o *)
                                                 CONCAT44(_UNK_182366ff4,_DAT_182366ff0);
                                      uStack_60 = CONCAT44(_UNK_182366ffc,_UNK_182366ff8);
                                      (*(pUVar29->klass->vtable)._23_set_color.methodPtr)
                                                (pUVar29,&local_68);
                                      iVar28 = local_res20[0];
                                    }
                                    pUVar29 = (__this->fields).fansNumTips;
                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar18 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    pIVar12 = STR_____26e2010;
                                    if (pSVar18 != (System_Object_array *)0x0) {
                                      if (STR_____26e2010 != (Il2CppObject *)0x0) {
                                        pIVar9 = (((pSVar18->obj).klass)->_1).element_class;
                                        pIVar10 = STR_____26e2010->klass;
                                        cVar13 = FUN_180110520(pIVar9,pIVar10);
                                        if (cVar13 == '\0') {
                                          if (((pIVar10->_2).bitflags2 & 8) == 0) {
LAB_1806ae50a:
                                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar26,0);
                                          }
                                          if ((((((pIVar9->_2).flags & 0x20) == 0) &&
                                               (cVar13 = *(char *)((longlong)
                                                                   &(pIVar9->_1).byval_arg.bits + 2)
                                               , cVar13 != '\x13')) && (cVar13 != '\x1e')) ||
                                             (((pvVar11 = (pIVar9->_1).interopData,
                                               pvVar11 == (void *)0x0 ||
                                               (*(longlong *)((longlong)pvVar11 + 0x28) == 0)) ||
                                              (lVar16 = FUN_180137c50(pIVar12), lVar16 == 0)))) {
                                            pIVar21 = (Il2CppObject *)0x0;
                                            if (pIVar9 == DAT_1826be1d8) {
                                              pIVar21 = pIVar12;
                                            }
                                            if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1806ae50a;
                                          }
                                        }
                                      }
                                      if ((int)pSVar18->max_length == 0) {
                                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar26,0);
                                      }
                                      pSVar18->m_Items[0] = STR_____26e2010;
                                      if (pLVar17 != (LanguageTools_o *)0x0) {
                                        pSVar19 = LanguageTools__GetLanguage
                                                            (pLVar17,pSVar18,(MethodInfo *)0x0);
                                        local_res20[0] = iVar28;
                                        pSVar23 = (System_String_o *)
                                                  FUN_18011de60(int_TypeInfo,local_res20);
                                        pSVar22 = STR___2710a28;
                                        if (DAT_1826c7a8c == '\0') {
                                          local_48 = 0;
                                          local_40 = 0;
                                          local_38 = 0;
                                          FUN_18011c660(*(undefined4 *)
                                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                          0x48388 + DAT_1826bf490),
                                                        *(undefined4 *)
                                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                          0x4838c + DAT_1826bf490),&local_48);
                                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                          DAT_1826c7a8c = '\x01';
                                        }
                                        if (pSVar19 == (System_String_o *)0x0) {
                                          pSVar19 = string_TypeInfo->static_fields->Empty;
                                        }
                                        if (pSVar22 == (System_String_o *)0x0) {
                                          pSVar22 = string_TypeInfo->static_fields->Empty;
                                        }
                                        if (pSVar23 == (System_String_o *)0x0) {
                                          pSVar23 = string_TypeInfo->static_fields->Empty;
                                        }
                                        if (((pSVar19 != (System_String_o *)0x0) &&
                                            (uVar26 = (*(pSVar19->klass->vtable)._3_ToString.
                                                        methodPtr)(pSVar19,(pSVar19->klass->vtable).
                                                                           _3_ToString.method),
                                            pSVar22 != (System_String_o *)0x0)) &&
                                           (uVar24 = (*(pSVar22->klass->vtable)._3_ToString.
                                                       methodPtr)(pSVar22,(pSVar22->klass->vtable).
                                                                          _3_ToString.method),
                                           pSVar23 != (System_String_o *)0x0)) {
                                          uVar25 = (*(pSVar23->klass->vtable)._3_ToString.methodPtr)
                                                             (pSVar23,(pSVar23->klass->vtable).
                                                                      _3_ToString.method);
                                          uVar26 = System_String__Concat(uVar26,uVar24,uVar25,0);
                                          if (pUVar29 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806ae2cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                            (*(pUVar29->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar29,uVar26,
                                                       (pUVar29->klass->vtable)._75_set_text.method)
                                            ;
                                            return;
                                          }
                                        }
                                      }
                                    }
                                    break;
                                  }
                                  if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                                  if (DAT_1826cac48 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar26,0);
                                    }
                                    DAT_1826cac48 = pcVar15;
                                  }
                                  lVar16 = (*DAT_1826cac48)(pUVar8);
                                  if (lVar16 == 0) break;
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar26,0);
                                    }
                                    DAT_1826cda70 = pcVar15;
                                  }
                                  lVar16 = (*DAT_1826cda70)(lVar16);
                                  if (lVar16 == 0) break;
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar15 == (code *)0x0) {
                                      uVar26 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar26,0);
                                    }
                                    DAT_1826ccce0 = pcVar15;
                                  }
                                  (*DAT_1826ccce0)(lVar16);
                                  iVar27 = iVar27 + 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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


// ==== ProcessReturnGoodResultPanel$$ShowPanelRefused @ 1806ae520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessReturnGoodResultPanel__ShowPanelRefused
               (ProcessReturnGoodResultPanel_o *__this,ReturnGoodRefuseInfo_o *goodRefuseInfo,
               MethodInfo *method)

{
  uint16_t *puVar1;
  int iVar2;
  int32_t iVar3;
  int32_t iVar4;
  UnityEngine_UI_Text_o *pUVar5;
  ScrollView_LoopScrollView_o *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  Il2CppClass *pIVar9;
  Il2CppClass *pIVar10;
  void *pvVar11;
  OnlineShopPanel_o *__this_00;
  Il2CppObject *pIVar12;
  char cVar13;
  int iVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  System_String_o *pSVar18;
  code *pcVar19;
  longlong *plVar20;
  undefined8 uVar21;
  Il2CppObject *pIVar22;
  System_String_o *pSVar23;
  System_String_o *pSVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  int32_t local_res20 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c404e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c404e = '\x01';
  }
  pUVar5 = (__this->fields).tips1;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar16 != (System_Object_array *)0x0) {
    if ((STR_______26ee3c8 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(STR_______26ee3c8,(((pSVar16->obj).klass)->_1).element_class),
       lVar17 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar16->m_Items[0] = STR_______26ee3c8;
    if ((pLVar15 != (LanguageTools_o *)0x0) &&
       (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar18);
      pUVar5 = (__this->fields).tips2;
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 != (System_Object_array *)0x0) {
        if ((STR_________26e2040 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(STR_________26e2040,(((pSVar16->obj).klass)->_1).element_class),
           lVar17 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar16->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar16->m_Items[0] = STR_________26e2040;
        if ((pLVar15 != (LanguageTools_o *)0x0) &&
           (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar18);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar19 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cda70 = pcVar19;
          }
          lVar17 = (*DAT_1826cda70)(__this);
          if (lVar17 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar19 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826ccce0 = pcVar19;
            }
            (*DAT_1826ccce0)(lVar17,1);
            pSVar6 = (__this->fields).loopScrollView;
            if (pSVar6 != (ScrollView_LoopScrollView_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar19 == (code *)0x0) {
                  uVar21 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar21,0);
                }
                DAT_1826cdea0 = pcVar19;
              }
              (*DAT_1826cdea0)(pSVar6,0);
              pSVar6 = (__this->fields).loopScrollView;
              if ((pSVar6 != (ScrollView_LoopScrollView_o *)0x0) &&
                 (pUVar7 = (pSVar6->fields).m_CellGameObject,
                 pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar19 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar19 == (code *)0x0) {
                    uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar21,0);
                  }
                  DAT_1826ccce0 = pcVar19;
                }
                (*DAT_1826ccce0)(pUVar7,1);
                if (goodRefuseInfo != (ReturnGoodRefuseInfo_o *)0x0) {
                  iVar2 = (goodRefuseInfo->fields)._serViceScore;
                  iVar3 = (goodRefuseInfo->fields)._totalMoney;
                  iVar4 = (goodRefuseInfo->fields)._changeFans;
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
                  plVar20 = (longlong *)
                            UnityEngine_GameObject__GetComponent<Renderer>
                                      (pUVar7,Method_UnityEngine_GameObject_GetComponent<Text>__);
                  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar16 != (System_Object_array *)0x0) {
                    if ((STR____26e3038 != (Il2CppObject *)0x0) &&
                       (lVar17 = FUN_18011e180(STR____26e3038,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar17 == 0)) {
                      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar21,0);
                    }
                    pSVar16->m_Items[0] = STR____26e3038;
                    if (pLVar15 != (LanguageTools_o *)0x0) {
                      pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                      local_res20[0] = iVar3;
                      uVar21 = FUN_18011de60(int_TypeInfo,local_res20);
                      uVar21 = System_String__Concat(pSVar18,STR___2710a28,uVar21,0);
                      if (plVar20 != (longlong *)0x0) {
                        (**(code **)(*plVar20 + 0x5e0))
                                  (plVar20,uVar21,*(undefined8 *)(*plVar20 + 0x5e8));
                        iVar27 = 0;
                        while (pUVar8 = (__this->fields).startParent,
                              pUVar8 != (UnityEngine_Transform_o *)0x0) {
                          if (DAT_1826ca918 == (code *)0x0) {
                            pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                            if (pcVar19 == (code *)0x0) {
                              uVar21 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar21,0);
                            }
                            DAT_1826ca918 = pcVar19;
                          }
                          iVar14 = (*DAT_1826ca918)(pUVar8);
                          pUVar8 = (__this->fields).startParent;
                          if (iVar14 <= iVar27) {
                            if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar19 == (code *)0x0) {
                                uVar21 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cac48 = pcVar19;
                            }
                            lVar17 = (*DAT_1826cac48)(pUVar8,0);
                            if (lVar17 == 0) break;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar19 == (code *)0x0) {
                                uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cda70 = pcVar19;
                            }
                            lVar17 = (*DAT_1826cda70)(lVar17);
                            if (lVar17 == 0) break;
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar19 == (code *)0x0) {
                                uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826ccce0 = pcVar19;
                            }
                            (*DAT_1826ccce0)(lVar17,1);
                            pUVar8 = (__this->fields).startParent;
                            if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar19 == (code *)0x0) {
                                uVar21 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cac48 = pcVar19;
                            }
                            lVar17 = (*DAT_1826cac48)(pUVar8,0);
                            if (lVar17 == 0) break;
                            lVar17 = UnityEngine_Transform__Find(lVar17,STR_Tips1_26e2d20,0);
                            if (DAT_1826c4cea == '\0') {
                              local_58 = 0;
                              uStack_50 = 0;
                              local_48 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                             DAT_1826bf490),&local_58);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c4cea = '\x01';
                            }
                            if ((lVar17 == 0) ||
                               (plVar20 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                               , plVar20 == (longlong *)0x0)) break;
                            (**(code **)(*plVar20 + 0x5e0))(plVar20,STR_x1_26e2de8);
                            pUVar8 = (__this->fields).startParent;
                            if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar19 == (code *)0x0) {
                                uVar21 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cac48 = pcVar19;
                            }
                            lVar17 = (*DAT_1826cac48)(pUVar8,0);
                            if (lVar17 == 0) break;
                            lVar17 = UnityEngine_Transform__Find(lVar17,STR_Image_2704190);
                            if (DAT_1826c4cb8 == '\0') {
                              local_58 = 0;
                              uStack_50 = 0;
                              local_48 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                             DAT_1826bf490));
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c4cb8 = '\x01';
                            }
                            if ((lVar17 == 0) ||
                               (lVar17 = UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar17 == 0)) break;
                            UnityEngine_UI_Image__set_fillAmount
                                      (lVar17,(float)iVar2 * DAT_182365d78);
                            pUVar5 = (__this->fields).badNumTips;
                            if ((goodRefuseInfo->fields)._afterScore < 0) {
                              if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) break;
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar19 == (code *)0x0) {
                                  uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826cda70 = pcVar19;
                              }
                              lVar17 = (*DAT_1826cda70)(pUVar5);
                              if (lVar17 == 0) break;
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar19 == (code *)0x0) {
                                  uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826ccce0 = pcVar19;
                              }
                              (*DAT_1826ccce0)(lVar17,1);
                              pUVar5 = (__this->fields).badNumTips;
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              pIVar12 = STR______26e2f78;
                              if (pSVar16 == (System_Object_array *)0x0) break;
                              if (STR______26e2f78 != (Il2CppObject *)0x0) {
                                pIVar9 = (((pSVar16->obj).klass)->_1).element_class;
                                pIVar10 = STR______26e2f78->klass;
                                cVar13 = FUN_180110520(pIVar9,pIVar10);
                                if (cVar13 == '\0') {
                                  if (((pIVar10->_2).bitflags2 & 8) == 0) {
LAB_1806af30a:
                                    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar21,0);
                                  }
                                  if (((((((pIVar9->_2).flags & 0x20) == 0) &&
                                        (cVar13 = *(char *)((longlong)&(pIVar9->_1).byval_arg.bits +
                                                           2), cVar13 != '\x13')) &&
                                       (cVar13 != '\x1e')) ||
                                      ((pvVar11 = (pIVar9->_1).interopData, pvVar11 == (void *)0x0
                                       || (*(longlong *)((longlong)pvVar11 + 0x28) == 0)))) ||
                                     (lVar17 = FUN_180137c50(pIVar12), lVar17 == 0)) {
                                    pIVar22 = (Il2CppObject *)0x0;
                                    if (pIVar9 == DAT_1826be1d8) {
                                      pIVar22 = pIVar12;
                                    }
                                    if (pIVar22 == (Il2CppObject *)0x0) goto LAB_1806af30a;
                                  }
                                }
                              }
                              if ((int)pSVar16->max_length == 0) {
                                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar21,0);
                              }
                              pSVar16->m_Items[0] = STR______26e2f78;
                              if (pLVar15 == (LanguageTools_o *)0x0) break;
                              pSVar23 = LanguageTools__GetLanguage
                                                  (pLVar15,pSVar16,(MethodInfo *)0x0);
                              pSVar18 = STR_x1_26e2de8;
                              if (DAT_1826c7a10 == '\0') {
                                local_58 = 0;
                                uStack_50 = 0;
                                local_48 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                               DAT_1826bf490));
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826c7a10 = '\x01';
                              }
                              if (pSVar23 == (System_String_o *)0x0) {
LAB_1806af033:
                                if ((pSVar18 == (System_String_o *)0x0) ||
                                   ((pSVar18->fields).m_stringLength == 0)) {
                                  pSVar18 = string_TypeInfo->static_fields->Empty;
                                }
                              }
                              else {
                                iVar2 = (pSVar23->fields).m_stringLength;
                                if (iVar2 == 0) goto LAB_1806af033;
                                if ((pSVar18 == (System_String_o *)0x0) ||
                                   (iVar27 = (pSVar18->fields).m_stringLength, iVar27 == 0)) {
                                  pSVar18 = pSVar23;
                                }
                                else {
                                  pSVar24 = (System_String_o *)FUN_180125890(iVar27 + iVar2);
                                  if (DAT_1826c7aad == '\0') {
                                    local_58 = 0;
                                    uStack_50 = 0;
                                    local_48 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x48440 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x48444 + DAT_1826bf490),&local_58);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c7aad = '\x01';
                                  }
                                  cVar13 = DAT_1826c7aad;
                                  iVar27 = (pSVar23->fields).m_stringLength;
                                  if (pSVar24 == (System_String_o *)0x0) break;
                                  if ((pSVar24->fields).m_stringLength < iVar27) {
                                    uVar21 = thunk_FUN_18011e230(
                                                  System_IndexOutOfRangeException_TypeInfo);
                                    System_IndexOutOfRangeException___ctor(uVar21,0);
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar21,Method_System_String_FillStringChecked__);
                                  }
                                  puVar1 = &(pSVar24->fields).m_firstChar;
                                  System_Buffer__Memcpy
                                            (puVar1,&(pSVar23->fields).m_firstChar,iVar27 * 2,0);
                                  if (cVar13 == '\0') {
                                    local_58 = 0;
                                    uStack_50 = 0;
                                    local_48 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x48440 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x48444 + DAT_1826bf490),&local_58);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c7aad = '\x01';
                                  }
                                  iVar27 = (pSVar18->fields).m_stringLength;
                                  if ((pSVar24->fields).m_stringLength - iVar2 < iVar27) {
                                    uVar21 = thunk_FUN_18011e230(
                                                  System_IndexOutOfRangeException_TypeInfo);
                                    System_IndexOutOfRangeException___ctor(uVar21,0);
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar21,Method_System_String_FillStringChecked__);
                                  }
                                  System_Buffer__Memcpy
                                            (puVar1 + iVar2,&(pSVar18->fields).m_firstChar,
                                             iVar27 * 2,0);
                                  pSVar18 = pSVar24;
                                }
                              }
                              if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) break;
                              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar5,pSVar18,(pUVar5->klass->vtable)._75_set_text.method)
                              ;
                              pUVar5 = (__this->fields).badNumTips;
                              if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) break;
                              local_58 = CONCAT44(_UNK_182366fb4,_DAT_182366fb0);
                              uStack_50 = CONCAT44(_UNK_182366fbc,_UNK_182366fb8);
                              (*(pUVar5->klass->vtable)._23_set_color.methodPtr)(pUVar5,&local_58);
                            }
                            else {
                              if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) break;
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar19 == (code *)0x0) {
                                  uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826cda70 = pcVar19;
                              }
                              lVar17 = (*DAT_1826cda70)(pUVar5);
                              if (lVar17 == 0) break;
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar19 == (code *)0x0) {
                                  uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826ccce0 = pcVar19;
                              }
                              (*DAT_1826ccce0)(lVar17,0);
                            }
                            pUVar5 = (__this->fields).fansNumTips;
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pIVar12 = STR_____26e2010;
                            if (pSVar16 != (System_Object_array *)0x0) {
                              if (STR_____26e2010 != (Il2CppObject *)0x0) {
                                pIVar9 = (((pSVar16->obj).klass)->_1).element_class;
                                pIVar10 = STR_____26e2010->klass;
                                cVar13 = FUN_180110520(pIVar9,pIVar10);
                                if (cVar13 == '\0') {
                                  if (((pIVar10->_2).bitflags2 & 8) == 0) {
LAB_1806af569:
                                    uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar21,0);
                                  }
                                  if ((((((pIVar9->_2).flags & 0x20) == 0) &&
                                       (cVar13 = *(char *)((longlong)&(pIVar9->_1).byval_arg.bits +
                                                          2), cVar13 != '\x13')) &&
                                      (cVar13 != '\x1e')) ||
                                     (((pvVar11 = (pIVar9->_1).interopData, pvVar11 == (void *)0x0
                                       || (*(longlong *)((longlong)pvVar11 + 0x28) == 0)) ||
                                      (lVar17 = FUN_180137c50(pIVar12), lVar17 == 0)))) {
                                    pIVar22 = (Il2CppObject *)0x0;
                                    if (pIVar9 == DAT_1826be1d8) {
                                      pIVar22 = pIVar12;
                                    }
                                    if (pIVar22 == (Il2CppObject *)0x0) goto LAB_1806af569;
                                  }
                                }
                              }
                              if ((int)pSVar16->max_length == 0) {
                                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar21,0);
                              }
                              pSVar16->m_Items[0] = STR_____26e2010;
                              if (pLVar15 != (LanguageTools_o *)0x0) {
                                pSVar18 = LanguageTools__GetLanguage
                                                    (pLVar15,pSVar16,(MethodInfo *)0x0);
                                local_res20[0] = iVar4;
                                pSVar24 = (System_String_o *)FUN_18011de60(int_TypeInfo,local_res20)
                                ;
                                pSVar23 = STR___271b430;
                                if (DAT_1826c7a8c == '\0') {
                                  local_58 = 0;
                                  uStack_50 = 0;
                                  local_48 = 0;
                                  FUN_18011c660(*(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48388
                                                 + DAT_1826bf490),
                                                *(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4838c
                                                 + DAT_1826bf490),&local_58);
                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                  DAT_1826c7a8c = '\x01';
                                }
                                if (pSVar18 == (System_String_o *)0x0) {
                                  pSVar18 = string_TypeInfo->static_fields->Empty;
                                }
                                if (pSVar23 == (System_String_o *)0x0) {
                                  pSVar23 = string_TypeInfo->static_fields->Empty;
                                }
                                if (pSVar24 == (System_String_o *)0x0) {
                                  pSVar24 = string_TypeInfo->static_fields->Empty;
                                }
                                if (((pSVar18 != (System_String_o *)0x0) &&
                                    (uVar21 = (*(pSVar18->klass->vtable)._3_ToString.methodPtr)
                                                        (pSVar18,(pSVar18->klass->vtable).
                                                                 _3_ToString.method),
                                    pSVar23 != (System_String_o *)0x0)) &&
                                   (uVar25 = (*(pSVar23->klass->vtable)._3_ToString.methodPtr)
                                                       (pSVar23,(pSVar23->klass->vtable)._3_ToString
                                                                .method),
                                   pSVar24 != (System_String_o *)0x0)) {
                                  uVar26 = (*(pSVar24->klass->vtable)._3_ToString.methodPtr)
                                                     (pSVar24,(pSVar24->klass->vtable)._3_ToString.
                                                              method);
                                  uVar21 = System_String__Concat(uVar21,uVar25,uVar26,0);
                                  if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar5,uVar21,
                                               (pUVar5->klass->vtable)._75_set_text.method);
                                    __this_00 = (__this->fields)._onlineShopPanel;
                                    if (__this_00 != (OnlineShopPanel_o *)0x0) {
                                      OnlineShopPanel__RefreshTopPage(__this_00,(MethodInfo *)0x0);
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                            break;
                          }
                          if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar19 == (code *)0x0) {
                              uVar21 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar21,0);
                            }
                            DAT_1826cac48 = pcVar19;
                          }
                          lVar17 = (*DAT_1826cac48)(pUVar8);
                          if (lVar17 == 0) break;
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar19 == (code *)0x0) {
                              uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar21,0);
                            }
                            DAT_1826cda70 = pcVar19;
                          }
                          lVar17 = (*DAT_1826cda70)(lVar17);
                          if (lVar17 == 0) break;
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar19 == (code *)0x0) {
                              uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar21,0);
                            }
                            DAT_1826ccce0 = pcVar19;
                          }
                          (*DAT_1826ccce0)(lVar17);
                          iVar27 = iVar27 + 1;
                        }
                      }
                    }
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


// ==== ProcessReturnGoodResultPanel$$UpdateChildGameObject @ 1806af580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessReturnGoodResultPanel__UpdateChildGameObject
               (ProcessReturnGoodResultPanel_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  longlong *plVar3;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined4 local_res10 [2];
  
  if (DAT_1826c4078 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4078 = '\x01';
  }
  if (DAT_1826c4cb6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb6 = '\x01';
  }
  if (go != (UnityEngine_GameObject_o *)0x0) {
    plVar3 = (longlong *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (go,Method_UnityEngine_GameObject_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar1 = (__this->fields).allGoodsKeyList;
    if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
      if ((uint)(pSVar1->fields)._size <= (uint)index) {
LAB_1806af7a8:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar5 = ((pSVar1->fields)._items)->m_Items[index];
      if (pars != (System_Object_array *)0x0) {
        if (pSVar5 != (System_String_o *)0x0) {
          lVar4 = FUN_18011e180(pSVar5,(((pars->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
        }
        if ((int)pars->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pars->m_Items[0] = (Il2CppObject *)pSVar5;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).allGoodsDic;
          pSVar1 = (__this->fields).allGoodsKeyList;
          if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
            if ((uint)(pSVar1->fields)._size <= (uint)index) goto LAB_1806af7a8;
            if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
              local_res10[0] =
                   System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar2,((pSVar1->fields)._items)->m_Items[index],
                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
              uVar6 = FUN_18011de60(int_TypeInfo,local_res10);
              uVar6 = System_String__Concat(pSVar5,STR___2710a28,uVar6,0);
              if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806af7a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar3 + 0x5e0))(plVar3,uVar6,*(undefined8 *)(*plVar3 + 0x5e8));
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


// ==== ProcessReturnGoodResultPanel$$.ctor @ 1806af7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessReturnGoodResultPanel___ctor(ProcessReturnGoodResultPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a5fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ac = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_int>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<string,_int>__ctor__ + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).allGoodsDic = pSVar2;
  pSVar3 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).allGoodsKeyList = pSVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ProcessReturnGoodResultPanel.<>c__DisplayClass8_0$$<Init>b__0 @ 1806af8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProcessReturnGoodResultPanel_<>c__DisplayClass8_0__<Init>b__0
               (ProcessReturnGoodResultPanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  ProcessReturnGoodResultPanel_o *pPVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c408a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c408a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pPVar3 = (__this->fields).__4__this;
      if (pPVar3 != (ProcessReturnGoodResultPanel_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pPVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806af9d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


