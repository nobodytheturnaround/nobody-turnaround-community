// ==== BuyFoodPanel$$OnInit @ 180acc150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel__OnInit(BuyFoodPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_FoodUIItem__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  FoodUIItem_o *pFVar9;
  FoodUIItem_array *pFVar10;
  intptr_t *piVar11;
  int iVar12;
  code *pcVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  int iVar21;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar21 = 0;
  if (DAT_1826c5a42 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd808 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd80c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a42 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).giftObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
      iVar12 = (pSVar4->fields)._size;
      if (0 < iVar12) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar12,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar5 = (__this->fields).closeBtn;
      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar6 = (pUVar5->fields).m_OnClick,
         pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
        pUVar5 = (__this->fields).closeBtn;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar6 = (pUVar5->fields).m_OnClick;
          if ((((BuyFoodPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyFoodPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar14 = BuyFoodPanel_<>c_TypeInfo->static_fields->__9__12_0;
          if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((BuyFoodPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((BuyFoodPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)BuyFoodPanel_<>c_TypeInfo->static_fields->__9;
            pUVar14 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar11 = Method_BuyFoodPanel_<>c_<OnInit>b__12_0__;
            (pUVar14->fields).super.super.method_ptr = *Method_BuyFoodPanel_<>c_<OnInit>b__12_0__;
            (pUVar14->fields).super.super.method = (intptr_t)piVar11;
            (pUVar14->fields).super.super.m_target = pIVar7;
            BuyFoodPanel_<>c_TypeInfo->static_fields->__9__12_0 = pUVar14;
          }
          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar14,0);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cdc30 = pcVar13;
            }
            lVar15 = (*DAT_1826cdc30)(__this);
            if (lVar15 != 0) {
              lVar15 = UnityEngine_Transform__Find
                                 (lVar15,STR_BuyGift_Scroll_View_Viewport_Content_270adf8,0);
              if (lVar15 != 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar15 = (*DAT_1826cdc30)(lVar15);
                if (lVar15 != 0) {
                  while( true ) {
                    if (DAT_1826ca918 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ca918 = pcVar13;
                    }
                    iVar12 = (*DAT_1826ca918)(lVar15);
                    if (iVar12 <= iVar21) {
                      pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar11 = Method_BuyFoodPanel_<OnInit>b__12_1__;
                      (pUVar14->fields).super.super.method_ptr =
                           *Method_BuyFoodPanel_<OnInit>b__12_1__;
                      (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                      (pUVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                      (__this->fields).goumaiAction = pUVar14;
                      return;
                    }
                    lVar16 = FUN_18011e230(BuyFoodPanel_<>c__DisplayClass12_0_TypeInfo);
                    if (lVar16 == 0) break;
                    *(BuyFoodPanel_o **)(lVar16 + 0x18) = __this;
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cac48 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cac48)(lVar15,iVar21);
                    lVar18 = FUN_18011e230(FoodUIItem_TypeInfo);
                    *(longlong *)(lVar16 + 0x10) = lVar18;
                    if (lVar17 == 0) break;
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Toggle>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x10) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0);
                    if (lVar19 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    uVar20 = (*DAT_1826cda70)(lVar19);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x18) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_icon_270b480,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x20) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Text_2733008,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x28) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar17 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Name_270b458,0);
                    if (lVar17 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x50) = uVar20;
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x18), lVar17 == 0))
                    break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar17,0);
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x18), lVar17 == 0))
                    break;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cbf40 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cbf40)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cabe8 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cabe8)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cda70)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar17,0);
                    if (((*(longlong *)(lVar16 + 0x10) == 0) ||
                        (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                       || (lVar17 = *(longlong *)(lVar17 + 0x110), lVar17 == 0)) break;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar17,0);
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                    break;
                    lVar17 = *(longlong *)(lVar17 + 0x110);
                    lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                    puVar8 = Method_BuyFoodPanel_<>c__DisplayClass12_0_<OnInit>b__2__;
                    *(undefined8 *)(lVar18 + 0x10) =
                         *Method_BuyFoodPanel_<>c__DisplayClass12_0_<OnInit>b__2__;
                    *(undefined8 **)(lVar18 + 0x28) = puVar8;
                    *(longlong *)(lVar18 + 0x20) = lVar16;
                    if (lVar17 == 0) break;
                    puVar8 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar20 = (*(code *)*puVar8)(lVar18,puVar8);
                    UnityEngine_Events_UnityEventBase__AddCall(lVar17,uVar20);
                    pSVar4 = (__this->fields).toolsItemlist;
                    pFVar9 = *(FoodUIItem_o **)(lVar16 + 0x10);
                    if ((pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) ||
                       (pFVar10 = (pSVar4->fields)._items, pFVar10 == (FoodUIItem_array *)0x0))
                    break;
                    iVar12 = (pSVar4->fields)._size;
                    if (iVar12 == (int)pFVar10->max_length) {
                      (*(code *)**(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (Method_System_Collections_Generic_List<FoodUIItem>_Add__ +
                                      0x18) + 0xc0) + 0x60))(pSVar4,iVar12 + 1);
                    }
                    pFVar10 = (pSVar4->fields)._items;
                    uVar2 = (pSVar4->fields)._size;
                    (pSVar4->fields)._size = uVar2 + 1;
                    if (pFVar10 == (FoodUIItem_array *)0x0) break;
                    if ((uint)pFVar10->max_length <= uVar2) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pFVar10->m_Items[(int)uVar2] = pFVar9;
                    piVar1 = &(pSVar4->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    iVar21 = iVar21 + 1;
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


// ==== BuyFoodPanel$$HidePanel @ 180acc950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel__HidePanel(BuyFoodPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c59a1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd800 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a1 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xae,(MethodInfo *)0x0);
  return;
}


// ==== BuyFoodPanel$$ShowPanel @ 180acca00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel__ShowPanel(BuyFoodPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FoodBag_o *pFVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  System_Action_o *pCallback;
  
  if (DAT_1826c59cc == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd820 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd824 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59cc = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  BuyFoodPanel__ProcessShow(__this,objs,(MethodInfo *)0x0);
  pFVar1 = (__this->fields).mybag;
  if (pFVar1 != (FoodBag_o *)0x0) {
    FoodBag__Init(pFVar1,(MethodInfo *)0x0);
    pFVar1 = (__this->fields).mybag;
    if (pFVar1 != (FoodBag_o *)0x0) {
      FoodBag__ShowPanel(pFVar1,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                (__this,(__this->klass->vtable)._6_OnFrozen.method);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_BuyFoodPanel_<ShowPanel>b__14_0__;
        (pCallback->fields).super.super.method_ptr = *Method_BuyFoodPanel_<ShowPanel>b__14_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e74,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFoodPanel$$ProcessShow @ 180accb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel__ProcessShow(BuyFoodPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_FoodUIItem__o *pSVar4;
  longlong *plVar5;
  FoodUIItem_o *pFVar6;
  UnityEngine_UI_Image_o *pUVar7;
  ResTools_o *__this_00;
  bool bVar8;
  intptr_t *piVar9;
  char cVar10;
  undefined8 uVar11;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  System_Action_Sprite__o *action;
  uint16_t *puVar16;
  int iVar17;
  uint uVar18;
  uint16_t *puVar19;
  longlong lVar20;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar21;
  longlong lVar22;
  uint local_res20;
  undefined4 local_58 [2];
  longlong local_50;
  System_Collections_Generic_List_ItemToolConfig__o *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar18 = 0;
  if (DAT_1826c59fe == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd810 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd814 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59fe = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_DataManager;
    if (pFVar3 != (FrameWork_DataManager_o *)0x0) {
      pSVar21 = (pFVar3->fields).itemtoolconfigList;
      local_res20 = 0;
      local_48 = pSVar21;
      if (pSVar21 != (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
        lVar22 = 0x20;
        local_50 = 0x20;
        do {
          uVar1 = (pSVar21->fields)._size;
          if ((int)uVar1 <= (int)local_res20) {
            return;
          }
          if (uVar1 <= local_res20) goto LAB_180acd12d;
          lVar20 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + local_50 + -0x20);
          if (lVar20 == 0) break;
          if ((*(int *)(lVar20 + 0x30) == 0x28) && (*(int *)(lVar20 + 0x10) != 0x1f42)) {
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
            lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if (lVar12 == 0) break;
            *(longlong *)(lVar12 + 0x40) = lVar20;
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
            lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if (lVar12 == 0) break;
            *(undefined4 *)(lVar12 + 0x30) = *(undefined4 *)(lVar20 + 0x10);
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
            lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if (lVar12 == 0) break;
            plVar5 = *(longlong **)(lVar12 + 0x28);
            local_58[0] = *(undefined4 *)(lVar20 + 0x20);
            uVar11 = FUN_18011de60(float_TypeInfo,local_58);
            uVar11 = System_String__Concat(uVar11,0);
            if (plVar5 == (longlong *)0x0) break;
            (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar11);
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
            lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if (lVar12 == 0) break;
            plVar5 = *(longlong **)(lVar12 + 0x50);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar15 = *(Il2CppObject **)(lVar20 + 0x18);
            if (pars == (System_Object_array *)0x0) break;
            if ((pIVar15 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar15,(((pars->obj).klass)->_1).element_class), lVar12 == 0
               )) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pars->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pars->m_Items[0] = pIVar15;
            if ((__this_01 == (LanguageTools_o *)0x0) ||
               (pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               plVar5 == (longlong *)0x0)) break;
            (**(code **)(*plVar5 + 0x5e0))(plVar5,pSVar13,*(undefined8 *)(*plVar5 + 0x5e8));
            local_58[0] = *(undefined4 *)(lVar20 + 0x10);
            uVar11 = FUN_18011de60(int_TypeInfo,local_58);
            pSVar13 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar11,0);
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
            lVar20 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if (lVar20 == 0) break;
            uVar11 = *(undefined8 *)(lVar20 + 0x20);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar10 = UnityEngine_Object__op_Inequality(uVar11,0,0);
            if (cVar10 != '\0') {
              pSVar4 = (__this->fields).toolsItemlist;
              if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
              if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
              lVar20 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
              if (((lVar20 == 0) || (lVar20 = *(longlong *)(lVar20 + 0x20), lVar20 == 0)) ||
                 (lVar20 = *(longlong *)(lVar20 + 200), lVar20 == 0)) break;
              pSVar14 = (System_String_o *)UnityEngine_Object__get_name(lVar20,0);
              if (pSVar14 != pSVar13) {
                if (((pSVar14 != (System_String_o *)0x0) && (pSVar13 != (System_String_o *)0x0)) &&
                   (iVar17 = (pSVar14->fields).m_stringLength,
                   iVar17 == (pSVar13->fields).m_stringLength)) {
                  puVar16 = &(pSVar14->fields).m_firstChar;
                  puVar19 = &(pSVar13->fields).m_firstChar;
                  for (; 0xb < iVar17; iVar17 = iVar17 + -0xc) {
                    if (((*(longlong *)puVar16 != *(longlong *)puVar19) ||
                        (*(longlong *)(puVar16 + 4) != *(longlong *)(puVar19 + 4))) ||
                       (*(longlong *)(puVar16 + 8) != *(longlong *)(puVar19 + 8))) {
                      bVar8 = false;
                      goto LAB_180accf48;
                    }
                    puVar16 = puVar16 + 0xc;
                    puVar19 = puVar19 + 0xc;
                  }
                  if (0 < iVar17) {
                    lVar20 = (longlong)puVar19 - (longlong)puVar16;
                    do {
                      if (*(int *)puVar16 != *(int *)(lVar20 + (longlong)puVar16)) break;
                      puVar16 = puVar16 + 2;
                      iVar17 = iVar17 + -2;
                    } while (0 < iVar17);
                  }
                  bVar8 = iVar17 < 1;
LAB_180accf48:
                  if (bVar8) goto LAB_180acd00e;
                }
                pIVar15 = (Il2CppObject *)FUN_18011e230(BuyFoodPanel_<>c__DisplayClass15_0_TypeInfo)
                ;
                if (pIVar15 == (Il2CppObject *)0x0) break;
                pIVar15[1].monitor = __this;
                *(uint *)&pIVar15[1].klass = uVar18;
                pSVar4 = (__this->fields).toolsItemlist;
                if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
                if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
                pFVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar18];
                if ((pFVar6 == (FoodUIItem_o *)0x0) ||
                   (pUVar7 = (pFVar6->fields).icon, pUVar7 == (UnityEngine_UI_Image_o *)0x0)) break;
                UnityEngine_Behaviour__set_enabled(pUVar7,0,0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 == (FrameWork_GameManager_o *)0x0) break;
                __this_00 = (pFVar2->fields).m_ResTools;
                action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                piVar9 = Method_BuyFoodPanel_<>c__DisplayClass15_0_<ProcessShow>b__0__;
                (action->fields).super.super.method_ptr =
                     *Method_BuyFoodPanel_<>c__DisplayClass15_0_<ProcessShow>b__0__;
                (action->fields).super.super.method = (intptr_t)piVar9;
                (action->fields).super.super.m_target = pIVar15;
                if (__this_00 == (ResTools_o *)0x0) break;
                ResTools__LoadSprite(__this_00,pSVar13,action,(MethodInfo *)0x0);
              }
            }
LAB_180acd00e:
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) {
LAB_180acd12d:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar20 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if ((lVar20 == 0) || (lVar20 = *(longlong *)(lVar20 + 0x18), lVar20 == 0)) break;
            UnityEngine_GameObject__SetActive(lVar20,1,0);
            pSVar4 = (__this->fields).toolsItemlist;
            if (pSVar4 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar18) goto LAB_180acd12d;
            lVar20 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
            if ((((lVar20 == 0) || (lVar20 = *(longlong *)(lVar20 + 0x18), lVar20 == 0)) ||
                (lVar20 = UnityEngine_GameObject__get_transform(lVar20,0), lVar20 == 0)) ||
               ((lVar20 = UnityEngine_Transform__GetParent(lVar20,0), lVar20 == 0 ||
                (lVar20 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar20,0), lVar20 == 0)))) break;
            UnityEngine_GameObject__SetActive(lVar20,1,0);
            uVar18 = uVar18 + 1;
            lVar22 = lVar22 + 8;
            pSVar21 = local_48;
          }
          local_res20 = local_res20 + 1;
          local_50 = local_50 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFoodPanel$$SetToggleValue @ 180acd140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel__SetToggleValue(BuyFoodPanel_o *__this,FoodUIItem_o *item,MethodInfo *method)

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
  code *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  
  if (DAT_1826c5a06 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd818 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd81c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a06 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (FoodUIItem_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) &&
     (pSVar9 = (pIVar2->fields).itemName, pSVar7 != (System_Object_array *)0x0)) {
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((pLVar6 != (LanguageTools_o *)0x0) &&
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
      pUVar1 = (__this->fields).desc;
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar2 = (item->fields).config;
      if ((pIVar2 != (ItemToolConfig_o *)0x0) &&
         (pSVar9 = (pIVar2->fields).itemInfo, pSVar7 != (System_Object_array *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
        if ((pLVar6 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
          (__this->fields).curselectToolItem = item;
          pUVar3 = (__this->fields).buyBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdc30 = pcVar10;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar3);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0)) {
              plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar7 != (System_Object_array *)0x0) {
                if ((STR____270b100 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR____270b100,(((pSVar7->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar7->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar7->m_Items[0] = STR____270b100;
                if ((pLVar6 != (LanguageTools_o *)0x0) &&
                   (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
                   plVar11 != (longlong *)0x0)) {
                  (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar9,*(undefined8 *)(*plVar11 + 0x5e8));
                  pUVar3 = (__this->fields).buyBtn;
                  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar4 = (pUVar3->fields).m_OnClick,
                     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar3 = (__this->fields).buyBtn;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_BuyFoodPanel_<SetToggleValue>b__16_0__;
                      *(undefined8 *)(lVar8 + 0x10) = *Method_BuyFoodPanel_<SetToggleValue>b__16_0__
                      ;
                      *(undefined8 **)(lVar8 + 0x28) = puVar5;
                      *(BuyFoodPanel_o **)(lVar8 + 0x20) = __this;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFoodPanel$$.ctor @ 180acd520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel___ctor(BuyFoodPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_FoodUIItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd830 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ee = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_FoodUIItem__o *)
           FUN_18011e230(System_Collections_Generic_List<FoodUIItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<FoodUIItem>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BuyFoodPanel$$<OnInit>b__12_1 @ 180acd5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel__<OnInit>b__12_1(BuyFoodPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  FoodUIItem_o *pFVar3;
  ItemToolConfig_o *pIVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  PlayerDataSystem_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  FoodBag_o *pFVar8;
  bool bVar9;
  System_Object_array *pSVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  undefined8 uVar16;
  FrameWork_UIManager_o *__this_02;
  uint uVar17;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5a0a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd828 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd82c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a0a = '\x01';
  }
  pFVar3 = (__this->fields).curselectToolItem;
  if ((((pFVar3 != (FoodUIItem_o *)0x0) &&
       (pIVar4 = (pFVar3->fields).config, pIVar4 != (ItemToolConfig_o *)0x0)) &&
      (pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
      pFVar5 != (FrameWork_GameManager_o *)0x0)) &&
     ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0 &&
      (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)))) {
    fVar2 = (pIVar4->fields).itemValue;
    pfVar1 = &(pPVar7->fields)._money;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      __this_02 = (pFVar5->fields).m_UIManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 != (System_Object_array *)0x0) {
        if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR________2706ae8,(((pSVar12->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pSVar12->m_Items[0] = STR________2706ae8;
        if ((pLVar11 != (LanguageTools_o *)0x0) &&
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           pSVar10 != (System_Object_array *)0x0)) {
          if ((pSVar14 != (System_String_o *)0x0) &&
             (lVar13 = FUN_18011e180(pSVar14,(((pSVar10->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pSVar10->m_Items[0] = (Il2CppObject *)pSVar14;
          if (__this_02 != (FrameWork_UIManager_o *)0x0) {
            bVar9 = false;
LAB_180acd7dc:
            FrameWork_UIManager__ShowPanel(__this_02,0xc,bVar9,pSVar10,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      __this_00 = (pFVar6->fields).GetPlayerDataSystem;
      if (__this_00 != (PlayerDataSystem_o *)0x0) {
        bVar9 = PlayerDataSystem__AddFood(__this_00,(pIVar4->fields).itemID,1,(MethodInfo *)0x0);
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (bVar9) {
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar5->fields).m_MessageManager;
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = 0;
            pIVar15 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((pIVar15 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(pIVar15,(((pSVar10->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar10->m_Items[0] = pIVar15;
              pFVar3 = (__this->fields).curselectToolItem;
              if ((pFVar3 != (FoodUIItem_o *)0x0) &&
                 (pIVar4 = (pFVar3->fields).config, pIVar4 != (ItemToolConfig_o *)0x0)) {
                uVar17 = (uint)(pIVar4->fields).itemValue ^ DAT_182367740;
                uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar15 = (Il2CppObject *)System_Number__FormatSingle(uVar17,0,uVar16);
                if ((pIVar15 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar15,(((pSVar10->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                if ((uint)pSVar10->max_length < 2) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                pSVar10->m_Items[1] = pIVar15;
                if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_01,0xbb9,pSVar10,(MethodInfo *)0x0);
                  pFVar8 = (__this->fields).mybag;
                  if (((pFVar8 != (FoodBag_o *)0x0) &&
                      (pFVar3 = (__this->fields).curselectToolItem, pFVar3 != (FoodUIItem_o *)0x0))
                     && (pIVar4 = (pFVar3->fields).config, pIVar4 != (ItemToolConfig_o *)0x0)) {
                    FoodBag__set_curmoney
                              (pFVar8,(pFVar8->fields)._curmoney - (pIVar4->fields).itemValue,
                               (MethodInfo *)0x0);
                    pFVar8 = (__this->fields).mybag;
                    if (pFVar8 != (FoodBag_o *)0x0) {
                      FoodBag__AddItem(pFVar8,(__this->fields).curselectToolItem,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        else if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar5->fields).m_UIManager;
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar12 != (System_Object_array *)0x0) {
            if ((STR________26d9020 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(STR________26d9020,(((pSVar12->obj).klass)->_1).element_class
                                      ), lVar13 == 0)) {
              uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if ((int)pSVar12->max_length == 0) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pSVar12->m_Items[0] = STR________26d9020;
            if ((pLVar11 != (LanguageTools_o *)0x0) &&
               (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
               pSVar10 != (System_Object_array *)0x0)) {
              if ((pSVar14 != (System_String_o *)0x0) &&
                 (lVar13 = FUN_18011e180(pSVar14,(((pSVar10->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pSVar10->m_Items[0] = (Il2CppObject *)pSVar14;
              if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                bVar9 = true;
                goto LAB_180acd7dc;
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


// ==== BuyFoodPanel.<>c$$.cctor @ 180acdb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel_<>c___cctor(MethodInfo *method)

{
  BuyFoodPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f7 = '\x01';
  }
  pBVar1 = (BuyFoodPanel___c_o *)FUN_18011e230(BuyFoodPanel_<>c_TypeInfo);
  BuyFoodPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyFoodPanel.<>c$$<OnInit>b__12_0 @ 180acdc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel_<>c__<OnInit>b__12_0(BuyFoodPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c5a3f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ce4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a3f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xae,(MethodInfo *)0x0);
  return;
}


// ==== BuyFoodPanel.<>c__DisplayClass12_0$$<OnInit>b__2 @ 180acdcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel_<>c__DisplayClass12_0__<OnInit>b__2
               (BuyFoodPanel___c__DisplayClass12_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyFoodPanel_o *__this_01;
  
  if (DAT_1826c5a5b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5b = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyFoodPanel_o *)0x0) {
      BuyFoodPanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyFoodPanel.<>c__DisplayClass15_0$$<ProcessShow>b__0 @ 180acdd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyFoodPanel_<>c__DisplayClass15_0__<ProcessShow>b__0
               (BuyFoodPanel___c__DisplayClass15_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyFoodPanel_o *pBVar2;
  System_Collections_Generic_List_FoodUIItem__o *pSVar3;
  FoodUIItem_o *pFVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a16 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a16 = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pBVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pBVar2 = (__this->fields).__4__this;
  if (pBVar2 != (BuyFoodPanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180acdee4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pFVar4 != (FoodUIItem_o *)0x0) &&
         (pUVar5 = (pFVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BuyFoodPanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180acdee4;
            pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pFVar4 != (FoodUIItem_o *)0x0) &&
               (pUVar5 = (pFVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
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


