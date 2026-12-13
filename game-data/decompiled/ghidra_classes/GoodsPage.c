// ==== GoodsPage.<UpdateChildSprite>d__42$$MoveNext @ 180019080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<UpdateChildSprite>d__42__MoveNext
               (GoodsPage__UpdateChildSprite_d__42_o *__this,MethodInfo *method)

{
  FUN_1807b1d00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GoodsPage$$get_PriceSortType @ 1804c16b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t GoodsPage__get_PriceSortType(GoodsPage_o *__this,MethodInfo *method)

{
  return (__this->fields)._priceSortType;
}


// ==== GoodsPage$$get_priceChangeSortType @ 1805e65b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t GoodsPage__get_priceChangeSortType(GoodsPage_o *__this,MethodInfo *method)

{
  return (__this->fields)._priceChangeSortType;
}


// ==== GoodsPage$$set_PriceSortType @ 1807ad1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__set_PriceSortType(GoodsPage_o *__this,uint8_t value,MethodInfo *method)

{
  uint8_t uVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  ScrollView_LoopScrollView_o *pSVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Transform_o *trans;
  System_Comparison_OnLineShopItem__o *pSVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2653c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c7 = '\x01';
  }
  if (value == (__this->fields)._priceSortType) {
    return;
  }
  (__this->fields)._priceSortType = value;
  pUVar3 = (__this->fields).priceSortBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar3);
    GoodsPage__InitSortType(__this,trans,(__this->fields)._priceSortType,(MethodInfo *)0x0);
    uVar1 = (__this->fields)._priceSortType;
    if (uVar1 == 1) {
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__4_0;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_PriceSortType>b__4_0__;
        (pSVar9->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<set_PriceSortType>b__4_0__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__4_0 = pSVar9;
      }
    }
    else {
      if (uVar1 != 2) {
        return;
      }
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__4_1;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_PriceSortType>b__4_1__;
        (pSVar9->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<set_PriceSortType>b__4_1__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__4_1 = pSVar9;
      }
    }
    if (pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException(8);
      }
      iVar2 = (pSVar11->fields)._size;
      if (0 < iVar2) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<OnLineShopItem>_Sort__ + 0x18) + 0xc0)
                  + 0x150);
        (*(code *)*puVar5)((pSVar11->fields)._items,0,iVar2,pSVar9,puVar5);
      }
      pSVar6 = (__this->fields).loopScrollView;
      pSVar11 = (__this->fields).goodlist;
      if ((pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
         (pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
        (*(pSVar6->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar6,(ulonglong)(uint)(pSVar11->fields)._size,
                   (pSVar6->klass->vtable)._12_ShowList.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$set_StoreSortType @ 1807ad460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__set_StoreSortType(GoodsPage_o *__this,uint8_t value,MethodInfo *method)

{
  uint8_t uVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  ScrollView_LoopScrollView_o *pSVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Transform_o *trans;
  System_Comparison_OnLineShopItem__o *pSVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4698 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2654c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4698 = '\x01';
  }
  if (value == (__this->fields)._storeSortType) {
    return;
  }
  (__this->fields)._storeSortType = value;
  pUVar3 = (__this->fields).storeSortBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar3);
    GoodsPage__InitSortType(__this,trans,(__this->fields)._storeSortType,(MethodInfo *)0x0);
    uVar1 = (__this->fields)._storeSortType;
    if (uVar1 == 1) {
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__9_0;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_StoreSortType>b__9_0__;
        (pSVar9->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<set_StoreSortType>b__9_0__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__9_0 = pSVar9;
      }
    }
    else {
      if (uVar1 != 2) {
        return;
      }
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__9_1;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_StoreSortType>b__9_1__;
        (pSVar9->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<set_StoreSortType>b__9_1__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__9_1 = pSVar9;
      }
    }
    if (pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException(8);
      }
      iVar2 = (pSVar11->fields)._size;
      if (0 < iVar2) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<OnLineShopItem>_Sort__ + 0x18) + 0xc0)
                  + 0x150);
        (*(code *)*puVar5)((pSVar11->fields)._items,0,iVar2,pSVar9,puVar5);
      }
      pSVar6 = (__this->fields).loopScrollView;
      pSVar11 = (__this->fields).goodlist;
      if ((pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
         (pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
        (*(pSVar6->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar6,(ulonglong)(uint)(pSVar11->fields)._size,
                   (pSVar6->klass->vtable)._12_ShowList.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$set_SellSortType @ 1807ad720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__set_SellSortType(GoodsPage_o *__this,uint8_t value,MethodInfo *method)

{
  uint8_t uVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  ScrollView_LoopScrollView_o *pSVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Transform_o *trans;
  System_Comparison_OnLineShopItem__o *pSVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46f6 = '\x01';
  }
  if (value == (__this->fields)._sellSortType) {
    return;
  }
  (__this->fields)._sellSortType = value;
  pUVar3 = (__this->fields).sellSortBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar3);
    GoodsPage__InitSortType(__this,trans,(__this->fields)._sellSortType,(MethodInfo *)0x0);
    uVar1 = (__this->fields)._sellSortType;
    if (uVar1 == 1) {
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__14_0;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_SellSortType>b__14_0__;
        (pSVar9->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<set_SellSortType>b__14_0__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__14_0 = pSVar9;
      }
    }
    else {
      if (uVar1 != 2) {
        return;
      }
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__14_1;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_SellSortType>b__14_1__;
        (pSVar9->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<set_SellSortType>b__14_1__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__14_1 = pSVar9;
      }
    }
    if (pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException(8);
      }
      iVar2 = (pSVar11->fields)._size;
      if (0 < iVar2) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<OnLineShopItem>_Sort__ + 0x18) + 0xc0)
                  + 0x150);
        (*(code *)*puVar5)((pSVar11->fields)._items,0,iVar2,pSVar9,puVar5);
      }
      pSVar6 = (__this->fields).loopScrollView;
      pSVar11 = (__this->fields).goodlist;
      if ((pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
         (pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
        (*(pSVar6->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar6,(ulonglong)(uint)(pSVar11->fields)._size,
                   (pSVar6->klass->vtable)._12_ShowList.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$set_priceChangeSortType @ 1807ad9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__set_priceChangeSortType(GoodsPage_o *__this,uint8_t value,MethodInfo *method)

{
  uint8_t uVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  ScrollView_LoopScrollView_o *pSVar6;
  intptr_t *piVar7;
  code *pcVar8;
  UnityEngine_Transform_o *trans;
  System_Comparison_OnLineShopItem__o *pSVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c468f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c468f = '\x01';
  }
  if (value == (__this->fields)._priceChangeSortType) {
    return;
  }
  (__this->fields)._priceChangeSortType = value;
  pUVar3 = (__this->fields).priceChangeSortBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar3);
    GoodsPage__InitSortType(__this,trans,(__this->fields)._priceChangeSortType,(MethodInfo *)0x0);
    uVar1 = (__this->fields)._priceChangeSortType;
    if (uVar1 == 1) {
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__19_0;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_priceChangeSortType>b__19_0__;
        (pSVar9->fields).super.super.method_ptr =
             *Method_GoodsPage_<>c_<set_priceChangeSortType>b__19_0__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__19_0 = pSVar9;
      }
    }
    else {
      if (uVar1 != 2) {
        return;
      }
      pSVar11 = (__this->fields).goodlist;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar9 = GoodsPage_<>c_TypeInfo->static_fields->__9__19_1;
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar9 = (System_Comparison_OnLineShopItem__o *)
                 FUN_18011e230(System_Comparison<OnLineShopItem>_TypeInfo);
        piVar7 = Method_GoodsPage_<>c_<set_priceChangeSortType>b__19_1__;
        (pSVar9->fields).super.super.method_ptr =
             *Method_GoodsPage_<>c_<set_priceChangeSortType>b__19_1__;
        (pSVar9->fields).super.super.method = (intptr_t)piVar7;
        (pSVar9->fields).super.super.m_target = pIVar4;
        GoodsPage_<>c_TypeInfo->static_fields->__9__19_1 = pSVar9;
      }
    }
    if (pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
      if (pSVar9 == (System_Comparison_OnLineShopItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException(8);
      }
      iVar2 = (pSVar11->fields)._size;
      if (0 < iVar2) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<OnLineShopItem>_Sort__ + 0x18) + 0xc0)
                  + 0x150);
        (*(code *)*puVar5)((pSVar11->fields)._items,0,iVar2,pSVar9,puVar5);
      }
      pSVar6 = (__this->fields).loopScrollView;
      pSVar11 = (__this->fields).goodlist;
      if ((pSVar11 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
         (pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
        (*(pSVar6->klass->vtable)._12_ShowList.methodPtr)
                  (pSVar6,(ulonglong)(uint)(pSVar11->fields)._size,
                   (pSVar6->klass->vtable)._12_ShowList.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$Init @ 1807adca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__Init(GoodsPage_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar4;
  undefined8 *puVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ba = '\x01';
  }
  lVar8 = FUN_18011e230(GoodsPage_<>c__DisplayClass31_0_TypeInfo);
  if (lVar8 != 0) {
    *(OnlineShopPanel_o **)(lVar8 + 0x10) = _panel;
    *(GoodsPage_o **)(lVar8 + 0x18) = __this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields)._onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
      pUVar3 = (__this->fields).onSellShopItemToggle;
      if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
        pUVar4 = (pUVar3->fields).onValueChanged;
        lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
        puVar5 = Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__0__;
        *(undefined8 *)(lVar9 + 0x10) = *Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__0__;
        *(undefined8 **)(lVar9 + 0x28) = puVar5;
        *(longlong *)(lVar9 + 0x20) = lVar8;
        if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
          puVar5 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                     + 0xc0);
          uVar10 = (*(code *)*puVar5)(lVar9,puVar5);
          UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar10,0);
          pUVar3 = (__this->fields).storeShopItemToggle;
          if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
            pUVar4 = (pUVar3->fields).onValueChanged;
            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar5 = Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__1__;
            *(undefined8 *)(lVar9 + 0x10) = *Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__1__;
            *(undefined8 **)(lVar9 + 0x28) = puVar5;
            *(longlong *)(lVar9 + 0x20) = lVar8;
            if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
              puVar5 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0)
              ;
              uVar10 = (*(code *)*puVar5)(lVar9,puVar5);
              UnityEngine_Events_UnityEventBase__AddCall(pUVar4,uVar10,0);
              pUVar6 = (__this->fields).priceSortBtn;
              if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar7 = (pUVar6->fields).m_OnClick,
                 pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                pUVar6 = (__this->fields).priceSortBtn;
                if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar7 = (pUVar6->fields).m_OnClick;
                  lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar5 = Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__2__;
                  *(undefined8 *)(lVar9 + 0x10) =
                       *Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__2__;
                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                  *(longlong *)(lVar9 + 0x20) = lVar8;
                  if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar9,0);
                    pUVar6 = (__this->fields).storeSortBtn;
                    if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar7 = (pUVar6->fields).m_OnClick,
                       pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                      pUVar6 = (__this->fields).storeSortBtn;
                      if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar7 = (pUVar6->fields).m_OnClick;
                        lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar5 = Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__3__;
                        *(undefined8 *)(lVar9 + 0x10) =
                             *Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__3__;
                        *(undefined8 **)(lVar9 + 0x28) = puVar5;
                        *(longlong *)(lVar9 + 0x20) = lVar8;
                        if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar9,0);
                          pUVar6 = (__this->fields).sellSortBtn;
                          if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar7 = (pUVar6->fields).m_OnClick,
                             pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                            pUVar6 = (__this->fields).sellSortBtn;
                            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar7 = (pUVar6->fields).m_OnClick;
                              lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar5 = Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__4__;
                              *(undefined8 *)(lVar9 + 0x10) =
                                   *Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__4__;
                              *(undefined8 **)(lVar9 + 0x28) = puVar5;
                              *(longlong *)(lVar9 + 0x20) = lVar8;
                              if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar9,0);
                                pUVar6 = (__this->fields).priceChangeSortBtn;
                                if ((pUVar6 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar7 = (pUVar6->fields).m_OnClick,
                                   pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
                                  pUVar6 = (__this->fields).priceChangeSortBtn;
                                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar7 = (pUVar6->fields).m_OnClick;
                                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar5 = Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__5__;
                                    *(undefined8 *)(lVar9 + 0x10) =
                                         *Method_GoodsPage_<>c__DisplayClass31_0_<Init>b__5__;
                                    *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                    *(longlong *)(lVar9 + 0x20) = lVar8;
                                    if (pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar9,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$InitSortType @ 1807ae000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__InitSortType
               (GoodsPage_o *__this,UnityEngine_Transform_o *trans,uint8_t type,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c46f9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46f9 = '\x01';
  }
  if (type == 0) {
    if (trans == (UnityEngine_Transform_o *)0x0) goto LAB_1807ae471;
    lVar1 = UnityEngine_Transform__Find(trans,STR_up_27068d0,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if ((lVar1 == 0) ||
       (plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar1,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar2 == (longlong *)0x0)) goto LAB_1807ae471;
    local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
    lVar1 = UnityEngine_Transform__Find(trans,STR_down_27200b0,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
LAB_1807ae446:
      DAT_1826c4cb8 = '\x01';
    }
  }
  else {
    if (type != 1) {
      if (type != 2) {
        return;
      }
      if (trans == (UnityEngine_Transform_o *)0x0) goto LAB_1807ae471;
      lVar1 = UnityEngine_Transform__Find(trans,STR_up_27068d0,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar1 == 0) ||
         (plVar2 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar1,Method_UnityEngine_Component_GetComponent<Image>__),
         plVar2 == (longlong *)0x0)) goto LAB_1807ae471;
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      lVar1 = UnityEngine_Transform__Find(trans,STR_down_27200b0,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar1 == 0) ||
         (plVar2 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar1,Method_UnityEngine_Component_GetComponent<Image>__),
         plVar2 == (longlong *)0x0)) goto LAB_1807ae471;
      uVar3 = _DAT_182366ff0;
      uVar4 = _UNK_182366ff4;
      uVar5 = _UNK_182366ff8;
      uVar6 = _UNK_182366ffc;
      goto LAB_1807ae1d9;
    }
    if (trans == (UnityEngine_Transform_o *)0x0) goto LAB_1807ae471;
    lVar1 = UnityEngine_Transform__Find(trans,STR_up_27068d0,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if ((lVar1 == 0) ||
       (plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar1,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar2 == (longlong *)0x0)) goto LAB_1807ae471;
    local_28 = CONCAT44(_UNK_182366ff4,_DAT_182366ff0);
    uStack_20 = CONCAT44(_UNK_182366ffc,_UNK_182366ff8);
    (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
    lVar1 = UnityEngine_Transform__Find(trans,STR_down_27200b0,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      goto LAB_1807ae446;
    }
  }
  if ((lVar1 == 0) ||
     (plVar2 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar1,Method_UnityEngine_Component_GetComponent<Image>__),
     uVar3 = _DAT_182367630, uVar4 = _UNK_182367634, uVar5 = _UNK_182367638, uVar6 = _UNK_18236763c,
     plVar2 == (longlong *)0x0)) {
LAB_1807ae471:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_1807ae1d9:
  local_28 = CONCAT44(uVar4,uVar3);
  uStack_20 = CONCAT44(uVar6,uVar5);
  (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
  return;
}


// ==== GoodsPage$$OnWillShowPanel @ 1807ae480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__OnWillShowPanel(GoodsPage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  
  pOVar1 = (__this->fields)._onLineShopSystem;
  if ((pOVar1 == (OnLineShopSystem_o *)0x0) ||
     (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).goodlist = (pOVar2->fields).ShopItems;
  return;
}


// ==== GoodsPage$$ShowPanel @ 1807ae4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__ShowPanel
               (GoodsPage_o *__this,OnlineShopPanel_o *_onLineShopPanel,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  ScrollView_LoopScrollView_o *pSVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  System_Action_GameObject__int__o *pSVar7;
  longlong lVar8;
  code *pcVar9;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46b4 = '\x01';
  }
  pOVar1 = (__this->fields)._onLineShopSystem;
  if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
     (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
    (__this->fields).goodlist = (pOVar2->fields).ShopItems;
    pOVar2 = (pOVar1->fields)._model;
    if ((pOVar2 != (OnLineShopModel_o *)0x0) &&
       ((pOVar2->fields).AddNewShopItemCount = 0, _onLineShopPanel != (OnlineShopPanel_o *)0x0)) {
      OnlineShopPanel__RefreshShopViewToggleNum(_onLineShopPanel,(MethodInfo *)0x0);
      (__this->fields).onLineShopPanel = _onLineShopPanel;
      pSVar3 = (__this->fields).loopScrollView;
      pSVar7 = (System_Action_GameObject__int__o *)
               FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
      piVar6 = Method_GoodsPage_UpdateChildSprite__;
      (pSVar7->fields).super.super.method_ptr = *Method_GoodsPage_UpdateChildSprite__;
      (pSVar7->fields).super.super.method = (intptr_t)piVar6;
      (pSVar7->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pSVar3 != (ScrollView_LoopScrollView_o *)0x0) {
        (pSVar3->fields).m_SpeicalCellAction = pSVar7;
        pSVar3 = (__this->fields).loopScrollView;
        lVar8 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
        puVar5 = Method_GoodsPage_UpdateChildGameObject__;
        *(undefined8 *)(lVar8 + 0x10) = *Method_GoodsPage_UpdateChildGameObject__;
        *(undefined8 **)(lVar8 + 0x28) = puVar5;
        *(GoodsPage_o **)(lVar8 + 0x20) = __this;
        if (pSVar3 != (ScrollView_LoopScrollView_o *)0x0) {
          (*(pSVar3->klass->vtable)._7_Init.methodPtr)(pSVar3,lVar8);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
          Extension__SetVisable(obj,true,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).onSellShopItemToggle;
          if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
            if ((pUVar4->fields).m_IsOn != false) {
              GoodsPage__ShowOnSellGoods(__this,(MethodInfo *)0x0);
              return;
            }
            pUVar4 = (__this->fields).storeShopItemToggle;
            if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
              if ((pUVar4->fields).m_IsOn != false) {
                GoodsPage__ShowStoreGoods(__this,(MethodInfo *)0x0);
              }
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


// ==== GoodsPage$$OnDestroy @ 1807ae6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__OnDestroy(GoodsPage_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o **ppSVar1;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSStack_48;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (DAT_1826c46dd == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x264fc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46dd = '\x01';
  }
  ppSVar1 = &(__this->fields).addSpriteDic;
  pSVar2 = *ppSVar1;
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
    local_98 = 0;
    uStack_90 = 0;
    uStack_80 = 2;
    uStack_a0 = (ulonglong)(uint)(pSVar2->fields).version;
    local_88 = 0;
    uStack_58 = uStack_a0;
    local_50 = 0;
    pSStack_48 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                 0x0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 2;
    uStack_34 = 0;
    local_a8 = pSVar2;
    local_60 = pSVar2;
    while( true ) {
      cVar5 = FUN_180c86f50(&local_60,
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                           );
      pSVar2 = pSStack_48;
      lVar4 = 
      Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__;
      if (cVar5 == '\0') break;
      if (pSStack_48 !=
          (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
        lVar3 = *(longlong *)
                 (
                 Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
                 + 0x18);
        if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar3);
        }
        lVar4 = *(longlong *)(lVar4 + 0x18);
        if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar4);
        }
        iVar6 = (**(code **)**(undefined8 **)(lVar4 + 0xc0))(pSVar2,**(undefined8 **)(lVar3 + 0xc0))
        ;
        if (iVar6 == local_40) {
          uStack_6c = 0;
          local_78 = pSVar2;
          iStack_70 = local_40;
          if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_a8 = local_78;
          uStack_a0 = CONCAT44(uStack_6c,iStack_70);
          UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_a8,0);
        }
      }
    }
    if (*ppSVar1 !=
        (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
      FUN_18000aa80();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$ShowOnSellGoods @ 1807ae8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__ShowOnSellGoods(GoodsPage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  OnLineShopItem_o *__this_00;
  Il2CppObject *pIVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  intptr_t *piVar5;
  int32_t iVar6;
  System_Predicate_OnLineShopItem__o *pSVar7;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2650c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46b8 = '\x01';
  }
  pOVar1 = (__this->fields)._onLineShopSystem;
  if (((pOVar1 != (OnLineShopSystem_o *)0x0) &&
      (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) &&
     (pSVar8 = (pOVar2->fields).ShopItems,
     pSVar8 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) {
    uVar9 = (pSVar8->fields)._size - 1;
    if (-1 < (int)uVar9) {
      lVar10 = (longlong)(int)uVar9 * 8 + 0x20;
      do {
        pOVar1 = (__this->fields)._onLineShopSystem;
        if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
            (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
           (pSVar8 = (pOVar2->fields).ShopItems,
           pSVar8 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) goto LAB_1807aeb02;
        if ((uint)(pSVar8->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(OnLineShopItem_o **)
                     ((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if (__this_00 == (OnLineShopItem_o *)0x0) goto LAB_1807aeb02;
        iVar6 = OnLineShopItem__get_StockCount(__this_00,(MethodInfo *)0x0);
        if (iVar6 < 1) {
          pOVar1 = (__this->fields)._onLineShopSystem;
          if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
              (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
             (pSVar8 = (pOVar2->fields).ShopItems,
             pSVar8 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0))
          goto LAB_1807aeb02;
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar8,uVar9,Method_System_Collections_Generic_List<OnLineShopItem>_RemoveAt__)
          ;
        }
        lVar10 = lVar10 + -8;
        uVar9 = uVar9 - 1;
      } while (-1 < (int)uVar9);
    }
    pOVar1 = (__this->fields)._onLineShopSystem;
    if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
       (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
      pSVar8 = (pOVar2->fields).ShopItems;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = GoodsPage_<>c_TypeInfo->static_fields->__9__39_0;
      if (pSVar7 == (System_Predicate_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar7 = (System_Predicate_OnLineShopItem__o *)
                 FUN_18011e230(System_Predicate<OnLineShopItem>_TypeInfo);
        piVar5 = Method_GoodsPage_<>c_<ShowOnSellGoods>b__39_0__;
        (pSVar7->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<ShowOnSellGoods>b__39_0__;
        (pSVar7->fields).super.super.method = (intptr_t)piVar5;
        (pSVar7->fields).super.super.m_target = pIVar3;
        GoodsPage_<>c_TypeInfo->static_fields->__9__39_0 = pSVar7;
      }
      if (pSVar8 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
        pSVar8 = (System_Collections_Generic_List_OnLineShopItem__o *)
                 System_Collections_Generic_List<ulong>__FindAll
                           (pSVar8,pSVar7,
                            Method_System_Collections_Generic_List<OnLineShopItem>_FindAll__);
        (__this->fields).goodlist = pSVar8;
        pSVar4 = (__this->fields).loopScrollView;
        if ((pSVar8 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
           (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
          (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                    (pSVar4,(ulonglong)(uint)(pSVar8->fields)._size,
                     (pSVar4->klass->vtable)._12_ShowList.method);
          GoodsPage__RefreshStoreRedDot(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1807aeb02:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$ShowStoreGoods @ 1807aeb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__ShowStoreGoods(GoodsPage_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *pOVar2;
  OnLineShopItem_o *__this_00;
  Il2CppObject *pIVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  intptr_t *piVar5;
  int32_t iVar6;
  System_Predicate_OnLineShopItem__o *pSVar7;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4709 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2651c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4709 = '\x01';
  }
  pOVar1 = (__this->fields)._onLineShopSystem;
  if (((pOVar1 != (OnLineShopSystem_o *)0x0) &&
      (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) &&
     (pSVar8 = (pOVar2->fields).ShopItems,
     pSVar8 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) {
    uVar9 = (pSVar8->fields)._size - 1;
    if (-1 < (int)uVar9) {
      lVar10 = (longlong)(int)uVar9 * 8 + 0x20;
      do {
        pOVar1 = (__this->fields)._onLineShopSystem;
        if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
            (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
           (pSVar8 = (pOVar2->fields).ShopItems,
           pSVar8 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0)) goto LAB_1807aed72;
        if ((uint)(pSVar8->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(OnLineShopItem_o **)
                     ((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if (__this_00 == (OnLineShopItem_o *)0x0) goto LAB_1807aed72;
        iVar6 = OnLineShopItem__get_StockCount(__this_00,(MethodInfo *)0x0);
        if (iVar6 < 1) {
          pOVar1 = (__this->fields)._onLineShopSystem;
          if (((pOVar1 == (OnLineShopSystem_o *)0x0) ||
              (pOVar2 = (pOVar1->fields)._model, pOVar2 == (OnLineShopModel_o *)0x0)) ||
             (pSVar8 = (pOVar2->fields).ShopItems,
             pSVar8 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0))
          goto LAB_1807aed72;
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar8,uVar9,Method_System_Collections_Generic_List<OnLineShopItem>_RemoveAt__)
          ;
        }
        lVar10 = lVar10 + -8;
        uVar9 = uVar9 - 1;
      } while (-1 < (int)uVar9);
    }
    pOVar1 = (__this->fields)._onLineShopSystem;
    if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
       (pOVar2 = (pOVar1->fields)._model, pOVar2 != (OnLineShopModel_o *)0x0)) {
      pSVar8 = (pOVar2->fields).ShopItems;
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar7 = GoodsPage_<>c_TypeInfo->static_fields->__9__40_0;
      if (pSVar7 == (System_Predicate_OnLineShopItem__o *)0x0) {
        if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
        pSVar7 = (System_Predicate_OnLineShopItem__o *)
                 FUN_18011e230(System_Predicate<OnLineShopItem>_TypeInfo);
        piVar5 = Method_GoodsPage_<>c_<ShowStoreGoods>b__40_0__;
        (pSVar7->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<ShowStoreGoods>b__40_0__;
        (pSVar7->fields).super.super.method = (intptr_t)piVar5;
        (pSVar7->fields).super.super.m_target = pIVar3;
        GoodsPage_<>c_TypeInfo->static_fields->__9__40_0 = pSVar7;
      }
      if (pSVar8 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) {
        pSVar8 = (System_Collections_Generic_List_OnLineShopItem__o *)
                 System_Collections_Generic_List<ulong>__FindAll
                           (pSVar8,pSVar7,
                            Method_System_Collections_Generic_List<OnLineShopItem>_FindAll__);
        (__this->fields).goodlist = pSVar8;
        pSVar4 = (__this->fields).loopScrollView;
        if ((pSVar8 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
           (pSVar4 != (ScrollView_LoopScrollView_o *)0x0)) {
          (*(pSVar4->klass->vtable)._12_ShowList.methodPtr)
                    (pSVar4,(ulonglong)(uint)(pSVar8->fields)._size,
                     (pSVar4->klass->vtable)._12_ShowList.method);
          GoodsPage__RefreshStoreRedDot(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1807aed72:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$RefreshStoreRedDot @ 1807aed80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__RefreshStoreRedDot(GoodsPage_o *__this,MethodInfo *method)

{
  int iVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar4;
  Il2CppObject *pIVar5;
  UnityEngine_GameObject_o *pUVar6;
  intptr_t *piVar7;
  System_Predicate_OnLineShopItem__o *pSVar8;
  longlong lVar9;
  code *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4697 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4697 = '\x01';
  }
  pOVar2 = (__this->fields)._onLineShopSystem;
  if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
     (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
    pSVar4 = (pOVar3->fields).ShopItems;
    if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (GoodsPage_<>c_TypeInfo->static_fields->__9__41_0 ==
        (System_Predicate_OnLineShopItem__o *)0x0) {
      if ((((GoodsPage_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((GoodsPage_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar5 = (Il2CppObject *)GoodsPage_<>c_TypeInfo->static_fields->__9;
      pSVar8 = (System_Predicate_OnLineShopItem__o *)
               FUN_18011e230(System_Predicate<OnLineShopItem>_TypeInfo);
      piVar7 = Method_GoodsPage_<>c_<RefreshStoreRedDot>b__41_0__;
      (pSVar8->fields).super.super.method_ptr = *Method_GoodsPage_<>c_<RefreshStoreRedDot>b__41_0__;
      (pSVar8->fields).super.super.method = (intptr_t)piVar7;
      (pSVar8->fields).super.super.m_target = pIVar5;
      GoodsPage_<>c_TypeInfo->static_fields->__9__41_0 = pSVar8;
    }
    if ((pSVar4 != (System_Collections_Generic_List_OnLineShopItem__o *)0x0) &&
       (lVar9 = System_Collections_Generic_List<ulong>__FindAll(pSVar4), lVar9 != 0)) {
      iVar1 = *(int *)(lVar9 + 0x18);
      pUVar6 = (__this->fields).notShangjiaObj;
      if (iVar1 < 1) {
        Extension__SetVisable(pUVar6,false,(MethodInfo *)0x0);
        return;
      }
      Extension__SetVisable(pUVar6,true,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).notShangjiaObj;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar9 = (*DAT_1826cbf40)(pUVar6);
        if (lVar9 != 0) {
          lVar9 = UnityEngine_Transform__Find(lVar9,STR_Quantity_2720820,0);
          if (DAT_1826c4cea == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4cea = '\x01';
          }
          if (lVar9 != 0) {
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
            uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar12 = System_Number__FormatInt32(iVar1,0,uVar12,0);
            if (plVar11 != (longlong *)0x0) {
              (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar12,*(undefined8 *)(*plVar11 + 0x5e8));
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


// ==== GoodsPage$$UpdateChildSprite @ 1807af020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__UpdateChildSprite
               (GoodsPage_o *__this,UnityEngine_GameObject_o *go,int32_t index,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  GoodsPage_o *local_30;
  UnityEngine_GameObject_o *local_28;
  int32_t local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826c46a2 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2652c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46a2 = '\x01';
  }
  local_54 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_30 = __this;
  local_28 = go;
  local_20 = index;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1807af101;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1807af101:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c211f0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GoodsPage_<UpdateChildSprite>d__42>__
               );
  return;
}


// ==== GoodsPage$$UpdateChildGameObject @ 1807af170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage__UpdateChildGameObject
               (GoodsPage_o *__this,UnityEngine_GameObject_o *go,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_OnLineShopItem__o *pSVar1;
  OnLineShopItem_o *__this_00;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PurchaseSystem_o *__this_01;
  WarehouseSystem_o *__this_02;
  Il2CppClass *__this_03;
  OnlineShopPanel_o *pOVar5;
  intptr_t *piVar6;
  char cVar7;
  bool bVar8;
  int32_t iVar9;
  int iVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  ItemGoodsConfig_o *pIVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 *puVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  WareItemInfo_o *pWVar21;
  code *pcVar22;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_Events_UnityAction_o *pUVar24;
  intptr_t iVar25;
  longlong *plVar26;
  Il2CppObject *pIVar27;
  int iVar28;
  UnityEngine_UI_Button_o *pUVar29;
  longlong *plVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  int32_t local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  iVar10 = 0;
  if (DAT_1826c46e0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26524 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46e0 = '\x01';
  }
  pIVar11 = (Il2CppObject *)FUN_18011e230(GoodsPage_<>c__DisplayClass43_0_TypeInfo);
  if (pIVar11 == (Il2CppObject *)0x0) goto LAB_1807affc4;
  pIVar11[1].monitor = __this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar7 != '\0') {
    return;
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(go,0,0);
  if (cVar7 != '\0') {
    return;
  }
  if (go == (UnityEngine_GameObject_o *)0x0) goto LAB_1807affc4;
  lVar12 = UnityEngine_GameObject__GetComponent<Renderer>(go);
  *(int32_t *)&pIVar11[2].klass = index;
  pSVar1 = (__this->fields).goodlist;
  if (pSVar1 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0) goto LAB_1807affc4;
  if ((uint)(pSVar1->fields)._size <= (uint)index) goto LAB_1807affac;
  pIVar11[1].klass = (Il2CppClass *)((pSVar1->fields)._items)->m_Items[index];
  pSVar1 = (__this->fields).goodlist;
  if (pSVar1 == (System_Collections_Generic_List_OnLineShopItem__o *)0x0) goto LAB_1807affc4;
  if ((uint)(pSVar1->fields)._size <= (uint)index) goto LAB_1807affac;
  __this_00 = ((pSVar1->fields)._items)->m_Items[index];
  if ((__this_00 == (OnLineShopItem_o *)0x0) ||
     (pIVar13 = OnLineShopItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0),
     pIVar13 == (ItemGoodsConfig_o *)0x0)) goto LAB_1807affc4;
  local_58[0] = (pIVar13->fields).itemID;
  uVar14 = FUN_18011de60(int_TypeInfo,local_58);
  lVar15 = System_String__Concat(STR_item__26f53d8,uVar14,0);
  if ((lVar12 == 0) ||
     ((*(longlong *)(lVar12 + 0x18) == 0 ||
      (lVar16 = *(longlong *)(*(longlong *)(lVar12 + 0x18) + 200), lVar16 == 0))))
  goto LAB_1807affc4;
  lVar16 = UnityEngine_Object__get_name(lVar16,0);
  if (lVar16 == lVar15) {
LAB_1807af480:
    plVar26 = *(longlong **)(lVar12 + 0x18);
    if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
    lVar15 = *plVar26;
    uVar31 = _DAT_182367630;
    uVar32 = _UNK_182367634;
    uVar33 = _UNK_182367638;
    uVar34 = _UNK_18236763c;
  }
  else {
    if (((lVar16 != 0) && (lVar15 != 0)) &&
       (iVar28 = *(int *)(lVar16 + 0x10), iVar28 == *(int *)(lVar15 + 0x10))) {
      plVar26 = (longlong *)(lVar16 + 0x14);
      plVar30 = (longlong *)(lVar15 + 0x14);
      for (; 0xb < iVar28; iVar28 = iVar28 + -0xc) {
        if (((*plVar26 != *plVar30) || (plVar26[1] != plVar30[1])) || (plVar26[2] != plVar30[2])) {
          bVar8 = false;
          goto LAB_1807af3d8;
        }
        plVar26 = plVar26 + 3;
        plVar30 = plVar30 + 3;
      }
      if (0 < iVar28) {
        lVar16 = (longlong)plVar30 - (longlong)plVar26;
        do {
          if ((int)*plVar26 != *(int *)((longlong)plVar26 + lVar16)) break;
          plVar26 = (longlong *)((longlong)plVar26 + 4);
          iVar28 = iVar28 + -2;
        } while (0 < iVar28);
      }
      bVar8 = iVar28 < 1;
LAB_1807af3d8:
      if (bVar8) goto LAB_1807af480;
    }
    pSVar2 = (__this->fields).addSpriteDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                  0x0) goto LAB_1807affc4;
    puVar17 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                   + 0x18) + 0xc0) + 0x88);
    iVar28 = (*(code *)*puVar17)(pSVar2,lVar15,puVar17);
    plVar26 = *(longlong **)(lVar12 + 0x18);
    if (-1 < iVar28) {
      pSVar2 = (__this->fields).addSpriteDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *
                    )0x0) goto LAB_1807affc4;
      puVar17 = (undefined8 *)FUN_180018f50(&local_48,pSVar2,lVar15);
      local_48 = *puVar17;
      uStack_40 = puVar17[1];
      uVar14 = FUN_1817d3be0(&local_48,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
      UnityEngine_UI_Image__set_sprite(plVar26,uVar14,0);
      goto LAB_1807af480;
    }
    if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
    lVar15 = *plVar26;
    uVar31 = _DAT_182366cd0;
    uVar32 = _UNK_182366cd4;
    uVar33 = _UNK_182366cd8;
    uVar34 = _UNK_182366cdc;
  }
  local_48 = CONCAT44(uVar32,uVar31);
  uStack_40 = CONCAT44(uVar34,uVar33);
  (**(code **)(lVar15 + 0x2a0))(plVar26,&local_48);
  pUVar23 = *(UnityEngine_GameObject_o **)(lVar12 + 0x60);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1807affc4;
  __this_01 = (pFVar4->fields).GetPurchaseSystem;
  if ((pIVar11[1].klass == (Il2CppClass *)0x0) || (__this_01 == (PurchaseSystem_o *)0x0))
  goto LAB_1807affc4;
  bVar8 = PurchaseSystem__isBestSell
                    (__this_01,*(int32_t *)&((pIVar11[1].klass)->_1).name,(MethodInfo *)0x0);
  Extension__SetVisable(pUVar23,bVar8,(MethodInfo *)0x0);
  plVar26 = *(longlong **)(lVar12 + 0x20);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  if (((pIVar11[1].klass == (Il2CppClass *)0x0) ||
      (pIVar13 = OnLineShopItem__get_itemGoodsConfig
                           ((OnLineShopItem_o *)pIVar11[1].klass,(MethodInfo *)0x0),
      pIVar13 == (ItemGoodsConfig_o *)0x0)) ||
     (pSVar20 = (pIVar13->fields).itemName, pSVar19 == (System_Object_array *)0x0))
  goto LAB_1807affc4;
  if ((pSVar20 != (System_String_o *)0x0) &&
     (lVar15 = FUN_18011e180(pSVar20,(((pSVar19->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if ((int)pSVar19->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar19->m_Items[0] = (Il2CppObject *)pSVar20;
  if ((pLVar18 == (LanguageTools_o *)0x0) ||
     (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
     plVar26 == (longlong *)0x0)) goto LAB_1807affc4;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar20,*(undefined8 *)(*plVar26 + 0x5e8));
  plVar26 = *(longlong **)(lVar12 + 0x28);
  if (pIVar11[1].klass == (Il2CppClass *)0x0) goto LAB_1807affc4;
  iVar9 = OnLineShopItem__get_RetailPrice((OnLineShopItem_o *)pIVar11[1].klass,(MethodInfo *)0x0);
  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar14 = System_Number__FormatInt32(iVar9,0,uVar14,0);
  uVar14 = System_String__Concat(STR___27360b0,uVar14,0);
  if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar14);
  plVar26 = *(longlong **)(lVar12 + 0x30);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1807affc4;
  __this_02 = (pFVar4->fields).GetWarehouseSystem;
  if ((pIVar11[1].klass == (Il2CppClass *)0x0) || (__this_02 == (WarehouseSystem_o *)0x0))
  goto LAB_1807affc4;
  iVar9 = WarehouseSystem__GetItemCount
                    (__this_02,*(int32_t *)&((pIVar11[1].klass)->_1).name,(MethodInfo *)0x0);
  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar14 = System_Number__FormatInt32(iVar9,0,uVar14,0);
  if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar14,*(undefined8 *)(*plVar26 + 0x5e8));
  plVar26 = *(longlong **)(lVar12 + 0x38);
  if (pIVar11[1].klass == (Il2CppClass *)0x0) goto LAB_1807affc4;
  uVar31 = *(undefined4 *)&((pIVar11[1].klass)->_1).byval_arg.data;
  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar14 = System_Number__FormatInt32(uVar31,0,uVar14,0);
  if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar14);
  plVar26 = *(longlong **)(lVar12 + 0x40);
  if (pIVar11[1].klass == (Il2CppClass *)0x0) goto LAB_1807affc4;
  if (*(char *)((longlong)&((pIVar11[1].klass)->_1).byval_arg.data + 4) == '\0') {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_1807affc4;
    if ((STR_____2720ae0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_____2720ae0,(((pSVar19->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pIVar27 = STR_____2720ae0;
    if ((int)pSVar19->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_1807affc4;
    if ((STR_____27209a0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_____27209a0,(((pSVar19->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pIVar27 = STR_____27209a0;
    if ((int)pSVar19->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  pSVar19->m_Items[0] = pIVar27;
  if ((pLVar18 == (LanguageTools_o *)0x0) ||
     (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
     plVar26 == (longlong *)0x0)) goto LAB_1807affc4;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar20,*(undefined8 *)(*plVar26 + 0x5e8));
  if (pIVar11[1].klass == (Il2CppClass *)0x0) goto LAB_1807affc4;
  pWVar21 = OnLineShopItem__GetWareItemInfo((OnLineShopItem_o *)pIVar11[1].klass,(MethodInfo *)0x0);
  if (pWVar21 != (WareItemInfo_o *)0x0) {
    __this_03 = pIVar11[1].klass;
    if (__this_03 == (Il2CppClass *)0x0) goto LAB_1807affc4;
    if (*(bool *)((longlong)&(__this_03->_1).byval_arg.data + 4) != false) {
      iVar9 = OnLineShopItem__get_RetailPrice((OnLineShopItem_o *)__this_03,(MethodInfo *)0x0);
      iVar10 = iVar9 - (pWVar21->fields).averageprice;
    }
  }
  plVar26 = *(longlong **)(lVar12 + 0x48);
  uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar14 = System_Number__FormatInt32(iVar10,0,uVar14,0);
  if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
  (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar14);
  lVar15 = *(longlong *)(lVar12 + 0x48);
  if (lVar15 == 0) goto LAB_1807affc4;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar22 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar22;
  }
  lVar15 = (*DAT_1826cdc30)(lVar15);
  if ((lVar15 == 0) || (lVar15 = UnityEngine_Transform__Find(lVar15), lVar15 == 0))
  goto LAB_1807affc4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar22 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar22;
  }
  pUVar23 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
  Extension__SetVisable(pUVar23,false,(MethodInfo *)0x0);
  lVar15 = *(longlong *)(lVar12 + 0x48);
  if (lVar15 == 0) goto LAB_1807affc4;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar22 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar22;
  }
  lVar15 = (*DAT_1826cdc30)(lVar15);
  if ((lVar15 == 0) || (lVar15 = UnityEngine_Transform__Find(lVar15), lVar15 == 0))
  goto LAB_1807affc4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar22 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar22;
  }
  pUVar23 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
  Extension__SetVisable(pUVar23,false,(MethodInfo *)0x0);
  plVar26 = *(longlong **)(lVar12 + 0x48);
  if (iVar10 < 1) {
    if (iVar10 != 0) {
      if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
      uVar31 = _DAT_182366fb0;
      uVar32 = _UNK_182366fb4;
      uVar33 = _UNK_182366fb8;
      uVar34 = _UNK_182366fbc;
      goto LAB_1807afa75;
    }
    if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
    local_48 = CONCAT44(_UNK_182366f94,_DAT_182366f90);
    uStack_40 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
    (**(code **)(*plVar26 + 0x2a0))(plVar26,&local_48,*(undefined8 *)(*plVar26 + 0x2a8));
    if (*(longlong **)(lVar12 + 0x48) == (longlong *)0x0) goto LAB_1807affc4;
    (**(code **)(**(longlong **)(lVar12 + 0x48) + 0x5e0))();
  }
  else {
    if (plVar26 == (longlong *)0x0) goto LAB_1807affc4;
    uVar31 = _DAT_182366ff0;
    uVar32 = _UNK_182366ff4;
    uVar33 = _UNK_182366ff8;
    uVar34 = _UNK_182366ffc;
LAB_1807afa75:
    local_48 = CONCAT44(uVar32,uVar31);
    uStack_40 = CONCAT44(uVar34,uVar33);
    (**(code **)(*plVar26 + 0x2a0))();
  }
  if (pIVar11[1].klass == (Il2CppClass *)0x0) goto LAB_1807affc4;
  lVar15 = *(longlong *)(lVar12 + 0x58);
  if (*(char *)((longlong)&((pIVar11[1].klass)->_1).byval_arg.data + 4) == '\0') {
    if (lVar15 == 0) goto LAB_1807affc4;
    pUVar23 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
    Extension__SetVisable(pUVar23,false,(MethodInfo *)0x0);
    if (((*(longlong *)(lVar12 + 0x50) == 0) ||
        (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                            (*(longlong *)(lVar12 + 0x50),0), lVar15 == 0)) ||
       (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788), lVar15 == 0))
    goto LAB_1807affc4;
    plVar26 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_1807affc4;
    if ((STR____271ff08 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____271ff08,(((pSVar19->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar19->m_Items[0] = STR____271ff08;
    if ((pLVar18 == (LanguageTools_o *)0x0) ||
       (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
       plVar26 == (longlong *)0x0)) goto LAB_1807affc4;
    (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar20,*(undefined8 *)(*plVar26 + 0x5e8));
    if (*(longlong *)(lVar12 + 0x50) == 0) goto LAB_1807affc4;
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (*(longlong *)(lVar12 + 0x50),
                        Method_UnityEngine_Component_GetComponent<Image>__);
    if (((*(longlong *)(lVar12 + 0x50) == 0) ||
        (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                            (*(longlong *)(lVar12 + 0x50),
                             Method_UnityEngine_Component_GetComponent<RefenerceSprite>__),
        lVar16 == 0)) || (lVar16 = *(longlong *)(lVar16 + 0x18), lVar16 == 0)) goto LAB_1807affc4;
    if (*(int *)(lVar16 + 0x18) == 0) {
LAB_1807affac:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar15 == 0) goto LAB_1807affc4;
    UnityEngine_UI_Image__set_sprite(lVar15,*(undefined8 *)(*(longlong *)(lVar16 + 0x10) + 0x20),0);
    if (((*(longlong *)(lVar12 + 0x50) == 0) ||
        (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                            (*(longlong *)(lVar12 + 0x50),0), lVar15 == 0)) ||
       ((lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0), lVar15 == 0 ||
        (plVar26 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
        plVar26 == (longlong *)0x0)))) goto LAB_1807affc4;
    local_48 = CONCAT44(_UNK_182367574,_DAT_182367570);
    uStack_40 = CONCAT44(_UNK_18236757c,_UNK_182367578);
    (**(code **)(*plVar26 + 0x2a0))(plVar26,&local_48,*(undefined8 *)(*plVar26 + 0x2a8));
    pUVar29 = *(UnityEngine_UI_Button_o **)(lVar12 + 0x50);
    pUVar24 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    iVar25 = *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__2__;
    (pUVar24->fields).super.super.method =
         (intptr_t)Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__2__;
  }
  else {
    if (lVar15 == 0) goto LAB_1807affc4;
    pUVar23 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
    Extension__SetVisable(pUVar23,true,(MethodInfo *)0x0);
    pUVar29 = *(UnityEngine_UI_Button_o **)(lVar12 + 0x58);
    pUVar24 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar6 = Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__0__;
    (pUVar24->fields).super.super.method_ptr =
         *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__0__;
    (pUVar24->fields).super.super.method = (intptr_t)piVar6;
    (pUVar24->fields).super.super.m_target = pIVar11;
    pOVar5 = (__this->fields).onLineShopPanel;
    if (pOVar5 == (OnlineShopPanel_o *)0x0) goto LAB_1807affc4;
    Extension__ButtonScaleClick(pUVar29,pUVar24,(pOVar5->fields).buttonClickAudio,(MethodInfo *)0x0)
    ;
    if (((*(longlong *)(lVar12 + 0x50) == 0) ||
        (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                            (*(longlong *)(lVar12 + 0x50),0), lVar15 == 0)) ||
       (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788), lVar15 == 0))
    goto LAB_1807affc4;
    plVar26 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar19 == (System_Object_array *)0x0) goto LAB_1807affc4;
    if ((STR____27208f0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____27208f0,(((pSVar19->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar19->m_Items[0] = STR____27208f0;
    if ((pLVar18 == (LanguageTools_o *)0x0) ||
       (pSVar20 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0),
       plVar26 == (longlong *)0x0)) goto LAB_1807affc4;
    (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar20,*(undefined8 *)(*plVar26 + 0x5e8));
    if (*(longlong *)(lVar12 + 0x50) == 0) goto LAB_1807affc4;
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (*(longlong *)(lVar12 + 0x50),
                        Method_UnityEngine_Component_GetComponent<Image>__);
    if (((*(longlong *)(lVar12 + 0x50) == 0) ||
        (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                            (*(longlong *)(lVar12 + 0x50),
                             Method_UnityEngine_Component_GetComponent<RefenerceSprite>__),
        lVar16 == 0)) || (lVar16 = *(longlong *)(lVar16 + 0x18), lVar16 == 0)) goto LAB_1807affc4;
    if (*(uint *)(lVar16 + 0x18) < 2) goto LAB_1807affac;
    if (lVar15 == 0) goto LAB_1807affc4;
    UnityEngine_UI_Image__set_sprite(lVar15,*(undefined8 *)(*(longlong *)(lVar16 + 0x10) + 0x28),0);
    if (((*(longlong *)(lVar12 + 0x50) == 0) ||
        (lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                            (*(longlong *)(lVar12 + 0x50),0), lVar15 == 0)) ||
       ((lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0), lVar15 == 0 ||
        (plVar26 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
        plVar26 == (longlong *)0x0)))) goto LAB_1807affc4;
    local_48 = CONCAT44(_UNK_182367414,_DAT_182367410);
    uStack_40 = CONCAT44(_UNK_18236741c,_UNK_182367418);
    (**(code **)(*plVar26 + 0x2a0))(plVar26,&local_48,*(undefined8 *)(*plVar26 + 0x2a8));
    pUVar29 = *(UnityEngine_UI_Button_o **)(lVar12 + 0x50);
    pUVar24 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    iVar25 = *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__1__;
    (pUVar24->fields).super.super.method =
         (intptr_t)Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__1__;
  }
  (pUVar24->fields).super.super.method_ptr = iVar25;
  (pUVar24->fields).super.super.m_target = pIVar11;
  pOVar5 = (__this->fields).onLineShopPanel;
  if (pOVar5 != (OnlineShopPanel_o *)0x0) {
    Extension__ButtonScaleClick(pUVar29,pUVar24,(pOVar5->fields).buttonClickAudio,(MethodInfo *)0x0)
    ;
    plVar26 = *(longlong **)(lVar12 + 0x28);
    if (plVar26 != (longlong *)0x0) {
      local_48 = CONCAT44(_UNK_1823672c4,_DAT_1823672c0);
      uStack_40 = CONCAT44(_UNK_1823672cc,_UNK_1823672c8);
      (**(code **)(*plVar26 + 0x2a0))(plVar26,&local_48,*(undefined8 *)(*plVar26 + 0x2a8));
      return;
    }
  }
LAB_1807affc4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage$$.ctor @ 1807b00c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage___ctor(GoodsPage_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar2;
  System_Collections_Generic_List_OnLineShopItem__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c469c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c469c = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                        );
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (
               Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
               + 0x18) + 0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).addSpriteDic = pSVar2;
  pSVar3 = (System_Collections_Generic_List_OnLineShopItem__o *)
           FUN_18011e230(System_Collections_Generic_List<OnLineShopItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<OnLineShopItem>__ctor__);
  (__this->fields).goodlist = pSVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GoodsPage.<>c$$.cctor @ 1807b01b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c___cctor(MethodInfo *method)

{
  GoodsPage___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c470b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5333c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c470b = '\x01';
  }
  pGVar1 = (GoodsPage___c_o *)FUN_18011e230(GoodsPage_<>c_TypeInfo);
  GoodsPage_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GoodsPage.<>c$$<set_PriceSortType>b__4_0 @ 1807b0230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_PriceSortType>b__4_0
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (a != (OnLineShopItem_o *)0x0) {
    iVar1 = OnLineShopItem__get_RetailPrice(a,(MethodInfo *)0x0);
    if (b != (OnLineShopItem_o *)0x0) {
      iVar2 = OnLineShopItem__get_RetailPrice(b,(MethodInfo *)0x0);
      if (iVar2 < iVar1) {
        return -1;
      }
      iVar1 = OnLineShopItem__get_RetailPrice(a,(MethodInfo *)0x0);
      iVar2 = OnLineShopItem__get_RetailPrice(b,(MethodInfo *)0x0);
      return (uint)(iVar1 < iVar2);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c$$<set_PriceSortType>b__4_1 @ 1807b02c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_PriceSortType>b__4_1
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (a != (OnLineShopItem_o *)0x0) {
    iVar1 = OnLineShopItem__get_RetailPrice(a,(MethodInfo *)0x0);
    if (b != (OnLineShopItem_o *)0x0) {
      iVar2 = OnLineShopItem__get_RetailPrice(b,(MethodInfo *)0x0);
      if (iVar2 < iVar1) {
        return 1;
      }
      iVar1 = OnLineShopItem__get_RetailPrice(a,(MethodInfo *)0x0);
      iVar2 = OnLineShopItem__get_RetailPrice(b,(MethodInfo *)0x0);
      return (iVar2 <= iVar1) - 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c$$<set_StoreSortType>b__9_0 @ 1807b0350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_StoreSortType>b__9_0
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WarehouseSystem_o *pWVar3;
  int32_t iVar4;
  int32_t iVar5;
  
  if (DAT_1826c46e6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51674 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46e6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pWVar3 = (pFVar2->fields).GetWarehouseSystem, a != (OnLineShopItem_o *)0x0)) &&
     (pWVar3 != (WarehouseSystem_o *)0x0)) {
    iVar4 = WarehouseSystem__GetItemCount(pWVar3,(a->fields).configid,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pWVar3 = (pFVar2->fields).GetWarehouseSystem, b != (OnLineShopItem_o *)0x0 &&
        (pWVar3 != (WarehouseSystem_o *)0x0)))) {
      iVar5 = WarehouseSystem__GetItemCount(pWVar3,(b->fields).configid,(MethodInfo *)0x0);
      if (iVar5 < iVar4) {
        return -1;
      }
      return (uint)(iVar4 < iVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c$$<set_StoreSortType>b__9_1 @ 1807b0470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_StoreSortType>b__9_1
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WarehouseSystem_o *pWVar3;
  int32_t iVar4;
  int32_t iVar5;
  
  if (DAT_1826c46ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5167c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46ea = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pWVar3 = (pFVar2->fields).GetWarehouseSystem, a != (OnLineShopItem_o *)0x0)) &&
     (pWVar3 != (WarehouseSystem_o *)0x0)) {
    iVar4 = WarehouseSystem__GetItemCount(pWVar3,(a->fields).configid,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pWVar3 = (pFVar2->fields).GetWarehouseSystem, b != (OnLineShopItem_o *)0x0 &&
        (pWVar3 != (WarehouseSystem_o *)0x0)))) {
      iVar5 = WarehouseSystem__GetItemCount(pWVar3,(b->fields).configid,(MethodInfo *)0x0);
      if (iVar5 < iVar4) {
        return 1;
      }
      return (iVar5 <= iVar4) - 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c$$<set_SellSortType>b__14_0 @ 1807b05a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_SellSortType>b__14_0
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  if ((a == (OnLineShopItem_o *)0x0) || (b == (OnLineShopItem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (a->fields)._sellCount;
  iVar2 = (b->fields)._sellCount;
  if (iVar2 < iVar1) {
    return -1;
  }
  return (int32_t)(iVar1 < iVar2);
}


// ==== GoodsPage.<>c$$<set_SellSortType>b__14_1 @ 1807b05e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_SellSortType>b__14_1
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  if ((a == (OnLineShopItem_o *)0x0) || (b == (OnLineShopItem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (a->fields)._sellCount;
  iVar2 = (b->fields)._sellCount;
  if (iVar2 < iVar1) {
    return 1;
  }
  return (iVar2 <= iVar1) - 1;
}


// ==== GoodsPage.<>c$$<set_priceChangeSortType>b__19_0 @ 1807b0620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_priceChangeSortType>b__19_0
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  int32_t iVar1;
  WareItemInfo_o *pWVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  if (a != (OnLineShopItem_o *)0x0) {
    pWVar2 = OnLineShopItem__GetWareItemInfo(a,(MethodInfo *)0x0);
    if ((pWVar2 != (WareItemInfo_o *)0x0) && ((a->fields)._isOnShelf != false)) {
      iVar1 = OnLineShopItem__get_RetailPrice(a,(MethodInfo *)0x0);
      iVar4 = iVar1 - (pWVar2->fields).averageprice;
    }
    iVar3 = 0;
    if (b != (OnLineShopItem_o *)0x0) {
      pWVar2 = OnLineShopItem__GetWareItemInfo(b,(MethodInfo *)0x0);
      if ((pWVar2 != (WareItemInfo_o *)0x0) && ((b->fields)._isOnShelf != false)) {
        iVar1 = OnLineShopItem__get_RetailPrice(b,(MethodInfo *)0x0);
        iVar3 = iVar1 - (pWVar2->fields).averageprice;
      }
      if (iVar3 < iVar4) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = (uint)(iVar4 < iVar3);
      }
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c$$<set_priceChangeSortType>b__19_1 @ 1807b06e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GoodsPage_<>c__<set_priceChangeSortType>b__19_1
                  (GoodsPage___c_o *__this,OnLineShopItem_o *a,OnLineShopItem_o *b,
                  MethodInfo *method)

{
  int32_t iVar1;
  WareItemInfo_o *pWVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (a != (OnLineShopItem_o *)0x0) {
    pWVar2 = OnLineShopItem__GetWareItemInfo(a,(MethodInfo *)0x0);
    if ((pWVar2 != (WareItemInfo_o *)0x0) && ((a->fields)._isOnShelf != false)) {
      iVar1 = OnLineShopItem__get_RetailPrice(a,(MethodInfo *)0x0);
      iVar3 = iVar1 - (pWVar2->fields).averageprice;
    }
    iVar4 = 0;
    if (b != (OnLineShopItem_o *)0x0) {
      pWVar2 = OnLineShopItem__GetWareItemInfo(b,(MethodInfo *)0x0);
      if ((pWVar2 != (WareItemInfo_o *)0x0) && ((b->fields)._isOnShelf != false)) {
        iVar1 = OnLineShopItem__get_RetailPrice(b,(MethodInfo *)0x0);
        iVar4 = iVar1 - (pWVar2->fields).averageprice;
      }
      if (iVar4 < iVar3) {
        iVar3 = 1;
      }
      else {
        iVar3 = (iVar4 <= iVar3) - 1;
      }
      return iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c$$<RefreshStoreRedDot>b__41_0 @ 1807b07e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GoodsPage_<>c__<RefreshStoreRedDot>b__41_0
               (GoodsPage___c_o *__this,OnLineShopItem_o *p,MethodInfo *method)

{
  int32_t iVar1;
  
  if (p == (OnLineShopItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((p->fields)._isOnShelf == false) {
    iVar1 = OnLineShopItem__get_StockCount(p,(MethodInfo *)0x0);
    return 0 < iVar1;
  }
  return false;
}


// ==== GoodsPage.<>c__DisplayClass31_0$$<Init>b__0 @ 1807b0820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass31_0__<Init>b__0
               (GoodsPage___c__DisplayClass31_0_o *__this,bool b,MethodInfo *method)

{
  GoodsPage_o *pGVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c469a == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52324 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c469a = '\x01';
  }
  if (b) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_AudioManager;
      pOVar4 = (__this->fields)._panel;
      if ((pOVar4 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound
                  (__this_00,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).__4__this;
        if (pGVar1 != (GoodsPage_o *)0x0) {
          GoodsPage__ShowOnSellGoods(pGVar1,(MethodInfo *)0x0);
          pGVar1 = (__this->fields).__4__this;
          if ((pGVar1 != (GoodsPage_o *)0x0) &&
             (pUVar2 = (pGVar1->fields).onSellShopItemToggle,
             pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(pUVar2);
            if (lVar6 != 0) {
              lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
              if (DAT_1826c4cea == '\0') {
                local_28 = 0;
                uStack_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cea = '\x01';
              }
              if (lVar6 != 0) {
                plVar7 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
                if (plVar7 != (longlong *)0x0) {
                  uVar9 = _DAT_182367570;
                  uVar10 = _UNK_182367574;
                  uVar11 = _UNK_182367578;
                  uVar12 = _UNK_18236757c;
                  goto LAB_1807b0ab9;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar1 = (__this->fields).__4__this;
    if ((pGVar1 != (GoodsPage_o *)0x0) &&
       (pUVar2 = (pGVar1->fields).onSellShopItemToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar2);
      if (lVar6 != 0) {
        lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
        if (DAT_1826c4cea == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar6 != 0) {
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar7 != (longlong *)0x0) {
            uVar9 = _DAT_182367410;
            uVar10 = _UNK_182367414;
            uVar11 = _UNK_182367418;
            uVar12 = _UNK_18236741c;
LAB_1807b0ab9:
            local_28 = CONCAT44(uVar10,uVar9);
            uStack_20 = CONCAT44(uVar12,uVar11);
            (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass31_0$$<Init>b__1 @ 1807b0b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass31_0__<Init>b__1
               (GoodsPage___c__DisplayClass31_0_o *__this,bool b,MethodInfo *method)

{
  GoodsPage_o *pGVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c46bb == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5232c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46bb = '\x01';
  }
  if (b) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_AudioManager;
      pOVar4 = (__this->fields)._panel;
      if ((pOVar4 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound
                  (__this_00,(pOVar4->fields).buttonClickAudio,(MethodInfo *)0x0);
        pGVar1 = (__this->fields).__4__this;
        if (pGVar1 != (GoodsPage_o *)0x0) {
          GoodsPage__ShowStoreGoods(pGVar1,(MethodInfo *)0x0);
          pGVar1 = (__this->fields).__4__this;
          if ((pGVar1 != (GoodsPage_o *)0x0) &&
             (pUVar2 = (pGVar1->fields).storeShopItemToggle,
             pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar5;
            }
            lVar6 = (*DAT_1826cdc30)(pUVar2);
            if (lVar6 != 0) {
              lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
              if (DAT_1826c4cea == '\0') {
                local_28 = 0;
                uStack_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cea = '\x01';
              }
              if (lVar6 != 0) {
                plVar7 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
                if (plVar7 != (longlong *)0x0) {
                  uVar9 = _DAT_182367570;
                  uVar10 = _UNK_182367574;
                  uVar11 = _UNK_182367578;
                  uVar12 = _UNK_18236757c;
                  goto LAB_1807b0db9;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar1 = (__this->fields).__4__this;
    if ((pGVar1 != (GoodsPage_o *)0x0) &&
       (pUVar2 = (pGVar1->fields).storeShopItemToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar2);
      if (lVar6 != 0) {
        lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
        if (DAT_1826c4cea == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar6 != 0) {
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar7 != (longlong *)0x0) {
            uVar9 = _DAT_182367410;
            uVar10 = _UNK_182367414;
            uVar11 = _UNK_182367418;
            uVar12 = _UNK_18236741c;
LAB_1807b0db9:
            local_28 = CONCAT44(uVar10,uVar9);
            uStack_20 = CONCAT44(uVar12,uVar11);
            (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass31_0$$<Init>b__2 @ 1807b0e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass31_0__<Init>b__2
               (GoodsPage___c__DisplayClass31_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  GoodsPage_o *pGVar3;
  uint uVar4;
  
  if (DAT_1826c46a7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52334 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46a7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).__4__this;
      if (pGVar3 != (GoodsPage_o *)0x0) {
        GoodsPage__set_StoreSortType(pGVar3,0,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).__4__this;
        if (pGVar3 != (GoodsPage_o *)0x0) {
          GoodsPage__set_SellSortType(pGVar3,0,(MethodInfo *)0x0);
          pGVar3 = (__this->fields).__4__this;
          if (pGVar3 != (GoodsPage_o *)0x0) {
            GoodsPage__set_priceChangeSortType(pGVar3,0,(MethodInfo *)0x0);
            pGVar3 = (__this->fields).__4__this;
            if (pGVar3 != (GoodsPage_o *)0x0) {
              uVar4 = (pGVar3->fields)._priceSortType + 1;
              GoodsPage__set_PriceSortType
                        (pGVar3,(char)uVar4 + (char)(uVar4 / 3) * -3,(MethodInfo *)0x0);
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


// ==== GoodsPage.<>c__DisplayClass31_0$$<Init>b__3 @ 1807b0f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass31_0__<Init>b__3
               (GoodsPage___c__DisplayClass31_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  GoodsPage_o *pGVar3;
  uint uVar4;
  
  if (DAT_1826c469f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5233c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c469f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).__4__this;
      if (pGVar3 != (GoodsPage_o *)0x0) {
        GoodsPage__set_PriceSortType(pGVar3,0,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).__4__this;
        if (pGVar3 != (GoodsPage_o *)0x0) {
          GoodsPage__set_SellSortType(pGVar3,0,(MethodInfo *)0x0);
          pGVar3 = (__this->fields).__4__this;
          if (pGVar3 != (GoodsPage_o *)0x0) {
            GoodsPage__set_priceChangeSortType(pGVar3,0,(MethodInfo *)0x0);
            pGVar3 = (__this->fields).__4__this;
            if (pGVar3 != (GoodsPage_o *)0x0) {
              uVar4 = (pGVar3->fields)._storeSortType + 1;
              GoodsPage__set_StoreSortType
                        (pGVar3,(char)uVar4 + (char)(uVar4 / 3) * -3,(MethodInfo *)0x0);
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


// ==== GoodsPage.<>c__DisplayClass31_0$$<Init>b__4 @ 1807b1060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass31_0__<Init>b__4
               (GoodsPage___c__DisplayClass31_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  GoodsPage_o *pGVar3;
  uint uVar4;
  
  if (DAT_1826c469e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52344 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c469e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).__4__this;
      if (pGVar3 != (GoodsPage_o *)0x0) {
        GoodsPage__set_PriceSortType(pGVar3,0,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).__4__this;
        if (pGVar3 != (GoodsPage_o *)0x0) {
          GoodsPage__set_StoreSortType(pGVar3,0,(MethodInfo *)0x0);
          pGVar3 = (__this->fields).__4__this;
          if (pGVar3 != (GoodsPage_o *)0x0) {
            GoodsPage__set_priceChangeSortType(pGVar3,0,(MethodInfo *)0x0);
            pGVar3 = (__this->fields).__4__this;
            if (pGVar3 != (GoodsPage_o *)0x0) {
              uVar4 = (pGVar3->fields)._sellSortType + 1;
              GoodsPage__set_SellSortType
                        (pGVar3,(char)uVar4 + (char)(uVar4 / 3) * -3,(MethodInfo *)0x0);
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


// ==== GoodsPage.<>c__DisplayClass31_0$$<Init>b__5 @ 1807b1180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass31_0__<Init>b__5
               (GoodsPage___c__DisplayClass31_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  GoodsPage_o *pGVar3;
  uint uVar4;
  
  if (DAT_1826c469d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5234c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c469d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).__4__this;
      if (pGVar3 != (GoodsPage_o *)0x0) {
        GoodsPage__set_PriceSortType(pGVar3,0,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).__4__this;
        if (pGVar3 != (GoodsPage_o *)0x0) {
          GoodsPage__set_StoreSortType(pGVar3,0,(MethodInfo *)0x0);
          pGVar3 = (__this->fields).__4__this;
          if (pGVar3 != (GoodsPage_o *)0x0) {
            GoodsPage__set_SellSortType(pGVar3,0,(MethodInfo *)0x0);
            pGVar3 = (__this->fields).__4__this;
            if (pGVar3 != (GoodsPage_o *)0x0) {
              uVar4 = (pGVar3->fields)._priceChangeSortType + 1;
              GoodsPage__set_priceChangeSortType
                        (pGVar3,(char)uVar4 + (char)(uVar4 / 3) * -3,(MethodInfo *)0x0);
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


// ==== GoodsPage.<>c__DisplayClass42_0$$<UpdateChildSprite>b__0 @ 1807b12a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass42_0__<UpdateChildSprite>b__0
               (GoodsPage___c__DisplayClass42_0_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method
               )

{
  GoodsPage_o *pGVar1;
  GoodItemInfo_o *pGVar2;
  UnityEngine_UI_Image_o *pUVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c46cb == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5255c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46cb = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pGVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pGVar2 = (__this->fields).itemInfo;
  if ((pGVar2 != (GoodItemInfo_o *)0x0) &&
     (pUVar3 = (pGVar2->fields).iconIm, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3,o,0);
    pGVar2 = (__this->fields).itemInfo;
    if ((pGVar2 != (GoodItemInfo_o *)0x0) &&
       (pUVar3 = (pGVar2->fields).iconIm, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__0 @ 1807b13b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__0
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  OnLineShopItem_o *__this_01;
  intptr_t *piVar2;
  System_Object_array *objs;
  ItemGoodsConfig_o *pIVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  int32_t local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c46f5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5260c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46f5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1807b15ab;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  __this_01 = (__this->fields).goodinfo;
  if (__this_01 == (OnLineShopItem_o *)0x0) goto LAB_1807b15ab;
  pIVar3 = OnLineShopItem__get_itemGoodsConfig(__this_01,(MethodInfo *)0x0);
  if (pIVar3 == (ItemGoodsConfig_o *)0x0) goto LAB_1807b15ab;
  local_res18[0] = (pIVar3->fields).itemID;
  pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if (objs == (System_Object_array *)0x0) goto LAB_1807b15ab;
  if (pIVar4 != (Il2CppObject *)0x0) {
    lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = pIVar4;
  pUVar6 = (__this->fields).__9__3;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__3__;
    (pUVar6->fields).super.super.method_ptr =
         *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__3__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar2;
    (pUVar6->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__3 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1807b14fc;
  }
  else {
LAB_1807b14fc:
    lVar5 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  local_res18[0] = 2;
  pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if (pIVar4 != (Il2CppObject *)0x0) {
    lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[2] = pIVar4;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xcb,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_1807b15ab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__3 @ 1807b1610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__3
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  GoodsPage_o *pGVar1;
  OnlineShopPanel_o *_onlineShopPanel;
  SelfOperateAnimPage_o *__this_00;
  intptr_t *piVar2;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5261c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46bd = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 != (GoodsPage_o *)0x0) &&
     (_onlineShopPanel = (pGVar1->fields).onLineShopPanel,
     _onlineShopPanel != (OnlineShopPanel_o *)0x0)) {
    __this_00 = (_onlineShopPanel->fields)._SelfOperateAnimPage;
    action = (__this->fields).__9__4;
    if (action == (UnityEngine_Events_UnityAction_o *)0x0) {
      action = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar2 = Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__4__;
      (action->fields).super.super.method_ptr =
           *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__4__;
      (action->fields).super.super.method = (intptr_t)piVar2;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__4 = action;
    }
    if (__this_00 != (SelfOperateAnimPage_o *)0x0) {
      SelfOperateAnimPage__ShowPanel(__this_00,_onlineShopPanel,2,0x14,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__4 @ 1807b1710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__4
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  GoodsPage_o *pGVar1;
  ScrollView_LoopScrollView_o *__this_00;
  
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 == (GoodsPage_o *)0x0) ||
     (__this_00 = (pGVar1->fields).loopScrollView, __this_00 == (ScrollView_LoopScrollView_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ScrollView_LoopScrollView__UpdateCell(__this_00,(__this->fields).num,(MethodInfo *)0x0);
  return;
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__1 @ 1807b1750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__1
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnLineShopItem_o *pOVar1;
  GoodsPage_o *pGVar2;
  ScrollView_LoopScrollView_o *__this_00;
  
  pOVar1 = (__this->fields).goodinfo;
  if (pOVar1 != (OnLineShopItem_o *)0x0) {
    (pOVar1->fields)._isOnShelf = false;
    pGVar2 = (__this->fields).__4__this;
    if ((pGVar2 != (GoodsPage_o *)0x0) &&
       (__this_00 = (pGVar2->fields).loopScrollView, __this_00 != (ScrollView_LoopScrollView_o *)0x0
       )) {
      ScrollView_LoopScrollView__UpdateCell(__this_00,(__this->fields).num,(MethodInfo *)0x0);
      pGVar2 = (__this->fields).__4__this;
      if (pGVar2 != (GoodsPage_o *)0x0) {
        GoodsPage__ShowOnSellGoods(pGVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__2 @ 1807b17b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__2
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  GoodsPage_o *pGVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopItem_o *pOVar4;
  OnLineShopModel_o *pOVar5;
  FrameWork_GameManager_o *pFVar6;
  intptr_t *piVar7;
  ItemGoodsConfig_o *pIVar8;
  System_Object_array *objs;
  Il2CppObject *pIVar9;
  longlong lVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar12;
  undefined8 uVar13;
  int32_t panelName;
  FrameWork_UIManager_o *__this_01;
  int32_t local_res8 [2];
  
  if (DAT_1826c46fc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52610 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46fc = '\x01';
  }
  pGVar2 = (__this->fields).__4__this;
  if (pGVar2 == (GoodsPage_o *)0x0) goto LAB_1807b1afc;
  pOVar3 = (pGVar2->fields)._onLineShopSystem;
  pOVar4 = (__this->fields).goodinfo;
  if ((((pOVar4 == (OnLineShopItem_o *)0x0) ||
       (pIVar8 = OnLineShopItem__get_itemGoodsConfig(pOVar4,(MethodInfo *)0x0),
       pIVar8 == (ItemGoodsConfig_o *)0x0)) ||
      (uVar1 = (pIVar8->fields).itemType, pOVar3 == (OnLineShopSystem_o *)0x0)) ||
     (pOVar5 = (pOVar3->fields)._model, pOVar5 == (OnLineShopModel_o *)0x0)) goto LAB_1807b1afc;
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pOVar5->fields).shoptype & uVar1) != uVar1) {
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1807b1afc;
    __this_01 = (pFVar6->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_1807b1afc;
    if ((STR________________2720870 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR________________2720870,(((pars->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pars->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pars->m_Items[0] = STR________________2720870;
    if ((__this_00 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_1807b1afc;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)objs->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar12;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_1807b1afc;
    panelName = 0x9a;
    goto LAB_1807b19d3;
  }
  if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1807b1afc;
  __this_01 = (pFVar6->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pOVar4 = (__this->fields).goodinfo;
  if ((pOVar4 == (OnLineShopItem_o *)0x0) ||
     (pIVar8 = OnLineShopItem__get_itemGoodsConfig(pOVar4,(MethodInfo *)0x0),
     pIVar8 == (ItemGoodsConfig_o *)0x0)) goto LAB_1807b1afc;
  local_res8[0] = (pIVar8->fields).itemID;
  pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
  if (objs == (System_Object_array *)0x0) goto LAB_1807b1afc;
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)objs->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  objs->m_Items[0] = pIVar9;
  pUVar11 = (__this->fields).__9__5;
  if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar11 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar7 = Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__5__;
    (pUVar11->fields).super.super.method_ptr =
         *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__5__;
    (pUVar11->fields).super.super.method = (intptr_t)piVar7;
    (pUVar11->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__5 = pUVar11;
    if (pUVar11 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_1807b194d;
  }
  else {
LAB_1807b194d:
    lVar10 = FUN_18011e180(pUVar11,(((objs->obj).klass)->_1).element_class);
    if (lVar10 == 0) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar11;
  local_res8[0] = 1;
  pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((uint)objs->max_length < 3) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  objs->m_Items[2] = pIVar9;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    panelName = 0xcb;
LAB_1807b19d3:
    FrameWork_UIManager__ShowPanel(__this_01,panelName,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_1807b1afc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__5 @ 1807b1ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__5
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  GoodsPage_o *pGVar1;
  OnlineShopPanel_o *_onlineShopPanel;
  SelfOperateAnimPage_o *__this_00;
  intptr_t *piVar2;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4702 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4702 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((pGVar1 != (GoodsPage_o *)0x0) &&
     (_onlineShopPanel = (pGVar1->fields).onLineShopPanel,
     _onlineShopPanel != (OnlineShopPanel_o *)0x0)) {
    __this_00 = (_onlineShopPanel->fields)._SelfOperateAnimPage;
    action = (__this->fields).__9__6;
    if (action == (UnityEngine_Events_UnityAction_o *)0x0) {
      action = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar2 = Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__6__;
      (action->fields).super.super.method_ptr =
           *Method_GoodsPage_<>c__DisplayClass43_0_<UpdateChildGameObject>b__6__;
      (action->fields).super.super.method = (intptr_t)piVar2;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__6 = action;
    }
    if (__this_00 != (SelfOperateAnimPage_o *)0x0) {
      SelfOperateAnimPage__ShowPanel(__this_00,_onlineShopPanel,1,0x1e,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GoodsPage.<>c__DisplayClass43_0$$<UpdateChildGameObject>b__6 @ 1807b1ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodsPage_<>c__DisplayClass43_0__<UpdateChildGameObject>b__6
               (GoodsPage___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnLineShopItem_o *pOVar1;
  GoodsPage_o *pGVar2;
  ScrollView_LoopScrollView_o *__this_00;
  
  pOVar1 = (__this->fields).goodinfo;
  if (pOVar1 != (OnLineShopItem_o *)0x0) {
    (pOVar1->fields)._isOnShelf = true;
    pGVar2 = (__this->fields).__4__this;
    if ((pGVar2 != (GoodsPage_o *)0x0) &&
       (__this_00 = (pGVar2->fields).loopScrollView, __this_00 != (ScrollView_LoopScrollView_o *)0x0
       )) {
      ScrollView_LoopScrollView__UpdateCell(__this_00,(__this->fields).num,(MethodInfo *)0x0);
      pGVar2 = (__this->fields).__4__this;
      if (pGVar2 != (GoodsPage_o *)0x0) {
        GoodsPage__ShowStoreGoods(pGVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


