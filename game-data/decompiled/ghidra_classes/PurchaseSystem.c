// ==== PurchaseSystem$$.ctor @ 181cec0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseSystem___ctor(PurchaseSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar1;
  PurchaseModel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5693 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5693 = '\x01';
  }
  __this_00 = (PurchaseModel_o *)FUN_18011e230(PurchaseModel_TypeInfo);
  PurchaseModel___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).purchaseModel = __this_00;
  if ((__this_00 == (PurchaseModel_o *)0x0) ||
     (pSVar1 = (__this_00->fields).PurchaseGoodDic,
     pSVar1 == (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar1,Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_Clear__);
  return;
}


// ==== PurchaseSystem$$InitData @ 181cec1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseSystem__InitData(PurchaseSystem_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_ItemGoodsConfig__o *pSVar4;
  PurchaseModel_o *pPVar5;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar6;
  undefined8 *puVar7;
  FrameWork_SaveManager_o *pFVar8;
  FrameWork_PlayerBaseData_o *pFVar9;
  longlong lVar10;
  char cVar11;
  PurchaseGoodItem_o *__this_00;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826d56b2 == '\0') {
    local_70 = (System_Collections_Generic_List_ItemGoodsConfig__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae3c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b2 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).ShoppingItemConfigList,
     pSVar4 != (System_Collections_Generic_List_ItemGoodsConfig__o *)0x0)) {
    uStack_4c = (pSVar4->fields)._version;
    lStack_68 = (ulonglong)uStack_4c << 0x20;
    local_60 = 0;
    local_70._0_4_ = SUB84(pSVar4,0);
    local_70._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
    local_58 = (undefined4)local_70;
    uStack_54 = local_70._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_70 = pSVar4;
    while( true ) {
      cVar11 = FUN_180c27ae0(&local_58);
      lVar10 = local_48;
      if (cVar11 == '\0') break;
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((*(int *)(local_48 + 0x38) - 1U < 2) || (*(int *)(local_48 + 0x38) == 4)) {
        pPVar5 = (__this->fields).purchaseModel;
        if (pPVar5 == (PurchaseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar6 = (pPVar5->fields).PurchaseGoodDic;
        uVar1 = *(undefined4 *)(local_48 + 0x10);
        __this_00 = (PurchaseGoodItem_o *)FUN_18011e230(PurchaseGoodItem_TypeInfo);
        PurchaseGoodItem___ctor(__this_00,(MethodInfo *)0x0);
        if (__this_00 == (PurchaseGoodItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (__this_00->fields).configid = *(int32_t *)(lVar10 + 0x10);
        (__this_00->fields)._LasttradePrice = 0;
        (__this_00->fields)._baoZhangValue = 0;
        (__this_00->fields)._baoDieValue = 0;
        (__this_00->fields)._requireCount = *(int32_t *)(lVar10 + 0x68);
        (__this_00->fields).LastRequireCount = *(int32_t *)(lVar10 + 0x68);
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_Add__ +
                      0x18) + 0xc0) + 0x90);
        (*(code *)*puVar7)(pSVar6,uVar1,__this_00,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_Add__
                                            + 0x18) >> 8),2),puVar7);
      }
    }
    PurchaseSystem__UpdateDate(__this,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar8 = (pFVar2->fields).m_SaveManager, pFVar8 != (FrameWork_SaveManager_o *)0x0)) {
      pFVar9 = (pFVar8->fields).basedata;
      if ((pFVar9 != (FrameWork_PlayerBaseData_o *)0x0) &&
         (pPVar5 = (pFVar9->fields).purchaseGood, pPVar5 != (PurchaseModel_o *)0x0)) {
        (__this->fields).purchaseModel = pPVar5;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseSystem$$UpdateDate @ 181cec400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseSystem__UpdateDate(PurchaseSystem_o *__this,MethodInfo *method)

{
  PurchaseModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  OnLineShopSystem_o *pOVar5;
  OnLineShopModel_o *pOVar6;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar7;
  System_String_o *pSVar8;
  bool bVar9;
  bool bVar10;
  PurchaseGoodItem_o *pPVar11;
  PurchaseGoodItem_o *__this_00;
  OnLineEventInfo_o *__this_01;
  char cVar12;
  int iVar13;
  uint uVar14;
  int32_t iVar15;
  longlong lVar16;
  OnlingShopEventConfig_o *pOVar17;
  ItemGoodsConfig_o *pIVar18;
  undefined8 uVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  float fVar23;
  undefined1 local_108 [16];
  longlong local_f8;
  undefined1 *local_f0;
  PurchaseGoodItem_o *local_e8;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_e0;
  ulonglong uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  PurchaseGoodItem_o *local_b8;
  undefined1 *local_b0;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_98;
  ulonglong uStack_90;
  PurchaseGoodItem_o *local_88;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  OnLineEventInfo_o *pOStack_58;
  undefined8 local_50;
  
  if (DAT_1826d5669 == '\0') {
    local_e0 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_d8 = 0;
    local_d0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d5669 = '\x01';
  }
  local_f8 = 0;
  iVar22 = -1;
  pPVar1 = (__this->fields).purchaseModel;
  local_f0 = local_108;
  local_b0 = local_108;
  if (((pPVar1 != (PurchaseModel_o *)0x0) &&
      (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
      pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) &&
     (lVar16 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                         (pSVar2,
                          Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_get_Values__
                         ), lVar16 != 0)) {
    local_e0 = *(System_Collections_Generic_Dictionary_int__OnLineEventInfo__o **)(lVar16 + 0x10);
    local_d0 = 0;
    if (local_e0 != (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
      uStack_d8 = (ulonglong)(uint)(local_e0->fields).version << 0x20;
      local_d0 = 0;
      uStack_90 = uStack_d8;
      local_88 = (PurchaseGoodItem_o *)0x0;
      puVar21 = local_108;
      local_98 = local_e0;
      do {
        lVar16 = (longlong)iVar22;
        cVar12 = FUN_180f57050(&local_98);
        __this_00 = local_88;
        if (cVar12 == '\0') {
          *(undefined4 *)(puVar21 + lVar16 * 4 + 4) = 0x371;
          if (local_f8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_f8,0);
          }
          return;
        }
        local_b8 = local_88;
        local_e8 = local_88;
        if (local_88 == (PurchaseGoodItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (local_88->fields)._LasttradePrice = (local_88->fields)._tradePrice;
        bVar9 = false;
        bVar10 = false;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar4 = (pFVar3->fields).m_PlayerManager;
        if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pOVar5 = (pFVar4->fields).GetOnLineShopSystem;
        if (pOVar5 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pOVar6 = (pOVar5->fields)._model;
        if (pOVar6 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar7 = (pOVar6->fields).OnLineEventDic;
        if (pSVar7 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar7->fields).count - (pSVar7->fields).freeCount < 1) {
          iVar13 = iVar22;
        }
        else {
          local_c0 = 2;
          uStack_d8 = (ulonglong)(uint)(pSVar7->fields).version;
          uStack_68 = uStack_d8;
          local_60 = 0;
          pOStack_58 = (OnLineEventInfo_o *)0x0;
          local_50 = 2;
          local_e0 = pSVar7;
          local_70 = pSVar7;
          do {
            do {
              cVar12 = FUN_180c828a0(&local_70);
              __this_01 = pOStack_58;
              bVar9 = false;
              bVar10 = false;
              if (cVar12 == '\0') {
                *(undefined4 *)(local_f0 + lVar16 * 4 + 4) = 0xe6;
                goto LAB_181cec6d3;
              }
              if (pOStack_58 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            } while ((pOStack_58->fields).maxremanTime != (pOStack_58->fields).remanTime);
            pOVar17 = OnLineEventInfo__get_config(pOStack_58,(MethodInfo *)0x0);
            if (pOVar17 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pOVar17->fields).upreferenceItemList ==
                (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar12 = FUN_180002540();
            if (cVar12 != '\0') {
              *(undefined4 *)(local_f0 + lVar16 * 4 + 4) = 0xe6;
              bVar9 = true;
              goto LAB_181cec6d3;
            }
            pOVar17 = OnLineEventInfo__get_config(__this_01,(MethodInfo *)0x0);
            if (pOVar17 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pOVar17->fields).downreferenceItemList ==
                (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            cVar12 = FUN_180002540();
          } while (cVar12 == '\0');
          *(undefined4 *)(local_f0 + lVar16 * 4 + 4) = 0xe6;
          bVar10 = true;
LAB_181cec6d3:
          iVar13 = iVar22 + 1;
          if (local_f8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_f8,0);
          }
          if (((iVar13 != -1) && (*(int *)(local_f0 + (longlong)iVar13 * 4) == 0xe6)) &&
             (-1 < iVar13)) {
            iVar13 = iVar22;
          }
        }
        iVar22 = iVar13;
        pPVar11 = local_e8;
        if ((__this_00->fields)._tradePrice == 0) {
          pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
          if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar13 = (pIVar18->fields).basePrice;
          (__this_00->fields)._tradePrice = iVar13;
          (__this_00->fields).traderFloatPrice = (float)iVar13;
        }
        if ((__this_00->fields)._retailPrice == 0) {
          pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
          if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (__this_00->fields)._retailPrice = (pIVar18->fields).basePrice;
        }
        if (bVar9) {
          (__this_00->fields).Days = 5;
          (__this_00->fields).midDay = 3;
          pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
          if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar8 = (pIVar18->fields).Wave;
          lVar16 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar16 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          *(undefined2 *)(lVar16 + 0x20) = 0x23;
          if (pSVar8 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar16 = System_String__SplitInternal(pSVar8,lVar16,0x7fffffff,0,0);
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar16 + 0x18) == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          uVar19 = *(undefined8 *)(lVar16 + 0x20);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar15 = System_Number__ParseInt32(uVar19);
          (__this_00->fields).WavesChangeValue = iVar15;
          (__this_00->fields).curWaves = iVar15;
          pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
          if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
LAB_181ceca5e:
          iVar13 = (pIVar18->fields).basePrice;
          (__this_00->fields).traderFloatPrice = (float)iVar13;
        }
        else {
          if (bVar10) {
            (__this_00->fields).Days = 5;
            (__this_00->fields).midDay = 3;
            pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
            if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar8 = (pIVar18->fields).Wave;
            lVar16 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar16 + 0x18) == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            *(undefined2 *)(lVar16 + 0x20) = 0x23;
            if (pSVar8 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar16 = System_String__SplitInternal(pSVar8,lVar16,0x7fffffff,0,0);
            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(uint *)(lVar16 + 0x18) < 2) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            uVar19 = *(undefined8 *)(lVar16 + 0x28);
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar15 = System_Number__ParseInt32(uVar19);
            (__this_00->fields).WavesChangeValue = iVar15;
            (__this_00->fields).curWaves = iVar15;
            pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
            if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            goto LAB_181ceca5e;
          }
          iVar13 = (__this_00->fields).Days;
          if (iVar13 == 0) {
            lVar16 = FUN_18010dcc0(int___TypeInfo,4);
            System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                      (lVar16,
                       Field_<PrivateImplementationDetails>_8DE110511409270B0C8575369C3EBB5FD831BE33
                       ,0);
            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar14 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar16 + 0x18),0);
            if (*(uint *)(lVar16 + 0x18) <= uVar14) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            iVar13 = *(int *)(lVar16 + 0x20 + (longlong)(int)uVar14 * 4);
            (__this_00->fields).Days = iVar13;
            (__this_00->fields).midDay = iVar13 / 2 + 1;
            fVar23 = (float)UnityEngine_Random__get_value(0);
            if (DAT_182365e44 < fVar23) {
              iVar13 = UnityEngine_Random__RandomRangeInt(10);
            }
            else {
              iVar13 = UnityEngine_Random__RandomRangeInt(0xffffffec);
            }
            (pPVar11->fields).UpsdownsWaves = iVar13;
            iVar13 = iVar13 / ((__this_00->fields).Days / 2);
            (__this_00->fields).curWaves = 0;
            iVar20 = 0;
LAB_181cec87e:
            (__this_00->fields).WavesChangeValue = iVar13;
          }
          else {
            iVar20 = (__this_00->fields).WavesChangeValue;
            (__this_00->fields).curWaves = iVar20;
            iVar13 = iVar13 + -1;
            (__this_00->fields).Days = iVar13;
            if (iVar13 == (__this_00->fields).midDay) {
              iVar13 = -iVar20;
              goto LAB_181cec87e;
            }
          }
          (__this_00->fields).traderFloatPrice =
               ((float)iVar20 * DAT_182365c88 + DAT_182365f50) *
               (__this_00->fields).traderFloatPrice;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar13 = UnityEngine_Mathf__FloorToInt();
        }
        (__this_00->fields)._tradePrice = iVar13;
        iVar20 = (__this_00->fields)._baoZhangValue;
        if (iVar20 < 1) {
          iVar20 = 0;
        }
        (__this_00->fields)._baoZhangValue = iVar20;
        iVar20 = (__this_00->fields)._baoDieValue;
        if (iVar20 < 1) {
          iVar20 = 0;
        }
        (__this_00->fields)._baoDieValue = iVar20;
        PurchaseGoodItem__AddTradeRecord(__this_00,iVar13,(MethodInfo *)0x0);
        pIVar18 = PurchaseGoodItem__get_itemGoodsConfig(__this_00,(MethodInfo *)0x0);
        if (pIVar18 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        PurchaseGoodItem__AddRetailRecord(__this_00,(pIVar18->fields).basePrice,(MethodInfo *)0x0);
        puVar21 = local_f0;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseSystem$$isBestSell @ 181cecbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PurchaseSystem__isBestSell(PurchaseSystem_o *__this,int32_t configid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *pOVar3;
  OnLineShopModel_o *pOVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  char cVar6;
  bool bVar7;
  OnlingShopEventConfig_o *pOVar8;
  bool bVar9;
  int local_98 [4];
  undefined4 local_88;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  int *local_50;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_40;
  ulonglong uStack_38;
  undefined8 local_30;
  OnLineEventInfo_o *pOStack_28;
  undefined8 local_20;
  
  if (DAT_1826d5689 == '\0') {
    local_80 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae64 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5689 = '\x01';
  }
  bVar9 = false;
  local_50 = local_98;
  local_88 = 0xffffffff;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pOVar3 = (pFVar2->fields).GetOnLineShopSystem, pOVar3 == (OnLineShopSystem_o *)0x0)) ||
     ((pOVar4 = (pOVar3->fields)._model, pOVar4 == (OnLineShopModel_o *)0x0 ||
      (local_40 = (pOVar4->fields).OnLineEventDic,
      local_40 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((local_40->fields).count - (local_40->fields).freeCount < 1) {
    bVar7 = false;
  }
  else {
    local_60 = 2;
    uStack_78 = (ulonglong)(uint)(local_40->fields).version;
    uStack_38 = uStack_78;
    local_30 = 0;
    pOStack_28 = (OnLineEventInfo_o *)0x0;
    local_20 = 2;
    local_80 = local_40;
    do {
      cVar6 = FUN_180c828a0(&local_40);
      if (cVar6 == '\0') {
        local_98[0] = 0x6a;
        goto LAB_181cecd9c;
      }
      if (pOStack_28 == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar8 = OnLineEventInfo__get_config(pOStack_28,(MethodInfo *)0x0);
      if (pOVar8 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = (pOVar8->fields).upreferenceItemList;
      if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar6 = FUN_180002540(pSVar5,configid);
    } while (cVar6 == '\0');
    bVar9 = true;
    local_98[0] = 0x6c;
LAB_181cecd9c:
    bVar7 = false;
    if (local_98[0] == 0x6c) {
      bVar7 = bVar9;
    }
  }
  return bVar7;
}


// ==== PurchaseSystem$$GetRetailPrice @ 181cecdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseSystem__GetRetailPrice(PurchaseSystem_o *__this,int32_t itemid,MethodInfo *method)

{
  PurchaseModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56bf = '\x01';
  }
  pPVar1 = (__this->fields).purchaseModel;
  if ((pPVar1 != (PurchaseModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar6 = (*(code *)*puVar3)(pSVar2,itemid,puVar3);
    if ((int)uVar6 < 0) {
      return 0;
    }
    pSVar4 = (pSVar2->fields).entries;
    if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar4->max_length <= uVar6) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pIVar5 = pSVar4->m_Items[(int)uVar6].fields.value;
      if (pIVar5 != (Il2CppObject *)0x0) {
        return *(int32_t *)&pIVar5[4].monitor;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseSystem$$GetXiaoLiang @ 181cecef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseSystem__GetXiaoLiang(PurchaseSystem_o *__this,int32_t itemid,MethodInfo *method)

{
  PurchaseModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56d3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56d3 = '\x01';
  }
  pPVar1 = (__this->fields).purchaseModel;
  if ((pPVar1 != (PurchaseModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar6 = (*(code *)*puVar3)(pSVar2,itemid,puVar3);
    if ((int)uVar6 < 0) {
      return 0;
    }
    pSVar4 = (pSVar2->fields).entries;
    if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar4->max_length <= uVar6) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pIVar5 = pSVar4->m_Items[(int)uVar6].fields.value;
      if (pIVar5 != (Il2CppObject *)0x0) {
        return *(int32_t *)((longlong)&pIVar5[4].monitor + 4);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseSystem$$SetRetailPrice @ 181cecff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseSystem__SetRetailPrice
               (PurchaseSystem_o *__this,int32_t itemid,int32_t price,int32_t xiaoliang,
               MethodInfo *method)

{
  PurchaseModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e8 = '\x01';
  }
  pPVar1 = (__this->fields).purchaseModel;
  if ((pPVar1 != (PurchaseModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,itemid,puVar3);
    if (iVar4 < 0) {
      return;
    }
    pPVar1 = (__this->fields).purchaseModel;
    if (((pPVar1 != (PurchaseModel_o *)0x0) &&
        (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
        pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) &&
       (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar2,itemid,
                           Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_get_Item__
                          ), lVar5 != 0)) {
      *(int32_t *)(lVar5 + 0x48) = price;
      pPVar1 = (__this->fields).purchaseModel;
      if (((pPVar1 != (PurchaseModel_o *)0x0) &&
          (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
          pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) &&
         (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar2,itemid,
                             Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_get_Item__
                            ), lVar5 != 0)) {
        *(int32_t *)(lVar5 + 0x4c) = xiaoliang;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseSystem$$GetTradePrice @ 181ced110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseSystem__GetTradePrice(PurchaseSystem_o *__this,int32_t itemid,MethodInfo *method)

{
  PurchaseModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar4;
  Il2CppObject *pIVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56cd = '\x01';
  }
  pPVar1 = (__this->fields).purchaseModel;
  if ((pPVar1 != (PurchaseModel_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
     pSVar2 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar6 = (*(code *)*puVar3)(pSVar2,itemid,puVar3);
    if ((int)uVar6 < 0) {
      return 0;
    }
    pSVar4 = (pSVar2->fields).entries;
    if (pSVar4 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar4->max_length <= uVar6) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pIVar5 = pSVar4->m_Items[(int)uVar6].fields.value;
      if (pIVar5 != (Il2CppObject *)0x0) {
        return *(int32_t *)((longlong)&pIVar5[3].monitor + 4);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseSystem$$Release @ 181ced210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseSystem__Release(PurchaseSystem_o *__this,MethodInfo *method)

{
  PurchaseModel_o *pPVar1;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56be = '\x01';
  }
  pPVar1 = (__this->fields).purchaseModel;
  if ((pPVar1 == (PurchaseModel_o *)0x0) ||
     (pSVar2 = (pPVar1->fields).PurchaseGoodDic,
     pSVar2 == (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
            (pSVar2,Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_Clear__);
  return;
}


