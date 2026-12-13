// ==== WardrobePanel$$OnInit @ 181cb4870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__OnInit
               (WardrobePanel_o *__this,MainPlayerInfoPanel_o *_mainpanel,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar3;
  undefined8 *puVar4;
  BuyClothesPanel_BuyClothItem_o *pBVar5;
  BuyClothesPanel_BuyClothItem_array *pBVar6;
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
  UnityEngine_GameObject_o *obj;
  int iVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar17 = 0;
  if (DAT_1826d55b7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5740c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b7 = '\x01';
  }
  (__this->fields).mainpanel = _mainpanel;
  pSVar3 = (__this->fields).clothesItemList;
  if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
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
      lVar11 = UnityEngine_Transform__Find(lVar11,STR_Scroll_View_Viewport_Content_2732a60);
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
            lVar12 = FUN_18011e230(WardrobePanel_<>c__DisplayClass9_0_TypeInfo);
            if (lVar12 == 0) goto LAB_181cb4e3b;
            *(WardrobePanel_o **)(lVar12 + 0x18) = __this;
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
            lVar14 = FUN_18011e230(BuyClothesPanel_BuyClothItem_TypeInfo);
            *(longlong *)(lVar12 + 0x10) = lVar14;
            if (lVar13 == 0) goto LAB_181cb4e3b;
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_2732888);
            if (lVar15 == 0) goto LAB_181cb4e3b;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar15,Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (lVar14 == 0) goto LAB_181cb4e3b;
            *(undefined8 *)(lVar14 + 0x10) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_2732888);
            if (lVar15 == 0) goto LAB_181cb4e3b;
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
            if (lVar14 == 0) goto LAB_181cb4e3b;
            *(undefined8 *)(lVar14 + 0x18) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_2732888);
            if (lVar15 == 0) goto LAB_181cb4e3b;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar14 == 0) goto LAB_181cb4e3b;
            *(undefined8 *)(lVar14 + 0x20) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar15 = UnityEngine_Transform__Find(lVar13,STR_Items_price_Text_2733008);
            if (lVar15 == 0) goto LAB_181cb4e3b;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar14 == 0) goto LAB_181cb4e3b;
            *(undefined8 *)(lVar14 + 0x28) = uVar16;
            lVar14 = *(longlong *)(lVar12 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar13,STR_Items_Number_Text_2732fb0);
            if (lVar13 == 0) goto LAB_181cb4e3b;
            uVar16 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar14 == 0) goto LAB_181cb4e3b;
            *(undefined8 *)(lVar14 + 0x30) = uVar16;
            if ((*(longlong *)(lVar12 + 0x10) == 0) ||
               (lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x18), lVar13 == 0))
            goto LAB_181cb4e3b;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cbf40 = pcVar10;
            }
            lVar13 = (*DAT_1826cbf40)(lVar13);
            if (lVar13 == 0) goto LAB_181cb4e3b;
            lVar13 = UnityEngine_Transform__Find(lVar13);
            if (lVar13 == 0) goto LAB_181cb4e3b;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar10 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cda70 = pcVar10;
            }
            obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar13);
            Extension__SetVisable(obj,false,(MethodInfo *)0x0);
            if ((*(longlong *)(lVar12 + 0x10) == 0) ||
               (lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x18), lVar13 == 0))
            goto LAB_181cb4e3b;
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
               (lVar13 = *(longlong *)(lVar13 + 0x110), lVar13 == 0)) goto LAB_181cb4e3b;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar13,0);
            if ((*(longlong *)(lVar12 + 0x10) == 0) ||
               (lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x10), lVar13 == 0))
            goto LAB_181cb4e3b;
            lVar13 = *(longlong *)(lVar13 + 0x110);
            lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar4 = Method_WardrobePanel_<>c__DisplayClass9_0_<OnInit>b__1__;
            *(undefined8 *)(lVar14 + 0x10) =
                 *Method_WardrobePanel_<>c__DisplayClass9_0_<OnInit>b__1__;
            *(undefined8 **)(lVar14 + 0x28) = puVar4;
            *(longlong *)(lVar14 + 0x20) = lVar12;
            if (lVar13 == 0) goto LAB_181cb4e3b;
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar16 = (*(code *)*puVar4)(lVar14,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(lVar13,uVar16);
            pSVar3 = (__this->fields).clothesItemList;
            pBVar5 = *(BuyClothesPanel_BuyClothItem_o **)(lVar12 + 0x10);
            if ((pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
               || (pBVar6 = (pSVar3->fields)._items,
                  pBVar6 == (BuyClothesPanel_BuyClothItem_array *)0x0)) goto LAB_181cb4e3b;
            iVar9 = (pSVar3->fields)._size;
            if (iVar9 == (int)pBVar6->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>_Add__
                              + 0x18) + 0xc0) + 0x60))(pSVar3,iVar9 + 1);
            }
            pBVar6 = (pSVar3->fields)._items;
            uVar2 = (pSVar3->fields)._size;
            (pSVar3->fields)._size = uVar2 + 1;
            if (pBVar6 == (BuyClothesPanel_BuyClothItem_array *)0x0) goto LAB_181cb4e3b;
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
              puVar4 = Method_WardrobePanel_<OnInit>b__9_0__;
              *(undefined8 *)(lVar11 + 0x10) = *Method_WardrobePanel_<OnInit>b__9_0__;
              *(undefined8 **)(lVar11 + 0x28) = puVar4;
              *(WardrobePanel_o **)(lVar11 + 0x20) = __this;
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
LAB_181cb4e3b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WardrobePanel$$UpdateClothesData @ 181cb4f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__UpdateClothesData
               (WardrobePanel_o *__this,BuyClothesPanel_BuyClothItem_o *_item,MethodInfo *method)

{
  BuyClothesPanel_BuyClothItem_o *pBVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  MainPlayerInfoPanel_o *pMVar7;
  PlayerAttributePanel_o *__this_00;
  longlong *plVar8;
  code *pcVar9;
  longlong lVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  System_String_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  Il2CppObject *pIVar16;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar17;
  uint uVar18;
  
  uVar18 = 0;
  if (DAT_1826d5612 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5612 = '\x01';
  }
  if (_item != (BuyClothesPanel_BuyClothItem_o *)0x0) {
    pBVar1 = (__this->fields).curselectconfig;
    if (pBVar1 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb5434;
    pUVar2 = (__this->fields).equipBtn;
    if ((_item->fields).id == (pBVar1->fields).id) {
      if ((pUVar2 == (UnityEngine_UI_Button_o *)0x0) ||
         (plVar8 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar2,0),
         plVar8 == (longlong *)0x0)) goto LAB_181cb5434;
      (**(code **)(*plVar8 + 0x2c0))(plVar8,0);
      pUVar2 = (__this->fields).equipBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb5434;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      lVar10 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar10 == 0) ||
         (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788), lVar10 == 0))
      goto LAB_181cb5434;
      plVar8 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_181cb5434;
      if ((STR_____2732f90 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_____2732f90,(((pSVar12->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pIVar16 = STR_____2732f90;
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
    }
    else {
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb5434;
      plVar8 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar2,0);
      if (plVar8 == (longlong *)0x0) goto LAB_181cb5434;
      (**(code **)(*plVar8 + 0x2c0))(plVar8,1);
      pUVar2 = (__this->fields).equipBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb5434;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      lVar10 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar10 == 0) ||
         (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788), lVar10 == 0))
      goto LAB_181cb5434;
      plVar8 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_181cb5434;
      if ((STR____2732fe8 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR____2732fe8,(((pSVar12->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pIVar16 = STR____2732fe8;
      if ((int)pSVar12->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
    }
    pSVar12->m_Items[0] = pIVar16;
    if ((pLVar11 == (LanguageTools_o *)0x0) ||
       (pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
       plVar8 == (longlong *)0x0)) goto LAB_181cb5434;
    (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar13);
  }
  pSVar17 = (__this->fields).clothesItemList;
  if (pSVar17 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
    lVar10 = 0x20;
    while ((int)uVar18 < (pSVar17->fields)._size) {
      if (pSVar17 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb5434;
      if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_181cb541c;
      lVar14 = *(longlong *)((longlong)((pSVar17->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar14 == 0) goto LAB_181cb5434;
      if (*(longlong *)(lVar14 + 0x40) != 0) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 == (PlayerDataSystem_o *)0x0)) ||
           (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))
        goto LAB_181cb5434;
        if (*(int *)(lVar14 + 0x48) == (pPVar6->fields)._clothesid) {
          plVar8 = *(longlong **)(lVar14 + 0x28);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar12 == (System_Object_array *)0x0) goto LAB_181cb5434;
          if ((STR_____2731fe8 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR_____2731fe8,(((pSVar12->obj).klass)->_1).element_class),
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
          pSVar12->m_Items[0] = STR_____2731fe8;
          if ((pLVar11 == (LanguageTools_o *)0x0) ||
             (pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
             plVar8 == (longlong *)0x0)) goto LAB_181cb5434;
          (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar13);
          pSVar17 = (__this->fields).clothesItemList;
          if (pSVar17 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181cb5434;
          if ((uint)(pSVar17->fields)._size <= uVar18) goto LAB_181cb541c;
          lVar14 = *(longlong *)((longlong)((pSVar17->fields)._items)->m_Items + lVar10 + -0x20);
          if (lVar14 == 0) goto LAB_181cb5434;
          *(undefined1 *)(lVar14 + 0x4c) = 0;
        }
        else {
          plVar8 = *(longlong **)(lVar14 + 0x28);
          if (plVar8 == (longlong *)0x0) goto LAB_181cb5434;
          (**(code **)(*plVar8 + 0x5e0))(plVar8,STR__270fd88);
          pSVar17 = (__this->fields).clothesItemList;
          if (pSVar17 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181cb5434;
          if ((uint)(pSVar17->fields)._size <= uVar18) {
LAB_181cb541c:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar14 = *(longlong *)((longlong)((pSVar17->fields)._items)->m_Items + lVar10 + -0x20);
          if (lVar14 == 0) goto LAB_181cb5434;
          *(undefined1 *)(lVar14 + 0x4c) = 1;
        }
      }
      uVar18 = uVar18 + 1;
      lVar10 = lVar10 + 8;
      pSVar17 = (__this->fields).clothesItemList;
      if (pSVar17 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb5434;
    }
    pMVar7 = (__this->fields).mainpanel;
    if ((pMVar7 != (MainPlayerInfoPanel_o *)0x0) &&
       (__this_00 = (pMVar7->fields).AttributePanel, __this_00 != (PlayerAttributePanel_o *)0x0)) {
      PlayerAttributePanel__RefreshSlider(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181cb5434:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WardrobePanel$$OnWillShowPanel @ 181cb54c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__OnWillShowPanel(WardrobePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar5;
  FrameWork_DataManager_o *__this_00;
  FrameWork_ClothesSaveData_o *pFVar6;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar7;
  BuyClothesPanel_BuyClothItem_o *pBVar8;
  UnityEngine_UI_Text_o *pUVar9;
  UnityEngine_UI_Image_o *pUVar10;
  UnityEngine_Sprite_o *pUVar11;
  ResTools_o *__this_01;
  intptr_t *piVar12;
  undefined8 *puVar13;
  void *pvVar14;
  char cVar15;
  ItemChothesConfig_o *pIVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  longlong lVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  UnityEngine_GameObject_o *pUVar22;
  longlong lVar23;
  Il2CppObject *pIVar24;
  System_Action_Sprite__o *action;
  longlong *plVar25;
  longlong *plVar26;
  int iVar27;
  bool bVar28;
  longlong lVar29;
  uint uVar30;
  float fVar31;
  undefined8 local_res18;
  void *local_res20;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826d562c == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57414 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d562c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pSVar5 = (pPVar4->fields).holdClothesList,
      pSVar5 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)))) {
LAB_181cb602e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar5->fields)._size) {
    lVar29 = 0;
    for (uVar30 = 0; (int)uVar30 < (pSVar5->fields)._size; uVar30 = uVar30 + 1) {
      local_res20 = (void *)FUN_18011e230(WardrobePanel_<>c__DisplayClass11_0_TypeInfo);
      if (local_res20 == (void *)0x0) goto LAB_181cb602e;
      *(WardrobePanel_o **)((longlong)local_res20 + 0x18) = __this;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cb602e;
      __this_00 = (pFVar1->fields).m_DataManager;
      if ((uint)(pSVar5->fields)._size <= uVar30) goto LAB_181cb607a;
      pFVar6 = ((pSVar5->fields)._items)->m_Items[lVar29];
      if ((pFVar6 == (FrameWork_ClothesSaveData_o *)0x0) ||
         (__this_00 == (FrameWork_DataManager_o *)0x0)) goto LAB_181cb602e;
      pIVar16 = FrameWork_DataManager__GetItemChothesConfig
                          (__this_00,(pFVar6->fields).clothConfigID,(MethodInfo *)0x0);
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if (((uint)(pSVar7->fields)._size <= uVar30) ||
         (pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29],
         (uint)(pSVar5->fields)._size <= uVar30)) goto LAB_181cb607a;
      pFVar6 = ((pSVar5->fields)._items)->m_Items[lVar29];
      if ((pFVar6 == (FrameWork_ClothesSaveData_o *)0x0) ||
         (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0)) goto LAB_181cb602e;
      (pBVar8->fields).id = (pFVar6->fields).id;
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb602e;
      (pBVar8->fields).config = pIVar16;
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if ((pIVar16 == (ItemChothesConfig_o *)0x0) ||
         (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0)) goto LAB_181cb602e;
      (pBVar8->fields).itemid = (pIVar16->fields).itemID;
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if (((uint)(pSVar7->fields)._size <= uVar30) ||
         (pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29],
         (uint)(pSVar5->fields)._size <= uVar30)) goto LAB_181cb607a;
      pFVar6 = ((pSVar5->fields)._items)->m_Items[lVar29];
      if ((pFVar6 == (FrameWork_ClothesSaveData_o *)0x0) ||
         (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0)) goto LAB_181cb602e;
      (pBVar8->fields).durability = (pFVar6->fields).Durability;
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb602e;
      pUVar9 = (pBVar8->fields).clean;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181cb602e;
      if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
         (lVar19 = FUN_18011e180(STR_____2703ea0,(((pSVar18->obj).klass)->_1).element_class),
         lVar19 == 0)) {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar18->m_Items[0] = STR_____2703ea0;
      if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181cb602e;
      pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_181cb602e;
      pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
      if ((uint)(pSVar5->fields)._size <= uVar30) goto LAB_181cb607a;
      pFVar6 = ((pSVar5->fields)._items)->m_Items[lVar29];
      if ((pFVar6 == (FrameWork_ClothesSaveData_o *)0x0) || (pPVar3 == (PlayerDataSystem_o *)0x0))
      goto LAB_181cb602e;
      fVar31 = PlayerDataSystem__GetClothClean(pPVar3,(pFVar6->fields).id,(MethodInfo *)0x0);
      if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res18 = System_Math__Round(SUB84((double)fVar31,0),1);
      uVar21 = FUN_18011de60(double_TypeInfo,&local_res18);
      uVar21 = System_String__Concat(pSVar20,STR___2710b88,uVar21,0);
      if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cb602e;
      (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar21);
      if ((uint)(pSVar5->fields)._size <= uVar30) goto LAB_181cb607a;
      pFVar6 = ((pSVar5->fields)._items)->m_Items[lVar29];
      if ((((pFVar6 == (FrameWork_ClothesSaveData_o *)0x0) ||
           (pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
           pFVar1 == (FrameWork_GameManager_o *)0x0)) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
             (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))))
      goto LAB_181cb602e;
      pSVar7 = (__this->fields).clothesItemList;
      if ((pFVar6->fields).id == (pPVar4->fields)._clothesid) {
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb602e;
        (pBVar8->fields).isDrag = false;
        pSVar7 = (__this->fields).clothesItemList;
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb602e;
        pUVar9 = (pBVar8->fields).price;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar18 == (System_Object_array *)0x0) goto LAB_181cb602e;
        if ((STR_____2731fe8 != (Il2CppObject *)0x0) &&
           (lVar19 = FUN_18011e180(STR_____2731fe8,(((pSVar18->obj).klass)->_1).element_class),
           lVar19 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar18->m_Items[0] = STR_____2731fe8;
        if ((pLVar17 == (LanguageTools_o *)0x0) ||
           (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
           pUVar9 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181cb602e;
        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,pSVar20);
      }
      else {
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb602e;
        (pBVar8->fields).isDrag = true;
        pSVar7 = (__this->fields).clothesItemList;
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if ((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
           (pUVar9 = (pBVar8->fields).price, pUVar9 == (UnityEngine_UI_Text_o *)0x0))
        goto LAB_181cb602e;
        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,STR__270fd88);
      }
      pSVar7 = (__this->fields).clothesItemList;
      if ((pIVar16->fields).itemLable == 0) {
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if ((((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
             (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0)) ||
            (lVar19 = UnityEngine_GameObject__get_transform(pUVar22,0), lVar19 == 0)) ||
           (lVar19 = UnityEngine_Transform__Find(lVar19,STR_SeniorPic_26de8d8), lVar19 == 0))
        goto LAB_181cb602e;
        bVar28 = false;
      }
      else {
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if (((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
            (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0)) ||
           ((lVar19 = UnityEngine_GameObject__get_transform(pUVar22,0), lVar19 == 0 ||
            (lVar19 = UnityEngine_Transform__Find(lVar19,STR_SeniorPic_26de8d8), lVar19 == 0))))
        goto LAB_181cb602e;
        bVar28 = true;
      }
      pUVar22 = (UnityEngine_GameObject_o *)
                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar19,0);
      Extension__SetVisable(pUVar22,bVar28,(MethodInfo *)0x0);
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if (pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181cb602e;
      pUVar10 = (pBVar8->fields).icon;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar15 = UnityEngine_Object__op_Inequality(pUVar10,0,0);
      if (cVar15 != '\0') {
        pSVar7 = (__this->fields).clothesItemList;
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if (((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
            (pUVar10 = (pBVar8->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0)) ||
           (pUVar11 = (pUVar10->fields).m_Sprite, pUVar11 == (UnityEngine_Sprite_o *)0x0))
        goto LAB_181cb602e;
        lVar19 = UnityEngine_Object__get_name(pUVar11,0);
        local_res18 = CONCAT44(local_res18._4_4_,(pIVar16->fields).itemID);
        uVar21 = FUN_18011de60(int_TypeInfo,&local_res18);
        lVar23 = System_String__Concat(STR_Clothes__26deb90,uVar21,0);
        if (lVar19 != lVar23) {
          if (((lVar19 != 0) && (lVar23 != 0)) &&
             (iVar27 = *(int *)(lVar19 + 0x10), iVar27 == *(int *)(lVar23 + 0x10))) {
            plVar26 = (longlong *)(lVar19 + 0x14);
            plVar25 = (longlong *)(lVar23 + 0x14);
            for (; 0xb < iVar27; iVar27 = iVar27 + -0xc) {
              if (((*plVar26 != *plVar25) || (plVar26[1] != plVar25[1])) ||
                 (plVar26[2] != plVar25[2])) {
                bVar28 = false;
                goto LAB_181cb5cf8;
              }
              plVar26 = plVar26 + 3;
              plVar25 = plVar25 + 3;
            }
            if (0 < iVar27) {
              lVar19 = (longlong)plVar25 - (longlong)plVar26;
              do {
                if ((int)*plVar26 != *(int *)((longlong)plVar26 + lVar19)) break;
                plVar26 = (longlong *)((longlong)plVar26 + 4);
                iVar27 = iVar27 + -2;
              } while (0 < iVar27);
            }
            bVar28 = iVar27 < 1;
LAB_181cb5cf8:
            if (bVar28) goto LAB_181cb5e13;
          }
          pIVar24 = (Il2CppObject *)FUN_18011e230(WardrobePanel_<>c__DisplayClass11_1_TypeInfo);
          if (pIVar24 == (Il2CppObject *)0x0) goto LAB_181cb602e;
          pIVar24[1].monitor = local_res20;
          *(uint *)&pIVar24[1].klass = uVar30;
          pSVar7 = (__this->fields).clothesItemList;
          if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181cb602e;
          if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
          pBVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar30];
          if ((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
             (pUVar10 = (pBVar8->fields).icon, pUVar10 == (UnityEngine_UI_Image_o *)0x0))
          goto LAB_181cb602e;
          local_68 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
          uStack_60 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
          (*(pUVar10->klass->vtable)._23_set_color.methodPtr)
                    (pUVar10,&local_68,(pUVar10->klass->vtable)._23_set_color.method);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cb602e;
          __this_01 = (pFVar1->fields).m_ResTools;
          local_res18 = CONCAT44(local_res18._4_4_,(pIVar16->fields).itemID);
          uVar21 = FUN_18011de60(int_TypeInfo,&local_res18);
          pSVar20 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar21,0);
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar12 = Method_WardrobePanel_<>c__DisplayClass11_1_<OnWillShowPanel>b__0__;
          (action->fields).super.super.method_ptr =
               *Method_WardrobePanel_<>c__DisplayClass11_1_<OnWillShowPanel>b__0__;
          (action->fields).super.super.method = (intptr_t)piVar12;
          (action->fields).super.super.m_target = pIVar24;
          if (__this_01 == (ResTools_o *)0x0) goto LAB_181cb602e;
          ResTools__LoadSprite(__this_01,pSVar20,action,(MethodInfo *)0x0);
        }
      }
LAB_181cb5e13:
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) {
LAB_181cb607a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if ((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
         (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_181cb602e;
      uVar21 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar22,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar15 = UnityEngine_Object__op_Equality(uVar21,0,0);
      if (cVar15 != '\0') {
        pSVar7 = (__this->fields).clothesItemList;
        if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181cb602e;
        if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
        pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
        if ((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
           (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_181cb602e;
        UnityEngine_GameObject__AddComponent<object>
                  (pUVar22,Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
      }
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if ((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
         (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_181cb602e;
      lVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar22,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__);
      pvVar14 = local_res20;
      if (lVar19 == 0) goto LAB_181cb602e;
      *(undefined8 *)(lVar19 + 0x28) = 0;
      *(uint *)((longlong)local_res20 + 0x10) = uVar30;
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if (((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
          (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0)) ||
         (lVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar22,
                              Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
         lVar19 == 0)) goto LAB_181cb602e;
      uVar21 = *(undefined8 *)(lVar19 + 0x28);
      lVar23 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar13 = Method_WardrobePanel_<>c__DisplayClass11_0_<OnWillShowPanel>b__1__;
      *(undefined8 *)(lVar23 + 0x10) =
           *Method_WardrobePanel_<>c__DisplayClass11_0_<OnWillShowPanel>b__1__;
      *(undefined8 **)(lVar23 + 0x28) = puVar13;
      *(void **)(lVar23 + 0x20) = pvVar14;
      plVar25 = (longlong *)System_Delegate__Combine(uVar21,lVar23);
      plVar26 = (longlong *)0x0;
      if (plVar25 != (longlong *)0x0) {
        if ((UnityEngine_Events_UnityAction_c *)*plVar25 == UnityEngine_Events_UnityAction_TypeInfo)
        {
          plVar26 = plVar25;
        }
        if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar19 + 0x28) = plVar26;
      pSVar7 = (__this->fields).clothesItemList;
      if (pSVar7 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb602e;
      if ((uint)(pSVar7->fields)._size <= uVar30) goto LAB_181cb607a;
      pBVar8 = ((pSVar7->fields)._items)->m_Items[lVar29];
      if ((pBVar8 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
         (pUVar22 = (pBVar8->fields).go, pUVar22 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_181cb602e;
      UnityEngine_GameObject__SetActive(pUVar22,1);
      lVar29 = lVar29 + 1;
    }
  }
  return;
}


// ==== WardrobePanel$$HidePanel @ 181cb6090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__HidePanel(WardrobePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d55bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55bc = '\x01';
  }
  pSVar4 = (__this->fields).clothesItemList;
  if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb621b;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_181cb621b;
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
      pSVar4 = (__this->fields).clothesItemList;
      if (pSVar4 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181cb621b;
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
                    /* WARNING: Could not recover jumptable at 0x000181cb6201. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_181cb621b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WardrobePanel$$ShowPanel @ 181cb6260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__ShowPanel(WardrobePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar5;
  BuyClothesPanel_BuyClothItem_o *pBVar6;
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
  
  if (DAT_1826d5637 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57424 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5637 = '\x01';
  }
  WardrobePanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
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
              pSVar5 = (__this->fields).clothesItemList;
              if (pSVar5 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
              {
                if ((pSVar5->fields)._size == 0) goto LAB_181cb66fe;
                pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                if ((pBVar6 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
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
                    /* WARNING: Could not recover jumptable at 0x000181cb65e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar1,string_TypeInfo->static_fields->Empty,
                                         (pUVar1->klass->vtable)._75_set_text.method);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    pSVar5 = (__this->fields).clothesItemList;
                    if (pSVar5 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *
                                  )0x0) {
                      if ((pSVar5->fields)._size == 0) {
LAB_181cb66fe:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                      if ((pBVar6 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                         (pUVar9 = (pBVar6->fields).to, pUVar9 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        UnityEngine_UI_Toggle__Set(pUVar9,1,1,0);
                        pSVar5 = (__this->fields).clothesItemList;
                        if (pSVar5 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o
                                       *)0x0) {
                          if ((pSVar5->fields)._size == 0) goto LAB_181cb66fe;
                          pBVar6 = ((pSVar5->fields)._items)->m_Items[0];
                          if (((pBVar6 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                              (pUVar9 = (pBVar6->fields).to,
                              pUVar9 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                             (pUVar10 = (pUVar9->fields).onValueChanged,
                             pUVar10 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEvent<bool>__Invoke
                                      (pUVar10,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__
                                      );
                            pUVar8 = (__this->fields).equipBtn;
                            if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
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
                    /* WARNING: Could not recover jumptable at 0x000181cb66fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*DAT_1826ccce0)(lVar13,1);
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


// ==== WardrobePanel$$SetToggleValue @ 181cb67d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__SetToggleValue
               (WardrobePanel_o *__this,BuyClothesPanel_BuyClothItem_o *item,MethodInfo *method)

{
  int32_t configid;
  ItemChothesConfig_o *pIVar1;
  FrameWork_DataManager_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  UnityEngine_UI_Button_o *pUVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  BasicLableConfig_o *pBVar14;
  longlong *plVar15;
  code *pcVar16;
  ButtonSwapSpriteTrigger_o *__this_01;
  ButtonTrigger_o *__this_02;
  UnityEngine_UI_Text_o *pUVar17;
  Il2CppObject *pIVar18;
  UnityEngine_UI_Text_c *pUVar19;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d55c2 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5741c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c2 = '\x01';
  }
  pUVar17 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
      (pIVar1 = (item->fields).config, pIVar1 != (ItemChothesConfig_o *)0x0)) &&
     (pSVar10 = (pIVar1->fields).itemName, pSVar8 != (System_Object_array *)0x0)) {
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
    if (pLVar7 != (LanguageTools_o *)0x0) {
      pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR_____2732b30,(((pSVar8->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar8->m_Items[0] = STR_____2732b30;
        if (pLVar7 != (LanguageTools_o *)0x0) {
          pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
          local_res8[0] = (item->fields).durability;
          uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar13 = STR__color__F8B40B__size_20___0___1____s_271ffc8;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694f60(&local_58,pSVar11,uVar12);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
          uVar13 = System_String__Concat(pSVar10,uVar13,0);
          if (pUVar17 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,uVar13);
            pUVar17 = (__this->fields).desc;
            pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar1 = (item->fields).config;
            if ((pIVar1 != (ItemChothesConfig_o *)0x0) &&
               (pSVar10 = (pIVar1->fields).itemInfo, pSVar8 != (System_Object_array *)0x0)) {
              if ((pSVar10 != (System_String_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
              if ((pLVar7 != (LanguageTools_o *)0x0) &&
                 (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                 pUVar17 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar17->klass->vtable)._75_set_text.methodPtr)(pUVar17,pSVar10);
                (__this->fields).curselectconfig = item;
                pIVar1 = (item->fields).config;
                if (pIVar1 != (ItemChothesConfig_o *)0x0) {
                  configid = (pIVar1->fields).itemLable;
                  if (configid == 0) {
                    pUVar17 = (__this->fields).labeldesc;
                    if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cb6f2e;
                    pUVar19 = pUVar17->klass;
                    pSVar10 = string_TypeInfo->static_fields->Empty;
                  }
                  else {
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                       (__this_00 = (pFVar2->fields).m_DataManager,
                       __this_00 == (FrameWork_DataManager_o *)0x0)) goto LAB_181cb6f2e;
                    pBVar14 = FrameWork_DataManager__GetClothesProtesConfig
                                        (__this_00,configid,(MethodInfo *)0x0);
                    pUVar17 = (__this->fields).labeldesc;
                    if (pBVar14 == (BasicLableConfig_o *)0x0) {
                      if (pUVar17 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cb6f2e;
                      pSVar10 = string_TypeInfo->static_fields->Empty;
                    }
                    else {
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      pSVar10 = (pBVar14->fields).LableInfo;
                      if (pSVar8 == (System_Object_array *)0x0) goto LAB_181cb6f2e;
                      if ((pSVar10 != (System_String_o *)0x0) &&
                         (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pSVar8->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
                      if ((pLVar7 == (LanguageTools_o *)0x0) ||
                         (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                         pUVar17 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181cb6f2e;
                    }
                    pUVar19 = pUVar17->klass;
                  }
                  (*(pUVar19->vtable)._75_set_text.methodPtr)(pUVar17,pSVar10);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar3 = (pFVar2->fields).m_PlayerManager,
                       pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem,
                      pPVar4 != (PlayerDataSystem_o *)0x0)) &&
                     (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) {
                    pUVar6 = (__this->fields).equipBtn;
                    if ((pPVar5->fields)._clothesid == (item->fields).id) {
                      if (((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                          (__this_01 = (ButtonSwapSpriteTrigger_o *)
                                       UnityEngine_Component__GetComponent<Renderer>(),
                          __this_01 == (ButtonSwapSpriteTrigger_o *)0x0)) ||
                         ((ButtonSwapSpriteTrigger__OnPointerExit
                                     (__this_01,(UnityEngine_EventSystems_PointerEventData_o *)0x0,
                                      (MethodInfo *)0x0),
                          (__this->fields).equipBtn == (UnityEngine_UI_Button_o *)0x0 ||
                          (__this_02 = (ButtonTrigger_o *)
                                       UnityEngine_Component__GetComponent<Renderer>(),
                          __this_02 == (ButtonTrigger_o *)0x0)))) goto LAB_181cb6f2e;
                      ButtonTrigger__OnPointerExit
                                (__this_02,(UnityEngine_EventSystems_PointerEventData_o *)0x0,
                                 (MethodInfo *)0x0);
                      pUVar6 = (__this->fields).equipBtn;
                      if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                         (plVar15 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar6,0),
                         plVar15 == (longlong *)0x0)) goto LAB_181cb6f2e;
                      (**(code **)(*plVar15 + 0x2c0))(plVar15,0);
                      pUVar6 = (__this->fields).equipBtn;
                      if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb6f2e;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar16 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cdc30 = pcVar16;
                      }
                      lVar9 = (*DAT_1826cdc30)(pUVar6);
                      if ((lVar9 == 0) ||
                         (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788), lVar9 == 0))
                      goto LAB_181cb6f2e;
                      plVar15 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar8 == (System_Object_array *)0x0) goto LAB_181cb6f2e;
                      if ((STR_____2732f90 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(STR_____2732f90,
                                                (((pSVar8->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pIVar18 = STR_____2732f90;
                      if ((int)pSVar8->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                    }
                    else {
                      if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                         (plVar15 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar6,0),
                         plVar15 == (longlong *)0x0)) goto LAB_181cb6f2e;
                      (**(code **)(*plVar15 + 0x2c0))(plVar15,1);
                      pUVar6 = (__this->fields).equipBtn;
                      if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181cb6f2e;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar16 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cdc30 = pcVar16;
                      }
                      lVar9 = (*DAT_1826cdc30)(pUVar6);
                      if ((lVar9 == 0) ||
                         (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788), lVar9 == 0))
                      goto LAB_181cb6f2e;
                      plVar15 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar8 == (System_Object_array *)0x0) goto LAB_181cb6f2e;
                      if ((STR____2732fe8 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(STR____2732fe8,
                                                (((pSVar8->obj).klass)->_1).element_class),
                         lVar9 == 0)) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pIVar18 = STR____2732fe8;
                      if ((int)pSVar8->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                    }
                    pSVar8->m_Items[0] = pIVar18;
                    if ((pLVar7 != (LanguageTools_o *)0x0) &&
                       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                       plVar15 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000181cb6f07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(*plVar15 + 0x5e0))
                                (plVar15,pSVar10,*(undefined8 *)(*plVar15 + 0x5e8));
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
LAB_181cb6f2e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WardrobePanel$$.ctor @ 181cb7010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel___ctor(WardrobePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d565f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5743c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d565f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>__ctor__);
  (__this->fields).clothesItemList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== WardrobePanel$$<OnInit>b__9_0 @ 181cb70b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel__<OnInit>b__9_0(WardrobePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *__this_01;
  BuyClothesPanel_BuyClothItem_o *pBVar4;
  UnityEngine_UI_Button_o *pUVar5;
  ButtonSwapSpriteTrigger_o *__this_02;
  ButtonTrigger_o *__this_03;
  longlong *plVar6;
  code *pcVar7;
  longlong lVar8;
  LanguageTools_o *__this_04;
  System_Object_array *pars;
  undefined8 uVar9;
  
  if (DAT_1826d55c4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5742c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_changeClothes_2732618,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)))) {
      __this_01 = (pPVar3->fields).model;
      pBVar4 = (__this->fields).curselectconfig;
      if ((pBVar4 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
         ((((__this_01 != (PlayerDataModel_o *)0x0 &&
            (PlayerDataModel__set_clothesID(__this_01,(pBVar4->fields).id,(MethodInfo *)0x0),
            (__this->fields).equipBtn != (UnityEngine_UI_Button_o *)0x0)) &&
           (__this_02 = (ButtonSwapSpriteTrigger_o *)UnityEngine_Component__GetComponent<Renderer>()
           , __this_02 != (ButtonSwapSpriteTrigger_o *)0x0)) &&
          ((ButtonSwapSpriteTrigger__OnPointerExit
                      (__this_02,(UnityEngine_EventSystems_PointerEventData_o *)0x0,
                       (MethodInfo *)0x0),
           (__this->fields).equipBtn != (UnityEngine_UI_Button_o *)0x0 &&
           (__this_03 = (ButtonTrigger_o *)UnityEngine_Component__GetComponent<Renderer>(),
           __this_03 != (ButtonTrigger_o *)0x0)))))) {
        ButtonTrigger__OnPointerExit
                  (__this_03,(UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).equipBtn;
        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
           (plVar6 = (longlong *)UnityEngine_UI_Selectable__get_image(pUVar5,0),
           plVar6 != (longlong *)0x0)) {
          (**(code **)(*plVar6 + 0x2c0))(plVar6,0);
          pUVar5 = (__this->fields).equipBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar5);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0)) {
              plVar6 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_04 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pars != (System_Object_array *)0x0) {
                if ((STR_____2732f90 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR_____2732f90,(((pars->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pars->m_Items[0] = STR_____2732f90;
                if ((__this_04 != (LanguageTools_o *)0x0) &&
                   (LanguageTools__GetLanguage(__this_04,pars,(MethodInfo *)0x0),
                   plVar6 != (longlong *)0x0)) {
                  (**(code **)(*plVar6 + 0x5e0))(plVar6);
                  WardrobePanel__UpdateClothesData
                            (__this,(BuyClothesPanel_BuyClothItem_o *)0x0,(MethodInfo *)0x0);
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


// ==== WardrobePanel.<>c__DisplayClass11_0$$<OnWillShowPanel>b__1 @ 181cb73c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel_<>c__DisplayClass11_0__<OnWillShowPanel>b__1
               (WardrobePanel___c__DisplayClass11_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  WardrobePanel_o *pWVar2;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar3;
  BuyClothesPanel_BuyClothItem_o *pBVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  MainPlayerInfoPanel_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5189c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b8 = '\x01';
  }
  pWVar2 = (__this->fields).__4__this;
  if (pWVar2 != (WardrobePanel_o *)0x0) {
    pSVar3 = (pWVar2->fields).clothesItemList;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_181cb74d3:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pBVar4 != (BuyClothesPanel_BuyClothItem_o *)0x0) {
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
          pWVar2 = (__this->fields).__4__this;
          if (pWVar2 != (WardrobePanel_o *)0x0) {
            pSVar3 = (pWVar2->fields).clothesItemList;
            uVar1 = (__this->fields).indextemp;
            if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
              if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_181cb74d3;
              if (__this_01 != (MainPlayerInfoPanel_o *)0x0) {
                MainPlayerInfoPanel__OnDragClothes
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


// ==== WardrobePanel.<>c__DisplayClass11_1$$<OnWillShowPanel>b__0 @ 181cb74f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel_<>c__DisplayClass11_1__<OnWillShowPanel>b__0
               (WardrobePanel___c__DisplayClass11_1_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  WardrobePanel___c__DisplayClass11_0_o *pWVar2;
  WardrobePanel_o *pWVar3;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar4;
  BuyClothesPanel_BuyClothItem_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d55f8 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5191c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f8 = '\x01';
  }
  pWVar2 = (__this->fields).CS___8__locals1;
  if (pWVar2 != (WardrobePanel___c__DisplayClass11_0_o *)0x0) {
    pWVar3 = (pWVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pWVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pWVar2 = (__this->fields).CS___8__locals1;
    if ((pWVar2 != (WardrobePanel___c__DisplayClass11_0_o *)0x0) &&
       (pWVar3 = (pWVar2->fields).__4__this, pWVar3 != (WardrobePanel_o *)0x0)) {
      pSVar4 = (pWVar3->fields).clothesItemList;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181cb766e:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pWVar2 = (__this->fields).CS___8__locals1;
          if ((pWVar2 != (WardrobePanel___c__DisplayClass11_0_o *)0x0) &&
             (pWVar3 = (pWVar2->fields).__4__this, pWVar3 != (WardrobePanel_o *)0x0)) {
            pSVar4 = (pWVar3->fields).clothesItemList;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181cb766e;
              pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                 (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                          (pUVar6,&local_28,(pUVar6->klass->vtable)._23_set_color.method);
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


// ==== WardrobePanel.<>c__DisplayClass9_0$$<OnInit>b__1 @ 181cb7680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WardrobePanel_<>c__DisplayClass9_0__<OnInit>b__1
               (WardrobePanel___c__DisplayClass9_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  WardrobePanel_o *__this_01;
  
  if (DAT_1826d5649 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52eec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5649 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (WardrobePanel_o *)0x0) {
      WardrobePanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


