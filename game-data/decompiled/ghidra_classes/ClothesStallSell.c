// ==== ClothesStallSell$$get_sellTotalPrice @ 1804dbd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ClothesStallSell__get_sellTotalPrice(ClothesStallSell_o *__this,MethodInfo *method)

{
  return (__this->fields)._selltotalprice;
}


// ==== ClothesStallSell$$set_sellTotalPrice @ 1806c3c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__set_sellTotalPrice
               (ClothesStallSell_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).sellTotalPriceTxt;
  (__this->fields)._selltotalprice = value;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001806c3cd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== ClothesStallSell$$OnInit @ 1806c3cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__OnInit(ClothesStallSell_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *pSVar6;
  undefined8 *puVar7;
  ClothesStallSell_SellStallClothesItem_o *pCVar8;
  ClothesStallSell_SellStallClothesItem_array *pCVar9;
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
  UnityEngine_GameObject_o *obj;
  int iVar20;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar20 = 0;
  if (DAT_1826c4150 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1168c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4150 = '\x01';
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
      if ((((ClothesStallSell_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((ClothesStallSell_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar12 = ClothesStallSell_<>c_TypeInfo->static_fields->__9__11_0;
      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((ClothesStallSell_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((ClothesStallSell_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)ClothesStallSell_<>c_TypeInfo->static_fields->__9;
        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar10 = Method_ClothesStallSell_<>c_<OnInit>b__11_0__;
        (pUVar12->fields).super.super.method_ptr = *Method_ClothesStallSell_<>c_<OnInit>b__11_0__;
        (pUVar12->fields).super.super.method = (intptr_t)piVar10;
        (pUVar12->fields).super.super.m_target = pIVar5;
        ClothesStallSell_<>c_TypeInfo->static_fields->__9__11_0 = pUVar12;
      }
      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar4,pUVar12,0);
        pSVar6 = (__this->fields).clothesItemList;
        if (pSVar6 != (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                      0x0) {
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
                               (lVar14,STR_Clothes_Scroll_View_Viewport_Content_26eafe8);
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
                  lVar15 = FUN_18011e230(ClothesStallSell_<>c__DisplayClass11_0_TypeInfo);
                  if (lVar15 == 0) goto LAB_1806c439b;
                  *(ClothesStallSell_o **)(lVar15 + 0x18) = __this;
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
                  lVar17 = FUN_18011e230(ClothesStallSell_SellStallClothesItem_TypeInfo);
                  *(longlong *)(lVar15 + 0x10) = lVar17;
                  if (lVar16 == 0) goto LAB_1806c439b;
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888);
                  if (lVar18 == 0) goto LAB_1806c439b;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Toggle>__);
                  if (lVar17 == 0) goto LAB_1806c439b;
                  *(undefined8 *)(lVar17 + 0x10) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888);
                  if (lVar18 == 0) goto LAB_1806c439b;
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
                  if (lVar17 == 0) goto LAB_1806c439b;
                  *(undefined8 *)(lVar17 + 0x18) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_2732888);
                  if (lVar18 == 0) goto LAB_1806c439b;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Image>__);
                  if (lVar17 == 0) goto LAB_1806c439b;
                  *(undefined8 *)(lVar17 + 0x20) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar18 = UnityEngine_Transform__Find(lVar16,STR_Items_price_Text_2733008);
                  if (lVar18 == 0) goto LAB_1806c439b;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar18,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (lVar17 == 0) goto LAB_1806c439b;
                  *(undefined8 *)(lVar17 + 0x30) = uVar19;
                  lVar17 = *(longlong *)(lVar15 + 0x10);
                  lVar16 = UnityEngine_Transform__Find(lVar16,STR_Items_Number_Text_2732fb0);
                  if (lVar16 == 0) goto LAB_1806c439b;
                  uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
                  if (lVar17 == 0) goto LAB_1806c439b;
                  *(undefined8 *)(lVar17 + 0x40) = uVar19;
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x18), lVar16 == 0))
                  goto LAB_1806c439b;
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cbf40 = pcVar13;
                  }
                  lVar16 = (*DAT_1826cbf40)(lVar16);
                  if (lVar16 == 0) goto LAB_1806c439b;
                  lVar16 = UnityEngine_Transform__Find(lVar16);
                  if (lVar16 == 0) goto LAB_1806c439b;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cda70 = pcVar13;
                  }
                  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar16);
                  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x18), lVar16 == 0))
                  goto LAB_1806c439b;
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
                     (lVar16 = *(longlong *)(lVar16 + 0x110), lVar16 == 0)) goto LAB_1806c439b;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar16,0);
                  if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                     (lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x10), lVar16 == 0))
                  goto LAB_1806c439b;
                  lVar16 = *(longlong *)(lVar16 + 0x110);
                  lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar7 = Method_ClothesStallSell_<>c__DisplayClass11_0_<OnInit>b__2__;
                  *(undefined8 *)(lVar17 + 0x10) =
                       *Method_ClothesStallSell_<>c__DisplayClass11_0_<OnInit>b__2__;
                  *(undefined8 **)(lVar17 + 0x28) = puVar7;
                  *(longlong *)(lVar17 + 0x20) = lVar15;
                  if (lVar16 == 0) goto LAB_1806c439b;
                  puVar7 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                             0xc0);
                  uVar19 = (*(code *)*puVar7)(lVar17,puVar7);
                  UnityEngine_Events_UnityEventBase__AddCall(lVar16,uVar19);
                  pSVar6 = (__this->fields).clothesItemList;
                  pCVar8 = *(ClothesStallSell_SellStallClothesItem_o **)(lVar15 + 0x10);
                  if ((pSVar6 == (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o
                                  *)0x0) ||
                     (pCVar9 = (pSVar6->fields)._items,
                     pCVar9 == (ClothesStallSell_SellStallClothesItem_array *)0x0))
                  goto LAB_1806c439b;
                  iVar11 = (pSVar6->fields)._size;
                  if (iVar11 == (int)pCVar9->max_length) {
                    (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List<ClothesStallSell_SellStallClothesItem>_Add__
                                    + 0x18) + 0xc0) + 0x60))(pSVar6,iVar11 + 1);
                  }
                  pCVar9 = (pSVar6->fields)._items;
                  uVar2 = (pSVar6->fields)._size;
                  (pSVar6->fields)._size = uVar2 + 1;
                  if (pCVar9 == (ClothesStallSell_SellStallClothesItem_array *)0x0)
                  goto LAB_1806c439b;
                  if ((uint)pCVar9->max_length <= uVar2) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pCVar9->m_Items[(int)uVar2] = pCVar8;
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
                    puVar7 = Method_ClothesStallSell_<OnInit>b__11_1__;
                    *(undefined8 *)(lVar14 + 0x10) = *Method_ClothesStallSell_<OnInit>b__11_1__;
                    *(undefined8 **)(lVar14 + 0x28) = puVar7;
                    *(ClothesStallSell_o **)(lVar14 + 0x20) = __this;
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
LAB_1806c439b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell$$SetToggleValue @ 1806c4460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__SetToggleValue
               (ClothesStallSell_o *__this,ClothesStallSell_SellStallClothesItem_o *item,bool b,
               MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int32_t value;
  
  if (DAT_1826c415e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1169c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c415e = '\x01';
  }
  pSVar1 = (__this->fields).sellclothidlist;
  if (b) {
    if ((item != (ClothesStallSell_SellStallClothesItem_o *)0x0) &&
       (pSVar1 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar3 = FUN_180002540(pSVar1,(item->fields).id);
      if (cVar3 != '\0') {
        return;
      }
      pSVar1 = (__this->fields).sellclothidlist;
      if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
        FUN_180003cf0(pSVar1,(item->fields).id);
        value = (__this->fields)._selltotalprice + (item->fields)._price;
        goto LAB_1806c4557;
      }
    }
  }
  else if ((item != (ClothesStallSell_SellStallClothesItem_o *)0x0) &&
          (pSVar1 != (System_Collections_Generic_List_int__o *)0x0)) {
    cVar3 = FUN_180002540(pSVar1,(item->fields).id);
    lVar2 = Method_System_Collections_Generic_List<int>_Remove__;
    if (cVar3 == '\0') {
      return;
    }
    pSVar1 = (__this->fields).sellclothidlist;
    if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar4 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0)
                          + 0x110))(pSVar1,(item->fields).id);
      if (-1 < iVar4) {
        (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar2 + 0x18) + 0xc0) + 0x120))
                  (pSVar1,iVar4);
      }
      value = (__this->fields)._selltotalprice - (item->fields)._price;
LAB_1806c4557:
      ClothesStallSell__set_sellTotalPrice(__this,value,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell$$HidePanel @ 1806c45b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__HidePanel(ClothesStallSell_o *__this,MethodInfo *method)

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
  System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  Il2CppObject *pIVar13;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4111 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11684 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4111 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar11 = 0;
  pSVar10 = (__this->fields).clothesItemList;
  if (pSVar10 != (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)0x0) {
    lVar12 = 0x20;
    while ((int)uVar11 < (pSVar10->fields)._size) {
      if (pSVar10 == (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)0x0
         ) goto LAB_1806c484a;
      if ((uint)(pSVar10->fields)._size <= uVar11) {
LAB_1806c4867:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)) goto LAB_1806c484a;
      UnityEngine_UI_Toggle__Set(lVar1,0,1);
      pSVar10 = (__this->fields).clothesItemList;
      if (pSVar10 == (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)0x0
         ) goto LAB_1806c484a;
      if ((uint)(pSVar10->fields)._size <= uVar11) goto LAB_1806c4867;
      lVar1 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_1806c484a;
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
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
      pSVar10 = (__this->fields).clothesItemList;
      if (pSVar10 == (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)0x0
         ) goto LAB_1806c484a;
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
LAB_1806c486f:
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (((((((pIVar3->_2).flags & 0x20) == 0) &&
                  (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 != '\x13'))
                 && (cVar6 != '\x1e')) ||
                ((pvVar5 = (pIVar3->_1).interopData, pvVar5 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar5 + 0x28) == 0)))) ||
               (lVar12 = FUN_180137c50(pIVar8), lVar12 == 0)) {
              pIVar13 = (Il2CppObject *)0x0;
              if (pIVar3 == DAT_1826be1d8) {
                pIVar13 = pIVar8;
              }
              if (pIVar13 == (Il2CppObject *)0x0) goto LAB_1806c486f;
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
            FrameWork_UIManager__UnloadPanel(__this_01,0x62,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1806c484a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell$$OnWillShowPanel @ 1806c4880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__OnWillShowPanel(ClothesStallSell_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Button_o *pUVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  PlayerConf_o *pPVar11;
  longlong lVar12;
  System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *pSVar13;
  FrameWork_DataManager_o *__this_00;
  ClothesStallSell_SellStallClothesItem_array *pCVar14;
  longlong lVar15;
  ClothesStallSell_SellStallClothesItem_o *pCVar16;
  ResTools_o *__this_01;
  intptr_t *piVar17;
  undefined8 uVar18;
  code *pcVar19;
  longlong lVar20;
  Il2CppObject *pIVar21;
  ItemChothesConfig_o *pIVar22;
  longlong lVar23;
  UnityEngine_GameObject_o *obj;
  System_String_o *name;
  System_Action_Sprite__o *action;
  uint uVar24;
  bool isShow;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar25;
  uint uVar26;
  longlong lVar27;
  float fVar28;
  undefined4 local_res18 [2];
  System_Collections_Generic_List_ClothesSaveData__o *local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c410a == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11694 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c410a = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
    pSVar25 = (pPVar7->fields).holdClothesList;
    (__this->fields)._selltotalprice = 0;
    pUVar8 = (__this->fields).sellTotalPriceTxt;
    local_res20 = pSVar25;
    uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar18 = System_Number__FormatInt32(0,0,uVar18,0);
    if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                (pUVar8,uVar18,(pUVar8->klass->vtable)._75_set_text.method);
      pUVar9 = (__this->fields).sellBtn;
      if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar19 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cda70 = pcVar19;
        }
        lVar20 = (*DAT_1826cda70)(pUVar9);
        if (lVar20 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar19 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826ccce0 = pcVar19;
          }
          (*DAT_1826ccce0)(lVar20);
          pSVar10 = (__this->fields).sellclothidlist;
          if (pSVar10 != (System_Collections_Generic_List_int__o *)0x0) {
            iVar2 = (pSVar10->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar10->fields)._items,0,iVar2,0);
              (pSVar10->fields)._size = 0;
            }
            piVar1 = &(pSVar10->fields)._version;
            *piVar1 = *piVar1 + 1;
            pUVar8 = (__this->fields).curholdMoneyTxt;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar11 = (pFVar5->fields).PlayerConf, pPVar11 != (PlayerConf_o *)0x0)) {
              fVar28 = (pPVar11->fields)._money;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar28 = Tools__FloatToN2(fVar28,(MethodInfo *)0x0);
              uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar18 = System_Number__FormatSingle(fVar28,0,uVar18,0);
              if ((pUVar8 != (UnityEngine_UI_Text_o *)0x0) &&
                 ((*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                            (pUVar8,uVar18,(pUVar8->klass->vtable)._75_set_text.method),
                 pSVar25 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) {
                uVar3 = (pSVar25->fields)._size;
                if ((int)uVar3 < 2) {
                  return;
                }
                uVar24 = 0;
                lVar20 = 0x20;
                lVar27 = 0x20;
                for (uVar26 = 0; (int)uVar26 < (int)uVar3; uVar26 = uVar26 + 1) {
                  pIVar21 = (Il2CppObject *)
                            FUN_18011e230(ClothesStallSell_<>c__DisplayClass14_0_TypeInfo);
                  if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1806c4efd;
                  pIVar21[1].monitor = __this;
                  uVar3 = (pSVar25->fields)._size;
                  if (uVar3 <= uVar26) goto LAB_1806c4f31;
                  lVar12 = *(longlong *)
                            ((longlong)((pSVar25->fields)._items)->m_Items + lVar27 + -0x20);
                  if ((((lVar12 == 0) ||
                       (pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
                       pFVar4 == (FrameWork_GameManager_o *)0x0)) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem,
                      pPVar6 == (PlayerDataSystem_o *)0x0 ||
                      (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))))
                  goto LAB_1806c4efd;
                  if (*(int *)(lVar12 + 0x10) != (pPVar7->fields)._clothesid) {
                    pSVar13 = (__this->fields).clothesItemList;
                    if (pSVar13 ==
                        (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                        0x0) goto LAB_1806c4efd;
                    if ((uint)(pSVar13->fields)._size <= uVar24) {
LAB_1806c4f31:
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                    }
                    lVar23 = *(longlong *)
                              ((longlong)((pSVar13->fields)._items)->m_Items + lVar20 + -0x20);
                    if (lVar23 == 0) goto LAB_1806c4efd;
                    *(int *)(lVar23 + 0x48) = *(int *)(lVar12 + 0x10);
                    pSVar13 = (__this->fields).clothesItemList;
                    if (pSVar13 ==
                        (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                        0x0) goto LAB_1806c4efd;
                    if ((uint)(pSVar13->fields)._size <= uVar24) goto LAB_1806c4f31;
                    lVar23 = *(longlong *)
                              ((longlong)((pSVar13->fields)._items)->m_Items + lVar20 + -0x20);
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                        (__this_00 = (pFVar4->fields).m_DataManager,
                        __this_00 == (FrameWork_DataManager_o *)0x0)) ||
                       (pIVar22 = FrameWork_DataManager__GetItemChothesConfig
                                            (__this_00,*(int32_t *)(lVar12 + 0x14),(MethodInfo *)0x0
                                            ), lVar23 == 0)) goto LAB_1806c4efd;
                    *(ItemChothesConfig_o **)(lVar23 + 0x50) = pIVar22;
                    pSVar13 = (__this->fields).clothesItemList;
                    if (pSVar13 ==
                        (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                        0x0) goto LAB_1806c4efd;
                    uVar3 = (pSVar13->fields)._size;
                    if (uVar3 <= uVar24) goto LAB_1806c4f31;
                    pCVar14 = (pSVar13->fields)._items;
                    lVar23 = *(longlong *)((longlong)pCVar14->m_Items + lVar20 + -0x20);
                    if ((lVar23 == 0) || (lVar23 = *(longlong *)(lVar23 + 0x50), lVar23 == 0))
                    goto LAB_1806c4efd;
                    if (uVar3 <= uVar26) goto LAB_1806c4f31;
                    lVar15 = *(longlong *)((longlong)pCVar14->m_Items + lVar27 + -0x20);
                    if (*(int *)(lVar23 + 0x2c) == 0) {
                      if (((lVar15 == 0) || (*(longlong *)(lVar15 + 0x18) == 0)) ||
                         ((lVar23 = UnityEngine_GameObject__get_transform
                                              (*(longlong *)(lVar15 + 0x18),0), lVar23 == 0 ||
                          (lVar23 = UnityEngine_Transform__Find(lVar23,STR_SeniorPic_26de8d8),
                          lVar23 == 0)))) goto LAB_1806c4efd;
                      isShow = false;
                    }
                    else {
                      if ((((lVar15 == 0) || (*(longlong *)(lVar15 + 0x18) == 0)) ||
                          (lVar23 = UnityEngine_GameObject__get_transform
                                              (*(longlong *)(lVar15 + 0x18),0), lVar23 == 0)) ||
                         (lVar23 = UnityEngine_Transform__Find(lVar23,STR_SeniorPic_26de8d8),
                         lVar23 == 0)) goto LAB_1806c4efd;
                      isShow = true;
                    }
                    obj = (UnityEngine_GameObject_o *)
                          UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar23,0);
                    Extension__SetVisable(obj,isShow,(MethodInfo *)0x0);
                    pSVar13 = (__this->fields).clothesItemList;
                    if (pSVar13 ==
                        (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                        0x0) goto LAB_1806c4efd;
                    if ((uint)(pSVar13->fields)._size <= uVar24) goto LAB_1806c4f31;
                    pCVar16 = *(ClothesStallSell_SellStallClothesItem_o **)
                               ((longlong)((pSVar13->fields)._items)->m_Items + lVar20 + -0x20);
                    if (pCVar16 == (ClothesStallSell_SellStallClothesItem_o *)0x0)
                    goto LAB_1806c4efd;
                    ClothesStallSell_SellStallClothesItem__set_price(pCVar16,10,(MethodInfo *)0x0);
                    pSVar13 = (__this->fields).clothesItemList;
                    if (pSVar13 ==
                        (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                        0x0) goto LAB_1806c4efd;
                    if ((uint)(pSVar13->fields)._size <= uVar24) goto LAB_1806c4f31;
                    pCVar16 = *(ClothesStallSell_SellStallClothesItem_o **)
                               ((longlong)((pSVar13->fields)._items)->m_Items + lVar20 + -0x20);
                    if (pCVar16 == (ClothesStallSell_SellStallClothesItem_o *)0x0)
                    goto LAB_1806c4efd;
                    ClothesStallSell_SellStallClothesItem__set_clean
                              (pCVar16,*(int32_t *)(lVar12 + 0x1c),(MethodInfo *)0x0);
                    *(uint *)&pIVar21[1].klass = uVar24;
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1806c4efd;
                    __this_01 = (pFVar4->fields).m_ResTools;
                    local_res18[0] = *(undefined4 *)(lVar12 + 0x14);
                    uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
                    name = (System_String_o *)System_String__Concat(STR_Clothes__26deb90,uVar18,0);
                    action = (System_Action_Sprite__o *)
                             FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar17 = Method_ClothesStallSell_<>c__DisplayClass14_0_<OnWillShowPanel>b__0__;
                    (action->fields).super.super.method_ptr =
                         *Method_ClothesStallSell_<>c__DisplayClass14_0_<OnWillShowPanel>b__0__;
                    (action->fields).super.super.method = (intptr_t)piVar17;
                    (action->fields).super.super.m_target = pIVar21;
                    if (__this_01 == (ResTools_o *)0x0) goto LAB_1806c4efd;
                    ResTools__LoadSprite(__this_01,name,action,(MethodInfo *)0x0);
                    pSVar13 = (__this->fields).clothesItemList;
                    if (pSVar13 ==
                        (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
                        0x0) goto LAB_1806c4efd;
                    if ((uint)(pSVar13->fields)._size <= uVar24) goto LAB_1806c4f31;
                    lVar12 = *(longlong *)
                              ((longlong)((pSVar13->fields)._items)->m_Items + lVar20 + -0x20);
                    if ((lVar12 == 0) || (lVar12 = *(longlong *)(lVar12 + 0x18), lVar12 == 0))
                    goto LAB_1806c4efd;
                    UnityEngine_GameObject__SetActive(lVar12,1,0);
                    uVar24 = uVar24 + 1;
                    lVar20 = lVar20 + 8;
                    uVar3 = (local_res20->fields)._size;
                    pSVar25 = local_res20;
                  }
                  lVar27 = lVar27 + 8;
                }
                pUVar9 = (__this->fields).sellBtn;
                if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar19 == (code *)0x0) {
                      uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar18,0);
                    }
                    DAT_1826cda70 = pcVar19;
                  }
                  lVar20 = (*DAT_1826cda70)(pUVar9);
                  if (lVar20 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar19 == (code *)0x0) {
                        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar18,0);
                      }
                      DAT_1826ccce0 = pcVar19;
                    }
                    (*DAT_1826ccce0)(lVar20,1);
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
LAB_1806c4efd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell$$ShowPanel @ 1806c4f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__ShowPanel
               (ClothesStallSell_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res10 [8];
  
  if (DAT_1826c40ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x116a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x116a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ea = '\x01';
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


// ==== ClothesStallSell$$.ctor @ 1806c5090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell___ctor(ClothesStallSell_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4145 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x116b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x116b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4145 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)
           FUN_18011e230(
                        System_Collections_Generic_List<ClothesStallSell_SellStallClothesItem>_TypeInfo
                        );
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,
             Method_System_Collections_Generic_List<ClothesStallSell_SellStallClothesItem>__ctor__);
  (__this->fields).clothesItemList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).sellclothidlist = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ClothesStallSell$$<OnInit>b__11_1 @ 1806c5150

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell__<OnInit>b__11_1(ClothesStallSell_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  int32_t iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_List_ClothesSaveData__o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  longlong lVar9;
  undefined8 *puVar10;
  System_Int32_array *pSVar11;
  FrameWork_RankLabelManager_o *pFVar12;
  FrameWork_MessageManager_o *__this_00;
  Il2CppClass *pIVar13;
  Il2CppClass *pIVar14;
  void *pvVar15;
  FrameWork_UIManager_o *__this_01;
  char cVar16;
  longlong *plVar17;
  System_Object_array *pParam;
  Il2CppObject *pIVar18;
  Il2CppObject *pIVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c40e2 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x116a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x116ac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e2 = '\x01';
  }
  if ((__this->fields)._selltotalprice < 1) {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
      (pSVar7 = (pPVar6->fields).holdClothesList,
      pSVar7 != (System_Collections_Generic_List_ClothesSaveData__o *)0x0)))) {
    uVar22 = (pSVar7->fields)._size - 1;
    if (-1 < (int)uVar22) {
      lVar23 = (longlong)(int)uVar22 * 8 + 0x20;
      do {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0
               || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                   (pSVar7 = (pPVar6->fields).holdClothesList,
                   pSVar7 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0))))))
        goto LAB_1806c56cd;
        if ((uint)(pSVar7->fields)._size <= uVar22) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar8 = (__this->fields).sellclothidlist;
        lVar9 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar23 + -0x20);
        if ((lVar9 == 0) ||
           (uVar1 = *(undefined4 *)(lVar9 + 0x10),
           pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806c56cd;
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)(Method_System_Collections_Generic_List<int>_Contains__ + 0x18) +
                     0xc0) + 0x88);
        plVar17 = (longlong *)(*(code *)*puVar10)(puVar10);
        uVar21 = 0;
        if (0 < (pSVar8->fields)._size) {
          do {
            pSVar11 = (pSVar8->fields)._items;
            if (pSVar11 == (System_Int32_array *)0x0) goto LAB_1806c56cd;
            if ((uint)pSVar11->max_length <= uVar21) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if (plVar17 == (longlong *)0x0) goto LAB_1806c56cd;
            cVar16 = (**(code **)(*plVar17 + 0x1b0))(plVar17,pSVar11->m_Items[(int)uVar21],uVar1);
            if (cVar16 != '\0') {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 == (PlayerDataSystem_o *)0x0)) ||
                 ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                  (pSVar7 = (pPVar6->fields).holdClothesList,
                  pSVar7 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0))))
              goto LAB_1806c56cd;
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (pSVar7,uVar22,
                         Method_System_Collections_Generic_List<ClothesSaveData>_RemoveAt__);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 ((pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 == (FrameWork_PlayerManager_o *)0x0 ||
                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 == (PlayerDataSystem_o *)0x0)))) goto LAB_1806c56cd;
              PlayerDataSystem__CheckClothes(pPVar5,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1806c56cd;
              pFVar12 = (pFVar4->fields).GetRankLabelSystem;
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if ((((pPVar5 == (PlayerDataSystem_o *)0x0) ||
                   (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) ||
                  (pSVar7 = (pPVar6->fields).holdClothesList,
                  pSVar7 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)) ||
                 (pFVar12 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1806c56cd;
              FrameWork_RankLabelManager__SetTargetValue
                        (pFVar12,0xc9,(float)(pSVar7->fields)._size,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1806c56cd;
              pFVar12 = (pFVar4->fields).GetRankLabelSystem;
              pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
              if (((pPVar5 == (PlayerDataSystem_o *)0x0) ||
                  ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                   (pSVar7 = (pPVar6->fields).holdClothesList,
                   pSVar7 == (System_Collections_Generic_List_ClothesSaveData__o *)0x0)))) ||
                 (pFVar12 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1806c56cd;
              FrameWork_RankLabelManager__SetTargetValue
                        (pFVar12,0xca,(float)(pSVar7->fields)._size,(MethodInfo *)0x0);
              break;
            }
            uVar21 = uVar21 + 1;
          } while ((int)uVar21 < (pSVar8->fields)._size);
        }
        lVar23 = lVar23 + -8;
        uVar22 = uVar22 - 1;
      } while (-1 < (int)uVar22);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 0;
      pIVar18 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar18 != (Il2CppObject *)0x0) {
          pIVar13 = (((pParam->obj).klass)->_1).element_class;
          pIVar14 = pIVar18->klass;
          cVar16 = FUN_180110520(pIVar13,pIVar14);
          if (cVar16 == '\0') {
            if (((pIVar14->_2).bitflags2 & 8) == 0) {
LAB_1806c56d3:
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                 (cVar16 = *(char *)((longlong)&(pIVar13->_1).byval_arg.bits + 2), cVar16 != '\x13')
                 ) && (cVar16 != '\x1e')) ||
               (((pvVar15 = (pIVar13->_1).interopData, pvVar15 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar15 + 0x28) == 0)) ||
                (lVar23 = FUN_180137c50(pIVar18), lVar23 == 0)))) {
              pIVar19 = (Il2CppObject *)0x0;
              if (pIVar13 == DAT_1826be1d8) {
                pIVar19 = pIVar18;
              }
              if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1806c56d3;
            }
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pParam->m_Items[0] = pIVar18;
        iVar2 = (__this->fields)._selltotalprice;
        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar2,0,uVar20);
        if (pIVar18 != (Il2CppObject *)0x0) {
          pIVar13 = (((pParam->obj).klass)->_1).element_class;
          pIVar14 = pIVar18->klass;
          cVar16 = FUN_180110520(pIVar13,pIVar14);
          if (cVar16 == '\0') {
            if (((pIVar14->_2).bitflags2 & 8) == 0) {
LAB_1806c570b:
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((((((pIVar13->_2).flags & 0x20) == 0) &&
                 (cVar16 = *(char *)((longlong)&(pIVar13->_1).byval_arg.bits + 2), cVar16 != '\x13')
                 ) && (cVar16 != '\x1e')) ||
               (((pvVar15 = (pIVar13->_1).interopData, pvVar15 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar15 + 0x28) == 0)) ||
                (lVar23 = FUN_180137c50(pIVar18), lVar23 == 0)))) {
              pIVar19 = (Il2CppObject *)0x0;
              if (pIVar13 == DAT_1826be1d8) {
                pIVar19 = pIVar18;
              }
              if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1806c570b;
            }
          }
        }
        if ((uint)pParam->max_length < 2) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pParam->m_Items[1] = pIVar18;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar3->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__ExitPanel(__this_01,0x62,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1806c56cd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell.<>c$$.cctor @ 1806c5720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell_<>c___cctor(MethodInfo *method)

{
  ClothesStallSell___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c412a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c412a = '\x01';
  }
  pCVar1 = (ClothesStallSell___c_o *)FUN_18011e230(ClothesStallSell_<>c_TypeInfo);
  ClothesStallSell_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== ClothesStallSell.<>c$$<OnInit>b__11_0 @ 1806c57a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell_<>c__<OnInit>b__11_0(ClothesStallSell___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c415c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ccc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c415c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x62,(MethodInfo *)0x0);
  return;
}


// ==== ClothesStallSell.<>c__DisplayClass11_0$$<OnInit>b__2 @ 1806c5840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell_<>c__DisplayClass11_0__<OnInit>b__2
               (ClothesStallSell___c__DisplayClass11_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ClothesStallSell_o *__this_01;
  
  if (DAT_1826c40d6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51884 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (ClothesStallSell_o *)0x0) {
      ClothesStallSell__SetToggleValue(__this_01,(__this->fields).ssci,b,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell.<>c__DisplayClass14_0$$<OnWillShowPanel>b__0 @ 1806c5910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell_<>c__DisplayClass14_0__<OnWillShowPanel>b__0
               (ClothesStallSell___c__DisplayClass14_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  uint uVar1;
  ClothesStallSell_o *pCVar2;
  System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *pSVar3;
  ClothesStallSell_SellStallClothesItem_o *pCVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4154 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4154 = '\x01';
  }
  pCVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pCVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pCVar2 = (__this->fields).__4__this;
  if (pCVar2 != (ClothesStallSell_o *)0x0) {
    pSVar3 = (pCVar2->fields).clothesItemList;
    uVar1 = (__this->fields).tempindex;
    if (pSVar3 != (System_Collections_Generic_List_ClothesStallSell_SellStallClothesItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pCVar4 != (ClothesStallSell_SellStallClothesItem_o *)0x0) &&
         (pUVar5 = (pCVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,s,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClothesStallSell.SellStallClothesItem$$set_price @ 1806c5a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell_SellStallClothesItem__set_price
               (ClothesStallSell_SellStallClothesItem_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).priceTxt;
  (__this->fields)._price = value;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001806c5a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== ClothesStallSell.SellStallClothesItem$$set_clean @ 1806c5a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClothesStallSell_SellStallClothesItem__set_clean
               (ClothesStallSell_SellStallClothesItem_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c4100 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4100 = '\x01';
  }
  (__this->fields)._clean = value;
  pUVar1 = (__this->fields).cleanTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____2732b30 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR_____2732b30,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR_____2732b30;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      local_res10[0] = (__this->fields)._clean;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar5 = STR__0___1__271c078;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694f60(&local_48,pSVar3,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar5 = System_String__FormatHelper(0,uVar5,&local_28,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806c5c07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


