// ==== FlowerMyBag$$set_curmoney @ 1808e5f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__set_curmoney(FlowerMyBag_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ca3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e1c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca3 = '\x01';
  }
  (__this->fields)._curmoney = value;
  pUVar1 = (__this->fields).curholdMoneyTxt;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar3 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(fVar3,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001808e6004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== FlowerMyBag$$Init @ 1808e6020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__Init(FlowerMyBag_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar7;
  BuyFlowersPanel_FlowerItme_o *pBVar8;
  BuyFlowersPanel_FlowerItme_array *pBVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  
  iVar18 = 0;
  if (DAT_1826c4d09 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23dec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d09 = '\x01';
  }
  (__this->fields).curtotalItemCount = 0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
    FlowerMyBag__set_curmoney(__this,(pPVar5->fields)._money,(MethodInfo *)0x0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(__this);
    if (lVar12 != 0) {
      lVar12 = UnityEngine_Transform__Find
                         (lVar12,STR_Clothes_Scroll_View_Viewport_Content_26eafe8,0);
      if (lVar12 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cdc30 = pcVar11;
        }
        lVar12 = (*DAT_1826cdc30)(lVar12);
        if (lVar12 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ca918 = pcVar11;
            }
            iVar10 = (*DAT_1826ca918)(lVar12);
            if (iVar10 <= iVar18) {
              return;
            }
            lVar13 = FUN_18011e230(FlowerMyBag_<>c__DisplayClass13_0_TypeInfo);
            if (lVar13 == 0) break;
            *(FlowerMyBag_o **)(lVar13 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cac48 = pcVar11;
            }
            lVar14 = (*DAT_1826cac48)(lVar12,iVar18);
            lVar15 = FUN_18011e230(BuyFlowersPanel_FlowerItme_TypeInfo);
            *(longlong *)(lVar13 + 0x10) = lVar15;
            if (lVar14 == 0) break;
            lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
            if (lVar16 == 0) break;
            uVar17 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x10) = uVar17;
            lVar15 = *(longlong *)(lVar13 + 0x10);
            lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
            if (lVar16 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar11;
            }
            uVar17 = (*DAT_1826cda70)(lVar16);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x18) = uVar17;
            lVar15 = *(longlong *)(lVar13 + 0x10);
            lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
            if (lVar16 == 0) break;
            uVar17 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x20) = uVar17;
            lVar15 = *(longlong *)(lVar13 + 0x10);
            lVar14 = UnityEngine_Transform__Find(lVar14,STR_Items_Number_Text_2732fb0,0);
            if (lVar14 == 0) break;
            uVar17 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x38) = uVar17;
            if ((*(longlong *)(lVar13 + 0x10) == 0) ||
               (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x18), lVar14 == 0)) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar11;
            }
            (*DAT_1826ccce0)(lVar14,0);
            if (((*(longlong *)(lVar13 + 0x10) == 0) ||
                (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0)) ||
               (lVar14 = *(longlong *)(lVar14 + 0x110), lVar14 == 0)) break;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar14,0);
            if ((*(longlong *)(lVar13 + 0x10) == 0) ||
               (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0)) break;
            lVar14 = *(longlong *)(lVar14 + 0x110);
            lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar6 = Method_FlowerMyBag_<>c__DisplayClass13_0_<Init>b__0__;
            *(undefined8 *)(lVar15 + 0x10) = *Method_FlowerMyBag_<>c__DisplayClass13_0_<Init>b__0__;
            *(undefined8 **)(lVar15 + 0x28) = puVar6;
            *(longlong *)(lVar15 + 0x20) = lVar13;
            if (lVar14 == 0) break;
            puVar6 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar17 = (*(code *)*puVar6)(lVar15,puVar6);
            UnityEngine_Events_UnityEventBase__AddCall(lVar14,uVar17);
            pSVar7 = (__this->fields).toolsItemlist;
            pBVar8 = *(BuyFlowersPanel_FlowerItme_o **)(lVar13 + 0x10);
            if ((pSVar7 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) ||
               (pBVar9 = (pSVar7->fields)._items, pBVar9 == (BuyFlowersPanel_FlowerItme_array *)0x0)
               ) break;
            iVar10 = (pSVar7->fields)._size;
            if (iVar10 == (int)pBVar9->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_List<BuyFlowersPanel_FlowerItme>_Add__
                              + 0x18) + 0xc0) + 0x60))(pSVar7,iVar10 + 1);
            }
            pBVar9 = (pSVar7->fields)._items;
            uVar2 = (pSVar7->fields)._size;
            (pSVar7->fields)._size = uVar2 + 1;
            if (pBVar9 == (BuyFlowersPanel_FlowerItme_array *)0x0) break;
            if ((uint)pBVar9->max_length <= uVar2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pBVar9->m_Items[(int)uVar2] = pBVar8;
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar18 = iVar18 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FlowerMyBag$$OnWillShowPanel @ 1808e6540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__OnWillShowPanel(FlowerMyBag_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_knapsackManager_o *pFVar2;
  System_Collections_Generic_List_knapsackManager_StallItemInfo__o *pSVar3;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar4;
  longlong *plVar5;
  BuyFlowersPanel_FlowerItme_o *pBVar6;
  ResTools_o *__this_01;
  bool bVar7;
  intptr_t *piVar8;
  char cVar9;
  ItemStallConfig_o *pIVar10;
  undefined8 uVar11;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar12;
  System_String_o *pSVar13;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Image_o *pUVar14;
  System_String_o *pSVar15;
  Il2CppObject *pIVar16;
  System_Action_Sprite__o *action;
  uint uVar17;
  uint16_t *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint16_t *puVar22;
  FrameWork_GameManager_c *pFVar23;
  longlong lVar24;
  longlong lVar25;
  undefined4 local_res20 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar21 = 0;
  if (DAT_1826c4d1a == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23df4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d1a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_KnapsackManager, pFVar2 == (FrameWork_knapsackManager_o *)0x0))
     || (pSVar3 = (pFVar2->fields).holdItemList,
        pSVar3 == (System_Collections_Generic_List_knapsackManager_StallItemInfo__o *)0x0)) {
LAB_1808e6c00:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar17 = (pSVar3->fields)._size;
  if (0 < (int)uVar17) {
    lVar24 = 0x20;
    lVar25 = 0x20;
    pFVar23 = FrameWork_GameManager_TypeInfo;
    for (uVar20 = 0; (int)uVar20 < (int)uVar17; uVar20 = uVar20 + 1) {
      if (uVar17 <= uVar20) goto LAB_1808e6bf8;
      lVar12 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar25 + -0x20);
      if ((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x18), lVar12 == 0)) goto LAB_1808e6c00;
      if (*(int *)(lVar12 + 0x20) == 4) {
        pFVar1 = pFVar23->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)
           ) goto LAB_1808e6c00;
        pIVar10 = FrameWork_DataManager__GetItemStallConfig
                            (__this_00,*(int32_t *)(lVar12 + 0x10),(MethodInfo *)0x0);
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if (lVar12 == 0) goto LAB_1808e6c00;
        *(ItemStallConfig_o **)(lVar12 + 0x40) = pIVar10;
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if ((pIVar10 == (ItemStallConfig_o *)0x0) || (lVar12 == 0)) goto LAB_1808e6c00;
        *(int32_t *)(lVar12 + 0x30) = (pIVar10->fields).itemID;
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if (lVar12 == 0) goto LAB_1808e6c00;
        plVar5 = *(longlong **)(lVar12 + 0x38);
        if ((uint)(pSVar3->fields)._size <= uVar20) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar25 + -0x20);
        if (lVar12 == 0) goto LAB_1808e6c00;
        local_res20[0] = *(undefined4 *)(lVar12 + 0x14);
        uVar11 = FUN_18011de60(float_TypeInfo,local_res20);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((uint)(pSVar3->fields)._size <= uVar20) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar25 + -0x20);
        if (((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x18), lVar12 == 0)) ||
           (pIVar16 = *(Il2CppObject **)(lVar12 + 0x28), pars == (System_Object_array *)0x0))
        goto LAB_1808e6c00;
        if ((pIVar16 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class), lVar12 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pars->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pars->m_Items[0] = pIVar16;
        if (__this_02 == (LanguageTools_o *)0x0) goto LAB_1808e6c00;
        pSVar13 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
        uVar11 = System_String__Concat(uVar11,pSVar13,0);
        if (plVar5 == (longlong *)0x0) goto LAB_1808e6c00;
        (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar11,*(undefined8 *)(*plVar5 + 0x5e8));
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if (((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x38), lVar12 == 0)) ||
           ((lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar12,0),
            lVar12 == 0 ||
            ((lVar12 = UnityEngine_Transform__GetParent(lVar12,0), lVar12 == 0 ||
             (lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar12,0), lVar12 == 0)))))) goto LAB_1808e6c00;
        UnityEngine_GameObject__SetActive(lVar12,1,0);
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if (((lVar12 == 0) || (*(longlong *)(lVar12 + 0x38) == 0)) ||
           (lVar12 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(),
           lVar12 == 0)) goto LAB_1808e6c00;
        _transform = (UnityEngine_Transform_o *)UnityEngine_Transform__GetParent(lVar12);
        pUVar14 = Extension__Image(_transform,(MethodInfo *)0x0);
        if (pUVar14 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808e6c00;
        UnityEngine_Behaviour__set_enabled(pUVar14,1,0);
        if ((uint)(pSVar3->fields)._size <= uVar20) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar25 + -0x20);
        if ((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x18), lVar12 == 0))
        goto LAB_1808e6c00;
        local_res20[0] = *(undefined4 *)(lVar12 + 0x10);
        uVar11 = FUN_18011de60(int_TypeInfo,local_res20);
        pSVar13 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar11,0);
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if (lVar12 == 0) goto LAB_1808e6c00;
        uVar11 = *(undefined8 *)(lVar12 + 0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar9 = UnityEngine_Object__op_Inequality(uVar11,0,0);
        if (cVar9 != '\0') {
          pSVar4 = (__this->fields).toolsItemlist;
          if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
          goto LAB_1808e6c00;
          if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
          lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
          if (((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x20), lVar12 == 0)) ||
             (lVar12 = *(longlong *)(lVar12 + 200), lVar12 == 0)) goto LAB_1808e6c00;
          pSVar15 = (System_String_o *)UnityEngine_Object__get_name(lVar12,0);
          if (pSVar15 != pSVar13) {
            if (((pSVar15 != (System_String_o *)0x0) && (pSVar13 != (System_String_o *)0x0)) &&
               (iVar19 = (pSVar15->fields).m_stringLength,
               iVar19 == (pSVar13->fields).m_stringLength)) {
              puVar18 = &(pSVar15->fields).m_firstChar;
              puVar22 = &(pSVar13->fields).m_firstChar;
              for (; 0xb < iVar19; iVar19 = iVar19 + -0xc) {
                if (((*(longlong *)puVar18 != *(longlong *)puVar22) ||
                    (*(longlong *)(puVar18 + 4) != *(longlong *)(puVar22 + 4))) ||
                   (*(longlong *)(puVar18 + 8) != *(longlong *)(puVar22 + 8))) {
                  bVar7 = false;
                  goto LAB_1808e6ab8;
                }
                puVar18 = puVar18 + 0xc;
                puVar22 = puVar22 + 0xc;
              }
              if (0 < iVar19) {
                lVar12 = (longlong)puVar22 - (longlong)puVar18;
                do {
                  if (*(int *)puVar18 != *(int *)((longlong)puVar18 + lVar12)) break;
                  puVar18 = puVar18 + 2;
                  iVar19 = iVar19 + -2;
                } while (0 < iVar19);
              }
              bVar7 = iVar19 < 1;
LAB_1808e6ab8:
              if (bVar7) goto LAB_1808e6b83;
            }
            pIVar16 = (Il2CppObject *)FUN_18011e230(FlowerMyBag_<>c__DisplayClass14_0_TypeInfo);
            if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1808e6c00;
            pIVar16[1].monitor = __this;
            *(uint *)&pIVar16[1].klass = uVar21;
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
            goto LAB_1808e6c00;
            if ((uint)(pSVar4->fields)._size <= uVar21) goto LAB_1808e6bf8;
            pBVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar21];
            if ((pBVar6 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
               (pUVar14 = (pBVar6->fields).icon, pUVar14 == (UnityEngine_UI_Image_o *)0x0))
            goto LAB_1808e6c00;
            UnityEngine_Behaviour__set_enabled(pUVar14,0,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808e6c00;
            __this_01 = (pFVar1->fields).m_ResTools;
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar8 = Method_FlowerMyBag_<>c__DisplayClass14_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_FlowerMyBag_<>c__DisplayClass14_0_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar8;
            (action->fields).super.super.m_target = pIVar16;
            if (__this_01 == (ResTools_o *)0x0) goto LAB_1808e6c00;
            ResTools__LoadSprite(__this_01,pSVar13,action,(MethodInfo *)0x0);
          }
        }
LAB_1808e6b83:
        pSVar4 = (__this->fields).toolsItemlist;
        if (pSVar4 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
        goto LAB_1808e6c00;
        if ((uint)(pSVar4->fields)._size <= uVar21) {
LAB_1808e6bf8:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar24 + -0x20);
        if ((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x18), lVar12 == 0))
        goto LAB_1808e6c00;
        UnityEngine_GameObject__SetActive(lVar12,1,0);
        uVar21 = uVar21 + 1;
        lVar24 = lVar24 + 8;
        uVar17 = (pSVar3->fields)._size;
        pFVar23 = FrameWork_GameManager_TypeInfo;
      }
      lVar25 = lVar25 + 8;
    }
    (__this->fields).curtotalItemCount = uVar21;
  }
  return;
}


// ==== FlowerMyBag$$AddItem @ 1808e6c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__AddItem
               (FlowerMyBag_o *__this,BuyFlowersPanel_FlowerItme_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar2;
  ItemStallConfig_o *pIVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_knapsackManager_o *pFVar5;
  longlong *plVar6;
  BuyFlowersPanel_FlowerItme_o *pBVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_Sprite_o *pUVar10;
  ResTools_o *__this_00;
  UnityEngine_GameObject_o *pUVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  intptr_t *piVar15;
  undefined8 *puVar16;
  char cVar17;
  longlong lVar18;
  FrameWork_knapsackManager_StallItemInfo_o *pFVar19;
  undefined8 uVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  longlong lVar23;
  System_String_o *pSVar24;
  longlong lVar25;
  void *pvVar26;
  code *pcVar27;
  System_String_o *pSVar28;
  Il2CppObject *pIVar29;
  System_Action_Sprite__o *action;
  uint16_t *puVar30;
  int iVar31;
  uint16_t *puVar32;
  uint uVar33;
  float local_res8 [2];
  BuyFlowersPanel_FlowerItme_o *local_res10;
  longlong local_res20;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  local_res10 = item;
  if (DAT_1826c4cca == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23de4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cca = '\x01';
  }
  uVar14 = DAT_182365fc8;
  uVar13 = DAT_182365d78;
  bVar12 = true;
  uVar33 = 0;
  if (0 < (__this->fields).curtotalItemCount) {
    local_res20 = 0x20;
    do {
      lVar18 = FUN_18011e230(FlowerMyBag_<>c__DisplayClass15_0_TypeInfo);
      pSVar2 = (__this->fields).toolsItemlist;
      if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
      goto LAB_1808e7714;
      if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
      lVar23 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + local_res20 + -0x20);
      if ((((lVar18 == 0) || (*(longlong *)(lVar18 + 0x10) = lVar23, lVar23 == 0)) ||
          (*(longlong *)(lVar23 + 0x40) == 0)) ||
         ((iVar31 = *(int *)(*(longlong *)(lVar23 + 0x40) + 0x10),
          item == (BuyFlowersPanel_FlowerItme_o *)0x0 ||
          (pIVar3 = (item->fields).config, pIVar3 == (ItemStallConfig_o *)0x0))))
      goto LAB_1808e7714;
      if (iVar31 == (pIVar3->fields).itemID) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_KnapsackManager,
           pFVar5 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_1808e7714;
        pFVar19 = FrameWork_knapsackManager__GetItemInfo(pFVar5,iVar31,(MethodInfo *)0x0);
        if ((*(longlong *)(lVar18 + 0x10) == 0) ||
           (plVar6 = *(longlong **)(*(longlong *)(lVar18 + 0x10) + 0x38),
           pFVar19 == (FrameWork_knapsackManager_StallItemInfo_o *)0x0)) goto LAB_1808e7714;
        local_res8[0] = (pFVar19->fields).num;
        uVar20 = FUN_18011de60(float_TypeInfo,local_res8);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (((*(longlong *)(lVar18 + 0x10) == 0) ||
            (lVar23 = *(longlong *)(*(longlong *)(lVar18 + 0x10) + 0x40), lVar23 == 0)) ||
           (pIVar29 = *(Il2CppObject **)(lVar23 + 0x28), pSVar22 == (System_Object_array *)0x0))
        goto LAB_1808e7714;
        if ((pIVar29 != (Il2CppObject *)0x0) &&
           (lVar23 = FUN_18011e180(pIVar29,(((pSVar22->obj).klass)->_1).element_class), lVar23 == 0)
           ) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pSVar22->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pSVar22->m_Items[0] = pIVar29;
        if (pLVar21 == (LanguageTools_o *)0x0) goto LAB_1808e7714;
        pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
        uVar20 = System_String__Concat(uVar20,pSVar24,0);
        if (plVar6 == (longlong *)0x0) goto LAB_1808e7714;
        (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar20);
        if ((*(longlong *)(lVar18 + 0x10) == 0) ||
           (lVar23 = *(longlong *)(*(longlong *)(lVar18 + 0x10) + 0x18), lVar23 == 0))
        goto LAB_1808e7714;
        uVar20 = UnityEngine_GameObject__get_transform(lVar23,0);
        lVar23 = DG_Tweening_ShortcutExtensions__DOScale(uVar20,uVar14,uVar13,0);
        if ((lVar23 != 0) && (*(char *)(lVar23 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar23 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar23 + 0xb8) = 0;
        }
        lVar25 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar16 = Method_FlowerMyBag_<>c__DisplayClass15_0_<AddItem>b__0__;
        *(undefined8 *)(lVar25 + 0x10) = *Method_FlowerMyBag_<>c__DisplayClass15_0_<AddItem>b__0__;
        *(undefined8 **)(lVar25 + 0x28) = puVar16;
        *(longlong *)(lVar25 + 0x20) = lVar18;
        if ((lVar23 != 0) && (*(char *)(lVar23 + 0xe8) != '\0')) {
          *(longlong *)(lVar23 + 0x80) = lVar25;
        }
        bVar12 = false;
        item = local_res10;
      }
      uVar33 = uVar33 + 1;
      local_res20 = local_res20 + 8;
    } while ((int)uVar33 < (__this->fields).curtotalItemCount);
    if (!bVar12) goto LAB_1808e76da;
  }
  pvVar26 = (void *)FUN_18011e230(FlowerMyBag_<>c__DisplayClass15_1_TypeInfo);
  if (pvVar26 == (void *)0x0) goto LAB_1808e7714;
  *(FlowerMyBag_o **)((longlong)pvVar26 + 0x18) = __this;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_KnapsackManager, item == (BuyFlowersPanel_FlowerItme_o *)0x0))
      || (pIVar3 = (item->fields).config, pIVar3 == (ItemStallConfig_o *)0x0)) ||
     (pFVar5 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_1808e7714;
  pFVar19 = FrameWork_knapsackManager__GetItemInfo(pFVar5,(pIVar3->fields).itemID,(MethodInfo *)0x0)
  ;
  pIVar3 = (item->fields).config;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if (pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) goto LAB_1808e7714;
  (pBVar7->fields).config = pIVar3;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if ((pIVar3 == (ItemStallConfig_o *)0x0) || (pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0))
  goto LAB_1808e7714;
  (pBVar7->fields).itemid = (pIVar3->fields).itemID;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if ((pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
     (pUVar8 = (pBVar7->fields).Durability,
     pFVar19 == (FrameWork_knapsackManager_StallItemInfo_o *)0x0)) goto LAB_1808e7714;
  local_res8[0] = (pFVar19->fields).num;
  uVar20 = FUN_18011de60(float_TypeInfo,local_res8);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pIVar3 = (local_res10->fields).config;
  if ((pIVar3 == (ItemStallConfig_o *)0x0) ||
     (pSVar24 = (pIVar3->fields).itemUnit, pSVar22 == (System_Object_array *)0x0))
  goto LAB_1808e7714;
  if ((pSVar24 != (System_String_o *)0x0) &&
     (lVar18 = FUN_18011e180(pSVar24,(((pSVar22->obj).klass)->_1).element_class), lVar18 == 0)) {
    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  if ((int)pSVar22->max_length == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar22->m_Items[0] = (Il2CppObject *)pSVar24;
  if (pLVar21 == (LanguageTools_o *)0x0) goto LAB_1808e7714;
  pSVar24 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  uVar20 = System_String__Concat(uVar20,pSVar24,0);
  if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808e7714;
  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
            (pUVar8,uVar20,(pUVar8->klass->vtable)._75_set_text.method);
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if ((pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
     (pUVar8 = (pBVar7->fields).Durability, pUVar8 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_1808e7714;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar27 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar27;
  }
  lVar18 = (*DAT_1826cdc30)(pUVar8);
  if (lVar18 == 0) goto LAB_1808e7714;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar27 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cabe8 = pcVar27;
  }
  lVar18 = (*DAT_1826cabe8)(lVar18);
  if (lVar18 == 0) goto LAB_1808e7714;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar27 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cda70 = pcVar27;
  }
  lVar18 = (*DAT_1826cda70)(lVar18);
  if (lVar18 == 0) goto LAB_1808e7714;
  UnityEngine_GameObject__SetActive(lVar18,1,0);
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if ((pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
     (pUVar8 = (pBVar7->fields).Durability, pUVar8 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_1808e7714;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar27 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar27;
  }
  lVar18 = (*DAT_1826cdc30)(pUVar8);
  if (lVar18 == 0) goto LAB_1808e7714;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar27 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cabe8 = pcVar27;
  }
  lVar18 = (*DAT_1826cabe8)(lVar18);
  if (DAT_1826c4cb8 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if ((lVar18 == 0) ||
     (lVar18 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar18,Method_UnityEngine_Component_GetComponent<Image>__), lVar18 == 0))
  goto LAB_1808e7714;
  UnityEngine_Behaviour__set_enabled(lVar18,1,0);
  pIVar3 = (pFVar19->fields).config;
  if (pIVar3 == (ItemStallConfig_o *)0x0) goto LAB_1808e7714;
  local_res8[0] = (float)(pIVar3->fields).itemID;
  uVar20 = FUN_18011de60(int_TypeInfo,local_res8);
  pSVar24 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar20,0);
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if (pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) goto LAB_1808e7714;
  pUVar9 = (pBVar7->fields).icon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar17 = UnityEngine_Object__op_Inequality(pUVar9,0,0);
  if (cVar17 == '\0') goto LAB_1808e75bf;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
  goto LAB_1808e7714;
  if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
  pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
  if (((pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
      (pUVar9 = (pBVar7->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0)) ||
     (pUVar10 = (pUVar9->fields).m_Sprite, pUVar10 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_1808e7714;
  pSVar28 = (System_String_o *)UnityEngine_Object__get_name(pUVar10,0);
  if (pSVar28 != pSVar24) {
    if (((pSVar28 != (System_String_o *)0x0) && (pSVar24 != (System_String_o *)0x0)) &&
       (iVar31 = (pSVar28->fields).m_stringLength, iVar31 == (pSVar24->fields).m_stringLength)) {
      puVar30 = &(pSVar28->fields).m_firstChar;
      puVar32 = &(pSVar24->fields).m_firstChar;
      for (; 0xb < iVar31; iVar31 = iVar31 + -0xc) {
        if (((*(longlong *)puVar30 != *(longlong *)puVar32) ||
            (*(longlong *)(puVar30 + 4) != *(longlong *)(puVar32 + 4))) ||
           (*(longlong *)(puVar30 + 8) != *(longlong *)(puVar32 + 8))) {
          bVar12 = false;
          goto LAB_1808e74f8;
        }
        puVar30 = puVar30 + 0xc;
        puVar32 = puVar32 + 0xc;
      }
      if (0 < iVar31) {
        lVar18 = (longlong)puVar32 - (longlong)puVar30;
        do {
          if (*(int *)puVar30 != *(int *)((longlong)puVar30 + lVar18)) break;
          puVar30 = puVar30 + 2;
          iVar31 = iVar31 + -2;
        } while (0 < iVar31);
      }
      bVar12 = iVar31 < 1;
LAB_1808e74f8:
      if (bVar12) goto LAB_1808e75bf;
    }
    pIVar29 = (Il2CppObject *)FUN_18011e230(FlowerMyBag_<>c__DisplayClass15_2_TypeInfo);
    if (pIVar29 == (Il2CppObject *)0x0) goto LAB_1808e7714;
    pIVar29[1].monitor = pvVar26;
    uVar33 = (__this->fields).curtotalItemCount;
    *(uint *)&pIVar29[1].klass = uVar33;
    pSVar2 = (__this->fields).toolsItemlist;
    if (pSVar2 == (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0)
    goto LAB_1808e7714;
    if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
    if ((pBVar7 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
       (pUVar9 = (pBVar7->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1808e7714;
    UnityEngine_Behaviour__set_enabled(pUVar9,0,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1808e7714;
    __this_00 = (pFVar4->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar15 = Method_FlowerMyBag_<>c__DisplayClass15_2_<AddItem>b__2__;
    (action->fields).super.super.method_ptr =
         *Method_FlowerMyBag_<>c__DisplayClass15_2_<AddItem>b__2__;
    (action->fields).super.super.method = (intptr_t)piVar15;
    (action->fields).super.super.m_target = pIVar29;
    if (__this_00 == (ResTools_o *)0x0) goto LAB_1808e7714;
    ResTools__LoadSprite(__this_00,pSVar24,action,(MethodInfo *)0x0);
  }
LAB_1808e75bf:
  pSVar2 = (__this->fields).toolsItemlist;
  uVar33 = (__this->fields).curtotalItemCount;
  if (pSVar2 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= uVar33) {
LAB_1808e770c:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
    if ((pBVar7 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
       (pUVar11 = (pBVar7->fields).go, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar11,1,0);
      uVar33 = (__this->fields).curtotalItemCount;
      *(uint *)((longlong)pvVar26 + 0x10) = uVar33;
      pSVar2 = (__this->fields).toolsItemlist;
      if (pSVar2 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= uVar33) goto LAB_1808e770c;
        pBVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar33];
        if ((pBVar7 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
           (pUVar11 = (pBVar7->fields).go, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar27 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar27 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cbf40 = pcVar27;
          }
          uVar20 = (*DAT_1826cbf40)(pUVar11);
          lVar18 = DG_Tweening_ShortcutExtensions__DOScale(uVar20,uVar14,uVar13,0);
          if ((lVar18 != 0) && (*(char *)(lVar18 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar18 + 0xb4) = 0x1b;
            *(undefined8 *)(lVar18 + 0xb8) = 0;
          }
          lVar23 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
          puVar16 = Method_FlowerMyBag_<>c__DisplayClass15_1_<AddItem>b__1__;
          *(undefined8 *)(lVar23 + 0x10) = *Method_FlowerMyBag_<>c__DisplayClass15_1_<AddItem>b__1__
          ;
          *(undefined8 **)(lVar23 + 0x28) = puVar16;
          *(void **)(lVar23 + 0x20) = pvVar26;
          if ((lVar18 != 0) && (*(char *)(lVar18 + 0xe8) != '\0')) {
            *(longlong *)(lVar18 + 0x80) = lVar23;
          }
          piVar1 = &(__this->fields).curtotalItemCount;
          *piVar1 = *piVar1 + 1;
LAB_1808e76da:
          FlowerMyBag__RefreshLoadInfo(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1808e7714:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FlowerMyBag$$ShowPanel @ 1808e77f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__ShowPanel(FlowerMyBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar1;
  BuyFlowersPanel_FlowerItme_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cbe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cbe = '\x01';
  }
  FlowerMyBag__OnWillShowPanel(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).toolsItemlist;
  if (pSVar1 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
    if ((pSVar1->fields)._size == 0) goto LAB_1808e79bf;
    pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
    if ((pBVar2 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
       (pUVar3 = (pBVar2->fields).go, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc9b8 = pcVar8;
      }
      cVar7 = (*DAT_1826cc9b8)(pUVar3);
      if (cVar7 == '\0') {
        pUVar4 = (__this->fields).title;
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar4 = (__this->fields).desc;
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
            pUVar4 = (__this->fields).toolLabelText;
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                        (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
LAB_1808e79ab:
              FlowerMyBag__RefreshLoadInfo(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      else {
        pSVar1 = (__this->fields).toolsItemlist;
        if (pSVar1 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
          if ((pSVar1->fields)._size == 0) {
LAB_1808e79bf:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
          if ((pBVar2 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
             (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
            UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
            pSVar1 = (__this->fields).toolsItemlist;
            if (pSVar1 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
              if ((pSVar1->fields)._size == 0) goto LAB_1808e79bf;
              pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
              if (((pBVar2 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
                  (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                 (pUVar6 = (pUVar5->fields).onValueChanged,
                 pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                UnityEngine_Events_UnityEvent<bool>__Invoke
                          (pUVar6,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                goto LAB_1808e79ab;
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


// ==== FlowerMyBag$$SetToggleValue @ 1808e79f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__SetToggleValue
               (FlowerMyBag_o *__this,BuyFlowersPanel_FlowerItme_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemStallConfig_o *pIVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4cd6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd6 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemStallConfig_o *)0x0)) &&
     (pSVar6 = (pIVar2->fields).itemName, pSVar4 != (System_Object_array *)0x0)) {
    if (pSVar6 != (System_String_o *)0x0) {
      lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if ((int)pSVar4->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar6);
        pUVar1 = (__this->fields).desc;
        pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar2 = (item->fields).config;
        if ((pIVar2 != (ItemStallConfig_o *)0x0) &&
           (pSVar6 = (pIVar2->fields).itemInfo, pSVar4 != (System_Object_array *)0x0)) {
          if (pSVar6 != (System_String_o *)0x0) {
            lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
          }
          if ((int)pSVar4->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
          if (pLVar3 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar6,(pUVar1->klass->vtable)._75_set_text.method);
              (__this->fields).curselectItem = item;
              pUVar1 = (__this->fields).toolLabelText;
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808e7bf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,STR__270fd88,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== FlowerMyBag$$RefreshLoadInfo @ 1808e7c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag__RefreshLoadInfo(FlowerMyBag_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_Color_o *pUVar10;
  float fVar11;
  float fVar12;
  float local_res8 [2];
  UnityEngine_Color_Fields local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c4cf4 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23dfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf4 = '\x01';
  }
  pUVar1 = (__this->fields).LoadTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____26f8960 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR____26f8960,(((pars->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pars->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[0] = STR____26f8960;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_KnapsackManager, pFVar3 != (FrameWork_knapsackManager_o *)0x0)
         ) {
        local_res8[0] = (pFVar3->fields)._curwight;
        uVar8 = FUN_18011de60(float_TypeInfo,local_res8);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_KnapsackManager,
           pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
          local_res8[0] = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0)
          ;
          uVar9 = FUN_18011de60(float_TypeInfo,local_res8);
          uVar5 = STR___0_kg__1_kg_26f8de0;
          local_68.r = 0.0;
          local_68.g = 0.0;
          local_68.b = 0.0;
          local_68.a = 0.0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694f60(&local_68,uVar8,uVar9);
          local_48 = local_68.r;
          fStack_44 = local_68.g;
          fStack_40 = local_68.b;
          fStack_3c = local_68.a;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar5,&local_48,0);
          uVar8 = System_String__Concat(pSVar7,uVar8,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar12 = (pFVar3->fields)._curwight;
              fVar11 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
              fVar12 = fVar12 / fVar11;
              pUVar4 = (__this->fields).LoadImage;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar12,0);
                pUVar4 = (__this->fields).LoadImage;
                pUVar10 = UnityEngine_Color__HSVToRGB
                                    ((UnityEngine_Color_o *)&local_68,
                                     (DAT_18236670c - fVar12 * DAT_18236670c) / DAT_1823667a8,
                                     DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                  local_68.r = (pUVar10->fields).r;
                  local_68.g = (pUVar10->fields).g;
                  local_68.b = (pUVar10->fields).b;
                  local_68.a = (pUVar10->fields).a;
                  (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                            (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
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


// ==== FlowerMyBag$$.ctor @ 1808e7f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag___ctor(FlowerMyBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cf1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23e14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf1 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyFlowersPanel_FlowerItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyFlowersPanel_FlowerItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FlowerMyBag.<>c__DisplayClass13_0$$<Init>b__0 @ 1808e8010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag_<>c__DisplayClass13_0__<Init>b__0
               (FlowerMyBag___c__DisplayClass13_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FlowerMyBag_o *__this_01;
  
  if (DAT_1826c4c8f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51abc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c8f = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (FlowerMyBag_o *)0x0) {
      FlowerMyBag__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FlowerMyBag.<>c__DisplayClass14_0$$<OnWillShowPanel>b__0 @ 1808e80e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag_<>c__DisplayClass14_0__<OnWillShowPanel>b__0
               (FlowerMyBag___c__DisplayClass14_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  FlowerMyBag_o *pFVar2;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar3;
  BuyFlowersPanel_FlowerItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cc5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc5 = '\x01';
  }
  pFVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pFVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pFVar2 = (__this->fields).__4__this;
  if (pFVar2 != (FlowerMyBag_o *)0x0) {
    pSVar3 = (pFVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_1808e8244:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pFVar2 = (__this->fields).__4__this;
        if (pFVar2 != (FlowerMyBag_o *)0x0) {
          pSVar3 = (pFVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_1808e8244;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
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


// ==== FlowerMyBag.<>c__DisplayClass15_0$$<AddItem>b__0 @ 1808e8270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag_<>c__DisplayClass15_0__<AddItem>b__0
               (FlowerMyBag___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  BuyFlowersPanel_FlowerItme_o *pBVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cd0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cd0 = '\x01';
  }
  pBVar1 = (__this->fields).temp;
  if ((pBVar1 == (BuyFlowersPanel_FlowerItme_o *)0x0) ||
     (pUVar2 = (pBVar1->fields).go, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf40 = pcVar3;
  }
  uVar4 = (*DAT_1826cbf40)(pUVar2);
  lVar5 = DG_Tweening_ShortcutExtensions__DOScale(uVar4,DAT_182365f50,DAT_182365d78,0);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar5 + 0xb4) = 0x1b;
    *(undefined8 *)(lVar5 + 0xb8) = 0;
  }
  return;
}


// ==== FlowerMyBag.<>c__DisplayClass15_1$$<AddItem>b__1 @ 1808e8380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag_<>c__DisplayClass15_1__<AddItem>b__1
               (FlowerMyBag___c__DisplayClass15_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  FlowerMyBag_o *pFVar2;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar3;
  BuyFlowersPanel_FlowerItme_o *pBVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d03 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d03 = '\x01';
  }
  pFVar2 = (__this->fields).__4__this;
  if (pFVar2 != (FlowerMyBag_o *)0x0) {
    pSVar3 = (pFVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).tempindex;
    if (pSVar3 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).go, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        uVar7 = (*DAT_1826cbf40)(pUVar5);
        lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,DAT_182365f50,DAT_182365d78,0);
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar8 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar8 + 0xb8) = 0;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FlowerMyBag.<>c__DisplayClass15_2$$<AddItem>b__2 @ 1808e84c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlowerMyBag_<>c__DisplayClass15_2__<AddItem>b__2
               (FlowerMyBag___c__DisplayClass15_2_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  FlowerMyBag___c__DisplayClass15_1_o *pFVar2;
  FlowerMyBag_o *pFVar3;
  System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *pSVar4;
  BuyFlowersPanel_FlowerItme_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c8d = '\x01';
  }
  pFVar2 = (__this->fields).CS___8__locals1;
  if (pFVar2 != (FlowerMyBag___c__DisplayClass15_1_o *)0x0) {
    pFVar3 = (pFVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pFVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pFVar2 = (__this->fields).CS___8__locals1;
    if ((pFVar2 != (FlowerMyBag___c__DisplayClass15_1_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).__4__this, pFVar3 != (FlowerMyBag_o *)0x0)) {
      pSVar4 = (pFVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_1808e8647:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pBVar5 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pFVar2 = (__this->fields).CS___8__locals1;
          if ((pFVar2 != (FlowerMyBag___c__DisplayClass15_1_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).__4__this, pFVar3 != (FlowerMyBag_o *)0x0)) {
            pSVar4 = (pFVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyFlowersPanel_FlowerItme__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_1808e8647;
              pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pBVar5 != (BuyFlowersPanel_FlowerItme_o *)0x0) &&
                 (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdea0 = pcVar8;
                }
                (*DAT_1826cdea0)(pUVar6,1);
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


