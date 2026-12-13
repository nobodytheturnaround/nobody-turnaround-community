// ==== GiveGiftPanel$$OnInit @ 1805e8f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__OnInit(GiveGiftPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar6;
  undefined8 *puVar7;
  BuyToolPanel_ToolItme_o *pBVar8;
  BuyToolPanel_ToolItme_array *pBVar9;
  intptr_t *piVar10;
  int iVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 uVar19;
  int iVar20;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar20 = 0;
  if (DAT_1826c3b6d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26284 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b6d = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).closeBtn;
  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar4 = (pUVar3->fields).m_OnClick,
     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
    pUVar3 = (__this->fields).closeBtn;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar4 = (pUVar3->fields).m_OnClick;
      if ((((GiveGiftPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GiveGiftPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = GiveGiftPanel_<>c_TypeInfo->static_fields->__9__9_0;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((GiveGiftPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GiveGiftPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)GiveGiftPanel_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar10 = Method_GiveGiftPanel_<>c_<OnInit>b__9_0__;
        (pUVar12->fields).super.super.method_ptr = *Method_GiveGiftPanel_<>c_<OnInit>b__9_0__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar10;
        (pUVar12->fields).super.super.m_target = pIVar5;
        GiveGiftPanel_<>c_TypeInfo->static_fields->__9__9_0 = pUVar12;
      }
      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar4,pUVar12,0);
        pSVar6 = (__this->fields).toolsItemlist;
        if (pSVar6 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
          iVar11 = (pSVar6->fields)._size;
          if (0 < iVar11) {
            System_Array__Clear((pSVar6->fields)._items,0,iVar11,0);
            (pSVar6->fields)._size = 0;
          }
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar13 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cdc30 = pcVar13;
          }
          lVar14 = (*DAT_1826cdc30)(__this);
          if (lVar14 != 0) {
            lVar14 = UnityEngine_Transform__Find
                               (lVar14,STR_Clothes__1__Scroll_View_Viewport_Con_26f8900,0);
            if (lVar14 != 0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar13 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cdc30 = pcVar13;
              }
              lVar14 = (*DAT_1826cdc30)(lVar14);
              if (lVar14 != 0) {
                while( true ) {
                  if (DAT_1826ca918 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826ca918 = pcVar13;
                  }
                  iVar11 = (*DAT_1826ca918)(lVar14);
                  if (iVar11 <= iVar20) {
                    pUVar12 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar10 = Method_GiveGiftPanel_<OnInit>b__9_1__;
                    (pUVar12->fields).super.super.method_ptr =
                         *Method_GiveGiftPanel_<OnInit>b__9_1__;
                    (pUVar12->fields).super.super.method = (intptr_t)piVar10;
                    (pUVar12->fields).super.super.m_target = (Il2CppObject *)__this;
                    (__this->fields).goumaiAction = pUVar12;
                    return;
                  }
                  lVar15 = FUN_18011e230(GiveGiftPanel_<>c__DisplayClass9_0_TypeInfo);
                  if (lVar15 == 0) break;
                  *(GiveGiftPanel_o **)(lVar15 + 0x18) = __this;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cac48 = pcVar13;
                  }
                  lVar16 = (*DAT_1826cac48)(lVar14,iVar20);
                  lVar17 = FUN_18011e230(BuyToolPanel_ToolItme_TypeInfo);
                  *(longlong *)(lVar15 + 0x10) = lVar17;
                  if (lVar16 == 0) break;
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888,0);
                  if (lVar18 == 0) break;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Toggle>__);
                  if (lVar17 == 0) break;
                  *(undefined8 *)(lVar17 + 0x10) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888,0);
                  if (lVar18 == 0) break;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cda70 = pcVar13;
                  }
                  uVar19 = (*DAT_1826cda70)(lVar18);
                  if (lVar17 == 0) break;
                  *(undefined8 *)(lVar17 + 0x18) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888,0);
                  if (lVar18 == 0) break;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Image>__);
                  if (lVar17 == 0) break;
                  *(undefined8 *)(lVar17 + 0x20) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_price_Text_2733008,0);
                  if (lVar18 == 0) break;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (lVar17 == 0) break;
                  *(undefined8 *)(lVar17 + 0x28) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Items_Number_Text_2732fb0,0);
                  if (lVar16 == 0) break;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (lVar17 == 0) break;
                  *(undefined8 *)(lVar17 + 0x38) = uVar19;
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x18), lVar16 == 0))
                  break;
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826ccce0 = pcVar13;
                  }
                  (*DAT_1826ccce0)(lVar16,0);
                  if (((*(longlong *)(lVar15 + 0x10) == 0) ||
                      (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x10), lVar16 == 0)) ||
                     (lVar16 = *(longlong *)(lVar16 + 0x110), lVar16 == 0)) break;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x10), lVar16 == 0))
                  break;
                  lVar16 = *(longlong *)(lVar16 + 0x110);
                  lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar7 = Method_GiveGiftPanel_<>c__DisplayClass9_0_<OnInit>b__2__;
                  *(undefined8 *)(lVar17 + 0x10) =
                       *Method_GiveGiftPanel_<>c__DisplayClass9_0_<OnInit>b__2__;
                  *(undefined8 **)(lVar17 + 0x28) = puVar7;
                  *(longlong *)(lVar17 + 0x20) = lVar15;
                  if (lVar16 == 0) break;
                  puVar7 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar19 = (*(code *)*puVar7)(lVar17,puVar7);
                  UnityEngine_Events_UnityEventBase__AddCall(lVar16,uVar19);
                  pSVar6 = (__this->fields).toolsItemlist;
                  pBVar8 = *(BuyToolPanel_ToolItme_o **)(lVar15 + 0x10);
                  if ((pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
                     (pBVar9 = (pSVar6->fields)._items, pBVar9 == (BuyToolPanel_ToolItme_array *)0x0
                     )) break;
                  iVar11 = (pSVar6->fields)._size;
                  if (iVar11 == (int)pBVar9->max_length) {
                    (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>_Add__
                                    + 0x18) + 0xc0) + 0x60))(pSVar6,iVar11 + 1);
                  }
                  pBVar9 = (pSVar6->fields)._items;
                  uVar2 = (pSVar6->fields)._size;
                  (pSVar6->fields)._size = uVar2 + 1;
                  if (pBVar9 == (BuyToolPanel_ToolItme_array *)0x0) break;
                  if ((uint)pBVar9->max_length <= uVar2) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pBVar9->m_Items[(int)uVar2] = pBVar8;
                  piVar1 = &(pSVar6->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar20 = iVar20 + 1;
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


// ==== GiveGiftPanel$$OnWillShowPanel @ 1805e9590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__OnWillShowPanel(GiveGiftPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_ToolSaveData__o *pSVar6;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar7;
  longlong *plVar8;
  BuyToolPanel_ToolItme_o *pBVar9;
  UnityEngine_UI_Image_o *pUVar10;
  ResTools_o *__this_01;
  bool bVar11;
  intptr_t *piVar12;
  char cVar13;
  ItemToolConfig_o *pIVar14;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  System_Action_Sprite__o *action;
  uint16_t *puVar20;
  int iVar21;
  uint uVar22;
  uint16_t *puVar23;
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  undefined4 local_res18 [2];
  longlong local_res20;
  
  uVar22 = 0;
  if (DAT_1826c3b83 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2628c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b83 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 != (FrameWork_PlayerManager_o *)0x0) {
      pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
      if (pPVar4 != (PlayerDataSystem_o *)0x0) {
        pPVar5 = (pPVar4->fields).model;
        if (pPVar5 != (PlayerDataModel_o *)0x0) {
          pSVar6 = (pPVar5->fields).holdToolList;
          if (pSVar6 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
            if (0 < (pSVar6->fields)._size) {
              lVar26 = 0x20;
              lVar15 = 0x20;
              for (uVar25 = 0; uVar1 = (pSVar6->fields)._size, (int)uVar25 < (int)uVar1;
                  uVar25 = uVar25 + 1) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                local_res20 = lVar15;
                if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805e9b93;
                __this_00 = (pFVar2->fields).m_DataManager;
                if (uVar1 <= uVar25) goto LAB_1805e9bb9;
                lVar24 = *(longlong *)
                          ((longlong)((pSVar6->fields)._items)->m_Items + lVar15 + -0x20);
                if (((lVar24 == 0) || (__this_00 == (FrameWork_DataManager_o *)0x0)) ||
                   (pIVar14 = FrameWork_DataManager__GetToolConfig
                                        (__this_00,*(int32_t *)(lVar24 + 0x10),(MethodInfo *)0x0),
                   pIVar14 == (ItemToolConfig_o *)0x0)) goto LAB_1805e9b93;
                if ((pIVar14->fields).itemType == 0x1e) {
                  pSVar7 = (__this->fields).toolsItemlist;
                  if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  goto LAB_1805e9b93;
                  if ((uint)(pSVar7->fields)._size <= uVar22) goto LAB_1805e9bb9;
                  lVar24 = *(longlong *)
                            ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20);
                  if (lVar24 == 0) goto LAB_1805e9b93;
                  *(ItemToolConfig_o **)(lVar24 + 0x40) = pIVar14;
                  pSVar7 = (__this->fields).toolsItemlist;
                  if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  goto LAB_1805e9b93;
                  if ((uint)(pSVar7->fields)._size <= uVar22) goto LAB_1805e9bb9;
                  lVar24 = *(longlong *)
                            ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20);
                  if (lVar24 == 0) goto LAB_1805e9b93;
                  *(int32_t *)(lVar24 + 0x30) = (pIVar14->fields).itemID;
                  pSVar7 = (__this->fields).toolsItemlist;
                  if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  goto LAB_1805e9b93;
                  if (((uint)(pSVar7->fields)._size <= uVar22) ||
                     (lVar24 = *(longlong *)
                                ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20),
                     (uint)(pSVar6->fields)._size <= uVar25)) goto LAB_1805e9bb9;
                  lVar15 = *(longlong *)
                            ((longlong)((pSVar6->fields)._items)->m_Items + lVar15 + -0x20);
                  if ((lVar15 == 0) || (lVar24 == 0)) goto LAB_1805e9b93;
                  *(undefined4 *)(lVar24 + 0x34) = *(undefined4 *)(lVar15 + 0x14);
                  pSVar7 = (__this->fields).toolsItemlist;
                  if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  goto LAB_1805e9b93;
                  if ((uint)(pSVar7->fields)._size <= uVar22) goto LAB_1805e9bb9;
                  lVar15 = *(longlong *)
                            ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20);
                  if (lVar15 == 0) goto LAB_1805e9b93;
                  plVar8 = *(longlong **)(lVar15 + 0x38);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pars == (System_Object_array *)0x0) goto LAB_1805e9b93;
                  if ((STR____27327f8 != (Il2CppObject *)0x0) &&
                     (lVar15 = FUN_18011e180(STR____27327f8,(((pars->obj).klass)->_1).element_class)
                     , lVar15 == 0)) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pars->m_Items[0] = STR____27327f8;
                  if (__this_02 == (LanguageTools_o *)0x0) goto LAB_1805e9b93;
                  pSVar16 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
                  lVar15 = local_res20;
                  if ((uint)(pSVar6->fields)._size <= uVar25) goto LAB_1805e9bb9;
                  lVar24 = *(longlong *)
                            ((longlong)((pSVar6->fields)._items)->m_Items + local_res20 + -0x20);
                  if (lVar24 == 0) goto LAB_1805e9b93;
                  local_res18[0] = *(undefined4 *)(lVar24 + 0x18);
                  uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
                  uVar17 = System_String__Format(STR__0_D2__2732790,uVar17,0);
                  uVar17 = System_String__Concat(pSVar16,STR___26dba48,uVar17,0);
                  if (plVar8 == (longlong *)0x0) goto LAB_1805e9b93;
                  (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar17);
                  if ((uint)(pSVar6->fields)._size <= uVar25) goto LAB_1805e9bb9;
                  lVar24 = *(longlong *)
                            ((longlong)((pSVar6->fields)._items)->m_Items + lVar15 + -0x20);
                  if (lVar24 == 0) goto LAB_1805e9b93;
                  local_res18[0] = *(undefined4 *)(lVar24 + 0x10);
                  uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
                  pSVar16 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar17);
                  pSVar7 = (__this->fields).toolsItemlist;
                  if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  goto LAB_1805e9b93;
                  if ((uint)(pSVar7->fields)._size <= uVar22) goto LAB_1805e9bb9;
                  lVar24 = *(longlong *)
                            ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20);
                  if (lVar24 == 0) goto LAB_1805e9b93;
                  uVar17 = *(undefined8 *)(lVar24 + 0x20);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar13 = UnityEngine_Object__op_Inequality(uVar17,0);
                  if (cVar13 != '\0') {
                    pSVar7 = (__this->fields).toolsItemlist;
                    if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                    goto LAB_1805e9b93;
                    if ((uint)(pSVar7->fields)._size <= uVar22) goto LAB_1805e9bb9;
                    lVar24 = *(longlong *)
                              ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20);
                    if (((lVar24 == 0) || (lVar24 = *(longlong *)(lVar24 + 0x20), lVar24 == 0)) ||
                       (lVar24 = *(longlong *)(lVar24 + 200), lVar24 == 0)) goto LAB_1805e9b93;
                    pSVar18 = (System_String_o *)UnityEngine_Object__get_name(lVar24,0);
                    if (pSVar18 != pSVar16) {
                      if (((pSVar18 != (System_String_o *)0x0) &&
                          (pSVar16 != (System_String_o *)0x0)) &&
                         (iVar21 = (pSVar18->fields).m_stringLength,
                         iVar21 == (pSVar16->fields).m_stringLength)) {
                        puVar20 = &(pSVar18->fields).m_firstChar;
                        puVar23 = &(pSVar16->fields).m_firstChar;
                        for (; 0xb < iVar21; iVar21 = iVar21 + -0xc) {
                          if (((*(longlong *)puVar20 != *(longlong *)puVar23) ||
                              (*(longlong *)(puVar20 + 4) != *(longlong *)(puVar23 + 4))) ||
                             (*(longlong *)(puVar20 + 8) != *(longlong *)(puVar23 + 8))) {
                            bVar11 = false;
                            goto LAB_1805e9a58;
                          }
                          puVar20 = puVar20 + 0xc;
                          puVar23 = puVar23 + 0xc;
                        }
                        if (0 < iVar21) {
                          lVar24 = (longlong)puVar23 - (longlong)puVar20;
                          do {
                            if (*(int *)puVar20 != *(int *)(lVar24 + (longlong)puVar20)) break;
                            puVar20 = puVar20 + 2;
                            iVar21 = iVar21 + -2;
                          } while (0 < iVar21);
                        }
                        bVar11 = iVar21 < 1;
LAB_1805e9a58:
                        if (bVar11) goto LAB_1805e9b26;
                      }
                      pIVar19 = (Il2CppObject *)
                                FUN_18011e230(GiveGiftPanel_<>c__DisplayClass10_0_TypeInfo);
                      if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1805e9b93;
                      pIVar19[1].monitor = __this;
                      *(uint *)&pIVar19[1].klass = uVar22;
                      pSVar7 = (__this->fields).toolsItemlist;
                      if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                      goto LAB_1805e9b93;
                      if ((uint)(pSVar7->fields)._size <= uVar22) goto LAB_1805e9bb9;
                      pBVar9 = ((pSVar7->fields)._items)->m_Items[(int)uVar22];
                      if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
                         (pUVar10 = (pBVar9->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0)
                         ) goto LAB_1805e9b93;
                      UnityEngine_Behaviour__set_enabled(pUVar10,0,0);
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1805e9b93;
                      __this_01 = (pFVar2->fields).m_ResTools;
                      action = (System_Action_Sprite__o *)
                               FUN_18011e230(System_Action<Sprite>_TypeInfo);
                      piVar12 = Method_GiveGiftPanel_<>c__DisplayClass10_0_<OnWillShowPanel>b__0__;
                      (action->fields).super.super.method_ptr =
                           *Method_GiveGiftPanel_<>c__DisplayClass10_0_<OnWillShowPanel>b__0__;
                      (action->fields).super.super.method = (intptr_t)piVar12;
                      (action->fields).super.super.m_target = pIVar19;
                      if (__this_01 == (ResTools_o *)0x0) goto LAB_1805e9b93;
                      ResTools__LoadSprite(__this_01,pSVar16,action,(MethodInfo *)0x0);
                      lVar15 = local_res20;
                    }
                  }
LAB_1805e9b26:
                  pSVar7 = (__this->fields).toolsItemlist;
                  if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  goto LAB_1805e9b93;
                  if ((uint)(pSVar7->fields)._size <= uVar22) {
LAB_1805e9bb9:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar24 = *(longlong *)
                            ((longlong)((pSVar7->fields)._items)->m_Items + lVar26 + -0x20);
                  if ((lVar24 == 0) || (lVar24 = *(longlong *)(lVar24 + 0x18), lVar24 == 0))
                  goto LAB_1805e9b93;
                  UnityEngine_GameObject__SetActive(lVar24,1);
                  uVar22 = uVar22 + 1;
                  lVar26 = lVar26 + 8;
                }
                lVar15 = lVar15 + 8;
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_1805e9b93:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GiveGiftPanel$$HidePanel @ 1805e9bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__HidePanel(GiveGiftPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppClass *pIVar4;
  void *pvVar5;
  FrameWork_UIManager_o *__this_01;
  char cVar6;
  code *pcVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar10;
  longlong lVar11;
  uint uVar12;
  Il2CppObject *pIVar13;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b8f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2627c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b8f = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar12 = 0;
  pSVar10 = (__this->fields).toolsItemlist;
  if (pSVar10 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar11 = 0x20;
    while ((int)uVar12 < (pSVar10->fields)._size) {
      if (pSVar10 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_1805e9e23;
      if ((uint)(pSVar10->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar11 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_1805e9e23;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar1,0);
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 8;
      pSVar10 = (__this->fields).toolsItemlist;
      if (pSVar10 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_1805e9e23;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 0;
      pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar8 != (Il2CppObject *)0x0) {
          pIVar3 = (((pParam->obj).klass)->_1).element_class;
          pIVar4 = pIVar8->klass;
          cVar6 = FUN_180110520(pIVar3,pIVar4);
          if (cVar6 == '\0') {
            if (((pIVar4->_2).bitflags2 & 8) == 0) {
LAB_1805e9e48:
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (((((((pIVar3->_2).flags & 0x20) == 0) &&
                  (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 != '\x13'))
                 && (cVar6 != '\x1e')) ||
                ((pvVar5 = (pIVar3->_1).interopData, pvVar5 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar5 + 0x28) == 0)))) ||
               (lVar11 = FUN_180137c50(pIVar8), lVar11 == 0)) {
              pIVar13 = (Il2CppObject *)0x0;
              if (pIVar3 == DAT_1826be1d8) {
                pIVar13 = pIVar8;
              }
              if (pIVar13 == (Il2CppObject *)0x0) goto LAB_1805e9e48;
            }
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pParam->m_Items[0] = pIVar8;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__UnloadPanel(__this_01,0x8c,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1805e9e23:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GiveGiftPanel$$ShowPanel @ 1805e9e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__ShowPanel(GiveGiftPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  FriendInfo_o *pFVar6;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar7;
  BuyToolPanel_ToolItme_o *pBVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Text_o *pUVar11;
  UnityEngine_UI_Toggle_o *pUVar12;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar13;
  FrameWork_MessageManager_o *__this_00;
  char cVar14;
  int32_t npcid;
  NPCFriendShip_o *pNVar15;
  code *pcVar16;
  longlong lVar17;
  System_Object_array *pParam;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  Il2CppObject *pIVar20;
  int32_t iVar21;
  undefined1 local_res10 [8];
  
  iVar21 = 0;
  if (DAT_1826c3b6a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2629c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b6a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pIVar18 = objs->m_Items[0];
    pIVar20 = (Il2CppObject *)0x0;
    if ((pIVar18 != (Il2CppObject *)0x0) && (pIVar18->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar20 = pIVar18;
    }
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    npcid = System_Number__ParseInt32(pIVar20,7);
    (__this->fields).npcPersionID = npcid;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) {
      pNVar15 = PlayerDataSystem__GetNPCShipInfo(pPVar4,npcid,(MethodInfo *)0x0);
      if (pNVar15 != (NPCFriendShip_o *)0x0) {
        iVar21 = (pNVar15->fields).friendship;
      }
      (__this->fields).npcPersionShip = iVar21;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0 &&
             (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)))) {
        pFVar6 = (pPVar5->fields).curFriend;
        if (pFVar6 != (FriendInfo_o *)0x0) {
          if ((pFVar6->fields).npcid == (__this->fields).npcPersionID) {
            iVar21 = 100;
          }
          (__this->fields).npcPersionShip = iVar21;
        }
        pSVar7 = (__this->fields).toolsItemlist;
        if (pSVar7 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
          iVar1 = (pSVar7->fields)._size;
          if (iVar1 < 0) {
            return;
          }
          if (iVar1 == 0) goto LAB_1805ea281;
          pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
          if ((pBVar8 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar9 = (pBVar8->fields).go, pUVar9 == (UnityEngine_GameObject_o *)0x0))
          goto LAB_1805ea289;
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar16 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cc9b8 = pcVar16;
          }
          cVar14 = (*DAT_1826cc9b8)(pUVar9);
          if (cVar14 == '\0') {
            pUVar10 = (__this->fields).buyBtn;
            if (pUVar10 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1805ea289;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar16 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cda70 = pcVar16;
            }
            lVar17 = (*DAT_1826cda70)(pUVar10);
            if (lVar17 == 0) goto LAB_1805ea289;
            UnityEngine_GameObject__SetActive(lVar17,0,0);
            pUVar11 = (__this->fields).title;
            if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805ea289;
            (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                      (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
            pUVar11 = (__this->fields).desc;
            if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805ea289;
            (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                      (pUVar11,STR__270fd88,(pUVar11->klass->vtable)._75_set_text.method);
          }
          else {
            pSVar7 = (__this->fields).toolsItemlist;
            if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
            goto LAB_1805ea289;
            if ((pSVar7->fields)._size == 0) {
LAB_1805ea281:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
            if ((pBVar8 == (BuyToolPanel_ToolItme_o *)0x0) ||
               (pUVar12 = (pBVar8->fields).to, pUVar12 == (UnityEngine_UI_Toggle_o *)0x0))
            goto LAB_1805ea289;
            UnityEngine_UI_Toggle__Set(pUVar12,1);
            pSVar7 = (__this->fields).toolsItemlist;
            if (pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
            goto LAB_1805ea289;
            if ((pSVar7->fields)._size == 0) goto LAB_1805ea281;
            pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
            if (((pBVar8 == (BuyToolPanel_ToolItme_o *)0x0) ||
                (pUVar12 = (pBVar8->fields).to, pUVar12 == (UnityEngine_UI_Toggle_o *)0x0)) ||
               (pUVar13 = (pUVar12->fields).onValueChanged,
               pUVar13 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_1805ea289;
            UnityEngine_Events_UnityEvent<bool>__Invoke
                      (pUVar13,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
            pUVar10 = (__this->fields).buyBtn;
            if (pUVar10 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1805ea289;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar16 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cda70 = pcVar16;
            }
            lVar17 = (*DAT_1826cda70)(pUVar10);
            if (lVar17 == 0) goto LAB_1805ea289;
            UnityEngine_GameObject__SetActive(lVar17,1,0);
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_MessageManager;
            pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res10[0] = 1;
            pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
            if (pParam != (System_Object_array *)0x0) {
              if ((pIVar18 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(pIVar18,(((pParam->obj).klass)->_1).element_class),
                 lVar17 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pParam->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pParam->m_Items[0] = pIVar18;
              if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_00,0x138b,pParam,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805ea289:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GiveGiftPanel$$SetToggleValue @ 1805ea310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__SetToggleValue
               (GiveGiftPanel_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemToolConfig_o *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  
  if (DAT_1826c3ba4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26294 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba4 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyToolPanel_ToolItme_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) &&
     (pSVar9 = (pIVar2->fields).itemName, pSVar7 != (System_Object_array *)0x0)) {
    if (pSVar9 != (System_String_o *)0x0) {
      lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class);
      if (lVar8 == 0) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
    }
    if ((int)pSVar7->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
    if (pLVar6 != (LanguageTools_o *)0x0) {
      pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
        pUVar1 = (__this->fields).desc;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar2 = (item->fields).config;
        if ((pIVar2 != (ItemToolConfig_o *)0x0) &&
           (pSVar9 = (pIVar2->fields).itemInfo, pSVar7 != (System_Object_array *)0x0)) {
          if (pSVar9 != (System_String_o *)0x0) {
            lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class);
            if (lVar8 == 0) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
          }
          if ((int)pSVar7->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
          if (pLVar6 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar9,(pUVar1->klass->vtable)._75_set_text.method);
              (__this->fields).curselectToolItem = item;
              pUVar3 = (__this->fields).buyBtn;
              if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar4 = (pUVar3->fields).m_OnClick,
                 pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                pUVar3 = (__this->fields).buyBtn;
                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar4 = (pUVar3->fields).m_OnClick;
                  lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar5 = Method_GiveGiftPanel_<SetToggleValue>b__13_0__;
                  *(undefined8 *)(lVar8 + 0x10) = *Method_GiveGiftPanel_<SetToggleValue>b__13_0__;
                  *(undefined8 **)(lVar8 + 0x28) = puVar5;
                  *(GiveGiftPanel_o **)(lVar8 + 0x20) = __this;
                  if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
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


// ==== GiveGiftPanel$$.ctor @ 1805ea5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel___ctor(GiveGiftPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x262b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x262b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b85 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyToolPanel_ToolItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GiveGiftPanel$$<OnInit>b__9_1 @ 1805ea660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__<OnInit>b__9_1(GiveGiftPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined8 *puVar6;
  char cVar7;
  System_Object_array *objs;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  FrameWork_UIManager_o *__this_00;
  bool isTip;
  
  if (DAT_1826c3ba8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x262a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x262a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
      (pSVar5 = (pPVar4->fields).allreadyGiftNpcList,
      pSVar5 != (System_Collections_Generic_List_int__o *)0x0)))) {
    cVar7 = FUN_180002540(pSVar5,(__this->fields).npcPersionID);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar7 == '\0') {
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 != (System_Object_array *)0x0) {
          if ((STR___________26f8e88 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR___________26f8e88,(((pSVar9->obj).klass)->_1).element_class
                                    ), lVar10 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pSVar9->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar9->m_Items[0] = STR___________26f8e88;
          if ((pLVar8 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar11 != (System_String_o *)0x0) &&
               (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0
               )) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)objs->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar11;
            pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar6 = Method_GiveGiftPanel_<OnInit>b__9_3__;
            pIVar12[1].klass = (Il2CppClass *)*Method_GiveGiftPanel_<OnInit>b__9_3__;
            pIVar12[2].monitor = puVar6;
            pIVar12[2].klass = (Il2CppClass *)__this;
            lVar10 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
            if (lVar10 == 0) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[1] = pIVar12;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              isTip = false;
LAB_1805ea895:
              FrameWork_UIManager__ShowPanel(__this_00,0xc,isTip,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 != (System_Object_array *)0x0) {
        if ((STR____________26f8c08 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR____________26f8c08,(((pSVar9->obj).klass)->_1).element_class)
           , lVar10 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar9->m_Items[0] = STR____________26f8c08;
        if ((pLVar8 != (LanguageTools_o *)0x0) &&
           (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar11 != (System_String_o *)0x0) &&
             (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0))
          {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)objs->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar11;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            isTip = true;
            goto LAB_1805ea895;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GiveGiftPanel$$<OnInit>b__9_3 @ 1805eaa60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__<OnInit>b__9_3(GiveGiftPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  ItemToolConfig_o *pIVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  FrameWork_MessageManager_o *__this_00;
  char cVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  undefined8 uVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  System_String_o *pSVar18;
  System_String_o *pSVar19;
  undefined4 uVar20;
  int32_t local_res18 [2];
  
  if (DAT_1826c3b70 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x262a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x262ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b70 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    pFVar4 = (pFVar3->fields).m_UIManager;
    pSVar12 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar4,7,false,pSVar12,(MethodInfo *)0x0);
      pBVar5 = (__this->fields).curselectToolItem;
      if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pIVar6 = (pBVar5->fields).config, pIVar6 != (ItemToolConfig_o *)0x0)) {
        iVar1 = (pIVar6->fields).GiftValue;
        iVar2 = (__this->fields).npcPersionShip;
        if (iVar2 < iVar1 + -5) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar4 = (pFVar3->fields).m_UIManager;
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar17 != (System_Object_array *)0x0) {
              if ((STR______________26f94e0 != (Il2CppObject *)0x0) &&
                 (lVar14 = FUN_18011e180(STR______________26f94e0,
                                         (((pSVar17->obj).klass)->_1).element_class), lVar14 == 0))
              {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar17->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar17->m_Items[0] = STR______________26f94e0;
              if (pLVar16 != (LanguageTools_o *)0x0) {
                pSVar18 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
                pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar17 != (System_Object_array *)0x0) {
                  if ((STR______26f89f8 != (Il2CppObject *)0x0) &&
                     (lVar14 = FUN_18011e180(STR______26f89f8,
                                             (((pSVar17->obj).klass)->_1).element_class),
                     lVar14 == 0)) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if ((int)pSVar17->max_length == 0) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pSVar17->m_Items[0] = STR______26f89f8;
                  if (pLVar16 != (LanguageTools_o *)0x0) {
                    pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
                    pIVar13 = (Il2CppObject *)
                              System_String__Concat(pSVar18,STR___2705950,pSVar19,STR___27058c8,0);
                    if (pSVar12 != (System_Object_array *)0x0) {
                      if ((pIVar13 != (Il2CppObject *)0x0) &&
                         (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class)
                         , lVar14 == 0)) {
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
                      if (pFVar4 != (FrameWork_UIManager_o *)0x0) {
                        FrameWork_UIManager__ShowPanel(pFVar4,0xc,true,pSVar12,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar20 = DAT_18236609c;
          if (iVar2 < iVar1 + 5) {
            uVar20 = DAT_1823663b4;
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar3->fields).m_PlayerManager,
               pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 != (PlayerDataSystem_o *)0x0))
             && ((pPVar9 = (pPVar8->fields).model, pPVar9 != (PlayerDataModel_o *)0x0 &&
                 (pSVar10 = (pPVar9->fields).allreadyGiftNpcList,
                 pSVar10 != (System_Collections_Generic_List_int__o *)0x0)))) {
            cVar11 = FUN_180002540(pSVar10,(__this->fields).npcPersionID);
            if (cVar11 == '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar7 = (pFVar3->fields).m_PlayerManager,
                  pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                  pPVar8 == (PlayerDataSystem_o *)0x0 ||
                  ((pPVar9 = (pPVar8->fields).model, pPVar9 == (PlayerDataModel_o *)0x0 ||
                   (pSVar10 = (pPVar9->fields).allreadyGiftNpcList,
                   pSVar10 == (System_Collections_Generic_List_int__o *)0x0))))))
              goto LAB_1805eaf9c;
              FUN_180003cf0(pSVar10,(__this->fields).npcPersionID);
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar7 = (pFVar3->fields).m_PlayerManager,
               pFVar7 != (FrameWork_PlayerManager_o *)0x0)) {
              pPVar8 = (pFVar7->fields).GetPlayerDataSystem;
              pBVar5 = (__this->fields).curselectToolItem;
              if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                 ((pIVar6 = (pBVar5->fields).config, pIVar6 != (ItemToolConfig_o *)0x0 &&
                  (pPVar8 != (PlayerDataSystem_o *)0x0)))) {
                PlayerDataSystem__RemoveGift(pPVar8,(pIVar6->fields).itemID,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar3->fields).m_MessageManager;
                  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  local_res18[0] = 9;
                  pIVar13 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
                  if (pSVar12 != (System_Object_array *)0x0) {
                    if ((pIVar13 != (Il2CppObject *)0x0) &&
                       (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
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
                    pSVar12->m_Items[0] = pIVar13;
                    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar13 = (Il2CppObject *)System_Number__FormatSingle(uVar20,0,uVar15);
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
                    local_res18[0] = (__this->fields).npcPersionID;
                    pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                    if ((pIVar13 != (Il2CppObject *)0x0) &&
                       (lVar14 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if ((uint)pSVar12->max_length < 3) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    pSVar12->m_Items[2] = pIVar13;
                    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (__this_00,0xbb9,pSVar12,(MethodInfo *)0x0);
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
LAB_1805eaf9c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GiveGiftPanel$$<SetToggleValue>b__13_0 @ 1805eb060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel__<SetToggleValue>b__13_0(GiveGiftPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).goumaiAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== GiveGiftPanel.<>c$$.cctor @ 1805eb080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel_<>c___cctor(MethodInfo *method)

{
  GiveGiftPanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b5f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5377c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b5f = '\x01';
  }
  pGVar1 = (GiveGiftPanel___c_o *)FUN_18011e230(GiveGiftPanel_<>c_TypeInfo);
  GiveGiftPanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GiveGiftPanel.<>c$$<OnInit>b__9_0 @ 1805eb100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel_<>c__<OnInit>b__9_0(GiveGiftPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3b4a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ecc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b4a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GiveGiftPanel.<>c__DisplayClass10_0$$<OnWillShowPanel>b__0 @ 1805eb1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel_<>c__DisplayClass10_0__<OnWillShowPanel>b__0
               (GiveGiftPanel___c__DisplayClass10_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  GiveGiftPanel_o *pGVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5171c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b76 = '\x01';
  }
  pGVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pGVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pGVar2 = (__this->fields).__4__this;
  if (pGVar2 != (GiveGiftPanel_o *)0x0) {
    pSVar3 = (pGVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_1805eb324:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pGVar2 = (__this->fields).__4__this;
        if (pGVar2 != (GiveGiftPanel_o *)0x0) {
          pSVar3 = (pGVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_1805eb324;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar7;
              }
              (*DAT_1826cdea0)(pUVar5,1);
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


// ==== GiveGiftPanel.<>c__DisplayClass9_0$$<OnInit>b__2 @ 1805eb350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiveGiftPanel_<>c__DisplayClass9_0__<OnInit>b__2
               (GiveGiftPanel___c__DisplayClass9_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  GiveGiftPanel_o *__this_01;
  
  if (DAT_1826c3b53 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52efc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b53 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (GiveGiftPanel_o *)0x0) {
      GiveGiftPanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


