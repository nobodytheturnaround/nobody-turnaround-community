// ==== InventoryCheck$$OnInit @ 180656be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__OnInit(InventoryCheck_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f50 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f50 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._warehouseSystem = (pFVar2->fields).GetWarehouseSystem;
    pUVar3 = (__this->fields).arrangeBtn;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar3 = (__this->fields).arrangeBtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_InventoryCheck_<OnInit>b__9_0__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_InventoryCheck_<OnInit>b__9_0__;
        *(undefined8 **)(lVar6 + 0x28) = puVar5;
        *(InventoryCheck_o **)(lVar6 + 0x20) = __this;
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
          pUVar3 = (__this->fields).discardBtn;
          if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar4 = (pUVar3->fields).m_OnClick,
             pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
            pUVar3 = (__this->fields).discardBtn;
            if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar4 = (pUVar3->fields).m_OnClick;
              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar5 = Method_InventoryCheck_<OnInit>b__9_1__;
              *(undefined8 *)(lVar6 + 0x10) = *Method_InventoryCheck_<OnInit>b__9_1__;
              *(undefined8 **)(lVar6 + 0x28) = puVar5;
              *(InventoryCheck_o **)(lVar6 + 0x20) = __this;
              if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
                pUVar3 = (__this->fields).closeBtn;
                if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar4 = (pUVar3->fields).m_OnClick,
                   pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                  pUVar3 = (__this->fields).closeBtn;
                  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar4 = (pUVar3->fields).m_OnClick;
                    lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_InventoryCheck_<OnInit>b__9_2__;
                    *(undefined8 *)(lVar6 + 0x10) = *Method_InventoryCheck_<OnInit>b__9_2__;
                    *(undefined8 **)(lVar6 + 0x28) = puVar5;
                    *(InventoryCheck_o **)(lVar6 + 0x20) = __this;
                    if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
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


// ==== InventoryCheck$$ShowPanel @ 180656dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__ShowPanel(InventoryCheck_o *__this,WarehousePanel_o *_panel,MethodInfo *method)

{
  System_Collections_Generic_List_InventorItemInfo__o **ppSVar1;
  int32_t *piVar2;
  ScrollView_LoopScrollView_o **ppSVar3;
  int iVar4;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar5;
  WarehouseSystem_o *pWVar6;
  WarehouseModel_o *pWVar7;
  System_Collections_Generic_List_WareItemInfo__o *pSVar8;
  undefined8 *puVar9;
  char cVar10;
  code *pcVar11;
  UnityEngine_GameObject_o *obj;
  longlong lVar12;
  ScrollView_LoopScrollView_c *pSVar13;
  undefined8 uVar14;
  ScrollView_LoopScrollView_o *pSVar15;
  ulonglong uVar16;
  MethodInfo *pMVar17;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int32_t iStack_4c;
  undefined8 local_48;
  
  if (DAT_1826c3ee5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a52c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ee5 = '\x01';
  }
  (__this->fields)._warehousePanel = _panel;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar11 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar11;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  Extension__SetVisable(obj,true,(MethodInfo *)0x0);
  ppSVar1 = &(__this->fields)._inventorItemInfoList;
  pSVar5 = *ppSVar1;
  if (pSVar5 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
    iVar4 = (pSVar5->fields)._size;
    if (0 < iVar4) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar4,0);
      (pSVar5->fields)._size = 0;
    }
    piVar2 = &(pSVar5->fields)._version;
    *piVar2 = *piVar2 + 1;
    ppSVar3 = &(__this->fields)._LoopScrollView;
    pSVar15 = *ppSVar3;
    lVar12 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar9 = Method_InventoryCheck_UpdateChildObject__;
    *(undefined8 *)(lVar12 + 0x10) = *Method_InventoryCheck_UpdateChildObject__;
    *(undefined8 **)(lVar12 + 0x28) = puVar9;
    *(InventoryCheck_o **)(lVar12 + 0x20) = __this;
    if (pSVar15 != (ScrollView_LoopScrollView_o *)0x0) {
      (*(pSVar15->klass->vtable)._7_Init.methodPtr)
                (pSVar15,lVar12,(pSVar15->klass->vtable)._7_Init.method);
      pWVar6 = (__this->fields)._warehouseSystem;
      if (((pWVar6 != (WarehouseSystem_o *)0x0) &&
          (pWVar7 = (pWVar6->fields).warehouseModel, pWVar7 != (WarehouseModel_o *)0x0)) &&
         (pSVar8 = (pWVar7->fields).NewItemInfoList,
         pSVar8 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
        if ((pSVar8->fields)._size < 1) {
          pSVar15 = *ppSVar3;
          if (pSVar15 == (ScrollView_LoopScrollView_o *)0x0) goto LAB_180657027;
          pSVar13 = pSVar15->klass;
          pMVar17 = (pSVar13->vtable)._12_ShowList.method;
          uVar16 = 0;
        }
        else {
          iStack_4c = (pSVar8->fields)._version;
          local_70 = SUB84(pSVar8,0);
          uStack_6c = (undefined4)((ulonglong)pSVar8 >> 0x20);
          local_58 = local_70;
          uStack_54 = uStack_6c;
          uStack_50 = 0;
          local_48 = 0;
          while( true ) {
            cVar10 = FUN_180c27ae0(&local_58,
                                   Method_System_Collections_Generic_List_Enumerator<WareItemInfo>_MoveNext__
                                  );
            if (cVar10 == '\0') break;
            pSVar5 = *ppSVar1;
            lVar12 = FUN_18011e230(InventorItemInfo_TypeInfo);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            *(undefined8 *)(lVar12 + 0x10) = local_48;
            *(undefined1 *)(lVar12 + 0x18) = 0;
            if (pSVar5 == (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar5,lVar12,Method_System_Collections_Generic_List<InventorItemInfo>_Add__)
            ;
          }
          pSVar15 = *ppSVar3;
          if ((*ppSVar1 == (System_Collections_Generic_List_InventorItemInfo__o *)0x0) ||
             (pSVar15 == (ScrollView_LoopScrollView_o *)0x0)) goto LAB_180657027;
          pSVar13 = pSVar15->klass;
          pMVar17 = (pSVar13->vtable)._12_ShowList.method;
          uVar16 = (ulonglong)(uint)((*ppSVar1)->fields)._size;
        }
        (*(pSVar13->vtable)._12_ShowList.methodPtr)(pSVar15,uVar16,pMVar17);
        return;
      }
    }
  }
LAB_180657027:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck$$ProcessArrgenmentFunction @ 180657060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__ProcessArrgenmentFunction(InventoryCheck_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  uint uVar3;
  System_Collections_Generic_List_lossItemInfo__o *pSVar4;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar5;
  longlong lVar6;
  WarehouseSystem_o *pWVar7;
  WarehouseModel_o *pWVar8;
  System_Collections_Generic_List_WareItemInfo__o *pSVar9;
  WareItemInfo_o *pWVar10;
  WareItemInfo_array *pWVar11;
  undefined8 *puVar12;
  Il2CppObject *pIVar13;
  ScrollView_LoopScrollView_o *pSVar14;
  CollatesResults_o *__this_00;
  float fVar15;
  float fVar16;
  float fVar17;
  intptr_t *piVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  ItemGoodsConfig_o *pIVar22;
  System_Comparison_WareItemInfo__o *pSVar23;
  uint uVar24;
  longlong lVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c3ef7 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a51c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ef7 = '\x01';
  }
  pSVar4 = (__this->fields)._lossItemInfos;
  if (pSVar4 != (System_Collections_Generic_List_lossItemInfo__o *)0x0) {
    iVar19 = (pSVar4->fields)._size;
    if (0 < iVar19) {
      System_Array__Clear((pSVar4->fields)._items,0,iVar19,0);
      (pSVar4->fields)._size = 0;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    fVar17 = DAT_1823666f8;
    fVar16 = DAT_182365f50;
    fVar15 = DAT_182365c88;
    pSVar5 = (__this->fields)._inventorItemInfoList;
    if (pSVar5 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
      uVar24 = (pSVar5->fields)._size - 1;
      if (-1 < (int)uVar24) {
        lVar25 = (longlong)(int)uVar24 * 8 + 0x20;
        do {
          pSVar5 = (__this->fields)._inventorItemInfoList;
          if (pSVar5 == (System_Collections_Generic_List_InventorItemInfo__o *)0x0)
          goto LAB_18065762e;
          if ((uint)(pSVar5->fields)._size <= uVar24) goto LAB_180657644;
          lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar25 + -0x20);
          if (lVar6 == 0) goto LAB_18065762e;
          if (*(char *)(lVar6 + 0x18) != '\0') {
            fVar26 = (float)UnityEngine_Random__get_value(0);
            if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_18065762e;
            iVar19 = *(int *)(*(longlong *)(lVar6 + 0x10) + 0x18);
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (fVar26 < (fVar16 - (float)iVar19 * fVar15) *
                         OptionValue_TypeInfo->static_fields->DiscardFactor) {
              lVar21 = *(longlong *)(lVar6 + 0x10);
              if (lVar21 == 0) goto LAB_18065762e;
              iVar19 = *(int *)(lVar21 + 0x10);
              iVar20 = *(int *)(lVar21 + 0x18);
              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              uVar27 = UnityEngine_Random__Range
                                 (OptionValue_TypeInfo,
                                  OptionValue_TypeInfo->static_fields->MaxDiscard);
              auVar28._4_4_ = (undefined4)((ulonglong)uVar27 >> 0x20);
              auVar28._8_4_ = (undefined4)extraout_XMM0_Qb;
              auVar28._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
              fVar26 = (float)uVar27 * (fVar16 - (float)iVar20 * fVar15) * (float)iVar19 * fVar17;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              auVar28._0_4_ = fVar26;
              auVar29._4_12_ = auVar28._4_12_;
              auVar29._0_4_ = fVar26 * fVar15;
              iVar19 = UnityEngine_Mathf__FloorToInt(auVar29._0_8_,0);
              iVar20 = UnityEngine_Random__RandomRangeInt(1);
              fVar26 = (float)FUN_180267764();
              if (iVar20 <= (int)fVar26) {
                iVar19 = iVar19 + 1;
              }
              if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_18065762e;
              piVar2 = (int *)(*(longlong *)(lVar6 + 0x10) + 0x10);
              *piVar2 = *piVar2 - iVar19;
              pSVar4 = (__this->fields)._lossItemInfos;
              lVar21 = FUN_18011e230(lossItemInfo_TypeInfo);
              if (*(WareItemInfo_o **)(lVar6 + 0x10) == (WareItemInfo_o *)0x0) goto LAB_18065762e;
              pIVar22 = WareItemInfo__get_config
                                  (*(WareItemInfo_o **)(lVar6 + 0x10),(MethodInfo *)0x0);
              if ((pIVar22 == (ItemGoodsConfig_o *)0x0) || (lVar21 == 0)) goto LAB_18065762e;
              *(System_String_o **)(lVar21 + 0x10) = (pIVar22->fields).itemName;
              if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_18065762e;
              *(undefined4 *)(lVar21 + 0x18) = *(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x10);
              *(int *)(lVar21 + 0x1c) = iVar19;
              if (pSVar4 == (System_Collections_Generic_List_lossItemInfo__o *)0x0)
              goto LAB_18065762e;
              System_Collections_Generic_List<lossItemInfo>__Add();
              if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_18065762e;
              if (*(int *)(*(longlong *)(lVar6 + 0x10) + 0x10) < 1) {
                if ((__this->fields)._inventorItemInfoList ==
                    (System_Collections_Generic_List_InventorItemInfo__o *)0x0) goto LAB_18065762e;
                System_Collections_Generic_List<SerieData>__RemoveAt();
              }
            }
          }
          lVar25 = lVar25 + -8;
          uVar24 = uVar24 - 1;
        } while (-1 < (int)uVar24);
      }
      pWVar7 = (__this->fields)._warehouseSystem;
      if (((pWVar7 != (WarehouseSystem_o *)0x0) &&
          (pWVar8 = (pWVar7->fields).warehouseModel, pWVar8 != (WarehouseModel_o *)0x0)) &&
         (pSVar9 = (pWVar8->fields).NewItemInfoList,
         pSVar9 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
        iVar19 = (pSVar9->fields)._size;
        if (0 < iVar19) {
          System_Array__Clear((pSVar9->fields)._items,0,iVar19,0);
          (pSVar9->fields)._size = 0;
        }
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (__this->fields)._inventorItemInfoList;
        if (pSVar5 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
          uVar24 = (pSVar5->fields)._size - 1;
          if (-1 < (int)uVar24) {
            lVar25 = (longlong)(int)uVar24 * 8 + 0x20;
            do {
              pSVar5 = (__this->fields)._inventorItemInfoList;
              if (pSVar5 == (System_Collections_Generic_List_InventorItemInfo__o *)0x0)
              goto LAB_18065762e;
              if ((uint)(pSVar5->fields)._size <= uVar24) {
LAB_180657644:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar25 + -0x20);
              if (lVar6 == 0) goto LAB_18065762e;
              *(undefined1 *)(lVar6 + 0x18) = 0;
              pWVar7 = (__this->fields)._warehouseSystem;
              if ((pWVar7 == (WarehouseSystem_o *)0x0) ||
                 (pWVar8 = (pWVar7->fields).warehouseModel, pWVar8 == (WarehouseModel_o *)0x0))
              goto LAB_18065762e;
              pSVar9 = (pWVar8->fields).NewItemInfoList;
              pWVar10 = *(WareItemInfo_o **)(lVar6 + 0x10);
              if ((pSVar9 == (System_Collections_Generic_List_WareItemInfo__o *)0x0) ||
                 (pWVar11 = (pSVar9->fields)._items, pWVar11 == (WareItemInfo_array *)0x0))
              goto LAB_18065762e;
              iVar19 = (pSVar9->fields)._size;
              if (iVar19 == (int)pWVar11->max_length) {
                puVar12 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_List<WareItemInfo>_Add__ + 0x18) +
                             0xc0) + 0x60);
                (*(code *)*puVar12)(pSVar9,iVar19 + 1,puVar12);
              }
              pWVar11 = (pSVar9->fields)._items;
              uVar3 = (pSVar9->fields)._size;
              (pSVar9->fields)._size = uVar3 + 1;
              if (pWVar11 == (WareItemInfo_array *)0x0) goto LAB_18065762e;
              if ((uint)pWVar11->max_length <= uVar3) {
                uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar27,0);
              }
              pWVar11->m_Items[(int)uVar3] = pWVar10;
              piVar1 = &(pSVar9->fields)._version;
              *piVar1 = *piVar1 + 1;
              lVar25 = lVar25 + -8;
              uVar24 = uVar24 - 1;
            } while (-1 < (int)uVar24);
          }
          pWVar7 = (__this->fields)._warehouseSystem;
          if ((pWVar7 != (WarehouseSystem_o *)0x0) &&
             (pWVar8 = (pWVar7->fields).warehouseModel, pWVar8 != (WarehouseModel_o *)0x0)) {
            pSVar9 = (pWVar8->fields).NewItemInfoList;
            if ((((InventoryCheck_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((InventoryCheck_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar23 = InventoryCheck_<>c_TypeInfo->static_fields->__9__12_0;
            if (pSVar23 == (System_Comparison_WareItemInfo__o *)0x0) {
              if ((((InventoryCheck_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((InventoryCheck_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar13 = (Il2CppObject *)InventoryCheck_<>c_TypeInfo->static_fields->__9;
              pSVar23 = (System_Comparison_WareItemInfo__o *)
                        FUN_18011e230(System_Comparison<WareItemInfo>_TypeInfo);
              piVar18 = Method_InventoryCheck_<>c_<ProcessArrgenmentFunction>b__12_0__;
              (pSVar23->fields).super.super.method_ptr =
                   *Method_InventoryCheck_<>c_<ProcessArrgenmentFunction>b__12_0__;
              (pSVar23->fields).super.super.method = (intptr_t)piVar18;
              (pSVar23->fields).super.super.m_target = pIVar13;
              InventoryCheck_<>c_TypeInfo->static_fields->__9__12_0 = pSVar23;
            }
            if (pSVar9 != (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
              if (pSVar23 == (System_Comparison_WareItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentNullException(8);
              }
              iVar19 = (pSVar9->fields)._size;
              if (0 < iVar19) {
                puVar12 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (Method_System_Collections_Generic_List<WareItemInfo>_Sort__ + 0x18)
                             + 0xc0) + 0x150);
                (*(code *)*puVar12)((pSVar9->fields)._items,0,iVar19,pSVar23,puVar12);
              }
              pSVar14 = (__this->fields)._LoopScrollView;
              pSVar5 = (__this->fields)._inventorItemInfoList;
              if ((pSVar5 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) &&
                 (pSVar14 != (ScrollView_LoopScrollView_o *)0x0)) {
                (*(pSVar14->klass->vtable)._12_ShowList.methodPtr)
                          (pSVar14,(ulonglong)(uint)(pSVar5->fields)._size);
                __this_00 = (__this->fields).collatesresulttPanel;
                if (__this_00 != (CollatesResults_o *)0x0) {
                  CollatesResults__ShowPanel
                            (__this_00,(__this->fields)._lossItemInfos,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18065762e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck$$ProcessdiscardFunction @ 180657650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__ProcessdiscardFunction(InventoryCheck_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  WarehouseSystem_o *pWVar5;
  WarehouseModel_o *pWVar6;
  System_Collections_Generic_List_WareItemInfo__o *pSVar7;
  WareItemInfo_o *pWVar8;
  WareItemInfo_array *pWVar9;
  undefined8 *puVar10;
  Il2CppObject *pIVar11;
  ScrollView_LoopScrollView_o *pSVar12;
  intptr_t *piVar13;
  System_Comparison_WareItemInfo__o *pSVar14;
  undefined8 uVar15;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f2e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f2e = '\x01';
  }
  pSVar16 = (__this->fields)._inventorItemInfoList;
  if (pSVar16 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
    uVar17 = (pSVar16->fields)._size - 1;
    if (-1 < (int)uVar17) {
      lVar18 = (longlong)(int)uVar17 * 8 + 0x20;
      do {
        if (pSVar16 == (System_Collections_Generic_List_InventorItemInfo__o *)0x0)
        goto LAB_18065798c;
        if ((uint)(pSVar16->fields)._size <= uVar17) goto LAB_1806579a2;
        lVar4 = *(longlong *)((longlong)((pSVar16->fields)._items)->m_Items + lVar18 + -0x20);
        if (lVar4 == 0) goto LAB_18065798c;
        if (*(char *)(lVar4 + 0x18) != '\0') {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar16,uVar17,
                     Method_System_Collections_Generic_List<InventorItemInfo>_RemoveAt__);
          pSVar16 = (__this->fields)._inventorItemInfoList;
        }
        lVar18 = lVar18 + -8;
        uVar17 = uVar17 - 1;
      } while (-1 < (int)uVar17);
    }
    pWVar5 = (__this->fields)._warehouseSystem;
    if (((pWVar5 != (WarehouseSystem_o *)0x0) &&
        (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 != (WarehouseModel_o *)0x0)) &&
       (pSVar7 = (pWVar6->fields).NewItemInfoList,
       pSVar7 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
      iVar2 = (pSVar7->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar7->fields)._items,0,iVar2,0);
        (pSVar7->fields)._size = 0;
      }
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar16 = (__this->fields)._inventorItemInfoList;
      if (pSVar16 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
        uVar17 = (pSVar16->fields)._size - 1;
        if (-1 < (int)uVar17) {
          lVar18 = (longlong)(int)uVar17 * 8 + 0x20;
          do {
            pSVar16 = (__this->fields)._inventorItemInfoList;
            if (pSVar16 == (System_Collections_Generic_List_InventorItemInfo__o *)0x0)
            goto LAB_18065798c;
            if ((uint)(pSVar16->fields)._size <= uVar17) {
LAB_1806579a2:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar4 = *(longlong *)((longlong)((pSVar16->fields)._items)->m_Items + lVar18 + -0x20);
            if (lVar4 == 0) goto LAB_18065798c;
            *(undefined1 *)(lVar4 + 0x18) = 0;
            pWVar5 = (__this->fields)._warehouseSystem;
            if ((pWVar5 == (WarehouseSystem_o *)0x0) ||
               (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 == (WarehouseModel_o *)0x0))
            goto LAB_18065798c;
            pSVar7 = (pWVar6->fields).NewItemInfoList;
            pWVar8 = *(WareItemInfo_o **)(lVar4 + 0x10);
            if ((pSVar7 == (System_Collections_Generic_List_WareItemInfo__o *)0x0) ||
               (pWVar9 = (pSVar7->fields)._items, pWVar9 == (WareItemInfo_array *)0x0))
            goto LAB_18065798c;
            iVar2 = (pSVar7->fields)._size;
            if (iVar2 == (int)pWVar9->max_length) {
              puVar10 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_List<WareItemInfo>_Add__ + 0x18) +
                           0xc0) + 0x60);
              (*(code *)*puVar10)(pSVar7,iVar2 + 1,puVar10);
            }
            pWVar9 = (pSVar7->fields)._items;
            uVar3 = (pSVar7->fields)._size;
            (pSVar7->fields)._size = uVar3 + 1;
            if (pWVar9 == (WareItemInfo_array *)0x0) goto LAB_18065798c;
            if ((uint)pWVar9->max_length <= uVar3) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pWVar9->m_Items[(int)uVar3] = pWVar8;
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            lVar18 = lVar18 + -8;
            uVar17 = uVar17 - 1;
          } while (-1 < (int)uVar17);
        }
        pWVar5 = (__this->fields)._warehouseSystem;
        if ((pWVar5 != (WarehouseSystem_o *)0x0) &&
           (pWVar6 = (pWVar5->fields).warehouseModel, pWVar6 != (WarehouseModel_o *)0x0)) {
          pSVar7 = (pWVar6->fields).NewItemInfoList;
          if ((((InventoryCheck_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((InventoryCheck_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar14 = InventoryCheck_<>c_TypeInfo->static_fields->__9__13_0;
          if (pSVar14 == (System_Comparison_WareItemInfo__o *)0x0) {
            if ((((InventoryCheck_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((InventoryCheck_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar11 = (Il2CppObject *)InventoryCheck_<>c_TypeInfo->static_fields->__9;
            pSVar14 = (System_Comparison_WareItemInfo__o *)
                      FUN_18011e230(System_Comparison<WareItemInfo>_TypeInfo);
            piVar13 = Method_InventoryCheck_<>c_<ProcessdiscardFunction>b__13_0__;
            (pSVar14->fields).super.super.method_ptr =
                 *Method_InventoryCheck_<>c_<ProcessdiscardFunction>b__13_0__;
            (pSVar14->fields).super.super.method = (intptr_t)piVar13;
            (pSVar14->fields).super.super.m_target = pIVar11;
            InventoryCheck_<>c_TypeInfo->static_fields->__9__13_0 = pSVar14;
          }
          if (pSVar7 != (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
            if (pSVar14 == (System_Comparison_WareItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentNullException(8);
            }
            iVar2 = (pSVar7->fields)._size;
            if (0 < iVar2) {
              puVar10 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_List<WareItemInfo>_Sort__ + 0x18) +
                           0xc0) + 0x150);
              (*(code *)*puVar10)((pSVar7->fields)._items,0,iVar2,pSVar14,puVar10);
            }
            pSVar12 = (__this->fields)._LoopScrollView;
            pSVar16 = (__this->fields)._inventorItemInfoList;
            if ((pSVar16 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) &&
               (pSVar12 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018065797a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pSVar12->klass->vtable)._12_ShowList.methodPtr)
                        (pSVar12,(ulonglong)(uint)(pSVar16->fields)._size,
                         (pSVar12->klass->vtable)._12_ShowList.method);
              return;
            }
          }
        }
      }
    }
  }
LAB_18065798c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck$$UpdateChildObject @ 1806579b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__UpdateChildObject
               (InventoryCheck_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar2;
  Il2CppClass *pIVar3;
  char *pcVar4;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this_00;
  WareItemInfo_o *__this_01;
  intptr_t *piVar6;
  char cVar7;
  Il2CppObject *pIVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  UnityEngine_GameObject_o *obj;
  ItemGoodsConfig_o *pIVar14;
  System_String_o *name;
  System_Action_Sprite__o *action;
  longlong lVar15;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3f29 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a54c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f29 = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(InventoryCheck_<>c__DisplayClass14_0_TypeInfo);
  if (pIVar8 != (Il2CppObject *)0x0) {
    pIVar8[1].klass = (Il2CppClass *)go;
    pIVar8[1].monitor = __this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(__this,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pSVar2 = (__this->fields)._inventorItemInfoList;
    if (pSVar2 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pIVar8[2].klass = (Il2CppClass *)((pSVar2->fields)._items)->m_Items[index];
      pIVar3 = pIVar8[1].klass;
      if (pIVar3 != (Il2CppClass *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar9;
        }
        (*DAT_1826ccce0)(pIVar3,1);
        pIVar3 = pIVar8[1].klass;
        if (pIVar3 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          lVar10 = (*DAT_1826cbf40)(pIVar3);
          if (((lVar10 != 0) &&
              (lVar10 = UnityEngine_Transform__Find(lVar10,STR_GoodsPic_26eadb0,0), lVar10 != 0)) &&
             (plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar10,Method_UnityEngine_Component_GetComponent<Image>__),
             plVar11 != (longlong *)0x0)) {
            local_38 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
            uStack_30 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
            (**(code **)(*plVar11 + 0x2a0))(plVar11,&local_38,*(undefined8 *)(*plVar11 + 0x2a8));
            pIVar3 = pIVar8[1].klass;
            if (pIVar3 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar9 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cbf40 = pcVar9;
              }
              lVar10 = (*DAT_1826cbf40)(pIVar3);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar12 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
              if (lVar10 != 0) {
                local_48 = *puVar12;
                local_40 = *(undefined4 *)(puVar12 + 1);
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cae70 = pcVar9;
                }
                (*DAT_1826cae70)(lVar10,&local_48);
                pIVar3 = pIVar8[1].klass;
                if (pIVar3 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cbf40 = pcVar9;
                  }
                  lVar10 = (*DAT_1826cbf40)(pIVar3);
                  if ((lVar10 != 0) &&
                     (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Quantity_Text_26ead70,0),
                     lVar10 != 0)) {
                    plVar11 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((pIVar8[2].klass != (Il2CppClass *)0x0) &&
                       (pcVar4 = ((pIVar8[2].klass)->_1).name, pcVar4 != (char *)0x0)) {
                      uVar1 = *(undefined4 *)(pcVar4 + 0x10);
                      uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar13 = System_Number__FormatInt32(uVar1,0,uVar13,0);
                      if (plVar11 != (longlong *)0x0) {
                        (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar13);
                        pIVar3 = pIVar8[1].klass;
                        if (pIVar3 != (Il2CppClass *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar9 == (code *)0x0) {
                              uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826cbf40 = pcVar9;
                          }
                          lVar10 = (*DAT_1826cbf40)(pIVar3);
                          if ((lVar10 != 0) &&
                             (lVar10 = UnityEngine_Transform__Find
                                                 (lVar10,STR_CheckBox_Image_26ea958), lVar10 != 0))
                          {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar9 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cda70 = pcVar9;
                            }
                            obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar10);
                            if (pIVar8[2].klass != (Il2CppClass *)0x0) {
                              Extension__SetVisable
                                        (obj,*(bool *)&((pIVar8[2].klass)->_1).namespaze,
                                         (MethodInfo *)0x0);
                              pIVar3 = pIVar8[1].klass;
                              if (pIVar3 != (Il2CppClass *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826cbf40 = pcVar9;
                                }
                                lVar10 = (*DAT_1826cbf40)(pIVar3);
                                if (lVar10 != 0) {
                                  lVar10 = UnityEngine_Transform__Find
                                                     (lVar10,STR_LossBar_Bar1_26eb1b8,0);
                                  if (DAT_1826c4cb8 == '\0') {
                                    local_38 = 0;
                                    uStack_30 = 0;
                                    local_28 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x23250 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x23254 + DAT_1826bf490),&local_38);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c4cb8 = '\x01';
                                  }
                                  if (lVar10 != 0) {
                                    lVar10 = UnityEngine_Component__GetComponent<Renderer>(lVar10);
                                    if (((pIVar8[2].klass != (Il2CppClass *)0x0) &&
                                        (pcVar4 = ((pIVar8[2].klass)->_1).name,
                                        pcVar4 != (char *)0x0)) && (lVar10 != 0)) {
                                      UnityEngine_UI_Image__set_fillAmount
                                                (lVar10,(float)*(int *)(pcVar4 + 0x18) *
                                                        DAT_182365c88,0);
                                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                        __this_00 = (pFVar5->fields).m_ResTools;
                                        if (((pIVar8[2].klass != (Il2CppClass *)0x0) &&
                                            (__this_01 = (WareItemInfo_o *)
                                                         ((pIVar8[2].klass)->_1).name,
                                            __this_01 != (WareItemInfo_o *)0x0)) &&
                                           (pIVar14 = WareItemInfo__get_config
                                                                (__this_01,(MethodInfo *)0x0),
                                           pIVar14 != (ItemGoodsConfig_o *)0x0)) {
                                          local_res10[0] = (pIVar14->fields).itemID;
                                          uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
                                          name = (System_String_o *)
                                                 System_String__Concat(STR_item__26f53d8,uVar13,0);
                                          action = (System_Action_Sprite__o *)
                                                   FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                          piVar6 = 
                                          Method_InventoryCheck_<>c__DisplayClass14_0_<UpdateChildObject>b__0__
                                          ;
                                          (action->fields).super.super.method_ptr =
                                               *
                                               Method_InventoryCheck_<>c__DisplayClass14_0_<UpdateChildObject>b__0__
                                          ;
                                          (action->fields).super.super.method = (intptr_t)piVar6;
                                          (action->fields).super.super.m_target = pIVar8;
                                          if (__this_00 != (ResTools_o *)0x0) {
                                            ResTools__LoadSprite
                                                      (__this_00,name,action,(MethodInfo *)0x0);
                                            if ((pIVar8[1].klass != (Il2CppClass *)0x0) &&
                                               (lVar10 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pIVar8[1].klass,
                                                                                                                          
                                                  Method_UnityEngine_GameObject_GetComponent<CustomEventTrigger>__
                                                  ), lVar10 != 0)) {
                                              *(undefined8 *)(lVar10 + 0x28) = 0;
                                              lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar12 = 
                                              Method_InventoryCheck_<>c__DisplayClass14_0_<UpdateChildObject>b__1__
                                              ;
                                              *(undefined8 *)(lVar15 + 0x10) =
                                                   *
                                                  Method_InventoryCheck_<>c__DisplayClass14_0_<UpdateChildObject>b__1__
                                              ;
                                              *(undefined8 **)(lVar15 + 0x28) = puVar12;
                                              *(Il2CppObject **)(lVar15 + 0x20) = pIVar8;
                                              *(longlong *)(lVar10 + 0x28) = lVar15;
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck$$.ctor @ 180658070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck___ctor(InventoryCheck_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_InventorItemInfo__o *pSVar1;
  System_Collections_Generic_List_lossItemInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f31 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f31 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_InventorItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<InventorItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<InventorItemInfo>__ctor__);
  (__this->fields)._inventorItemInfoList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_lossItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<lossItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<lossItemInfo>__ctor__);
  (__this->fields)._lossItemInfos = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== InventoryCheck$$<OnInit>b__9_0 @ 180658130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__<OnInit>b__9_0(InventoryCheck_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar2;
  
  if (DAT_1826c3ed3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a534 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields)._inventorItemInfoList;
    if (pSVar2 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
      if ((pSVar2->fields)._size < 1) {
        return;
      }
      InventoryCheck__ProcessArrgenmentFunction(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck$$<OnInit>b__9_1 @ 1806581f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__<OnInit>b__9_1(InventoryCheck_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar2;
  
  if (DAT_1826c3f26 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a53c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f26 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields)._inventorItemInfoList;
    if (pSVar2 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
      if ((pSVar2->fields)._size < 1) {
        return;
      }
      InventoryCheck__ProcessdiscardFunction(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck$$<OnInit>b__9_2 @ 1806582b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck__<OnInit>b__9_2(InventoryCheck_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_InventorItemInfo__o *pSVar4;
  ScrollView_LoopScrollView_o *pSVar5;
  WarehousePanel_o *pWVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar8;
  
  if (DAT_1826c3f2f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a544 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f2f = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pSVar4 = (__this->fields)._inventorItemInfoList;
    if (pSVar4 != (System_Collections_Generic_List_InventorItemInfo__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this->fields)._LoopScrollView;
      if (pSVar5 != (ScrollView_LoopScrollView_o *)0x0) {
        (*(pSVar5->klass->vtable)._12_ShowList.methodPtr)();
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
        Extension__SetVisable(obj,false,(MethodInfo *)0x0);
        pWVar6 = (__this->fields)._warehousePanel;
        uVar8 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
        if (pWVar6 != (WarehousePanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180658406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pWVar6->klass->vtable)._10_ShowPanel.methodPtr)
                    (pWVar6,uVar8,(pWVar6->klass->vtable)._10_ShowPanel.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== InventoryCheck.<>c$$.cctor @ 180658430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck_<>c___cctor(MethodInfo *method)

{
  InventoryCheck___c_o *pIVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3edf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3edf = '\x01';
  }
  pIVar1 = (InventoryCheck___c_o *)FUN_18011e230(InventoryCheck_<>c_TypeInfo);
  InventoryCheck_<>c_TypeInfo->static_fields->__9 = pIVar1;
  return;
}


// ==== InventoryCheck.<>c__DisplayClass14_0$$<UpdateChildObject>b__0 @ 1806584e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck_<>c__DisplayClass14_0__<UpdateChildObject>b__0
               (InventoryCheck___c__DisplayClass14_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  InventoryCheck_o *pIVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3eed == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eed = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar3 == '\0') {
    pIVar2 = (__this->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pIVar2,0,0);
    if (cVar3 == '\0') {
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar5 != 0) &&
            (lVar5 = UnityEngine_Transform__Find(lVar5,STR_GoodsPic_26eadb0,0), lVar5 != 0)) &&
           (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_Component_GetComponent<Image>__), lVar5 != 0
           )) {
          UnityEngine_UI_Image__set_sprite(lVar5,o,0);
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar4;
            }
            lVar5 = (*DAT_1826cbf40)(pUVar1);
            if (((lVar5 != 0) &&
                (lVar5 = UnityEngine_Transform__Find(lVar5,STR_GoodsPic_26eadb0,0), lVar5 != 0)) &&
               (plVar6 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
               plVar6 != (longlong *)0x0)) {
              local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
              uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
              (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== InventoryCheck.<>c__DisplayClass14_0$$<UpdateChildObject>b__1 @ 180658720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InventoryCheck_<>c__DisplayClass14_0__<UpdateChildObject>b__1
               (InventoryCheck___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  InventorItemInfo_o *pIVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3ebb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ebb = '\x01';
  }
  pIVar1 = (__this->fields).item;
  if (pIVar1 != (InventorItemInfo_o *)0x0) {
    (pIVar1->fields).isCheck = (pIVar1->fields).isCheck == false;
    pUVar4 = (__this->fields).go;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar2;
      }
      lVar3 = (*DAT_1826cbf40)(pUVar4);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Transform__Find(lVar3,STR_CheckBox_Image_26ea958);
        if (lVar3 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
          pIVar1 = (__this->fields).item;
          if (pIVar1 != (InventorItemInfo_o *)0x0) {
            Extension__SetVisable(pUVar4,(pIVar1->fields).isCheck,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


