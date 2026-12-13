// ==== WarehouseModel$$get_InsectcuringLevel @ 1803760f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t WarehouseModel__get_InsectcuringLevel(WarehouseModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._InsectcuringLevel;
}


// ==== WarehouseModel$$set_InsectcuringLevel @ 180376100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseModel__set_InsectcuringLevel
               (WarehouseModel_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._InsectcuringLevel = value;
  return;
}


// ==== WarehouseModel$$set_shelfLevel @ 180e61df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseModel__set_shelfLevel(WarehouseModel_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._shelfLevel = value;
  return;
}


// ==== WarehouseModel$$get_ThermostatcuringLevel @ 181306c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t WarehouseModel__get_ThermostatcuringLevel(WarehouseModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._ThermostatcuringLevel;
}


// ==== WarehouseModel$$set_ThermostatcuringLevel @ 1813fe760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseModel__set_ThermostatcuringLevel
               (WarehouseModel_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._ThermostatcuringLevel = value;
  return;
}


// ==== WarehouseModel$$get_VentilatecuringLevel @ 181881510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t WarehouseModel__get_VentilatecuringLevel(WarehouseModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._VentilatecuringLevel;
}


// ==== WarehouseModel$$set_VentilatecuringLevel @ 181cbc910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseModel__set_VentilatecuringLevel
               (WarehouseModel_o *__this,uint8_t value,MethodInfo *method)

{
  (__this->fields)._VentilatecuringLevel = value;
  return;
}


// ==== WarehouseModel$$get_everyDayRentMoney @ 181cbc920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_everyDayRentMoney(WarehouseModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55c9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_WareHouseDailyRent_272e430,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4;
}


// ==== WarehouseModel$$get_maintenanceCost @ 181cbc9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_maintenanceCost(WarehouseModel_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (uint)(__this->fields)._InsectcuringLevel;
  uVar3 = (uint)(__this->fields)._VentilatecuringLevel;
  uVar2 = (uint)(__this->fields)._ThermostatcuringLevel;
  return (uVar3 * uVar3 + uVar1 * uVar1 + uVar2 * uVar2) * 10;
}


// ==== WarehouseModel$$get_ItemCount @ 181cbca00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_ItemCount(WarehouseModel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_WareItemInfo__o *pSVar2;
  char cVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d5666 == '\0') {
    local_50 = (System_Collections_Generic_List_WareItemInfo__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57574 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5666 = '\x01';
  }
  piVar1 = &(__this->fields)._itemCount;
  *piVar1 = 0;
  pSVar2 = (__this->fields).NewItemInfoList;
  if (pSVar2 == (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar2->fields)._size) {
    uStack_2c = (pSVar2->fields)._version;
    lStack_48 = (ulonglong)uStack_2c << 0x20;
    local_40 = 0;
    local_50._0_4_ = SUB84(pSVar2,0);
    local_50._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_38 = (undefined4)local_50;
    uStack_34 = local_50._4_4_;
    uStack_30 = 0;
    local_28 = 0;
    local_50 = pSVar2;
    while (cVar3 = FUN_180c27ae0(&local_38,
                                 Method_System_Collections_Generic_List_Enumerator<WareItemInfo>_MoveNext__
                                ), cVar3 != '\0') {
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *piVar1 = *piVar1 + *(int *)(local_28 + 0x10);
    }
  }
  return *piVar1;
}


// ==== WarehouseModel$$get_wareTotalCount @ 181cbcb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_wareTotalCount(WarehouseModel_o *__this,MethodInfo *method)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  int iVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5759c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e6 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).OnlineShopConfigDic,
     pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
    iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                      (pSVar4,STR_WareHouseCapacity_2725b98,
                       Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    bVar1 = (__this->fields)._shelfLevel;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).OnlineShopConfigDic,
       pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar4,STR_WareHouseShelvesLv_2729b10,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      return iVar6 * (uint)bVar1 + iVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseModel$$get_ShlfLevelMoney @ 181cbcc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_ShlfLevelMoney(WarehouseModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5657 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5757c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5657 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_WareHouseShelvesCostLv_2728438,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4 * (uint)(__this->fields)._shelfLevel;
}


// ==== WarehouseModel$$get_CuringLevelMoney @ 181cbcd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_CuringLevelMoney(WarehouseModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d563d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d563d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_WareHouseEquipCostLv_26da938,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4 * (uint)(__this->fields)._VentilatecuringLevel;
}


// ==== WarehouseModel$$get_VentilatecuringMoney @ 181cbcdc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_VentilatecuringMoney(WarehouseModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5758c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_WareHouseEquipCostLv_26da938,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4 * (uint)(__this->fields)._VentilatecuringLevel;
}


// ==== WarehouseModel$$get_InsectcuringMoney @ 181cbce80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_InsectcuringMoney(WarehouseModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5756c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_WareHouseEquipCostLv_26da938,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4 * (uint)(__this->fields)._InsectcuringLevel;
}


// ==== WarehouseModel$$get_ThermostatcuringMoney @ 181cbcf40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseModel__get_ThermostatcuringMoney(WarehouseModel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).OnlineShopConfigDic,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar4 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_WareHouseEquipCostLv_26da938,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  return iVar4 * (uint)(__this->fields)._ThermostatcuringLevel;
}


// ==== WarehouseModel$$.ctor @ 181cbd000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseModel___ctor(WarehouseModel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_WareItemInfo__o *pSVar1;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5608 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5755c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5608 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_WareItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<WareItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<WareItemInfo>__ctor__);
  (__this->fields).NewItemInfoList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_LoosItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<LoosItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<LoosItemInfo>__ctor__);
  (__this->fields).lossItemInfoList = pSVar2;
  return;
}


