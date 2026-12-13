// ==== SellPhonePanel$$OnInit @ 181d24b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel__OnInit(SellPhonePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *pSVar6;
  undefined8 *puVar7;
  SellPhonePanel_SellPhoneItem_o *pSVar8;
  SellPhonePanel_SellPhoneItem_array *pSVar9;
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
  if (DAT_1826d5796 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5796 = '\x01';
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
      if ((((SellPhonePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SellPhonePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = SellPhonePanel_<>c_TypeInfo->static_fields->__9__11_0;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((SellPhonePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SellPhonePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)SellPhonePanel_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar10 = Method_SellPhonePanel_<>c_<OnInit>b__11_0__;
        (pUVar12->fields).super.super.method_ptr = *Method_SellPhonePanel_<>c_<OnInit>b__11_0__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar10;
        (pUVar12->fields).super.super.m_target = pIVar5;
        SellPhonePanel_<>c_TypeInfo->static_fields->__9__11_0 = pUVar12;
      }
      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar4,pUVar12,0);
        pSVar6 = (__this->fields)._itemList;
        if (pSVar6 != (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)0x0) {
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
                               (lVar14,STR_Clothes_Scroll_View_Viewport_Content_26eafe8,0);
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
                  if (iVar11 <= iVar20) break;
                  lVar15 = FUN_18011e230(SellPhonePanel_<>c__DisplayClass11_0_TypeInfo);
                  if (lVar15 == 0) goto LAB_181d25133;
                  *(SellPhonePanel_o **)(lVar15 + 0x18) = __this;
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
                  lVar17 = FUN_18011e230(SellPhonePanel_SellPhoneItem_TypeInfo);
                  *(longlong *)(lVar15 + 0x10) = lVar17;
                  if (lVar16 == 0) goto LAB_181d25133;
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888,0);
                  if (lVar18 == 0) goto LAB_181d25133;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Toggle>__);
                  if (lVar17 == 0) goto LAB_181d25133;
                  *(undefined8 *)(lVar17 + 0x10) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888,0);
                  if (lVar18 == 0) goto LAB_181d25133;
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
                  if (lVar17 == 0) goto LAB_181d25133;
                  *(undefined8 *)(lVar17 + 0x18) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888,0);
                  if (lVar18 == 0) goto LAB_181d25133;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Image>__);
                  if (lVar17 == 0) goto LAB_181d25133;
                  *(undefined8 *)(lVar17 + 0x20) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_price_Text_2733008,0);
                  if (lVar18 == 0) goto LAB_181d25133;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (lVar17 == 0) goto LAB_181d25133;
                  *(undefined8 *)(lVar17 + 0x30) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Items_Number_Text_2732fb0,0);
                  if (lVar16 == 0) goto LAB_181d25133;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (lVar17 == 0) goto LAB_181d25133;
                  *(undefined8 *)(lVar17 + 0x38) = uVar19;
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x18), lVar16 == 0))
                  goto LAB_181d25133;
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
                     (lVar16 = *(longlong *)(lVar16 + 0x110), lVar16 == 0)) goto LAB_181d25133;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x10), lVar16 == 0))
                  goto LAB_181d25133;
                  lVar16 = *(longlong *)(lVar16 + 0x110);
                  lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar7 = Method_SellPhonePanel_<>c__DisplayClass11_0_<OnInit>b__2__;
                  *(undefined8 *)(lVar17 + 0x10) =
                       *Method_SellPhonePanel_<>c__DisplayClass11_0_<OnInit>b__2__;
                  *(undefined8 **)(lVar17 + 0x28) = puVar7;
                  *(longlong *)(lVar17 + 0x20) = lVar15;
                  if (lVar16 == 0) goto LAB_181d25133;
                  puVar7 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar19 = (*(code *)*puVar7)(lVar17,puVar7);
                  UnityEngine_Events_UnityEventBase__AddCall(lVar16,uVar19);
                  pSVar6 = (__this->fields)._itemList;
                  pSVar8 = *(SellPhonePanel_SellPhoneItem_o **)(lVar15 + 0x10);
                  if ((pSVar6 == (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)
                                 0x0) ||
                     (pSVar9 = (pSVar6->fields)._items,
                     pSVar9 == (SellPhonePanel_SellPhoneItem_array *)0x0)) goto LAB_181d25133;
                  iVar11 = (pSVar6->fields)._size;
                  if (iVar11 == (int)pSVar9->max_length) {
                    (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List<SellPhonePanel_SellPhoneItem>_Add__
                                    + 0x18) + 0xc0) + 0x60))(pSVar6,iVar11 + 1);
                  }
                  pSVar9 = (pSVar6->fields)._items;
                  uVar2 = (pSVar6->fields)._size;
                  (pSVar6->fields)._size = uVar2 + 1;
                  if (pSVar9 == (SellPhonePanel_SellPhoneItem_array *)0x0) goto LAB_181d25133;
                  if ((uint)pSVar9->max_length <= uVar2) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pSVar9->m_Items[(int)uVar2] = pSVar8;
                  piVar1 = &(pSVar6->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  iVar20 = iVar20 + 1;
                }
                pUVar3 = (__this->fields).sellBtn;
                if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar4 = (pUVar3->fields).m_OnClick,
                   pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                  pUVar3 = (__this->fields).sellBtn;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar4 = (pUVar3->fields).m_OnClick;
                    lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar7 = Method_SellPhonePanel_<OnInit>b__11_1__;
                    *(undefined8 *)(lVar14 + 0x10) = *Method_SellPhonePanel_<OnInit>b__11_1__;
                    *(undefined8 **)(lVar14 + 0x28) = puVar7;
                    *(SellPhonePanel_o **)(lVar14 + 0x20) = __this;
                    if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar14,0);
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
LAB_181d25133:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel$$SetToggleValue @ 181d251d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel__SetToggleValue
               (SellPhonePanel_o *__this,SellPhonePanel_SellPhoneItem_o *item,bool b,
               MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  ItemToolConfig_o *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  int32_t value;
  
  if (DAT_1826d5783 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5783 = '\x01';
  }
  pSVar1 = (__this->fields)._sellList;
  if (b) {
    if (((item == (SellPhonePanel_SellPhoneItem_o *)0x0) ||
        (pIVar2 = (item->fields).config, pIVar2 == (ItemToolConfig_o *)0x0)) ||
       (pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d253ed;
    cVar4 = FUN_180002540(pSVar1,(pIVar2->fields).itemID);
    if (cVar4 == '\0') {
      pSVar1 = (__this->fields)._sellList;
      pIVar2 = (item->fields).config;
      if ((pIVar2 == (ItemToolConfig_o *)0x0) ||
         (pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d253ed;
      FUN_180003cf0(pSVar1,(pIVar2->fields).itemID);
      value = (__this->fields)._selltotalprice + (item->fields)._price;
      goto LAB_181d2533a;
    }
  }
  else {
    if (((item == (SellPhonePanel_SellPhoneItem_o *)0x0) ||
        (pIVar2 = (item->fields).config, pIVar2 == (ItemToolConfig_o *)0x0)) ||
       (pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d253ed;
    cVar4 = FUN_180002540(pSVar1,(pIVar2->fields).itemID);
    lVar7 = Method_System_Collections_Generic_List<int>_Remove__;
    if (cVar4 != '\0') {
      pSVar1 = (__this->fields)._sellList;
      pIVar2 = (item->fields).config;
      if ((pIVar2 == (ItemToolConfig_o *)0x0) ||
         (pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d253ed;
      iVar5 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0)
                          + 0x110))(pSVar1,(pIVar2->fields).itemID);
      if (-1 < iVar5) {
        (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x120))
                  (pSVar1,iVar5);
      }
      value = (__this->fields)._selltotalprice - (item->fields)._price;
LAB_181d2533a:
      ClothesStallSell__set_sellTotalPrice((ClothesStallSell_o *)__this,value,(MethodInfo *)0x0);
    }
  }
  pUVar3 = (__this->fields).sellBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar3);
    pSVar1 = (__this->fields)._sellList;
    if ((pSVar1 != (System_Collections_Generic_List_int__o *)0x0) &&
       (iVar5 = (pSVar1->fields)._size, lVar7 != 0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d253d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar7,0 < iVar5);
      return;
    }
  }
LAB_181d253ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel$$HidePanel @ 181d25410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel__HidePanel(SellPhonePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41be4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a1 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0xb7,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel$$OnWillShowPanel @ 181d25580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel__OnWillShowPanel(SellPhonePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  System_Collections_Generic_List_ToolSaveData__o *pSVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Button_o *pUVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  PlayerConf_o *pPVar13;
  longlong lVar14;
  System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *pSVar15;
  FrameWork_DataManager_o *__this_00;
  ClothesStallSell_SellStallClothesItem_o *__this_01;
  longlong *plVar16;
  ResTools_o *__this_02;
  intptr_t *piVar17;
  int32_t value;
  System_Predicate_ToolSaveData__o *pSVar18;
  longlong lVar19;
  undefined8 uVar20;
  code *pcVar21;
  longlong lVar22;
  Il2CppObject *pIVar23;
  ItemToolConfig_o *pIVar24;
  System_String_o *name;
  System_Action_Sprite__o *action;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  float fVar28;
  undefined4 local_res18 [2];
  longlong local_res20;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if (DAT_1826d5768 == '\0') {
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41bf4 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5768 = '\x01';
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar7 = (pFVar6->fields).GetPlayerDataSystem, pPVar7 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
    pSVar9 = (pPVar8->fields).holdToolList;
    if ((((SellPhonePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SellPhonePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar18 = SellPhonePanel_<>c_TypeInfo->static_fields->__9__14_0;
    if (pSVar18 == (System_Predicate_ToolSaveData__o *)0x0) {
      if ((((SellPhonePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SellPhonePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar23 = (Il2CppObject *)SellPhonePanel_<>c_TypeInfo->static_fields->__9;
      pSVar18 = (System_Predicate_ToolSaveData__o *)
                FUN_18011e230(System_Predicate<ToolSaveData>_TypeInfo);
      piVar17 = Method_SellPhonePanel_<>c_<OnWillShowPanel>b__14_0__;
      (pSVar18->fields).super.super.method_ptr =
           *Method_SellPhonePanel_<>c_<OnWillShowPanel>b__14_0__;
      (pSVar18->fields).super.super.method = (intptr_t)piVar17;
      (pSVar18->fields).super.super.m_target = pIVar23;
      SellPhonePanel_<>c_TypeInfo->static_fields->__9__14_0 = pSVar18;
    }
    if (pSVar9 != (System_Collections_Generic_List_ToolSaveData__o *)0x0) {
      lVar19 = System_Collections_Generic_List<ulong>__FindAll
                         (pSVar9,pSVar18,
                          Method_System_Collections_Generic_List<ToolSaveData>_FindAll__);
      (__this->fields)._selltotalprice = 0;
      pUVar10 = (__this->fields).sellTotalPriceTxt;
      uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar20 = System_Number__FormatInt32(0,0,uVar20,0);
      if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                  (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method);
        pUVar11 = (__this->fields).sellBtn;
        if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar21 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cda70 = pcVar21;
          }
          lVar22 = (*DAT_1826cda70)(pUVar11);
          if (lVar22 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar21 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ccce0 = pcVar21;
            }
            (*DAT_1826ccce0)(lVar22);
            pSVar12 = (__this->fields)._sellList;
            if (pSVar12 != (System_Collections_Generic_List_int__o *)0x0) {
              iVar3 = (pSVar12->fields)._size;
              if (0 < iVar3) {
                System_Array__Clear((pSVar12->fields)._items,0,iVar3,0);
                (pSVar12->fields)._size = 0;
              }
              piVar1 = &(pSVar12->fields)._version;
              *piVar1 = *piVar1 + 1;
              pUVar10 = (__this->fields).curholdMoneyTxt;
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar6 = (pFVar5->fields).m_PlayerManager,
                  pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar13 = (pFVar6->fields).PlayerConf, pPVar13 != (PlayerConf_o *)0x0)) {
                fVar28 = (pPVar13->fields)._money;
                if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                fVar28 = Tools__FloatToN2(fVar28,(MethodInfo *)0x0);
                uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar20 = System_Number__FormatSingle(fVar28,0,uVar20,0);
                if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                            (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method);
                  fVar28 = DAT_182365e44;
                  if (lVar19 != 0) {
                    uVar4 = *(uint *)(lVar19 + 0x18);
                    if (0 < (int)uVar4) {
                      uVar25 = 0;
                      lVar22 = 0x20;
                      local_res20 = 0x20;
                      for (uVar27 = 0;
                          (lVar26 = local_res20, (int)uVar27 < (int)uVar4 && ((int)uVar27 < 0xc));
                          uVar27 = uVar27 + 1) {
                        pIVar23 = (Il2CppObject *)
                                  FUN_18011e230(SellPhonePanel_<>c__DisplayClass14_0_TypeInfo);
                        if (pIVar23 == (Il2CppObject *)0x0) goto LAB_181d25b6c;
                        pIVar23[1].monitor = __this;
                        uVar4 = *(uint *)(lVar19 + 0x18);
                        if (uVar4 <= uVar27) goto LAB_181d25ba0;
                        lVar14 = *(longlong *)(lVar26 + *(longlong *)(lVar19 + 0x10));
                        if ((((lVar14 == 0) ||
                             (pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
                             pFVar5 == (FrameWork_GameManager_o *)0x0)) ||
                            (pFVar6 = (pFVar5->fields).m_PlayerManager,
                            pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                           ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                            pPVar7 == (PlayerDataSystem_o *)0x0 ||
                            (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))))
                        goto LAB_181d25b6c;
                        if (*(int *)(lVar14 + 0x10) != (pPVar8->fields)._phoneid) {
                          pSVar15 = (__this->fields)._itemList;
                          if (pSVar15 ==
                              (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)0x0
                             ) goto LAB_181d25b6c;
                          if ((uint)(pSVar15->fields)._size <= uVar25) {
LAB_181d25ba0:
                    /* WARNING: Subroutine does not return */
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          lVar26 = *(longlong *)
                                    ((longlong)((pSVar15->fields)._items)->m_Items + lVar22 + -0x20)
                          ;
                          __this_00 = (pFVar5->fields).m_DataManager;
                          if (__this_00 == (FrameWork_DataManager_o *)0x0) goto LAB_181d25b6c;
                          pIVar24 = FrameWork_DataManager__GetToolConfig
                                              (__this_00,*(int *)(lVar14 + 0x10),(MethodInfo *)0x0);
                          if (lVar26 == 0) goto LAB_181d25b6c;
                          *(ItemToolConfig_o **)(lVar26 + 0x40) = pIVar24;
                          pSVar15 = (__this->fields)._itemList;
                          if (pSVar15 ==
                              (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)0x0
                             ) goto LAB_181d25b6c;
                          if ((uint)(pSVar15->fields)._size <= uVar25) goto LAB_181d25ba0;
                          __this_01 = *(ClothesStallSell_SellStallClothesItem_o **)
                                       ((longlong)((pSVar15->fields)._items)->m_Items +
                                       lVar22 + -0x20);
                          if ((__this_01 == (ClothesStallSell_SellStallClothesItem_o *)0x0) ||
                             (pUVar10 = (__this_01->fields).cleanTxt,
                             pUVar10 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_181d25b6c;
                          fVar2 = (pUVar10->fields).super.super.m_Color.fields.r;
                          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          value = UnityEngine_Mathf__FloorToInt(fVar2 * fVar28,0);
                          ClothesStallSell_SellStallClothesItem__set_price
                                    (__this_01,value,(MethodInfo *)0x0);
                          pSVar15 = (__this->fields)._itemList;
                          if (pSVar15 ==
                              (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)0x0
                             ) goto LAB_181d25b6c;
                          if ((uint)(pSVar15->fields)._size <= uVar25) goto LAB_181d25ba0;
                          lVar26 = *(longlong *)
                                    ((longlong)((pSVar15->fields)._items)->m_Items + lVar22 + -0x20)
                          ;
                          if ((lVar26 == 0) ||
                             (plVar16 = *(longlong **)(lVar26 + 0x38), plVar16 == (longlong *)0x0))
                          goto LAB_181d25b6c;
                          (**(code **)(*plVar16 + 0x5e0))
                                    (plVar16,STR__270fd88,*(undefined8 *)(*plVar16 + 0x5e8));
                          *(uint *)&pIVar23[1].klass = uVar25;
                          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181d25b6c;
                          __this_02 = (pFVar5->fields).m_ResTools;
                          local_res18[0] = *(undefined4 *)(lVar14 + 0x10);
                          uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
                          name = (System_String_o *)
                                 System_String__Concat(STR_tool__26dc698,uVar20,0);
                          action = (System_Action_Sprite__o *)
                                   FUN_18011e230(System_Action<Sprite>_TypeInfo);
                          piVar17 = 
                          Method_SellPhonePanel_<>c__DisplayClass14_0_<OnWillShowPanel>b__1__;
                          (action->fields).super.super.method_ptr =
                               *Method_SellPhonePanel_<>c__DisplayClass14_0_<OnWillShowPanel>b__1__;
                          (action->fields).super.super.method = (intptr_t)piVar17;
                          (action->fields).super.super.m_target = pIVar23;
                          if (__this_02 == (ResTools_o *)0x0) goto LAB_181d25b6c;
                          ResTools__LoadSprite(__this_02,name,action,(MethodInfo *)0x0);
                          pSVar15 = (__this->fields)._itemList;
                          if (pSVar15 ==
                              (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)0x0
                             ) goto LAB_181d25b6c;
                          if ((uint)(pSVar15->fields)._size <= uVar25) goto LAB_181d25ba0;
                          lVar26 = *(longlong *)
                                    ((longlong)((pSVar15->fields)._items)->m_Items + lVar22 + -0x20)
                          ;
                          if ((lVar26 == 0) || (lVar26 = *(longlong *)(lVar26 + 0x18), lVar26 == 0))
                          goto LAB_181d25b6c;
                          UnityEngine_GameObject__SetActive(lVar26,1,0);
                          uVar25 = uVar25 + 1;
                          lVar22 = lVar22 + 8;
                          uVar4 = *(uint *)(lVar19 + 0x18);
                          lVar26 = local_res20;
                        }
                        local_res20 = lVar26 + 8;
                      }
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
LAB_181d25b6c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel$$ShowPanel @ 181d25bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel__ShowPanel
               (SellPhonePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res10 [8];
  
  if (DAT_1826d576a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d576a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel$$.ctor @ 181d25cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel___ctor(SellPhonePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57bc = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)
           FUN_18011e230(System_Collections_Generic_List<SellPhonePanel_SellPhoneItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<SellPhonePanel_SellPhoneItem>__ctor__);
  (__this->fields)._itemList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields)._sellList = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SellPhonePanel$$<OnInit>b__11_1 @ 181d25db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel__<OnInit>b__11_1(SellPhonePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  char cVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 local_res8 [2];
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined8 local_28;
  
  if (DAT_1826d57f4 == '\0') {
    local_50 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c0c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f4 = '\x01';
  }
  piVar1 = &(__this->fields)._selltotalprice;
  if (*piVar1 < 1) {
    return;
  }
  pSVar3 = (__this->fields)._sellList;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    uStack_2c = (pSVar3->fields)._version;
    lStack_48 = (ulonglong)uStack_2c << 0x20;
    local_40 = 0;
    local_50._0_4_ = SUB84(pSVar3,0);
    local_50._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
    local_38 = (undefined4)local_50;
    uStack_34 = local_50._4_4_;
    uStack_30 = 0;
    local_28 = 0;
    local_50 = pSVar3;
    while (cVar6 = FUN_180003910(&local_38,
                                 Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__),
          cVar6 != '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_PlayerManager;
      if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar5->fields).GetPlayerDataSystem;
      if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      PlayerDataSystem__RemoveTools(__this_00,(int32_t)local_28,1,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar4->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 0;
      pIVar7 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pParam->m_Items[0] = pIVar7;
        iVar2 = *piVar1;
        uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar7 = (Il2CppObject *)System_Number__FormatInt32(iVar2,0,uVar9);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pParam->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pParam->m_Items[1] = pIVar7;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (__this_02 = (pFVar4->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__ExitPanel(__this_02,0xb7,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel.<>c$$.cctor @ 181d26080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel_<>c___cctor(MethodInfo *method)

{
  SellPhonePanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53064 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57cd = '\x01';
  }
  pSVar1 = (SellPhonePanel___c_o *)FUN_18011e230(SellPhonePanel_<>c_TypeInfo);
  SellPhonePanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SellPhonePanel.<>c$$<OnInit>b__11_0 @ 181d26100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel_<>c__<OnInit>b__11_0(SellPhonePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d57fa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57fa = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xb7,(MethodInfo *)0x0);
  return;
}


// ==== SellPhonePanel.<>c$$<OnWillShowPanel>b__14_0 @ 181d261a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SellPhonePanel_<>c__<OnWillShowPanel>b__14_0
               (SellPhonePanel___c_o *__this,FrameWork_ToolSaveData_o *e,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemToolConfig_o *pIVar2;
  
  if (DAT_1826d5770 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50edc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5770 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar1->fields).m_DataManager, e != (FrameWork_ToolSaveData_o *)0x0)) &&
     (__this_00 != (FrameWork_DataManager_o *)0x0)) {
    pIVar2 = FrameWork_DataManager__GetToolConfig(__this_00,(e->fields).toolId,(MethodInfo *)0x0);
    if (pIVar2 != (ItemToolConfig_o *)0x0) {
      return (pIVar2->fields).itemType == 0x14;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel.<>c__DisplayClass11_0$$<OnInit>b__2 @ 181d26250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel_<>c__DisplayClass11_0__<OnInit>b__2
               (SellPhonePanel___c__DisplayClass11_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  SellPhonePanel_o *__this_01;
  
  if (DAT_1826d57c8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51874 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57c8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (SellPhonePanel_o *)0x0) {
      SellPhonePanel__SetToggleValue(__this_01,(__this->fields).ssci,b,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SellPhonePanel.<>c__DisplayClass14_0$$<OnWillShowPanel>b__1 @ 181d26320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SellPhonePanel_<>c__DisplayClass14_0__<OnWillShowPanel>b__1
               (SellPhonePanel___c__DisplayClass14_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  uint uVar1;
  SellPhonePanel_o *pSVar2;
  System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *pSVar3;
  SellPhonePanel_SellPhoneItem_o *pSVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a8 = '\x01';
  }
  pSVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pSVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pSVar2 = (__this->fields).__4__this;
  if (pSVar2 != (SellPhonePanel_o *)0x0) {
    pSVar3 = (pSVar2->fields)._itemList;
    uVar1 = (__this->fields).tempindex;
    if (pSVar3 != (System_Collections_Generic_List_SellPhonePanel_SellPhoneItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pSVar4 != (SellPhonePanel_SellPhoneItem_o *)0x0) &&
         (pUVar5 = (pSVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,s,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


