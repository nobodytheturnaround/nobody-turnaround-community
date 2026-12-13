// ==== OnLineShopItem$$get_itemGoodsConfig @ 180915260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemGoodsConfig_o * OnLineShopItem__get_itemGoodsConfig(OnLineShopItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemGoodsConfig_o *pIVar2;
  
  if (DAT_1826c4e88 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3769c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e88 = '\x01';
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


// ==== OnLineShopItem$$set_IsOnShelf @ 180915310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopItem__set_IsOnShelf(OnLineShopItem_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._isOnShelf = value;
  return;
}


// ==== OnLineShopItem$$set_DisscountDays @ 180915320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopItem__set_DisscountDays(OnLineShopItem_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._disscountDays = value;
  if (value == 0) {
    (__this->fields)._discountRate = 100;
  }
  return;
}


// ==== OnLineShopItem$$get_DemandWeight @ 180915330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopItem__get_DemandWeight(OnLineShopItem_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  ItemGoodsConfig_o *pIVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e29 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e29 = '\x01';
  }
  pIVar3 = OnLineShopItem__get_itemGoodsConfig(__this,(MethodInfo *)0x0);
  if (pIVar3 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pIVar3->fields).weight;
  iVar2 = (__this->fields)._discountRate;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = (float)FUN_180254220(DAT_18236609c - (float)iVar2 * DAT_182365c88);
  return (int)(fVar4 * (float)iVar1);
}


// ==== OnLineShopItem$$get_RetailPrice @ 180915410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopItem__get_RetailPrice(OnLineShopItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PurchaseSystem_o *__this_00;
  int32_t iVar3;
  
  if (DAT_1826c4e3d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37684 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e3d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPurchaseSystem, __this_00 == (PurchaseSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PurchaseSystem__GetRetailPrice(__this_00,(__this->fields).configid,(MethodInfo *)0x0);
  return iVar3;
}


// ==== OnLineShopItem$$get_XiaoLiangWave @ 1809154c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopItem__get_XiaoLiangWave(OnLineShopItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PurchaseSystem_o *__this_00;
  int32_t iVar3;
  
  if (DAT_1826c4e25 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37694 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e25 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPurchaseSystem, __this_00 == (PurchaseSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PurchaseSystem__GetXiaoLiang(__this_00,(__this->fields).configid,(MethodInfo *)0x0);
  return iVar3;
}


// ==== OnLineShopItem$$get_OriginalPrice @ 180915570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopItem__get_OriginalPrice(OnLineShopItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PurchaseSystem_o *__this_00;
  int32_t iVar3;
  
  if (DAT_1826c4e24 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3767c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e24 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPurchaseSystem, __this_00 == (PurchaseSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PurchaseSystem__GetRetailPrice(__this_00,(__this->fields).configid,(MethodInfo *)0x0);
  return iVar3;
}


// ==== OnLineShopItem$$get_StockCount @ 180915620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineShopItem__get_StockCount(OnLineShopItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WarehouseSystem_o *__this_00;
  int32_t iVar3;
  
  if (DAT_1826c4e35 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3768c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e35 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetWarehouseSystem, __this_00 == (WarehouseSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = WarehouseSystem__GetItemCount(__this_00,(__this->fields).configid,(MethodInfo *)0x0);
  return iVar3;
}


// ==== OnLineShopItem$$GetWareItemInfo @ 1809156d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WareItemInfo_o * OnLineShopItem__GetWareItemInfo(OnLineShopItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WarehouseSystem_o *__this_00;
  WareItemInfo_o *pWVar3;
  
  if (DAT_1826c4ea4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3766c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ea4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetWarehouseSystem, __this_00 == (WarehouseSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pWVar3 = WarehouseSystem__GetWareitemInfo(__this_00,(__this->fields).configid,(MethodInfo *)0x0);
  return pWVar3;
}


// ==== OnLineShopItem$$UpdateData @ 180915780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopItem__UpdateData(OnLineShopItem_o *__this,MethodInfo *method)

{
  (__this->fields).SellCountEveryDay = 0;
  return;
}


// ==== OnLineShopItem$$.ctor @ 180915790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineShopItem___ctor(OnLineShopItem_o *__this,MethodInfo *method)

{
  (__this->fields)._discountRate = 100;
  return;
}


