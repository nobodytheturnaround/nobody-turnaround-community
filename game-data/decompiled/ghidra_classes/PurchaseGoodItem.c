// ==== PurchaseGoodItem$$get_BaoDieValue @ 1802a9d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseGoodItem__get_BaoDieValue(PurchaseGoodItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._baoDieValue;
}


// ==== PurchaseGoodItem$$get_TradePrice @ 180376fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseGoodItem__get_TradePrice(PurchaseGoodItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tradePrice;
}


// ==== PurchaseGoodItem$$get_LasttradePrice @ 180910a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseGoodItem__get_LasttradePrice(PurchaseGoodItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._LasttradePrice;
}


// ==== PurchaseGoodItem$$set_LasttradePrice @ 180910a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem__set_LasttradePrice
               (PurchaseGoodItem_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._LasttradePrice = value;
  return;
}


// ==== PurchaseGoodItem$$set_BaoDieValue @ 180b0ee60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem__set_BaoDieValue(PurchaseGoodItem_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._baoDieValue = value;
  return;
}


// ==== PurchaseGoodItem$$set_BaoZhangValue @ 180b15b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem__set_BaoZhangValue
               (PurchaseGoodItem_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._baoZhangValue = value;
  return;
}


// ==== PurchaseGoodItem$$set_XiaoLiang @ 180d511d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem__set_XiaoLiang(PurchaseGoodItem_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._xiaoling = value;
  return;
}


// ==== PurchaseGoodItem$$get_itemGoodsConfig @ 181cda830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemGoodsConfig_o *
PurchaseGoodItem__get_itemGoodsConfig(PurchaseGoodItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemGoodsConfig_o *pIVar2;
  
  if (DAT_1826d56a8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ace8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a8 = '\x01';
  }
  if ((__this->fields)._itemGoodsConfig == (ItemGoodsConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar2 = FrameWork_DataManager__GetItemConfig
                       (__this_00,(__this->fields).configid,(MethodInfo *)0x0);
    (__this->fields)._itemGoodsConfig = pIVar2;
  }
  return (__this->fields)._itemGoodsConfig;
}


// ==== PurchaseGoodItem$$get_Profit @ 181cda8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PurchaseGoodItem__get_Profit(PurchaseGoodItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._retailPrice - (__this->fields)._tradePrice;
}


// ==== PurchaseGoodItem$$AddTradeRecord @ 181cda8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem__AddTradeRecord(PurchaseGoodItem_o *__this,int32_t price,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f5 = '\x01';
  }
  pSVar1 = (__this->fields).RecordTradeList;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    if (9 < (pSVar1->fields)._size) {
      FUN_18000a780(pSVar1,0);
    }
    pSVar1 = (__this->fields).RecordTradeList;
    if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      FUN_180003cf0(pSVar1,price);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseGoodItem$$AddRetailRecord @ 181cda990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem__AddRetailRecord(PurchaseGoodItem_o *__this,int32_t price,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3acd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a3 = '\x01';
  }
  pSVar1 = (__this->fields).RecordRetailList;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    if (9 < (pSVar1->fields)._size) {
      FUN_18000a780(pSVar1,0);
    }
    pSVar1 = (__this->fields).RecordRetailList;
    if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
      FUN_180003cf0(pSVar1,price);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PurchaseGoodItem$$.ctor @ 181cdaa30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PurchaseGoodItem___ctor(PurchaseGoodItem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ace0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ace4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ae = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).RecordTradeList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).RecordRetailList = pSVar1;
  return;
}


