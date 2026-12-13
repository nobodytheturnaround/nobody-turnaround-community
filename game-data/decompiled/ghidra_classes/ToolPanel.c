// ==== ToolPanel$$OnInit @ 1804168c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__OnInit(ToolPanel_o *__this,MainPlayerInfoPanel_o *_mainpanel,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  undefined8 *puVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  BuyToolPanel_ToolItme_array *pBVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  int iVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar17 = 0;
  if (DAT_1826c30c9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c9 = '\x01';
  }
  (__this->fields).mainpanel = _mainpanel;
  pSVar3 = (__this->fields).toolsItemlist;
  if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    iVar9 = (pSVar3->fields)._size;
    if (0 < iVar9) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar9,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar11 = (*DAT_1826cdc30)(__this);
    if (lVar11 != 0) {
      lVar11 = UnityEngine_Transform__Find(lVar11,STR_Scroll_View_Viewport_Content_2732a60,0);
      if (lVar11 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cdc30 = pcVar10;
        }
        lVar11 = (*DAT_1826cdc30)(lVar11);
        if (lVar11 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ca918 = pcVar10;
            }
            iVar9 = (*DAT_1826ca918)(lVar11);
            if (iVar9 <= iVar17) break;
            lVar12 = FUN_18011e230(ToolPanel_<>c__DisplayClass9_0_TypeInfo);
            if (lVar12 == 0) goto LAB_180416de3;
            *(ToolPanel_o **)(lVar12 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cac48 = pcVar10;
            }
            lVar13 = (*DAT_1826cac48)(lVar11,iVar17);
            lVar14 = FUN_18011e230(BuyToolPanel_ToolItme_TypeInfo);
            *(longlong *)(lVar12 + 0x10) = lVar14;
            if (lVar13 == 0) goto LAB_180416de3;
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_2732888,0);
            if (lVar15 == 0) goto LAB_180416de3;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar15,Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (lVar14 == 0) goto LAB_180416de3;
            *(undefined8 *)(lVar14 + 0x10) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_2732888,0);
            if (lVar15 == 0) goto LAB_180416de3;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cda70 = pcVar10;
            }
            uVar16 = (*DAT_1826cda70)(lVar15);
            if (lVar14 == 0) goto LAB_180416de3;
            *(undefined8 *)(lVar14 + 0x18) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_2732888,0);
            if (lVar15 == 0) goto LAB_180416de3;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar14 == 0) goto LAB_180416de3;
            *(undefined8 *)(lVar14 + 0x20) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_price_Text_2733008,0);
            if (lVar15 == 0) goto LAB_180416de3;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar14 == 0) goto LAB_180416de3;
            *(undefined8 *)(lVar14 + 0x28) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar13,STR_Items_Number_Text_2732fb0,0);
            if (lVar13 == 0) goto LAB_180416de3;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar14 == 0) goto LAB_180416de3;
            *(undefined8 *)(lVar14 + 0x38) = uVar16;
            if ((*(longlong *)(lVar12 + 0x10) == 0) ||
               (lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x18), lVar13 == 0))
            goto LAB_180416de3;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
            (*DAT_1826ccce0)(lVar13,0);
            if (((*(longlong *)(lVar12 + 0x10) == 0) ||
                (lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x10), lVar13 == 0)) ||
               (lVar13 = *(longlong *)(lVar13 + 0x110), lVar13 == 0)) goto LAB_180416de3;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar13,0);
            if ((*(longlong *)(lVar12 + 0x10) == 0) ||
               (lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x10), lVar13 == 0))
            goto LAB_180416de3;
            lVar13 = *(longlong *)(lVar13 + 0x110);
            lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar4 = Method_ToolPanel_<>c__DisplayClass9_0_<OnInit>b__1__;
            *(undefined8 *)(lVar14 + 0x10) = *Method_ToolPanel_<>c__DisplayClass9_0_<OnInit>b__1__;
            *(undefined8 **)(lVar14 + 0x28) = puVar4;
            *(longlong *)(lVar14 + 0x20) = lVar12;
            if (lVar13 == 0) goto LAB_180416de3;
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar16 = (*(code *)*puVar4)(lVar14,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(lVar13,uVar16);
            pSVar3 = (__this->fields).toolsItemlist;
            pBVar5 = *(BuyToolPanel_ToolItme_o **)(lVar12 + 0x10);
            if ((pSVar3 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
               (pBVar6 = (pSVar3->fields)._items, pBVar6 == (BuyToolPanel_ToolItme_array *)0x0))
            goto LAB_180416de3;
            iVar9 = (pSVar3->fields)._size;
            if (iVar9 == (int)pBVar6->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>_Add__ +
                              0x18) + 0xc0) + 0x60))(pSVar3,iVar9 + 1);
            }
            pBVar6 = (pSVar3->fields)._items;
            uVar2 = (pSVar3->fields)._size;
            (pSVar3->fields)._size = uVar2 + 1;
            if (pBVar6 == (BuyToolPanel_ToolItme_array *)0x0) goto LAB_180416de3;
            if ((uint)pBVar6->max_length <= uVar2) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pBVar6->m_Items[(int)uVar2] = pBVar5;
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar17 = iVar17 + 1;
          }
          pUVar7 = (__this->fields).equipBtn;
          if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar8 = (pUVar7->fields).m_OnClick,
             pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
            pUVar7 = (__this->fields).equipBtn;
            if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar8 = (pUVar7->fields).m_OnClick;
              lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar4 = Method_ToolPanel_<OnInit>b__9_0__;
              *(undefined8 *)(lVar11 + 0x10) = *Method_ToolPanel_<OnInit>b__9_0__;
              *(undefined8 **)(lVar11 + 0x28) = puVar4;
              *(ToolPanel_o **)(lVar11 + 0x20) = __this;
              if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar11,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180416de3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ToolPanel$$UpdateToolPanel @ 180416e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__UpdateToolPanel
               (ToolPanel_o *__this,BuyToolPanel_ToolItme_o *toolItme,MethodInfo *method)

{
  BuyToolPanel_ToolItme_o *pBVar1;
  ItemToolConfig_o *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  longlong lVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  MainPlayerInfoPanel_o *pMVar9;
  PlayerAttributePanel_o *__this_00;
  longlong *plVar10;
  longlong lVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  longlong lVar15;
  undefined8 uVar16;
  Il2CppObject *pIVar17;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar18;
  uint uVar19;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar19 = 0;
  if (DAT_1826c3057 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3057 = '\x01';
  }
  if ((toolItme != (BuyToolPanel_ToolItme_o *)0x0) &&
     (pBVar1 = (__this->fields).curselectItem, pBVar1 != (BuyToolPanel_ToolItme_o *)0x0)) {
    pIVar2 = (toolItme->fields).config;
    if (pIVar2 == (ItemToolConfig_o *)0x0) goto LAB_1804174d3;
    pUVar3 = (__this->fields).equipBtn;
    if ((pIVar2->fields).itemID == (pBVar1->fields).itemid) {
      if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
         (plVar10 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar3,0),
         plVar10 == (longlong *)0x0)) goto LAB_1804174d3;
      (**(code **)(*plVar10 + 0x2c0))(plVar10,0);
      pUVar3 = (__this->fields).equipBtn;
      if ((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
         ((lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar3,0),
          lVar11 == 0 ||
          (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))))
      goto LAB_1804174d3;
      plVar10 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1804174d3;
      if ((STR_____2732f90 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR_____2732f90,(((pSVar13->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar17 = STR_____2732f90;
      if ((int)pSVar13->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    else {
      if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1804174d3;
      plVar10 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar3,0);
      if (plVar10 == (longlong *)0x0) goto LAB_1804174d3;
      (**(code **)(*plVar10 + 0x2c0))(plVar10,1);
      pUVar3 = (__this->fields).equipBtn;
      if (((pUVar3 == (UnityEngine_UI_Button_o *)0x0) ||
          (lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar3,0),
          lVar11 == 0)) ||
         (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))
      goto LAB_1804174d3;
      plVar10 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1804174d3;
      if ((STR____2732fe8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR____2732fe8,(((pSVar13->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar17 = STR____2732fe8;
      if ((int)pSVar13->max_length == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    pSVar13->m_Items[0] = pIVar17;
    if ((pLVar12 == (LanguageTools_o *)0x0) ||
       (pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
       plVar10 == (longlong *)0x0)) goto LAB_1804174d3;
    (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar14,*(undefined8 *)(*plVar10 + 0x5e8));
  }
  pSVar18 = (__this->fields).toolsItemlist;
  if (pSVar18 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar11 = 0x20;
    while ((int)uVar19 < (pSVar18->fields)._size) {
      if (pSVar18 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_1804174d3;
      if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_1804174bb;
      lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar15 == 0) goto LAB_1804174d3;
      lVar4 = *(longlong *)(lVar15 + 0x40);
      if (lVar4 != 0) {
        if (*(int *)(lVar4 + 0x30) == 10) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0
              )) || ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                     pPVar7 == (PlayerDataSystem_o *)0x0 ||
                     (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))))
          goto LAB_1804174d3;
          if (*(int *)(lVar4 + 0x10) == (pPVar8->fields)._toolid) {
LAB_18041733d:
            plVar10 = *(longlong **)(lVar15 + 0x28);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 != (System_Object_array *)0x0) {
              if ((STR_____2731fe8 != (Il2CppObject *)0x0) &&
                 (lVar15 = FUN_18011e180(STR_____2731fe8,(((pSVar13->obj).klass)->_1).element_class)
                 , lVar15 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar13->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar13->m_Items[0] = STR_____2731fe8;
              if ((pLVar12 != (LanguageTools_o *)0x0) &&
                 (pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                 plVar10 != (longlong *)0x0)) {
                (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar14,*(undefined8 *)(*plVar10 + 0x5e8));
                pSVar18 = (__this->fields).toolsItemlist;
                if (pSVar18 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                  if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_1804174bb;
                  lVar15 = *(longlong *)
                            ((longlong)((pSVar18->fields)._items)->m_Items + lVar11 + -0x20);
                  if ((((lVar15 != 0) && (lVar15 = *(longlong *)(lVar15 + 0x28), lVar15 != 0)) &&
                      (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                          (lVar15,0), lVar15 != 0)) &&
                     (lVar15 = UnityEngine_Transform__GetParent(lVar15,0), lVar15 != 0)) {
                    lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar15,0);
                    if (lVar15 != 0) {
                      UnityEngine_GameObject__SetActive(lVar15,1,0);
                      pSVar18 = (__this->fields).toolsItemlist;
                      if (pSVar18 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0
                         ) {
                        if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_1804174bb;
                        lVar15 = *(longlong *)
                                  ((longlong)((pSVar18->fields)._items)->m_Items + lVar11 + -0x20);
                        if (lVar15 != 0) {
                          *(undefined1 *)(lVar15 + 0x48) = 0;
                          goto LAB_1804172c1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_1804174d3;
          }
        }
        else if (*(int *)(lVar4 + 0x30) == 0x14) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar6 = (pFVar5->fields).m_PlayerManager,
               pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0))
             || (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))
          goto LAB_1804174d3;
          if (*(int *)(lVar4 + 0x10) == (pPVar8->fields)._phoneid) goto LAB_18041733d;
        }
        plVar10 = *(longlong **)(lVar15 + 0x28);
        if (plVar10 == (longlong *)0x0) goto LAB_1804174d3;
        (**(code **)(*plVar10 + 0x5e0))(plVar10,STR__270fd88,*(undefined8 *)(*plVar10 + 0x5e8));
        pSVar18 = (__this->fields).toolsItemlist;
        if (pSVar18 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_1804174d3;
        if ((uint)(pSVar18->fields)._size <= uVar19) {
LAB_1804174bb:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar11 + -0x20);
        if (((lVar15 == 0) || (lVar15 = *(longlong *)(lVar15 + 0x28), lVar15 == 0)) ||
           ((lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar15,0),
            lVar15 == 0 ||
            ((lVar15 = UnityEngine_Transform__GetParent(lVar15,0), lVar15 == 0 ||
             (lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar15,0), lVar15 == 0)))))) goto LAB_1804174d3;
        UnityEngine_GameObject__SetActive(lVar15,0,0);
        pSVar18 = (__this->fields).toolsItemlist;
        if (pSVar18 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_1804174d3;
        if ((uint)(pSVar18->fields)._size <= uVar19) goto LAB_1804174bb;
        lVar15 = *(longlong *)((longlong)((pSVar18->fields)._items)->m_Items + lVar11 + -0x20);
        if (lVar15 == 0) goto LAB_1804174d3;
        *(undefined1 *)(lVar15 + 0x48) = 1;
      }
LAB_1804172c1:
      uVar19 = uVar19 + 1;
      lVar11 = lVar11 + 8;
      pSVar18 = (__this->fields).toolsItemlist;
      if (pSVar18 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_1804174d3;
    }
    pMVar9 = (__this->fields).mainpanel;
    if ((pMVar9 != (MainPlayerInfoPanel_o *)0x0) &&
       (__this_00 = (pMVar9->fields).AttributePanel, __this_00 != (PlayerAttributePanel_o *)0x0)) {
      PlayerAttributePanel__RefreshSlider(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804174d3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ToolPanel$$OnWillShowPanel @ 180417530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__OnWillShowPanel(ToolPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_ToolSaveData__o *pSVar6;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar7;
  FrameWork_DataManager_o *__this_00;
  FrameWork_ToolSaveData_o *pFVar8;
  BuyToolPanel_ToolItme_o *pBVar9;
  UnityEngine_UI_Image_o *pUVar10;
  UnityEngine_Sprite_o *pUVar11;
  ResTools_o *pRVar12;
  UnityEngine_GameObject_o *pUVar13;
  SmallFoodInfo_o *pSVar14;
  bool bVar15;
  intptr_t *piVar16;
  undefined8 *puVar17;
  char cVar18;
  void *pvVar19;
  ItemToolConfig_o *pIVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  longlong lVar23;
  System_String_o *pSVar24;
  undefined8 uVar25;
  System_String_o *pSVar26;
  Il2CppObject *pIVar27;
  System_Action_Sprite__o *pSVar28;
  longlong lVar29;
  longlong *plVar30;
  longlong *plVar31;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar32;
  uint16_t *puVar33;
  int iVar34;
  uint uVar35;
  longlong lVar36;
  uint16_t *puVar37;
  uint uVar38;
  UnityEngine_UI_Text_o *pUVar39;
  float local_res8 [2];
  
  if (DAT_1826c307d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c307d = '\x01';
  }
  uVar35 = 0;
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar36 = 0x20;
    do {
      if ((pSVar32->fields)._size <= (int)uVar35) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem,
                  pPVar4 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) {
          pSVar6 = (pPVar5->fields).holdToolList;
          pSVar7 = (pPVar5->fields).SmallFoodInfoList;
          uVar35 = 0;
          if (pSVar6 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
            if ((pSVar6->fields)._size < 1) goto LAB_180418593;
            lVar36 = 0;
            uVar38 = 0;
            goto LAB_180417690;
          }
        }
        break;
      }
      if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
      if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
      lVar23 = *(longlong *)((longlong)((pSVar32->fields)._items)->m_Items + lVar36 + -0x20);
      if (lVar23 == 0) break;
      Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar23 + 0x18),false,(MethodInfo *)0x0);
      uVar35 = uVar35 + 1;
      lVar36 = lVar36 + 8;
      pSVar32 = (__this->fields).toolsItemlist;
    } while (pSVar32 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0);
  }
  goto LAB_180418c87;
LAB_180417690:
  if ((pSVar6->fields)._size <= (int)uVar38) goto LAB_180418593;
  pvVar19 = (void *)FUN_18011e230(ToolPanel_<>c__DisplayClass11_0_TypeInfo);
  if (pvVar19 == (void *)0x0) goto LAB_180418c87;
  *(ToolPanel_o **)((longlong)pvVar19 + 0x18) = __this;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180418c87;
  __this_00 = (pFVar2->fields).m_DataManager;
  if ((uint)(pSVar6->fields)._size <= uVar38) goto LAB_180418c7f;
  pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
  if ((pFVar8 == (FrameWork_ToolSaveData_o *)0x0) || (__this_00 == (FrameWork_DataManager_o *)0x0))
  goto LAB_180418c87;
  pIVar20 = FrameWork_DataManager__GetToolConfig
                      (__this_00,(pFVar8->fields).toolId,(MethodInfo *)0x0);
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
  (pBVar9->fields).config = pIVar20;
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if ((pIVar20 == (ItemToolConfig_o *)0x0) || (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0))
  goto LAB_180418c87;
  (pBVar9->fields).itemid = (pIVar20->fields).itemID;
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if (((uint)(pSVar32->fields)._size <= uVar38) ||
     (pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36], (uint)(pSVar6->fields)._size <= uVar38))
  goto LAB_180418c7f;
  pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
  if ((pFVar8 == (FrameWork_ToolSaveData_o *)0x0) || (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0))
  goto LAB_180418c87;
  (pBVar9->fields).durabilityValue = (pFVar8->fields).Durability;
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
  (pBVar9->fields).isDrag = true;
  iVar34 = (pIVar20->fields).itemType;
  pSVar32 = (__this->fields).toolsItemlist;
  if (iVar34 == 0x3c) {
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pUVar39 = (pBVar9->fields).Durability, pUVar39 == (UnityEngine_UI_Text_o *)0x0))
    goto LAB_180418c87;
    (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,STR__270fd88);
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar39 = (pBVar9->fields).Durability, pUVar39 == (UnityEngine_UI_Text_o *)0x0)) ||
        (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
        lVar23 == 0)) ||
       ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 == 0 ||
        (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar23,0)
        , lVar23 == 0)))) goto LAB_180418c87;
    uVar25 = 0;
LAB_180417da4:
    UnityEngine_GameObject__SetActive(lVar23,uVar25);
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
    (pBVar9->fields).isDrag = false;
  }
  else {
    if (iVar34 == 0x1e) {
      if (pSVar32 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
        if (uVar38 < (uint)(pSVar32->fields)._size) {
          pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
          if (pBVar9 != (BuyToolPanel_ToolItme_o *)0x0) {
            pUVar39 = (pBVar9->fields).Durability;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar22 != (System_Object_array *)0x0) {
              if ((STR____27327f8 != (Il2CppObject *)0x0) &&
                 (lVar23 = FUN_18011e180(STR____27327f8,(((pSVar22->obj).klass)->_1).element_class),
                 lVar23 == 0)) {
                uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              if ((int)pSVar22->max_length == 0) {
                uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
LAB_180417a68:
              pSVar22->m_Items[0] = STR____27327f8;
              if (pLVar21 != (LanguageTools_o *)0x0) {
                pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
                if (uVar38 < (uint)(pSVar6->fields)._size) {
                  pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
                  if (pFVar8 != (FrameWork_ToolSaveData_o *)0x0) {
                    local_res8[0] = (float)(pFVar8->fields).num;
                    uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                    uVar25 = System_String__Format(STR__0_D2__2732790,uVar25,0);
                    uVar25 = System_String__Concat(pSVar24,STR___26dba48,uVar25,0);
                    if (pUVar39 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar25);
                      pSVar32 = (__this->fields).toolsItemlist;
                      if (pSVar32 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0
                         ) {
                        if (uVar38 < (uint)(pSVar32->fields)._size) {
                          pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
                          if ((((pBVar9 != (BuyToolPanel_ToolItme_o *)0x0) &&
                               (pUVar39 = (pBVar9->fields).Durability,
                               pUVar39 != (UnityEngine_UI_Text_o *)0x0)) &&
                              (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                  (pUVar39,0), lVar23 != 0)) &&
                             ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 != 0 &&
                              (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                  (lVar23,0), lVar23 != 0)))) {
                            uVar25 = 1;
                            goto LAB_180417da4;
                          }
                          goto LAB_180418c87;
                        }
                        goto LAB_180418c7f;
                      }
                    }
                  }
                  goto LAB_180418c87;
                }
                goto LAB_180418c7f;
              }
            }
          }
          goto LAB_180418c87;
        }
        goto LAB_180418c7f;
      }
      goto LAB_180418c87;
    }
    if (iVar34 == 0x14) {
      if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418c87;
      if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
      pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
      if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar39 = (pBVar9->fields).Durability, pUVar39 == (UnityEngine_UI_Text_o *)0x0))
      goto LAB_180418c87;
      (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                (pUVar39,string_TypeInfo->static_fields->Empty);
      pSVar32 = (__this->fields).toolsItemlist;
      if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418c87;
      if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
      pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
      if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar39 = (pBVar9->fields).Durability, pUVar39 == (UnityEngine_UI_Text_o *)0x0)) ||
          (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
          lVar23 == 0)) ||
         ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 == 0 ||
          (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar23,0), lVar23 == 0)))) goto LAB_180418c87;
      UnityEngine_GameObject__SetActive(lVar23,0);
    }
    else {
      if (iVar34 == 0x32) {
        if (pSVar32 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
          if (uVar38 < (uint)(pSVar32->fields)._size) {
            pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
            if (pBVar9 != (BuyToolPanel_ToolItme_o *)0x0) {
              pUVar39 = (pBVar9->fields).Durability;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar22 != (System_Object_array *)0x0) {
                if ((STR____27327f8 != (Il2CppObject *)0x0) &&
                   (lVar23 = FUN_18011e180(STR____27327f8,(((pSVar22->obj).klass)->_1).element_class
                                          ), lVar23 == 0)) {
                  uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                if ((int)pSVar22->max_length == 0) {
                  uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                goto LAB_180417a68;
              }
            }
            goto LAB_180418c87;
          }
          goto LAB_180418c7f;
        }
        goto LAB_180418c87;
      }
      if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418c87;
      if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
      pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
      if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
      pUVar39 = (pBVar9->fields).Durability;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar22 == (System_Object_array *)0x0) goto LAB_180418c87;
      if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
         (lVar23 = FUN_18011e180(STR_____2732b30,(((pSVar22->obj).klass)->_1).element_class),
         lVar23 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar22->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar22->m_Items[0] = STR_____2732b30;
      if (pLVar21 == (LanguageTools_o *)0x0) goto LAB_180418c87;
      pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
      if ((uint)(pSVar6->fields)._size <= uVar38) goto LAB_180418c7f;
      pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
      if (pFVar8 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_180418c87;
      local_res8[0] = (pFVar8->fields).Durability;
      uVar25 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar25 = System_String__Concat(pSVar24,STR___26dba48,uVar25,0);
      if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180418c87;
      (*(pUVar39->klass->vtable)._75_set_text.methodPtr)(pUVar39,uVar25);
      pSVar32 = (__this->fields).toolsItemlist;
      if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418c87;
      if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
      pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
      if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar39 = (pBVar9->fields).Durability, pUVar39 == (UnityEngine_UI_Text_o *)0x0)) ||
          (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
          lVar23 == 0)) ||
         ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 == 0 ||
          (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar23,0), lVar23 == 0)))) goto LAB_180418c87;
      UnityEngine_GameObject__SetActive(lVar23,1);
    }
  }
  iVar34 = (pIVar20->fields).itemType;
  if (iVar34 == 10) {
    if ((uint)(pSVar6->fields)._size <= uVar38) goto LAB_180418c7f;
    pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
    if (((pFVar8 == (FrameWork_ToolSaveData_o *)0x0) ||
        (pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
        pFVar2 == (FrameWork_GameManager_o *)0x0)) ||
       ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
        ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0 ||
         (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0))))))
    goto LAB_180418c87;
    if ((pFVar8->fields).toolId != (pPVar5->fields)._toolid) goto LAB_180417e5c;
LAB_1804181f8:
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
    pUVar39 = (pBVar9->fields).price;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar22 == (System_Object_array *)0x0) goto LAB_180418c87;
    if ((STR_____2731fe8 != (Il2CppObject *)0x0) &&
       (lVar23 = FUN_18011e180(STR_____2731fe8,(((pSVar22->obj).klass)->_1).element_class),
       lVar23 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar22->m_Items[0] = STR_____2731fe8;
    if ((pLVar21 == (LanguageTools_o *)0x0) ||
       (pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0),
       pUVar39 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180418c87;
    (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
              (pUVar39,pSVar24,(pUVar39->klass->vtable)._75_set_text.method);
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar39 = (pBVar9->fields).price, pUVar39 == (UnityEngine_UI_Text_o *)0x0)) ||
        (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
        lVar23 == 0)) ||
       ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 == 0 ||
        (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar23,0)
        , lVar23 == 0)))) goto LAB_180418c87;
    UnityEngine_GameObject__SetActive(lVar23,1,0);
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
    (pBVar9->fields).isDrag = false;
  }
  else {
    if (iVar34 == 0x14) {
      if ((uint)(pSVar6->fields)._size <= uVar38) goto LAB_180418c7f;
      pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
      if ((((pFVar8 == (FrameWork_ToolSaveData_o *)0x0) ||
           (pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
           pFVar2 == (FrameWork_GameManager_o *)0x0)) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0 ||
             (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0))))
      goto LAB_180418c87;
      if ((pFVar8->fields).toolId == (pPVar5->fields)._phoneid) goto LAB_1804181f8;
    }
LAB_180417e5c:
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pUVar39 = (pBVar9->fields).price, pUVar39 == (UnityEngine_UI_Text_o *)0x0))
    goto LAB_180418c87;
    (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
              (pUVar39,STR__270fd88,(pUVar39->klass->vtable)._75_set_text.method);
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar39 = (pBVar9->fields).price, pUVar39 == (UnityEngine_UI_Text_o *)0x0)) ||
        (lVar23 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
        lVar23 == 0)) ||
       ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 == 0 ||
        (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar23,0)
        , lVar23 == 0)))) goto LAB_180418c87;
    UnityEngine_GameObject__SetActive(lVar23,0,0);
  }
  if ((uint)(pSVar6->fields)._size <= uVar38) goto LAB_180418c7f;
  pFVar8 = ((pSVar6->fields)._items)->m_Items[lVar36];
  if (pFVar8 == (FrameWork_ToolSaveData_o *)0x0) goto LAB_180418c87;
  local_res8[0] = (float)(pFVar8->fields).toolId;
  uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
  pSVar24 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar25,0);
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
  pUVar10 = (pBVar9->fields).icon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar18 = UnityEngine_Object__op_Inequality(pUVar10,0,0);
  if (cVar18 != '\0') {
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if (((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
        (pUVar10 = (pBVar9->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0)) ||
       (pUVar11 = (pUVar10->fields).m_Sprite, pUVar11 == (UnityEngine_Sprite_o *)0x0))
    goto LAB_180418c87;
    pSVar26 = (System_String_o *)UnityEngine_Object__get_name(pUVar11,0);
    if (pSVar26 != pSVar24) {
      if (((pSVar26 != (System_String_o *)0x0) && (pSVar24 != (System_String_o *)0x0)) &&
         (iVar34 = (pSVar26->fields).m_stringLength, iVar34 == (pSVar24->fields).m_stringLength)) {
        puVar33 = &(pSVar26->fields).m_firstChar;
        puVar37 = &(pSVar24->fields).m_firstChar;
        for (; 0xb < iVar34; iVar34 = iVar34 + -0xc) {
          if (((*(longlong *)puVar33 != *(longlong *)puVar37) ||
              (*(longlong *)(puVar33 + 4) != *(longlong *)(puVar37 + 4))) ||
             (*(longlong *)(puVar33 + 8) != *(longlong *)(puVar37 + 8))) {
            bVar15 = false;
            goto LAB_1804180a8;
          }
          puVar33 = puVar33 + 0xc;
          puVar37 = puVar37 + 0xc;
        }
        if (0 < iVar34) {
          lVar23 = (longlong)puVar37 - (longlong)puVar33;
          do {
            if (*(int *)puVar33 != *(int *)(lVar23 + (longlong)puVar33)) break;
            puVar33 = puVar33 + 2;
            iVar34 = iVar34 + -2;
          } while (0 < iVar34);
        }
        bVar15 = iVar34 < 1;
LAB_1804180a8:
        if (bVar15) goto LAB_18041838e;
      }
      pIVar27 = (Il2CppObject *)FUN_18011e230(ToolPanel_<>c__DisplayClass11_1_TypeInfo);
      if (pIVar27 == (Il2CppObject *)0x0) goto LAB_180418c87;
      pIVar27[1].monitor = pvVar19;
      *(uint *)&pIVar27[1].klass = uVar38;
      pSVar32 = (__this->fields).toolsItemlist;
      if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418c87;
      if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
      pBVar9 = ((pSVar32->fields)._items)->m_Items[(int)uVar38];
      if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
         (pUVar10 = (pBVar9->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_180418c87;
      UnityEngine_Behaviour__set_enabled(pUVar10,0,0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180418c87;
      pRVar12 = (pFVar2->fields).m_ResTools;
      pSVar28 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar16 = Method_ToolPanel_<>c__DisplayClass11_1_<OnWillShowPanel>b__0__;
      (pSVar28->fields).super.super.method_ptr =
           *Method_ToolPanel_<>c__DisplayClass11_1_<OnWillShowPanel>b__0__;
      (pSVar28->fields).super.super.method = (intptr_t)piVar16;
      (pSVar28->fields).super.super.m_target = pIVar27;
      if (pRVar12 == (ResTools_o *)0x0) goto LAB_180418c87;
      ResTools__LoadSprite(pRVar12,pSVar24,pSVar28,(MethodInfo *)0x0);
    }
  }
LAB_18041838e:
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
     (pUVar13 = (pBVar9->fields).go, pUVar13 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180418c87;
  uVar25 = UnityEngine_GameObject__GetComponent<Renderer>
                     (pUVar13,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar18 = UnityEngine_Object__op_Equality(uVar25,0,0);
  if (cVar18 != '\0') {
    pSVar32 = (__this->fields).toolsItemlist;
    if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
    goto LAB_180418c87;
    if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
    pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
    if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pUVar13 = (pBVar9->fields).go, pUVar13 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_180418c87;
    UnityEngine_GameObject__AddComponent<object>
              (pUVar13,Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
  }
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if (((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
      (pUVar13 = (pBVar9->fields).go, pUVar13 == (UnityEngine_GameObject_o *)0x0)) ||
     (lVar23 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar13,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
     lVar23 == 0)) goto LAB_180418c87;
  *(undefined8 *)(lVar23 + 0x28) = 0;
  *(uint *)((longlong)pvVar19 + 0x10) = uVar38;
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if (((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
      (pUVar13 = (pBVar9->fields).go, pUVar13 == (UnityEngine_GameObject_o *)0x0)) ||
     (lVar23 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar13,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
     lVar23 == 0)) goto LAB_180418c87;
  uVar25 = *(undefined8 *)(lVar23 + 0x28);
  lVar29 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar17 = Method_ToolPanel_<>c__DisplayClass11_0_<OnWillShowPanel>b__1__;
  *(undefined8 *)(lVar29 + 0x10) = *Method_ToolPanel_<>c__DisplayClass11_0_<OnWillShowPanel>b__1__;
  *(undefined8 **)(lVar29 + 0x28) = puVar17;
  *(void **)(lVar29 + 0x20) = pvVar19;
  plVar30 = (longlong *)System_Delegate__Combine(uVar25,lVar29);
  plVar31 = (longlong *)0x0;
  if (plVar30 != (longlong *)0x0) {
    if ((UnityEngine_Events_UnityAction_c *)*plVar30 == UnityEngine_Events_UnityAction_TypeInfo) {
      plVar31 = plVar30;
    }
    if (plVar31 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
  }
  *(longlong **)(lVar23 + 0x28) = plVar31;
  pSVar32 = (__this->fields).toolsItemlist;
  if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
  goto LAB_180418c87;
  if ((uint)(pSVar32->fields)._size <= uVar38) goto LAB_180418c7f;
  pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar36];
  if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
     ((pBVar9->fields).go == (UnityEngine_GameObject_o *)0x0)) goto LAB_180418c87;
  UnityEngine_GameObject__SetActive();
  lVar36 = lVar36 + 1;
  uVar35 = uVar38;
  uVar38 = uVar38 + 1;
  goto LAB_180417690;
LAB_180418593:
  uVar35 = uVar35 + 1;
  if (pSVar7 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0) {
    if (0 < (pSVar7->fields)._size) {
      lVar23 = (longlong)(int)uVar35;
      lVar36 = 0;
      for (uVar38 = 0; uVar1 = (pSVar7->fields)._size, (int)uVar38 < (int)uVar1; uVar38 = uVar38 + 1
          ) {
        if (uVar1 <= uVar38) {
LAB_180418c7f:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar14 = ((pSVar7->fields)._items)->m_Items[lVar36];
        if (pSVar14 == (SmallFoodInfo_o *)0x0) goto LAB_180418c87;
        pIVar20 = SmallFoodInfo__get_config(pSVar14,(MethodInfo *)0x0);
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
        (pBVar9->fields).config = pIVar20;
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if ((pIVar20 == (ItemToolConfig_o *)0x0) || (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0))
        goto LAB_180418c87;
        (pBVar9->fields).itemid = (pIVar20->fields).itemID;
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
        pUVar39 = (pBVar9->fields).Durability;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar22 == (System_Object_array *)0x0) goto LAB_180418c87;
        if ((STR____27327f8 != (Il2CppObject *)0x0) &&
           (lVar29 = FUN_18011e180(STR____27327f8,(((pSVar22->obj).klass)->_1).element_class),
           lVar29 == 0)) {
          uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        if ((int)pSVar22->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pSVar22->m_Items[0] = STR____27327f8;
        if (pLVar21 == (LanguageTools_o *)0x0) goto LAB_180418c87;
        pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
        if ((uint)(pSVar7->fields)._size <= uVar38) goto LAB_180418c7f;
        pSVar14 = ((pSVar7->fields)._items)->m_Items[lVar36];
        if (pSVar14 == (SmallFoodInfo_o *)0x0) goto LAB_180418c87;
        local_res8[0] = (float)(pSVar14->fields).num;
        uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar25 = System_String__Format(STR__0_D2__2732790,uVar25,0);
        uVar25 = System_String__Concat(pSVar24,STR___26dba48,uVar25,0);
        if (pUVar39 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180418c87;
        (*(pUVar39->klass->vtable)._75_set_text.methodPtr)
                  (pUVar39,uVar25,(pUVar39->klass->vtable)._75_set_text.method);
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
             (pUVar39 = (pBVar9->fields).Durability, pUVar39 == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar29 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar39,0),
            lVar29 == 0)) ||
           ((lVar29 = UnityEngine_Transform__GetParent(lVar29,0), lVar29 == 0 ||
            (lVar29 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar29,0), lVar29 == 0)))) goto LAB_180418c87;
        UnityEngine_GameObject__SetActive(lVar29,1,0);
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
        (pBVar9->fields).isDrag = false;
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if ((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (pUVar39 = (pBVar9->fields).price, pUVar39 == (UnityEngine_UI_Text_o *)0x0))
        goto LAB_180418c87;
        (*(pUVar39->klass->vtable)._75_set_text.methodPtr)();
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if ((((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
             ((pBVar9->fields).price == (UnityEngine_UI_Text_o *)0x0)) ||
            (lVar29 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(),
            lVar29 == 0)) ||
           ((lVar29 = UnityEngine_Transform__GetParent(lVar29), lVar29 == 0 ||
            (lVar29 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar29), lVar29 == 0)))) goto LAB_180418c87;
        UnityEngine_GameObject__SetActive(lVar29);
        if ((uint)(pSVar7->fields)._size <= uVar38) goto LAB_180418c7f;
        pSVar14 = ((pSVar7->fields)._items)->m_Items[lVar36];
        if ((pSVar14 == (SmallFoodInfo_o *)0x0) ||
           (pIVar20 = SmallFoodInfo__get_config(pSVar14,(MethodInfo *)0x0),
           pIVar20 == (ItemToolConfig_o *)0x0)) goto LAB_180418c87;
        local_res8[0] = (float)(pIVar20->fields).itemID;
        uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
        pSVar24 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar25);
        pSVar32 = (__this->fields).toolsItemlist;
        if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
        goto LAB_180418c87;
        if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
        pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
        if (pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) goto LAB_180418c87;
        pUVar10 = (pBVar9->fields).icon;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar18 = UnityEngine_Object__op_Inequality(pUVar10,0);
        if (cVar18 != '\0') {
          pSVar32 = (__this->fields).toolsItemlist;
          if (pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
          goto LAB_180418c87;
          if ((uint)(pSVar32->fields)._size <= uVar35) goto LAB_180418c7f;
          pBVar9 = ((pSVar32->fields)._items)->m_Items[lVar23];
          if (((pBVar9 == (BuyToolPanel_ToolItme_o *)0x0) ||
              (pUVar10 = (pBVar9->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0)) ||
             (pUVar11 = (pUVar10->fields).m_Sprite, pUVar11 == (UnityEngine_Sprite_o *)0x0))
          goto LAB_180418c87;
          pSVar26 = (System_String_o *)UnityEngine_Object__get_name(pUVar11,0);
          if (pSVar26 != pSVar24) {
            if (((pSVar26 != (System_String_o *)0x0) && (pSVar24 != (System_String_o *)0x0)) &&
               (iVar34 = (pSVar26->fields).m_stringLength,
               iVar34 == (pSVar24->fields).m_stringLength)) {
              puVar33 = &(pSVar26->fields).m_firstChar;
              puVar37 = &(pSVar24->fields).m_firstChar;
              for (; 0xb < iVar34; iVar34 = iVar34 + -0xc) {
                if (((*(longlong *)puVar33 != *(longlong *)puVar37) ||
                    (*(longlong *)(puVar33 + 4) != *(longlong *)(puVar37 + 4))) ||
                   (*(longlong *)(puVar33 + 8) != *(longlong *)(puVar37 + 8))) {
                  bVar15 = false;
                  goto LAB_180418a88;
                }
                puVar33 = puVar33 + 0xc;
                puVar37 = puVar37 + 0xc;
              }
              if (0 < iVar34) {
                lVar29 = (longlong)puVar37 - (longlong)puVar33;
                do {
                  if (*(int *)puVar33 != *(int *)((longlong)puVar33 + lVar29)) break;
                  puVar33 = puVar33 + 2;
                  iVar34 = iVar34 + -2;
                } while (0 < iVar34);
              }
              bVar15 = iVar34 < 1;
LAB_180418a88:
              if (bVar15) goto LAB_180418b48;
            }
            pIVar27 = (Il2CppObject *)FUN_18011e230(ToolPanel_<>c__DisplayClass11_2_TypeInfo);
            if (pIVar27 == (Il2CppObject *)0x0) goto LAB_180418c87;
            pIVar27[1].monitor = __this;
            *(uint *)&pIVar27[1].klass = uVar35;
            pSVar32 = (__this->fields).toolsItemlist;
            if (((pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
                (lVar29 = FUN_180002a10(pSVar32,uVar35), lVar29 == 0)) ||
               (*(longlong *)(lVar29 + 0x20) == 0)) goto LAB_180418c87;
            UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar29 + 0x20),0,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180418c87;
            pRVar12 = (pFVar2->fields).m_ResTools;
            pSVar28 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar16 = Method_ToolPanel_<>c__DisplayClass11_2_<OnWillShowPanel>b__2__;
            (pSVar28->fields).super.super.method_ptr =
                 *Method_ToolPanel_<>c__DisplayClass11_2_<OnWillShowPanel>b__2__;
            (pSVar28->fields).super.super.method = (intptr_t)piVar16;
            (pSVar28->fields).super.super.m_target = pIVar27;
            if (pRVar12 == (ResTools_o *)0x0) goto LAB_180418c87;
            ResTools__LoadSprite(pRVar12,pSVar24,pSVar28,(MethodInfo *)0x0);
          }
        }
LAB_180418b48:
        pSVar32 = (__this->fields).toolsItemlist;
        if (((pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar29 = FUN_180002a10(pSVar32,uVar35), lVar29 == 0)) ||
           (*(longlong *)(lVar29 + 0x18) == 0)) goto LAB_180418c87;
        uVar25 = UnityEngine_GameObject__GetComponent<Renderer>
                           (*(longlong *)(lVar29 + 0x18),
                            Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar18 = UnityEngine_Object__op_Equality(uVar25,0);
        if (cVar18 != '\0') {
          pSVar32 = (__this->fields).toolsItemlist;
          if (((pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
              (lVar29 = FUN_180002a10(pSVar32,uVar35), lVar29 == 0)) ||
             (*(longlong *)(lVar29 + 0x18) == 0)) goto LAB_180418c87;
          UnityEngine_GameObject__AddComponent<object>
                    (*(longlong *)(lVar29 + 0x18),
                     Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
        }
        pSVar32 = (__this->fields).toolsItemlist;
        if (((pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar29 = FUN_180002a10(pSVar32,uVar35), lVar29 == 0)) ||
           ((*(longlong *)(lVar29 + 0x18) == 0 ||
            (lVar29 = UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(lVar29 + 0x18),
                                 Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
            lVar29 == 0)))) goto LAB_180418c87;
        *(undefined8 *)(lVar29 + 0x28) = 0;
        pSVar32 = (__this->fields).toolsItemlist;
        if (((pSVar32 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
            (lVar29 = FUN_180002a10(pSVar32,uVar35), lVar29 == 0)) ||
           (*(longlong *)(lVar29 + 0x18) == 0)) goto LAB_180418c87;
        UnityEngine_GameObject__SetActive();
        uVar35 = uVar35 + 1;
        lVar23 = lVar23 + 1;
        lVar36 = lVar36 + 1;
      }
    }
    return;
  }
LAB_180418c87:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ToolPanel$$HidePanel @ 180418d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__HidePanel(ToolPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c3087 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3087 = '\x01';
  }
  pSVar4 = (__this->fields).toolsItemlist;
  if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418ecb;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_180418ecb;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar1,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).toolsItemlist;
      if (pSVar4 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180418ecb;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar6 = (*DAT_1826cda70)(__this);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180418eb1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_180418ecb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ToolPanel$$ShowPanel @ 180418f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__ShowPanel(ToolPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar5;
  BuyToolPanel_ToolItme_o *pBVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Toggle_o *pUVar9;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong *plVar15;
  float fVar16;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30a9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a9 = '\x01';
  }
  ToolPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(__this);
  if (lVar13 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar13);
    pUVar1 = (__this->fields).MoneyTxt;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
      fVar16 = (pPVar4->fields)._money;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar16 = Tools__FloatToN2(fVar16,(MethodInfo *)0x0);
      uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar14 = System_Number__FormatSingle(fVar16,0,uVar14,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar14,(pUVar1->klass->vtable)._75_set_text.method);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cdc30 = pcVar12;
        }
        lVar13 = (*DAT_1826cdc30)(__this);
        if (lVar13 != 0) {
          lVar13 = UnityEngine_Transform__Find(lVar13,STR_Scroll_View_2731b50,0);
          if (lVar13 != 0) {
            plVar15 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar13,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
            if (plVar15 != (longlong *)0x0) {
              (**(code **)(*plVar15 + 0x440))(plVar15,0,0,*(undefined8 *)(*plVar15 + 0x448));
              (**(code **)(*plVar15 + 0x440))
                        (plVar15,DAT_182365f50,1,*(undefined8 *)(*plVar15 + 0x448));
              pSVar5 = (__this->fields).toolsItemlist;
              if (pSVar5 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                if ((pSVar5->fields)._size == 0) goto LAB_180419316;
                pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                if ((pBVar6 != (BuyToolPanel_ToolItme_o *)0x0) &&
                   (pUVar7 = (pBVar6->fields).go, pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                  if (DAT_1826cc9b8 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cc9b8 = pcVar12;
                  }
                  cVar11 = (*DAT_1826cc9b8)(pUVar7);
                  if (cVar11 == '\0') {
                    pUVar8 = (__this->fields).equipBtn;
                    if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar12 == (code *)0x0) {
                          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826cda70 = pcVar12;
                      }
                      lVar13 = (*DAT_1826cda70)(pUVar8);
                      if (lVar13 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar12 == (code *)0x0) {
                            uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826ccce0 = pcVar12;
                        }
                        (*DAT_1826ccce0)(lVar13,0);
                        pUVar1 = (__this->fields).title;
                        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method
                                    );
                          pUVar1 = (__this->fields).desc;
                          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar1,STR__270fd88,
                                       (pUVar1->klass->vtable)._75_set_text.method);
                            pUVar1 = (__this->fields).labeldesc;
                            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180419289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar1,STR__270fd88,
                                         (pUVar1->klass->vtable)._75_set_text.method);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    pSVar5 = (__this->fields).toolsItemlist;
                    if (pSVar5 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                      if ((pSVar5->fields)._size == 0) {
LAB_180419316:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                      if ((pBVar6 != (BuyToolPanel_ToolItme_o *)0x0) &&
                         (pUVar9 = (pBVar6->fields).to, pUVar9 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        UnityEngine_UI_Toggle__Set(pUVar9,1,1,0);
                        pSVar5 = (__this->fields).toolsItemlist;
                        if (pSVar5 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
                                      0x0) {
                          if ((pSVar5->fields)._size == 0) goto LAB_180419316;
                          pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                          if (((pBVar6 != (BuyToolPanel_ToolItme_o *)0x0) &&
                              (pUVar9 = (pBVar6->fields).to,
                              pUVar9 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                             (pUVar10 = (pUVar9->fields).onValueChanged,
                             pUVar10 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEvent<bool>__Invoke
                                      (pUVar10,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__
                                      );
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


// ==== ToolPanel$$SetToggleValue @ 1804193b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__SetToggleValue(ToolPanel_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  int iVar1;
  ItemToolConfig_o *pIVar2;
  System_String_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  char cVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  BasicLableConfig_o *pBVar13;
  UnityEngine_UI_Text_c *pUVar14;
  code *pcVar15;
  ButtonSwapSpriteTrigger_o *pBVar16;
  ButtonTrigger_o *pBVar17;
  longlong *plVar18;
  UnityEngine_GameObject_o *pUVar19;
  undefined8 uVar20;
  UnityEngine_UI_Text_o *pUVar21;
  Il2CppObject *pIVar22;
  UnityEngine_UI_Button_o *pUVar23;
  
  if (DAT_1826c30ec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ec = '\x01';
  }
  if ((item == (BuyToolPanel_ToolItme_o *)0x0) ||
     (pIVar2 = (item->fields).config, pIVar2 == (ItemToolConfig_o *)0x0)) goto LAB_180419e9b;
  pSVar12 = (pIVar2->fields).itemName;
  pSVar3 = (pIVar2->fields).itemInfo;
  pUVar21 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_180419e9b;
  if ((pSVar12 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
  if ((pLVar9 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
     pUVar21 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180419e9b;
  (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar12);
  pUVar21 = (__this->fields).desc;
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar10 == (System_Object_array *)0x0) goto LAB_180419e9b;
  if ((pSVar3 != (System_String_o *)0x0) &&
     (lVar11 = FUN_18011e180(pSVar3,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  if ((int)pSVar10->max_length == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar10->m_Items[0] = (Il2CppObject *)pSVar3;
  if ((pLVar9 == (LanguageTools_o *)0x0) ||
     (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
     pUVar21 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180419e9b;
  (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar12);
  (__this->fields).curselectItem = item;
  pIVar2 = (item->fields).config;
  if (pIVar2 == (ItemToolConfig_o *)0x0) goto LAB_180419e9b;
  iVar1 = (pIVar2->fields).itemType;
  if ((iVar1 == 0x28) || (iVar1 == 0x32)) {
    pUVar21 = (__this->fields).labeldesc;
    if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180419e9b;
    pUVar14 = pUVar21->klass;
LAB_1804196b9:
    (*(pUVar14->vtable)._75_set_text.methodPtr)(pUVar21,STR__270fd88);
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar4->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180419e9b;
    pBVar13 = FrameWork_DataManager__GetBasicLabelConfig
                        (__this_00,(pIVar2->fields).itemSkill,(MethodInfo *)0x0);
    pUVar21 = (__this->fields).labeldesc;
    if (pBVar13 == (BasicLableConfig_o *)0x0) {
      if (pUVar21 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180419e9b;
      pUVar14 = pUVar21->klass;
      goto LAB_1804196b9;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar12 = (pBVar13->fields).LableInfo;
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180419e9b;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       pUVar21 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180419e9b;
    (*(pUVar21->klass->vtable)._75_set_text.methodPtr)(pUVar21,pSVar12);
  }
  pIVar2 = (item->fields).config;
  if (pIVar2 == (ItemToolConfig_o *)0x0) goto LAB_180419e9b;
  iVar1 = (pIVar2->fields).itemType;
  if (iVar1 == 0x3c) {
    if (((((__this->fields).equipBtn != (UnityEngine_UI_Button_o *)0x0) &&
         (pBVar16 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
         pBVar16 != (ButtonSwapSpriteTrigger_o *)0x0)) &&
        (ButtonSwapSpriteTrigger__OnPointerExit
                   (pBVar16,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0),
        (__this->fields).equipBtn != (UnityEngine_UI_Button_o *)0x0)) &&
       (pBVar17 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
       pBVar17 != (ButtonTrigger_o *)0x0)) {
      ButtonTrigger__OnPointerExit
                (pBVar17,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
      pUVar23 = (__this->fields).equipBtn;
      if (pUVar23 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar15 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar15;
        }
        lVar11 = (*DAT_1826cda70)(pUVar23);
        if (lVar11 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar15 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar15;
          }
          (*DAT_1826ccce0)(lVar11,0);
          return;
        }
      }
    }
    goto LAB_180419e9b;
  }
  if (iVar1 == 10) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
        (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) goto LAB_180419e9b;
    if ((pPVar7->fields)._toolid != (item->fields).itemid) goto LAB_180419a30;
LAB_1804197a2:
    pUVar23 = (__this->fields).equipBtn;
    if (pUVar23 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180419e9b;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    lVar11 = (*DAT_1826cda70)(pUVar23);
    if (lVar11 == 0) goto LAB_180419e9b;
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cc9b8 = pcVar15;
    }
    cVar8 = (*DAT_1826cc9b8)(lVar11);
    if (cVar8 == '\0') {
      pUVar23 = (__this->fields).equipBtn;
      if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
         (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (pUVar23,0), lVar11 == 0)) goto LAB_180419e9b;
      UnityEngine_GameObject__SetActive(lVar11,1);
    }
    if (((((__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0) ||
         (pBVar16 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
         pBVar16 == (ButtonSwapSpriteTrigger_o *)0x0)) ||
        (ButtonSwapSpriteTrigger__OnPointerExit
                   (pBVar16,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0),
        (__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0)) ||
       (pBVar17 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
       pBVar17 == (ButtonTrigger_o *)0x0)) goto LAB_180419e9b;
    ButtonTrigger__OnPointerExit
              (pBVar17,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
    pUVar23 = (__this->fields).equipBtn;
    if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
       (plVar18 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar23,0),
       plVar18 == (longlong *)0x0)) goto LAB_180419e9b;
    (**(code **)(*plVar18 + 0x2c0))(plVar18,0);
    pUVar23 = (__this->fields).equipBtn;
    if (pUVar23 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180419e9b;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar15 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cdc30 = pcVar15;
    }
    lVar11 = (*DAT_1826cdc30)(pUVar23);
    if ((lVar11 == 0) ||
       (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))
    goto LAB_180419e9b;
    plVar18 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180419e9b;
    if ((STR_____2732f90 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR_____2732f90,(((pSVar10->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pIVar22 = STR_____2732f90;
    if ((int)pSVar10->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
LAB_1804199bb:
    pSVar10->m_Items[0] = pIVar22;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       plVar18 == (longlong *)0x0)) goto LAB_180419e9b;
    (**(code **)(*plVar18 + 0x5e0))(plVar18,pSVar12,*(undefined8 *)(*plVar18 + 0x5e8));
  }
  else {
    if (iVar1 == 0x14) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
             (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))))
      goto LAB_180419e9b;
      if ((pPVar7->fields)._phoneid == (item->fields).itemid) goto LAB_1804197a2;
    }
    if (iVar1 == 0x1e) {
      if (((((__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0) ||
           (pBVar16 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
           pBVar16 == (ButtonSwapSpriteTrigger_o *)0x0)) ||
          (ButtonSwapSpriteTrigger__OnPointerExit
                     (pBVar16,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0),
          (__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0)) ||
         (pBVar17 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
         pBVar17 == (ButtonTrigger_o *)0x0)) goto LAB_180419e9b;
      ButtonTrigger__OnPointerExit
                (pBVar17,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
      pUVar23 = (__this->fields).equipBtn;
    }
    else {
      if ((iVar1 != 0x28) && (iVar1 != 0x32)) {
LAB_180419a30:
        pUVar23 = (__this->fields).equipBtn;
        if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
           (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar23,0), lVar11 == 0)) goto LAB_180419e9b;
        cVar8 = UnityEngine_GameObject__get_activeSelf(lVar11,0);
        if (cVar8 == '\0') {
          pUVar23 = (__this->fields).equipBtn;
          if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
             (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar23,0), lVar11 == 0)) goto LAB_180419e9b;
          UnityEngine_GameObject__SetActive(lVar11,1,0);
        }
        pUVar23 = (__this->fields).equipBtn;
        if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
           (plVar18 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar23,0),
           plVar18 == (longlong *)0x0)) goto LAB_180419e9b;
        (**(code **)(*plVar18 + 0x2c0))(plVar18,1);
        pUVar23 = (__this->fields).equipBtn;
        if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
           ((lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar23,0),
            lVar11 == 0 ||
            (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))))
        goto LAB_180419e9b;
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_180419e9b;
        if ((STR____2732fe8 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____2732fe8,(((pSVar10->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pIVar22 = STR____2732fe8;
        if ((int)pSVar10->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        goto LAB_1804199bb;
      }
      if (((((__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0) ||
           (pBVar16 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
           pBVar16 == (ButtonSwapSpriteTrigger_o *)0x0)) ||
          (ButtonSwapSpriteTrigger__OnPointerExit
                     (pBVar16,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0),
          (__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0)) ||
         (pBVar17 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
         pBVar17 == (ButtonTrigger_o *)0x0)) goto LAB_180419e9b;
      ButtonTrigger__OnPointerExit
                (pBVar17,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
      pUVar23 = (__this->fields).equipBtn;
      if ((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
         (plVar18 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar23,0),
         plVar18 == (longlong *)0x0)) goto LAB_180419e9b;
      (**(code **)(*plVar18 + 0x2c0))(plVar18);
      pIVar2 = (item->fields).config;
      if (pIVar2 == (ItemToolConfig_o *)0x0) goto LAB_180419e9b;
      pUVar23 = (__this->fields).equipBtn;
      if ((pIVar2->fields).itemID != 0x2336) {
        if (pUVar23 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180419e9b;
        pUVar19 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                            (pUVar23,0);
        Extension__SetVisable(pUVar19,true,(MethodInfo *)0x0);
        pUVar23 = (__this->fields).equipBtn;
        if (((pUVar23 == (UnityEngine_UI_Button_o *)0x0) ||
            (lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar23,0),
            lVar11 == 0)) ||
           (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 == 0))
        goto LAB_180419e9b;
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_180419e9b;
        if ((STR____27329e0 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____27329e0,(((pSVar10->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pIVar22 = STR____27329e0;
        if ((int)pSVar10->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        goto LAB_1804199bb;
      }
    }
    if (pUVar23 == (UnityEngine_UI_Button_o *)0x0) {
LAB_180419e9b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar19 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
    Extension__SetVisable(pUVar19,false,(MethodInfo *)0x0);
  }
  return;
}


// ==== ToolPanel$$.ctor @ 180419fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel___ctor(ToolPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3114 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3114 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyToolPanel_ToolItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ToolPanel$$<OnInit>b__9_0 @ 18041a040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel__<OnInit>b__9_0(ToolPanel_o *__this,MethodInfo *method)

{
  BuyToolPanel_ToolItme_o *pBVar1;
  ItemToolConfig_o *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  UnityEngine_UI_Button_o *pUVar7;
  FrameWork_UIManager_o *pFVar8;
  UnityEngine_UI_Text_o *pUVar9;
  FriendInfo_o *pFVar10;
  PlayerConf_o *pPVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  FrameWork_DataManager_o *__this_01;
  MainPlayerInfoPanel_o *pMVar13;
  PlayerAttributePanel_o *__this_02;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_UI_Toggle_o *pUVar16;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar17;
  char cVar18;
  int iVar19;
  System_Object_array *pSVar20;
  ButtonSwapSpriteTrigger_o *__this_03;
  ButtonTrigger_o *__this_04;
  longlong *plVar21;
  longlong lVar22;
  LanguageTools_o *pLVar23;
  System_Object_array *pars;
  System_String_o *pSVar24;
  undefined8 uVar25;
  Il2CppObject *pIVar26;
  FoodConfig_o *pFVar27;
  code *pcVar28;
  undefined8 uVar29;
  int32_t iVar30;
  int iVar31;
  FrameWork_MessageManager_o *pFVar32;
  int local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c3072 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c2e4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3072 = '\x01';
  }
  pBVar1 = (__this->fields).curselectItem;
  if ((pBVar1 == (BuyToolPanel_ToolItme_o *)0x0) ||
     (pIVar2 = (pBVar1->fields).config, pIVar2 == (ItemToolConfig_o *)0x0)) goto LAB_18041afcd;
  iVar19 = (pIVar2->fields).itemType;
  if (iVar19 == 0x28) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18041afcd;
    pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
    if (pPVar5 == (PlayerDataSystem_o *)0x0) goto LAB_18041afcd;
    iVar19 = PlayerDataSystem__RemoveFood(pPVar5,(pIVar2->fields).itemID,1,(MethodInfo *)0x0);
  }
  else {
    if (iVar19 != 0x32) {
      if ((pBVar1->fields).durabilityValue <= 0.0) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          pFVar8 = (pFVar3->fields).m_UIManager;
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR________________2732e98 != (Il2CppObject *)0x0) &&
               (lVar22 = FUN_18011e180(STR________________2732e98,
                                       (((pars->obj).klass)->_1).element_class), lVar22 == 0)) {
              uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            if ((int)pars->max_length == 0) {
              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar29,0);
            }
            pars->m_Items[0] = STR________________2732e98;
            if ((pLVar23 != (LanguageTools_o *)0x0) &&
               (pSVar24 = LanguageTools__GetLanguage(pLVar23,pars,(MethodInfo *)0x0),
               pSVar20 != (System_Object_array *)0x0)) {
              if ((pSVar24 != (System_String_o *)0x0) &&
                 (lVar22 = FUN_18011e180(pSVar24,(((pSVar20->obj).klass)->_1).element_class),
                 lVar22 == 0)) {
                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar29,0);
              }
              if ((int)pSVar20->max_length == 0) {
                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar29,0);
              }
              pSVar20->m_Items[0] = (Il2CppObject *)pSVar24;
              if (pFVar8 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(pFVar8,0xc,false,pSVar20,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_18041afcd;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (iVar19 == 0x14) {
        if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 == (PlayerDataSystem_o *)0x0)) ||
           (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))
        goto LAB_18041afcd;
        PlayerDataModel__set_PhoneID(pPVar6,(pBVar1->fields).itemid,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
        pFVar32 = (pFVar3->fields).m_MessageManager;
        pSVar20 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar32 == (FrameWork_MessageManager_o *)0x0) goto LAB_18041afcd;
        iVar30 = 0x13a1;
      }
      else {
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar3->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_18041afcd;
        FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
            || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
           )) goto LAB_18041afcd;
        pPVar6 = (pPVar5->fields).model;
        pBVar1 = (__this->fields).curselectItem;
        if ((pBVar1 == (BuyToolPanel_ToolItme_o *)0x0) ||
           (iVar19 = (pBVar1->fields).itemid, pPVar6 == (PlayerDataModel_o *)0x0))
        goto LAB_18041afcd;
        if (iVar19 != (pPVar6->fields)._toolid) {
          (pPVar6->fields)._toolid = iVar19;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
        pFVar32 = (pFVar3->fields).m_MessageManager;
        pSVar20 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar32 == (FrameWork_MessageManager_o *)0x0) goto LAB_18041afcd;
        iVar30 = 0x13a0;
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar32,iVar30,pSVar20,(MethodInfo *)0x0);
      if (((((__this->fields).equipBtn != (UnityEngine_UI_Button_o *)0x0) &&
           (__this_03 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>()
           , __this_03 != (ButtonSwapSpriteTrigger_o *)0x0)) &&
          (ButtonSwapSpriteTrigger__OnPointerExit
                     (__this_03,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0
                     ), (__this->fields).equipBtn != (UnityEngine_UI_Button_o *)0x0)) &&
         (__this_04 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
         __this_04 != (ButtonTrigger_o *)0x0)) {
        ButtonTrigger__OnPointerExit
                  (__this_04,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
        pUVar7 = (__this->fields).equipBtn;
        if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
           (plVar21 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar7,0),
           plVar21 != (longlong *)0x0)) {
          (**(code **)(*plVar21 + 0x2c0))(plVar21,0);
          pUVar7 = (__this->fields).equipBtn;
          if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
             ((lVar22 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar7,0),
              lVar22 != 0 &&
              (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Text_2712788), lVar22 != 0)))) {
            plVar21 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar20 != (System_Object_array *)0x0) {
              if ((STR_____2732f90 != (Il2CppObject *)0x0) &&
                 (lVar22 = FUN_18011e180(STR_____2732f90,(((pSVar20->obj).klass)->_1).element_class)
                 , lVar22 == 0)) {
                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar29,0);
              }
              if ((int)pSVar20->max_length == 0) {
                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar29,0);
              }
              pSVar20->m_Items[0] = STR_____2732f90;
              if ((pLVar23 != (LanguageTools_o *)0x0) &&
                 (LanguageTools__GetLanguage(pLVar23,pSVar20,(MethodInfo *)0x0),
                 plVar21 != (longlong *)0x0)) {
                (**(code **)(*plVar21 + 0x5e0))(plVar21);
                ToolPanel__UpdateToolPanel(__this,(BuyToolPanel_ToolItme_o *)0x0,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      goto LAB_18041afcd;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18041afcd;
    pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
    if (pPVar5 == (PlayerDataSystem_o *)0x0) goto LAB_18041afcd;
    iVar19 = PlayerDataSystem__RemoveTools(pPVar5,(pIVar2->fields).itemID,1,(MethodInfo *)0x0);
  }
  pBVar1 = (__this->fields).curselectItem;
  if (pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) {
    pUVar9 = (pBVar1->fields).Durability;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar23 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar20 != (System_Object_array *)0x0) {
      if ((STR____27327f8 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR____27327f8,(((pSVar20->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar29,0);
      }
      pSVar20->m_Items[0] = STR____27327f8;
      if (pLVar23 != (LanguageTools_o *)0x0) {
        pSVar24 = LanguageTools__GetLanguage(pLVar23,pSVar20,(MethodInfo *)0x0);
        local_res8[0] = iVar19;
        uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar29 = STR__0_D2__2732790;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694ea0(&local_68,uVar25);
        local_48 = local_68;
        uStack_40 = uStack_60;
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        uVar29 = System_String__FormatHelper(0,uVar29,&local_48,0);
        uVar29 = System_String__Concat(pSVar24,STR___26dba48,uVar29,0);
        if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar29);
          pBVar1 = (__this->fields).curselectItem;
          if ((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
             (pIVar2 = (pBVar1->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) {
            iVar31 = (pIVar2->fields).gratification;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (((pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                 (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0
                 )) && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
              pFVar10 = (pPVar6->fields).curFriend;
              if ((pFVar10 != (FriendInfo_o *)0x0) && ((pFVar10->fields).npcid == 0x7594)) {
                iVar31 = iVar31 + 2;
              }
              pPVar11 = (pFVar4->fields).PlayerConf;
              if ((pPVar11 != (PlayerConf_o *)0x0) &&
                 (pSVar12 = (pPVar11->fields).unlabellist,
                 pSVar12 != (System_Collections_Generic_List_int__o *)0x0)) {
                cVar18 = FUN_180002540(pSVar12,0x3fa);
                if (cVar18 != '\0') {
                  iVar31 = iVar31 + 5;
                }
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                    (pPVar11 = (pFVar4->fields).PlayerConf, pPVar11 != (PlayerConf_o *)0x0)) &&
                   ((pPVar11->fields).unlabellist != (System_Collections_Generic_List_int__o *)0x0))
                {
                  cVar18 = FUN_180002540();
                  if (cVar18 != '\0') {
                    iVar31 = (int)((float)iVar31 * DAT_182365e84);
                  }
                  if (iVar31 != 0) {
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
                    pFVar32 = (pFVar3->fields).m_MessageManager;
                    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    local_res8[0] = 0xb;
                    pIVar26 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                    if (pSVar20 == (System_Object_array *)0x0) goto LAB_18041afcd;
                    if ((pIVar26 != (Il2CppObject *)0x0) &&
                       (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).element_class),
                       lVar22 == 0)) {
                      uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar29,0);
                    }
                    if ((int)pSVar20->max_length == 0) {
                      uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar29,0);
                    }
                    pSVar20->m_Items[0] = pIVar26;
                    uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar26 = (Il2CppObject *)System_Number__FormatInt32(iVar31,0,uVar29);
                    if ((pIVar26 != (Il2CppObject *)0x0) &&
                       (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).element_class),
                       lVar22 == 0)) {
                      uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar29,0);
                    }
                    if ((uint)pSVar20->max_length < 2) {
                      uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar29,0);
                    }
                    pSVar20->m_Items[1] = pIVar26;
                    if (pFVar32 == (FrameWork_MessageManager_o *)0x0) goto LAB_18041afcd;
                    FrameWork_MessageManager__DispatchMessageNoDelay
                              (pFVar32,0xbb9,pSVar20,(MethodInfo *)0x0);
                  }
                  pBVar1 = (__this->fields).curselectItem;
                  if ((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
                     (pIVar2 = (pBVar1->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) {
                    if ((pIVar2->fields).satiety != 0) {
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
                      pFVar32 = (pFVar3->fields).m_MessageManager;
                      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      local_res8[0] = 1;
                      pIVar26 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                      if (pSVar20 == (System_Object_array *)0x0) goto LAB_18041afcd;
                      if ((pIVar26 != (Il2CppObject *)0x0) &&
                         (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).element_class)
                         , lVar22 == 0)) {
                        uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar29,0);
                      }
                      if ((int)pSVar20->max_length == 0) {
                        uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar29,0);
                      }
                      pSVar20->m_Items[0] = pIVar26;
                      pBVar1 = (__this->fields).curselectItem;
                      if ((pBVar1 == (BuyToolPanel_ToolItme_o *)0x0) ||
                         (pIVar2 = (pBVar1->fields).config, pIVar2 == (ItemToolConfig_o *)0x0))
                      goto LAB_18041afcd;
                      iVar30 = (pIVar2->fields).satiety;
                      uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      pIVar26 = (Il2CppObject *)System_Number__FormatInt32(iVar30,0,uVar29);
                      if ((pIVar26 != (Il2CppObject *)0x0) &&
                         (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).element_class)
                         , lVar22 == 0)) {
                        uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar29,0);
                      }
                      if ((uint)pSVar20->max_length < 2) {
                        uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar29,0);
                      }
                      pSVar20->m_Items[1] = pIVar26;
                      if (pFVar32 == (FrameWork_MessageManager_o *)0x0) goto LAB_18041afcd;
                      FrameWork_MessageManager__DispatchMessageNoDelay
                                (pFVar32,0xbb9,pSVar20,(MethodInfo *)0x0);
                    }
                    pBVar1 = (__this->fields).curselectItem;
                    if ((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
                       (pIVar2 = (pBVar1->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) {
                      if ((pIVar2->fields).itemType == 0x28) {
                        iVar30 = (pIVar2->fields).itemSkill;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                           (__this_01 = (pFVar3->fields).m_DataManager,
                           __this_01 == (FrameWork_DataManager_o *)0x0)) goto LAB_18041afcd;
                        pFVar27 = FrameWork_DataManager__GetFoodConfig
                                            (__this_01,iVar30,(MethodInfo *)0x0);
                        if (pFVar27 != (FoodConfig_o *)0x0) {
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                               (pFVar4 = (pFVar3->fields).m_PlayerManager,
                               pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                              pPVar5 == (PlayerDataSystem_o *)0x0)) ||
                             ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0
                              || ((pPVar6->fields).activeFoodList ==
                                  (System_Collections_Generic_List_int__o *)0x0))))
                          goto LAB_18041afcd;
                          cVar18 = FUN_180002540();
                          if (cVar18 == '\0') {
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                               ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                                pPVar5 == (PlayerDataSystem_o *)0x0 ||
                                ((pPVar6 = (pPVar5->fields).model,
                                 pPVar6 == (PlayerDataModel_o *)0x0 ||
                                 (pSVar12 = (pPVar6->fields).activeFoodList,
                                 pSVar12 == (System_Collections_Generic_List_int__o *)0x0))))))
                            goto LAB_18041afcd;
                            FUN_180003cf0(pSVar12,iVar30);
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
                            pFVar32 = (pFVar3->fields).m_MessageManager;
                            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
                            pIVar26 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                            if (pSVar20 == (System_Object_array *)0x0) goto LAB_18041afcd;
                            if ((pIVar26 != (Il2CppObject *)0x0) &&
                               (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).
                                                               element_class), lVar22 == 0)) {
                              uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar29,0);
                            }
                            if ((int)pSVar20->max_length == 0) {
                              uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar29,0);
                            }
                            pSVar20->m_Items[0] = pIVar26;
                            if (pFVar32 == (FrameWork_MessageManager_o *)0x0) goto LAB_18041afcd;
                            FrameWork_MessageManager__DelayDispatchMessage
                                      (pFVar32,0x139d,pSVar20,(MethodInfo *)0x0);
                            if (0 < (pFVar27->fields).CityCollect) {
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
                              pFVar8 = (pFVar3->fields).m_UIManager;
                              pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
                              local_res8[0] = (pFVar27->fields).CityCollect;
                              pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                              if (pSVar20 == (System_Object_array *)0x0) goto LAB_18041afcd;
                              if ((pIVar26 != (Il2CppObject *)0x0) &&
                                 (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar22 == 0)) {
                                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              if ((int)pSVar20->max_length == 0) {
                                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              pSVar20->m_Items[0] = pIVar26;
                              local_res8[0] = 1;
                              pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                              if ((pIVar26 != (Il2CppObject *)0x0) &&
                                 (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar22 == 0)) {
                                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              if ((uint)pSVar20->max_length < 2) {
                                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              pSVar20->m_Items[1] = pIVar26;
                              pSVar24 = (pFVar27->fields).name;
                              if ((pSVar24 != (System_String_o *)0x0) &&
                                 (lVar22 = FUN_18011e180(pSVar24,(((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar22 == 0)) {
                                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              if ((uint)pSVar20->max_length < 3) {
                                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              pSVar20->m_Items[2] = (Il2CppObject *)pSVar24;
                              local_res8[0] = (pFVar27->fields).foodid;
                              pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                              if ((pIVar26 != (Il2CppObject *)0x0) &&
                                 (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar22 == 0)) {
                                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              if ((uint)pSVar20->max_length < 4) {
                                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              pSVar20->m_Items[3] = pIVar26;
                              if (pFVar8 == (FrameWork_UIManager_o *)0x0) goto LAB_18041afcd;
                              FrameWork_UIManager__ShowCatchTopUI
                                        (pFVar8,0x68,true,pSVar20,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18041afcd;
                              pFVar32 = (pFVar3->fields).m_MessageManager;
                              pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                              local_res8[0] = 0xe;
                              pIVar26 = (Il2CppObject *)
                                        FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                              if (pSVar20 == (System_Object_array *)0x0) goto LAB_18041afcd;
                              if ((pIVar26 != (Il2CppObject *)0x0) &&
                                 (lVar22 = FUN_18011e180(pIVar26,(((pSVar20->obj).klass)->_1).
                                                                 element_class), lVar22 == 0)) {
                                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              if ((int)pSVar20->max_length == 0) {
                                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              pSVar20->m_Items[0] = pIVar26;
                              if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
                                 (lVar22 = FUN_18011e180(STR_10_2733058,
                                                         (((pSVar20->obj).klass)->_1).element_class)
                                 , lVar22 == 0)) {
                                uVar29 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              if ((uint)pSVar20->max_length < 2) {
                                uVar29 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar29,0);
                              }
                              pSVar20->m_Items[1] = STR_10_2733058;
                              if (pFVar32 == (FrameWork_MessageManager_o *)0x0) goto LAB_18041afcd;
                              FrameWork_MessageManager__DelayDispatchMessage
                                        (pFVar32,0xbb9,pSVar20,(MethodInfo *)0x0);
                            }
                          }
                        }
                      }
                      pMVar13 = (__this->fields).mainpanel;
                      if ((pMVar13 != (MainPlayerInfoPanel_o *)0x0) &&
                         (__this_02 = (pMVar13->fields).AttributePanel,
                         __this_02 != (PlayerAttributePanel_o *)0x0)) {
                        PlayerAttributePanel__RefreshSlider(__this_02,(MethodInfo *)0x0);
                        if (0 < iVar19) {
                          return;
                        }
                        ToolPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
                        pSVar14 = (__this->fields).toolsItemlist;
                        if (pSVar14 !=
                            (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                          if ((pSVar14->fields)._size == 0) goto LAB_18041afc5;
                          pBVar1 = ((pSVar14->fields)._items)->m_Items[0];
                          if ((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
                             (pUVar15 = (pBVar1->fields).go,
                             pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
                            if (DAT_1826cc9b8 == (code *)0x0) {
                              pcVar28 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                              if (pcVar28 == (code *)0x0) {
                                uVar29 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar29,0);
                              }
                              DAT_1826cc9b8 = pcVar28;
                            }
                            cVar18 = (*DAT_1826cc9b8)(pUVar15);
                            if (cVar18 == '\0') {
                              pUVar7 = (__this->fields).equipBtn;
                              if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                     (pUVar7,0), lVar22 != 0)) {
                                UnityEngine_GameObject__SetActive(lVar22,0,0);
                                pUVar9 = (__this->fields).title;
                                if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar9,STR__270fd88,
                                             (pUVar9->klass->vtable)._75_set_text.method);
                                  pUVar9 = (__this->fields).desc;
                                  if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar9,STR__270fd88,
                                               (pUVar9->klass->vtable)._75_set_text.method);
                                    pUVar9 = (__this->fields).labeldesc;
                                    if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar9,STR__270fd88,
                                                 (pUVar9->klass->vtable)._75_set_text.method);
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              pSVar14 = (__this->fields).toolsItemlist;
                              if (pSVar14 !=
                                  (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                                if ((pSVar14->fields)._size == 0) {
LAB_18041afc5:
                    /* WARNING: Subroutine does not return */
                                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                }
                                pBVar1 = ((pSVar14->fields)._items)->m_Items[0];
                                if ((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
                                   (pUVar16 = (pBVar1->fields).to,
                                   pUVar16 != (UnityEngine_UI_Toggle_o *)0x0)) {
                                  UnityEngine_UI_Toggle__Set(pUVar16,1,1,0);
                                  pSVar14 = (__this->fields).toolsItemlist;
                                  if (pSVar14 !=
                                      (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
                                      0x0) {
                                    if ((pSVar14->fields)._size == 0) goto LAB_18041afc5;
                                    pBVar1 = ((pSVar14->fields)._items)->m_Items[0];
                                    if (((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
                                        (pUVar16 = (pBVar1->fields).to,
                                        pUVar16 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                                       (pUVar17 = (pUVar16->fields).onValueChanged,
                                       pUVar17 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                      UnityEngine_Events_UnityEvent<bool>__Invoke
                                                (pUVar17,1,
                                                 Method_UnityEngine_Events_UnityEvent<bool>_Invoke__
                                                );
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
LAB_18041afcd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ToolPanel.<>c__DisplayClass11_0$$<OnWillShowPanel>b__1 @ 18041b1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel_<>c__DisplayClass11_0__<OnWillShowPanel>b__1
               (ToolPanel___c__DisplayClass11_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  ToolPanel_o *pTVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  MainPlayerInfoPanel_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30a7 = '\x01';
  }
  pTVar2 = (__this->fields).__4__this;
  if (pTVar2 != (ToolPanel_o *)0x0) {
    pSVar3 = (pTVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_18041b2e3:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) {
        if ((pBVar4->fields).isDrag == false) {
          return;
        }
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar5->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          __this_01 = (MainPlayerInfoPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_00,0x57,
                                 Method_FrameWork_UIManager_GetPanel<MainPlayerInfoPanel>__);
          pTVar2 = (__this->fields).__4__this;
          if (pTVar2 != (ToolPanel_o *)0x0) {
            pSVar3 = (pTVar2->fields).toolsItemlist;
            uVar1 = (__this->fields).indextemp;
            if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
              if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_18041b2e3;
              if (__this_01 != (MainPlayerInfoPanel_o *)0x0) {
                MainPlayerInfoPanel__OnDragItem
                          (__this_01,((pSVar3->fields)._items)->m_Items[(int)uVar1],
                           (MethodInfo *)0x0);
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


// ==== ToolPanel.<>c__DisplayClass11_1$$<OnWillShowPanel>b__0 @ 18041b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel_<>c__DisplayClass11_1__<OnWillShowPanel>b__0
               (ToolPanel___c__DisplayClass11_1_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method
               )

{
  uint uVar1;
  ToolPanel___c__DisplayClass11_0_o *pTVar2;
  ToolPanel_o *pTVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c305f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51914 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c305f = '\x01';
  }
  pTVar2 = (__this->fields).CS___8__locals1;
  if (pTVar2 != (ToolPanel___c__DisplayClass11_0_o *)0x0) {
    pTVar3 = (pTVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pTVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pTVar2 = (__this->fields).CS___8__locals1;
    if ((pTVar2 != (ToolPanel___c__DisplayClass11_0_o *)0x0) &&
       (pTVar3 = (pTVar2->fields).__4__this, pTVar3 != (ToolPanel_o *)0x0)) {
      pSVar4 = (pTVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_18041b4d7:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if (pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) {
          pUVar6 = (pBVar5->fields).icon;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar7 = UnityEngine_Object__op_Equality(pUVar6,0,0);
          if (cVar7 != '\0') {
            return;
          }
          pTVar2 = (__this->fields).CS___8__locals1;
          if ((pTVar2 != (ToolPanel___c__DisplayClass11_0_o *)0x0) &&
             (pTVar3 = (pTVar2->fields).__4__this, pTVar3 != (ToolPanel_o *)0x0)) {
            pSVar4 = (pTVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_18041b4d7;
              pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                 (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
                pTVar2 = (__this->fields).CS___8__locals1;
                if ((pTVar2 != (ToolPanel___c__DisplayClass11_0_o *)0x0) &&
                   (pTVar3 = (pTVar2->fields).__4__this, pTVar3 != (ToolPanel_o *)0x0)) {
                  pSVar4 = (pTVar3->fields).toolsItemlist;
                  uVar1 = (__this->fields).index;
                  if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                    if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_18041b4d7;
                    pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
                    if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                       (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                      UnityEngine_Behaviour__set_enabled(pUVar6,1,0);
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


// ==== ToolPanel.<>c__DisplayClass11_2$$<OnWillShowPanel>b__2 @ 18041b4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel_<>c__DisplayClass11_2__<OnWillShowPanel>b__2
               (ToolPanel___c__DisplayClass11_2_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method
               )

{
  uint uVar1;
  ToolPanel_o *pTVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3117 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5194c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3117 = '\x01';
  }
  pTVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pTVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pTVar2 = (__this->fields).__4__this;
  if (pTVar2 != (ToolPanel_o *)0x0) {
    pSVar3 = (pTVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_18041b654:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pTVar2 = (__this->fields).__4__this;
        if (pTVar2 != (ToolPanel_o *)0x0) {
          pSVar3 = (pTVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_18041b654;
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


// ==== ToolPanel.<>c__DisplayClass9_0$$<OnInit>b__1 @ 18041b680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ToolPanel_<>c__DisplayClass9_0__<OnInit>b__1
               (ToolPanel___c__DisplayClass9_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ToolPanel_o *__this_01;
  
  if (DAT_1826c306b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ee4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c306b = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (ToolPanel_o *)0x0) {
      ToolPanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


