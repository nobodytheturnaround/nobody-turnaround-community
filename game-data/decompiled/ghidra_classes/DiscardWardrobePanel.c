// ==== DiscardWardrobePanel$$OnInit @ 181d7c4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel__OnInit
               (DiscardWardrobePanel_o *__this,ItemDiscardingPanel_o *_panel,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar3;
  undefined8 *puVar4;
  BuyClothesPanel_BuyClothItem_o *pBVar5;
  BuyClothesPanel_BuyClothItem_array *pBVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  UnityEngine_GameObject_o *obj;
  int iVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar15 = 0;
  if (DAT_1826d5961 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b97c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5961 = '\x01';
  }
  (__this->fields).DiscardingPanel = _panel;
  pSVar3 = (__this->fields).clothesItemList;
  if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
    iVar7 = (pSVar3->fields)._size;
    if (0 < iVar7) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar7,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(__this);
    if (lVar9 != 0) {
      lVar9 = UnityEngine_Transform__Find(lVar9,STR_Viewport_Content_26d6f40);
      if (lVar9 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cdc30 = pcVar8;
        }
        lVar9 = (*DAT_1826cdc30)(lVar9);
        if (lVar9 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ca918 = pcVar8;
            }
            iVar7 = (*DAT_1826ca918)(lVar9);
            if (iVar7 <= iVar15) {
              return;
            }
            lVar10 = FUN_18011e230(DiscardWardrobePanel_<>c__DisplayClass7_0_TypeInfo);
            if (lVar10 == 0) break;
            *(DiscardWardrobePanel_o **)(lVar10 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cac48 = pcVar8;
            }
            lVar11 = (*DAT_1826cac48)(lVar9,iVar15);
            lVar12 = FUN_18011e230(BuyClothesPanel_BuyClothItem_TypeInfo);
            *(longlong *)(lVar10 + 0x10) = lVar12;
            if (lVar11 == 0) break;
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_2732888);
            if (lVar13 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x10) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_2732888);
            if (lVar13 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            uVar14 = (*DAT_1826cda70)(lVar13);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x18) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_2732888);
            if (lVar13 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x20) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar13 = UnityEngine_Transform__Find(lVar11,STR_Items_price_Text_2733008);
            if (lVar13 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x28) = uVar14;
            lVar12 = *(longlong *)(lVar10 + 0x10);
            lVar11 = UnityEngine_Transform__Find(lVar11,STR_Items_Number_Text_2732fb0);
            if (lVar11 == 0) break;
            uVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar12 == 0) break;
            *(undefined8 *)(lVar12 + 0x30) = uVar14;
            if ((*(longlong *)(lVar10 + 0x10) == 0) ||
               (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x18), lVar11 == 0)) break;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cbf40 = pcVar8;
            }
            lVar11 = (*DAT_1826cbf40)(lVar11);
            if (lVar11 == 0) break;
            lVar11 = UnityEngine_Transform__Find(lVar11);
            if (lVar11 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
            Extension__SetVisable(obj,false,(MethodInfo *)0x0);
            if ((*(longlong *)(lVar10 + 0x10) == 0) ||
               (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x18), lVar11 == 0)) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(lVar11,0);
            if (((*(longlong *)(lVar10 + 0x10) == 0) ||
                (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) ||
               (lVar11 = *(longlong *)(lVar11 + 0x110), lVar11 == 0)) break;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar11,0);
            if ((*(longlong *)(lVar10 + 0x10) == 0) ||
               (lVar11 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x10), lVar11 == 0)) break;
            lVar11 = *(longlong *)(lVar11 + 0x110);
            lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar4 = Method_DiscardWardrobePanel_<>c__DisplayClass7_0_<OnInit>b__0__;
            *(undefined8 *)(lVar12 + 0x10) =
                 *Method_DiscardWardrobePanel_<>c__DisplayClass7_0_<OnInit>b__0__;
            *(undefined8 **)(lVar12 + 0x28) = puVar4;
            *(longlong *)(lVar12 + 0x20) = lVar10;
            if (lVar11 == 0) break;
            puVar4 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar14 = (*(code *)*puVar4)(lVar12,puVar4);
            UnityEngine_Events_UnityEventBase__AddCall(lVar11,uVar14);
            pSVar3 = (__this->fields).clothesItemList;
            pBVar5 = *(BuyClothesPanel_BuyClothItem_o **)(lVar10 + 0x10);
            if ((pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
               || (pBVar6 = (pSVar3->fields)._items,
                  pBVar6 == (BuyClothesPanel_BuyClothItem_array *)0x0)) break;
            iVar7 = (pSVar3->fields)._size;
            if (iVar7 == (int)pBVar6->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>_Add__
                              + 0x18) + 0xc0) + 0x60))(pSVar3,iVar7 + 1);
            }
            pBVar6 = (pSVar3->fields)._items;
            uVar2 = (pSVar3->fields)._size;
            (pSVar3->fields)._size = uVar2 + 1;
            if (pBVar6 == (BuyClothesPanel_BuyClothItem_array *)0x0) break;
            if ((uint)pBVar6->max_length <= uVar2) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pBVar6->m_Items[(int)uVar2] = pBVar5;
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar15 = iVar15 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardWardrobePanel$$UpdateClothesData @ 181d7cad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel__UpdateClothesData
               (DiscardWardrobePanel_o *__this,BuyClothesPanel_BuyClothItem_o *_item,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppClass *pIVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  
  if (DAT_1826d599e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b99c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d599e = '\x01';
  }
  pIVar3 = (Il2CppClass *)FUN_18011e230(DiscardWardrobePanel_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar3 != (Il2CppClass *)0x0) {
    (pIVar3->_1).name = (char *)__this;
    (pIVar3->_1).namespaze = (char *)_item;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR______26d7148 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR______26d7148,(((pars->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR______26d7148;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar5;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_DiscardWardrobePanel_<>c__DisplayClass8_0_<UpdateClothesData>b__0__;
          pIVar6[1].klass =
               (Il2CppClass *)
               *Method_DiscardWardrobePanel_<>c__DisplayClass8_0_<UpdateClothesData>b__0__;
          pIVar6[2].monitor = puVar2;
          pIVar6[2].klass = pIVar3;
          lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[1] = pIVar6;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardWardrobePanel$$OnWillShowPanel @ 181d7cd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel__OnWillShowPanel(DiscardWardrobePanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar6;
  FrameWork_DataManager_o *__this_00;
  FrameWork_ClothesSaveData_o *pFVar7;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar8;
  BuyClothesPanel_BuyClothItem_o *pBVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_Sprite_o *pUVar12;
  ResTools_o *__this_01;
  intptr_t *piVar13;
  undefined8 *puVar14;
  char cVar15;
  void *pvVar16;
  ItemChothesConfig_o *pIVar17;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  UnityEngine_GameObject_o *pUVar21;
  longlong lVar22;
  Il2CppObject *pIVar23;
  System_Action_Sprite__o *action;
  longlong *plVar24;
  longlong *plVar25;
  int iVar26;
  bool bVar27;
  longlong lVar28;
  uint uVar29;
  longlong lVar30;
  float fVar31;
  uint local_res18;
  undefined8 local_res20;
  
  if (DAT_1826d59c0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c0 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pSVar6 = (pPVar5->fields).holdClothesList,
      pSVar6 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)))) {
LAB_181d7d7ed:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar6->fields)._size;
  if (0 < (int)uVar1) {
    uVar29 = 0;
    lVar30 = 0;
    lVar28 = 0;
    for (local_res18 = 0; (int)local_res18 < (int)uVar1; local_res18 = local_res18 + 1) {
      pvVar16 = (void *)FUN_18011e230(DiscardWardrobePanel_<>c__DisplayClass9_0_TypeInfo);
      if (pvVar16 == (void *)0x0) goto LAB_181d7d7ed;
      *(DiscardWardrobePanel_o **)((longlong)pvVar16 + 0x18) = __this;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d7d7ed;
      __this_00 = (pFVar2->fields).m_DataManager;
      if ((uint)(pSVar6->fields)._size <= local_res18) goto LAB_181d7d819;
      pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar30];
      if ((pFVar7 == (FrameWork_ClothesSaveData_o *)0x0) ||
         (__this_00 == (FrameWork_DataManager_o *)0x0)) goto LAB_181d7d7ed;
      pIVar17 = FrameWork_DataManager__GetItemChothesConfig
                          (__this_00,(pFVar7->fields).clothConfigID,(MethodInfo *)0x0);
      pSVar8 = (__this->fields).clothesItemList;
      if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7d7ed;
      if (((uint)(pSVar8->fields)._size <= uVar29) ||
         (pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28],
         (uint)(pSVar6->fields)._size <= local_res18)) goto LAB_181d7d819;
      pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar30];
      if ((pFVar7 == (FrameWork_ClothesSaveData_o *)0x0) ||
         (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0)) goto LAB_181d7d7ed;
      (pBVar9->fields).id = (pFVar7->fields).id;
      pSVar8 = (__this->fields).clothesItemList;
      if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7d7ed;
      if (((uint)(pSVar8->fields)._size <= uVar29) ||
         (pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28],
         (uint)(pSVar6->fields)._size <= local_res18)) goto LAB_181d7d819;
      pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar30];
      if ((pFVar7 == (FrameWork_ClothesSaveData_o *)0x0) ||
         (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0)) goto LAB_181d7d7ed;
      (pBVar9->fields).durability = (pFVar7->fields).Durability;
      pSVar8 = (__this->fields).clothesItemList;
      if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7d7ed;
      if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
      pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
      if (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181d7d7ed;
      (pBVar9->fields).config = pIVar17;
      pSVar8 = (__this->fields).clothesItemList;
      if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7d7ed;
      if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
      pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
      if ((pIVar17 == (ItemChothesConfig_o *)0x0) ||
         (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0)) goto LAB_181d7d7ed;
      (pBVar9->fields).itemid = (pIVar17->fields).itemID;
      pSVar8 = (__this->fields).clothesItemList;
      if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7d7ed;
      if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
      pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
      if (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181d7d7ed;
      pUVar10 = (pBVar9->fields).clean;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_181d7d7ed;
      if ((STR_____2703ea0 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(STR_____2703ea0,(((pars->obj).klass)->_1).element_class),
         lVar18 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pars->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pars->m_Items[0] = STR_____2703ea0;
      if (__this_02 == (LanguageTools_o *)0x0) goto LAB_181d7d7ed;
      pSVar19 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_181d7d7ed;
      pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
      if ((uint)(pSVar6->fields)._size <= local_res18) goto LAB_181d7d819;
      pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar30];
      if ((pFVar7 == (FrameWork_ClothesSaveData_o *)0x0) || (pPVar4 == (PlayerDataSystem_o *)0x0))
      goto LAB_181d7d7ed;
      fVar31 = PlayerDataSystem__GetClothClean(pPVar4,(pFVar7->fields).id,(MethodInfo *)0x0);
      if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res20 = System_Math__Round((double)fVar31,1);
      uVar20 = FUN_18011de60(double_TypeInfo,&local_res20);
      uVar20 = System_String__Concat(pSVar19,STR___2710b88,uVar20,0);
      if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d7d7ed;
      (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method);
      uVar1 = (pSVar6->fields)._size;
      if (uVar1 <= local_res18) goto LAB_181d7d819;
      pFVar7 = ((pSVar6->fields)._items)->m_Items[lVar30];
      if ((((pFVar7 == (FrameWork_ClothesSaveData_o *)0x0) ||
           (pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
           pFVar2 == (FrameWork_GameManager_o *)0x0)) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0 ||
             (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0))))
      goto LAB_181d7d7ed;
      if ((pFVar7->fields).id != (pPVar5->fields)._clothesid) {
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181d7d7ed;
        (pBVar9->fields).isDrag = true;
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if ((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
           (pUVar10 = (pBVar9->fields).price, pUVar10 == (UnityEngine_UI_Text_o *)0x0))
        goto LAB_181d7d7ed;
        (*(pUVar10->klass->vtable)._75_set_text.methodPtr)(pUVar10,STR__270fd88);
        pSVar8 = (__this->fields).clothesItemList;
        if ((pIVar17->fields).itemLable == 0) {
          if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181d7d7ed;
          if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
          if ((((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
               (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0)) ||
              (lVar18 = UnityEngine_GameObject__get_transform(pUVar21,0), lVar18 == 0)) ||
             (lVar18 = UnityEngine_Transform__Find(lVar18,STR_SeniorPic_26de8d8), lVar18 == 0))
          goto LAB_181d7d7ed;
          bVar27 = false;
        }
        else {
          if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181d7d7ed;
          if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
          if (((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
              (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0)) ||
             ((lVar18 = UnityEngine_GameObject__get_transform(pUVar21,0), lVar18 == 0 ||
              (lVar18 = UnityEngine_Transform__Find(lVar18,STR_SeniorPic_26de8d8), lVar18 == 0))))
          goto LAB_181d7d7ed;
          bVar27 = true;
        }
        pUVar21 = (UnityEngine_GameObject_o *)
                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar18,0)
        ;
        Extension__SetVisable(pUVar21,bVar27,(MethodInfo *)0x0);
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if (pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181d7d7ed;
        pUVar11 = (pBVar9->fields).icon;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar15 = UnityEngine_Object__op_Inequality(pUVar11,0,0);
        if (cVar15 != '\0') {
          pSVar8 = (__this->fields).clothesItemList;
          if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181d7d7ed;
          if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
          if (((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
              (pUVar11 = (pBVar9->fields).icon, pUVar11 == (UnityEngine_UI_Image_o *)0x0)) ||
             (pUVar12 = (pUVar11->fields).m_Sprite, pUVar12 == (UnityEngine_Sprite_o *)0x0))
          goto LAB_181d7d7ed;
          lVar18 = UnityEngine_Object__get_name(pUVar12,0);
          local_res20 = CONCAT44(local_res20._4_4_,(pIVar17->fields).itemID);
          uVar20 = FUN_18011de60(int_TypeInfo,&local_res20);
          lVar22 = System_String__Concat(STR_Clothes__26deb90,uVar20,0);
          if (lVar18 != lVar22) {
            if (((lVar18 != 0) && (lVar22 != 0)) &&
               (iVar26 = *(int *)(lVar18 + 0x10), iVar26 == *(int *)(lVar22 + 0x10))) {
              plVar25 = (longlong *)(lVar18 + 0x14);
              plVar24 = (longlong *)(lVar22 + 0x14);
              for (; 0xb < iVar26; iVar26 = iVar26 + -0xc) {
                if (((*plVar25 != *plVar24) || (plVar25[1] != plVar24[1])) ||
                   (plVar25[2] != plVar24[2])) {
                  bVar27 = false;
                  goto LAB_181d7d4b8;
                }
                plVar25 = plVar25 + 3;
                plVar24 = plVar24 + 3;
              }
              if (0 < iVar26) {
                lVar18 = (longlong)plVar24 - (longlong)plVar25;
                do {
                  if ((int)*plVar25 != *(int *)((longlong)plVar25 + lVar18)) break;
                  plVar25 = (longlong *)((longlong)plVar25 + 4);
                  iVar26 = iVar26 + -2;
                } while (0 < iVar26);
              }
              bVar27 = iVar26 < 1;
LAB_181d7d4b8:
              if (bVar27) goto LAB_181d7d5bd;
            }
            pIVar23 = (Il2CppObject *)
                      FUN_18011e230(DiscardWardrobePanel_<>c__DisplayClass9_1_TypeInfo);
            if (pIVar23 == (Il2CppObject *)0x0) goto LAB_181d7d7ed;
            pIVar23[1].monitor = pvVar16;
            *(uint *)&pIVar23[1].klass = uVar29;
            pSVar8 = (__this->fields).clothesItemList;
            if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
            goto LAB_181d7d7ed;
            if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
            pBVar9 = ((pSVar8->fields)._items)->m_Items[(int)uVar29];
            if ((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
               (pUVar11 = (pBVar9->fields).icon, pUVar11 == (UnityEngine_UI_Image_o *)0x0))
            goto LAB_181d7d7ed;
            UnityEngine_Behaviour__set_enabled(pUVar11,0,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d7d7ed;
            __this_01 = (pFVar2->fields).m_ResTools;
            local_res20 = CONCAT44(local_res20._4_4_,(pIVar17->fields).itemID);
            uVar20 = FUN_18011de60(int_TypeInfo,&local_res20);
            pSVar19 = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar20,0);
            action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar13 = Method_DiscardWardrobePanel_<>c__DisplayClass9_1_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_DiscardWardrobePanel_<>c__DisplayClass9_1_<OnWillShowPanel>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar13;
            (action->fields).super.super.m_target = pIVar23;
            if (__this_01 == (ResTools_o *)0x0) goto LAB_181d7d7ed;
            ResTools__LoadSprite(__this_01,pSVar19,action,(MethodInfo *)0x0);
          }
        }
LAB_181d7d5bd:
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) {
LAB_181d7d819:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if ((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
           (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_181d7d7ed;
        uVar20 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar21,Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__
                           );
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar15 = UnityEngine_Object__op_Equality(uVar20,0,0);
        if (cVar15 != '\0') {
          pSVar8 = (__this->fields).clothesItemList;
          if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
          goto LAB_181d7d7ed;
          if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
          pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
          if ((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
             (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0))
          goto LAB_181d7d7ed;
          UnityEngine_GameObject__AddComponent<object>
                    (pUVar21,Method_UnityEngine_GameObject_AddComponent<CustomEventTrigger>__);
        }
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if (((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
            (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0)) ||
           (lVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar21,
                                Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
           lVar18 == 0)) goto LAB_181d7d7ed;
        *(undefined8 *)(lVar18 + 0x28) = 0;
        *(uint *)((longlong)pvVar16 + 0x10) = uVar29;
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if (((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
            (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0)) ||
           (lVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar21,
                                Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__),
           lVar18 == 0)) goto LAB_181d7d7ed;
        uVar20 = *(undefined8 *)(lVar18 + 0x28);
        lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar14 = Method_DiscardWardrobePanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__1__;
        *(undefined8 *)(lVar22 + 0x10) =
             *Method_DiscardWardrobePanel_<>c__DisplayClass9_0_<OnWillShowPanel>b__1__;
        *(undefined8 **)(lVar22 + 0x28) = puVar14;
        *(void **)(lVar22 + 0x20) = pvVar16;
        plVar24 = (longlong *)System_Delegate__Combine(uVar20,lVar22);
        plVar25 = plVar24;
        if (plVar24 != (longlong *)0x0) {
          plVar25 = (longlong *)0x0;
          if ((UnityEngine_Events_UnityAction_c *)*plVar24 ==
              UnityEngine_Events_UnityAction_TypeInfo) {
            plVar25 = plVar24;
          }
          if (plVar25 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        *(longlong **)(lVar18 + 0x28) = plVar25;
        pSVar8 = (__this->fields).clothesItemList;
        if (pSVar8 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
        goto LAB_181d7d7ed;
        if ((uint)(pSVar8->fields)._size <= uVar29) goto LAB_181d7d819;
        pBVar9 = ((pSVar8->fields)._items)->m_Items[lVar28];
        if ((pBVar9 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
           (pUVar21 = (pBVar9->fields).go, pUVar21 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_181d7d7ed;
        UnityEngine_GameObject__SetActive(pUVar21,1);
        uVar29 = uVar29 + 1;
        lVar28 = lVar28 + 1;
        uVar1 = (pSVar6->fields)._size;
      }
      lVar30 = lVar30 + 1;
    }
  }
  return;
}


// ==== DiscardWardrobePanel$$HidePanel @ 181d7d830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel__HidePanel(DiscardWardrobePanel_o *__this,MethodInfo *method)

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
  if (DAT_1826d5a08 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a08 = '\x01';
  }
  pSVar4 = (__this->fields).clothesItemList;
  if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7d9bb;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_181d7d9bb;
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
      goto LAB_181d7d9bb;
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
                    /* WARNING: Could not recover jumptable at 0x000181d7d9a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_181d7d9bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardWardrobePanel$$ShowPanel @ 181d7da00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel__ShowPanel(DiscardWardrobePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar1;
  BuyClothesPanel_BuyClothItem_o *pBVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  
  if (DAT_1826d59a8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b990 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a8 = '\x01';
  }
  DiscardWardrobePanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).weightBarObj,false,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar9 = (*DAT_1826cda70)(__this);
  if (lVar9 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,1);
    plVar10 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<ScrollRect>__);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x440))(plVar10,0,0,*(undefined8 *)(*plVar10 + 0x448));
      (**(code **)(*plVar10 + 0x440))(plVar10,DAT_182365f50,1,*(undefined8 *)(*plVar10 + 0x448));
      pSVar1 = (__this->fields).clothesItemList;
      if (pSVar1 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
        if ((pSVar1->fields)._size == 0) goto LAB_181d7dc71;
        pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
        if ((pBVar2 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
           (pUVar3 = (pBVar2->fields).go, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar8 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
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
                    /* WARNING: Could not recover jumptable at 0x000181d7dbed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                          (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
          else {
            pSVar1 = (__this->fields).clothesItemList;
            if (pSVar1 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
              if ((pSVar1->fields)._size == 0) {
LAB_181d7dc71:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
              if ((pBVar2 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                 (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
                UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
                pSVar1 = (__this->fields).clothesItemList;
                if (pSVar1 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0
                   ) {
                  if ((pSVar1->fields)._size == 0) goto LAB_181d7dc71;
                  pBVar2 = ((pSVar1->fields)._items)->m_Items[0];
                  if (((pBVar2 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
                      (pUVar5 = (pBVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                     (pUVar6 = (pUVar5->fields).onValueChanged,
                     pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEvent<bool>__Invoke
                              (pUVar6,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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


// ==== DiscardWardrobePanel$$SetToggleValue @ 181d7dcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel__SetToggleValue
               (DiscardWardrobePanel_o *__this,BuyClothesPanel_BuyClothItem_o *item,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemChothesConfig_o *pIVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  
  if (DAT_1826d59e6 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b98c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e6 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemChothesConfig_o *)0x0)) &&
     (pSVar6 = (pIVar2->fields).itemName, pSVar4 != (System_Object_array *)0x0)) {
    if ((pSVar6 != (System_String_o *)0x0) &&
       (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_____2732b30,(((pSVar4->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar4->m_Items[0] = STR_____2732b30;
        if (pLVar3 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
          local_res8[0] = (item->fields).durability;
          uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar9 = STR__color__F8B40B__size_20___0___1____s_271ffc8;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694f60(&local_58,pSVar7,uVar8);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar9 = System_String__FormatHelper(0,uVar9,&local_38,0);
          uVar9 = System_String__Concat(pSVar6,uVar9,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar9);
            pUVar1 = (__this->fields).desc;
            pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar2 = (item->fields).config;
            if ((pIVar2 != (ItemChothesConfig_o *)0x0) &&
               (pSVar6 = (pIVar2->fields).itemInfo, pSVar4 != (System_Object_array *)0x0)) {
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class),
                 lVar5 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar4->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
              if ((pLVar3 != (LanguageTools_o *)0x0) &&
                 (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
                 pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,pSVar6,(pUVar1->klass->vtable)._75_set_text.method);
                (__this->fields).curselectconfig = (item->fields).config;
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


// ==== DiscardWardrobePanel$$.ctor @ 181d7e020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel___ctor(DiscardWardrobePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d598d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b9a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b9a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d598d = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyClothesPanel_BuyClothItem>__ctor__);
  (__this->fields).clothesItemList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== DiscardWardrobePanel.<>c__DisplayClass7_0$$<OnInit>b__0 @ 181d7e0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel_<>c__DisplayClass7_0__<OnInit>b__0
               (DiscardWardrobePanel___c__DisplayClass7_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  DiscardWardrobePanel_o *__this_01;
  
  if (DAT_1826d5a00 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a00 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (DiscardWardrobePanel_o *)0x0) {
      DiscardWardrobePanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardWardrobePanel.<>c__DisplayClass8_0$$<UpdateClothesData>b__0 @ 181d7e190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel_<>c__DisplayClass8_0__<UpdateClothesData>b__0
               (DiscardWardrobePanel___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardWardrobePanel_o *pDVar2;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar3;
  BuyClothesPanel_BuyClothItem_array *pBVar4;
  longlong lVar5;
  BuyClothesPanel_BuyClothItem_o *pBVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *__this_00;
  UnityEngine_UI_Text_o *pUVar9;
  ItemDiscardingPanel_o *pIVar10;
  UnityEngine_AudioSource_o *pUVar11;
  UnityEngine_UI_Toggle_o *pUVar12;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar13;
  char cVar14;
  UnityEngine_GameObject_o *pUVar15;
  code *pcVar16;
  undefined8 uVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar18 = 0;
  if (DAT_1826d59df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52dfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59df = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardWardrobePanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).clothesItemList;
    lVar19 = 0x20;
    if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
LAB_181d7e221:
      uVar1 = (pSVar3->fields)._size;
      if ((int)uVar1 <= (int)uVar18) goto LAB_181d7e422;
      if (pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
      goto LAB_181d7e521;
      if (uVar1 <= uVar18) {
LAB_181d7e519:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = (pSVar3->fields)._items;
      lVar5 = *(longlong *)((longlong)pBVar4->m_Items + lVar19 + -0x20);
      if (lVar5 == 0) goto LAB_181d7e521;
      if (*(longlong *)(lVar5 + 0x40) != 0) {
        pBVar6 = (__this->fields)._item;
        if (pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181d7e521;
        if (*(int *)(lVar5 + 0x48) == (pBVar6->fields).id) {
          pBVar6 = pBVar4->m_Items[(int)uVar18];
          if (pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) goto LAB_181d7e521;
          Extension__SetVisable((pBVar6->fields).go,false,(MethodInfo *)0x0);
          pDVar2 = (__this->fields).__4__this;
          if ((pDVar2 == (DiscardWardrobePanel_o *)0x0) ||
             (pSVar3 = (pDVar2->fields).clothesItemList,
             pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0))
          goto LAB_181d7e521;
          if (uVar18 < (uint)(pSVar3->fields)._size) {
            pBVar6 = ((pSVar3->fields)._items)->m_Items[(int)uVar18];
            if ((pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
               (pUVar15 = (pBVar6->fields).go, pUVar15 == (UnityEngine_GameObject_o *)0x0))
            goto LAB_181d7e521;
            lVar19 = UnityEngine_GameObject__get_transform(pUVar15,0);
            if (lVar19 == 0) goto LAB_181d7e521;
            lVar19 = UnityEngine_Transform__Find(lVar19);
            if (lVar19 == 0) goto LAB_181d7e521;
            pUVar15 = (UnityEngine_GameObject_o *)
                      UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar19);
            Extension__SetVisable(pUVar15,false,(MethodInfo *)0x0);
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar8 = (pFVar7->fields).m_PlayerManager,
               pFVar8 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181d7e521;
            __this_00 = (pFVar8->fields).GetPlayerDataSystem;
            pBVar6 = (__this->fields)._item;
            if ((pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
               (__this_00 == (PlayerDataSystem_o *)0x0)) goto LAB_181d7e521;
            PlayerDataSystem__RemoveCloth(__this_00,(pBVar6->fields).id,(MethodInfo *)0x0);
            pDVar2 = (__this->fields).__4__this;
            if ((pDVar2 == (DiscardWardrobePanel_o *)0x0) ||
               (pSVar3 = (pDVar2->fields).clothesItemList,
               pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0))
            goto LAB_181d7e521;
            if ((pSVar3->fields)._size != 0) {
              pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
              if ((pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
                 (pUVar15 = (pBVar6->fields).go, pUVar15 == (UnityEngine_GameObject_o *)0x0))
              goto LAB_181d7e521;
              cVar14 = UnityEngine_GameObject__get_activeSelf(pUVar15,0);
              pDVar2 = (__this->fields).__4__this;
              if (cVar14 == '\0') {
                if ((pDVar2 == (DiscardWardrobePanel_o *)0x0) ||
                   (pUVar9 = (pDVar2->fields).title, pUVar9 == (UnityEngine_UI_Text_o *)0x0))
                goto LAB_181d7e521;
                (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                          (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
                pDVar2 = (__this->fields).__4__this;
                if ((pDVar2 == (DiscardWardrobePanel_o *)0x0) ||
                   (pUVar9 = (pDVar2->fields).desc, pUVar9 == (UnityEngine_UI_Text_o *)0x0))
                goto LAB_181d7e521;
                (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                          (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
                goto LAB_181d7e422;
              }
              if ((pDVar2 == (DiscardWardrobePanel_o *)0x0) ||
                 (pSVar3 = (pDVar2->fields).clothesItemList,
                 pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0))
              goto LAB_181d7e521;
              if ((pSVar3->fields)._size != 0) {
                pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
                if ((pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
                   (pUVar12 = (pBVar6->fields).to, pUVar12 == (UnityEngine_UI_Toggle_o *)0x0))
                goto LAB_181d7e521;
                UnityEngine_UI_Toggle__Set(pUVar12,1,1,0);
                pDVar2 = (__this->fields).__4__this;
                if ((pDVar2 == (DiscardWardrobePanel_o *)0x0) ||
                   (pSVar3 = (pDVar2->fields).clothesItemList,
                   pSVar3 == (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0)
                   ) goto LAB_181d7e521;
                if ((pSVar3->fields)._size == 0) goto LAB_181d7e519;
                pBVar6 = ((pSVar3->fields)._items)->m_Items[0];
                if (((pBVar6 == (BuyClothesPanel_BuyClothItem_o *)0x0) ||
                    (pUVar12 = (pBVar6->fields).to, pUVar12 == (UnityEngine_UI_Toggle_o *)0x0)) ||
                   (pUVar13 = (pUVar12->fields).onValueChanged,
                   pUVar13 == (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) goto LAB_181d7e521;
                UnityEngine_Events_UnityEvent<bool>__Invoke
                          (pUVar13,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                goto LAB_181d7e422;
              }
            }
          }
          goto LAB_181d7e519;
        }
      }
      uVar18 = uVar18 + 1;
      lVar19 = lVar19 + 8;
      goto LAB_181d7e221;
    }
  }
  goto LAB_181d7e521;
LAB_181d7e422:
  pDVar2 = (__this->fields).__4__this;
  if (((pDVar2 != (DiscardWardrobePanel_o *)0x0) &&
      (pIVar10 = (pDVar2->fields).DiscardingPanel, pIVar10 != (ItemDiscardingPanel_o *)0x0)) &&
     (pUVar11 = (pIVar10->fields).audio, pUVar11 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar17 = FUN_180116240(
                              "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826d4260 = pcVar16;
    }
                    /* WARNING: Could not recover jumptable at 0x000181d7e488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826d4260)(pUVar11,0);
    return;
  }
LAB_181d7e521:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardWardrobePanel.<>c__DisplayClass9_0$$<OnWillShowPanel>b__1 @ 181d7e540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel_<>c__DisplayClass9_0__<OnWillShowPanel>b__1
               (DiscardWardrobePanel___c__DisplayClass9_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  DiscardWardrobePanel_o *pDVar2;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar3;
  BuyClothesPanel_BuyClothItem_o *clothItem;
  ItemDiscardingPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52f2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b4 = '\x01';
  }
  pDVar2 = (__this->fields).__4__this;
  if (pDVar2 != (DiscardWardrobePanel_o *)0x0) {
    pSVar3 = (pDVar2->fields).clothesItemList;
    uVar1 = (__this->fields).indextemp;
    if (pSVar3 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      clothItem = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (clothItem != (BuyClothesPanel_BuyClothItem_o *)0x0) {
        if ((clothItem->fields).isDrag == false) {
          return;
        }
        __this_00 = (pDVar2->fields).DiscardingPanel;
        if (__this_00 != (ItemDiscardingPanel_o *)0x0) {
          ItemDiscardingPanel__OnDragClothes(__this_00,clothItem,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiscardWardrobePanel.<>c__DisplayClass9_1$$<OnWillShowPanel>b__0 @ 181d7e600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiscardWardrobePanel_<>c__DisplayClass9_1__<OnWillShowPanel>b__0
               (DiscardWardrobePanel___c__DisplayClass9_1_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  DiscardWardrobePanel___c__DisplayClass9_0_o *pDVar2;
  DiscardWardrobePanel_o *pDVar3;
  System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *pSVar4;
  BuyClothesPanel_BuyClothItem_o *pBVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52fac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59fa = '\x01';
  }
  pDVar2 = (__this->fields).CS___8__locals1;
  if (pDVar2 != (DiscardWardrobePanel___c__DisplayClass9_0_o *)0x0) {
    pDVar3 = (pDVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pDVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pDVar2 = (__this->fields).CS___8__locals1;
    if ((pDVar2 != (DiscardWardrobePanel___c__DisplayClass9_0_o *)0x0) &&
       (pDVar3 = (pDVar2->fields).__4__this, pDVar3 != (DiscardWardrobePanel_o *)0x0)) {
      pSVar4 = (pDVar3->fields).clothesItemList;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_181d7e787:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
           (pUVar6 = (pBVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pDVar2 = (__this->fields).CS___8__locals1;
          if ((pDVar2 != (DiscardWardrobePanel___c__DisplayClass9_0_o *)0x0) &&
             (pDVar3 = (pDVar2->fields).__4__this, pDVar3 != (DiscardWardrobePanel_o *)0x0)) {
            pSVar4 = (pDVar3->fields).clothesItemList;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_BuyClothesPanel_BuyClothItem__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_181d7e787;
              pBVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pBVar5 != (BuyClothesPanel_BuyClothItem_o *)0x0) &&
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


