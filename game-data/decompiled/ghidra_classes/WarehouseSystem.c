// ==== WarehouseSystem.<>c$$<AddItem>b__21_0 @ 1806584b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseSystem_<>c__<AddItem>b__21_0
                  (WarehouseSystem___c_o *__this,WareItemInfo_o *a,WareItemInfo_o *b,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  if ((a == (WareItemInfo_o *)0x0) || (b == (WareItemInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = 1;
  if ((a->fields).itemmID < (b->fields).itemmID) {
    iVar1 = -1;
  }
  return iVar1;
}


// ==== WarehouseSystem$$set_isHave @ 181cc7230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__set_isHave(WarehouseSystem_o *__this,bool value,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  WarehouseModel_o *pWVar3;
  System_Collections_Generic_List_WareItemInfo__o *pSVar4;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ef = '\x01';
  }
  (__this->fields)._isHave = value;
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 != (WarehouseModel_o *)0x0) {
    (pWVar3->fields).isHave = value;
    if ((__this->fields)._isHave != false) {
      return;
    }
    (__this->fields).maintenanceCost = 0;
    (__this->fields)._isLock = true;
    pWVar3 = (__this->fields).warehouseModel;
    if (pWVar3 != (WarehouseModel_o *)0x0) {
      (pWVar3->fields).isLock = true;
      pWVar3 = (__this->fields).warehouseModel;
      if (pWVar3 != (WarehouseModel_o *)0x0) {
        (pWVar3->fields)._rentTime = 1;
        pWVar3 = (__this->fields).warehouseModel;
        if ((pWVar3 != (WarehouseModel_o *)0x0) &&
           (pSVar4 = (pWVar3->fields).NewItemInfoList,
           pSVar4 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
          iVar2 = (pSVar4->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
            (pSVar4->fields)._size = 0;
          }
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pWVar3 = (__this->fields).warehouseModel;
          if ((pWVar3 != (WarehouseModel_o *)0x0) &&
             (pSVar5 = (pWVar3->fields).lossItemInfoList,
             pSVar5 != (System_Collections_Generic_List_LoosItemInfo__o *)0x0)) {
            iVar2 = (pSVar5->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
              (pSVar5->fields)._size = 0;
            }
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$set_isLock @ 181cc7360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__set_isLock(WarehouseSystem_o *__this,bool value,MethodInfo *method)

{
  WarehouseModel_o *pWVar1;
  
  pWVar1 = (__this->fields).warehouseModel;
  (__this->fields)._isLock = value;
  if (pWVar1 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pWVar1->fields).isLock = value;
  return;
}


// ==== WarehouseSystem$$InitData @ 181cc7380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__InitData(WarehouseSystem_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_PlayerBaseData_o *pFVar4;
  WarehouseModel_o *pWVar5;
  
  if (DAT_1826d5609 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57650 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5609 = '\x01';
  }
  pWVar5 = (WarehouseModel_o *)FUN_18011e230(WarehouseModel_TypeInfo);
  WarehouseModel___ctor(pWVar5,(MethodInfo *)0x0);
  (__this->fields).warehouseModel = pWVar5;
  WarehouseSystem__set_isHave(__this,false,(MethodInfo *)0x0);
  (__this->fields)._isLock = false;
  pWVar5 = (__this->fields).warehouseModel;
  if (pWVar5 != (WarehouseModel_o *)0x0) {
    (pWVar5->fields).isLock = false;
    pWVar5 = (__this->fields).warehouseModel;
    if (pWVar5 != (WarehouseModel_o *)0x0) {
      (pWVar5->fields)._rentTime = 0;
      (__this->fields).maintenanceCost = 0;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_SaveManager, pFVar3 != (FrameWork_SaveManager_o *)0x0)) {
        pFVar4 = (pFVar3->fields).basedata;
        if ((pFVar4 != (FrameWork_PlayerBaseData_o *)0x0) &&
           (pWVar5 = (pFVar4->fields).wareHouseData, pWVar5 != (WarehouseModel_o *)0x0)) {
          (__this->fields).warehouseModel = pWVar5;
          WarehouseSystem__set_isHave(__this,(pWVar5->fields).isHave,(MethodInfo *)0x0);
          pWVar5 = (__this->fields).warehouseModel;
          if (pWVar5 == (WarehouseModel_o *)0x0) goto LAB_181cc74a5;
          bVar1 = (pWVar5->fields).isLock;
          (__this->fields)._isLock = bVar1;
          (pWVar5->fields).isLock = bVar1;
        }
        return;
      }
    }
  }
LAB_181cc74a5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$OpenWardHouse @ 181cc74b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__OpenWardHouse(WarehouseSystem_o *__this,int32_t _rentTime,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  WarehouseModel_o *pWVar3;
  System_Collections_Generic_List_WareItemInfo__o *pSVar4;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar5;
  
  if (DAT_1826d55f0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5765c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f0 = '\x01';
  }
  WarehouseSystem__set_isHave(__this,true,(MethodInfo *)0x0);
  (__this->fields)._isLock = false;
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 != (WarehouseModel_o *)0x0) {
    (pWVar3->fields).isLock = false;
    pWVar3 = (__this->fields).warehouseModel;
    if (pWVar3 != (WarehouseModel_o *)0x0) {
      (pWVar3->fields)._rentTime = _rentTime;
      pWVar3 = (__this->fields).warehouseModel;
      if (pWVar3 != (WarehouseModel_o *)0x0) {
        (pWVar3->fields)._shelfLevel = 1;
        pWVar3 = (__this->fields).warehouseModel;
        if (pWVar3 != (WarehouseModel_o *)0x0) {
          (pWVar3->fields)._ThermostatcuringLevel = 1;
          pWVar3 = (__this->fields).warehouseModel;
          if (pWVar3 != (WarehouseModel_o *)0x0) {
            (pWVar3->fields)._InsectcuringLevel = 1;
            pWVar3 = (__this->fields).warehouseModel;
            if (pWVar3 != (WarehouseModel_o *)0x0) {
              (pWVar3->fields)._VentilatecuringLevel = 1;
              pWVar3 = (__this->fields).warehouseModel;
              if ((pWVar3 != (WarehouseModel_o *)0x0) &&
                 (pSVar4 = (pWVar3->fields).NewItemInfoList,
                 pSVar4 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
                iVar2 = (pSVar4->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
                  (pSVar4->fields)._size = 0;
                }
                piVar1 = &(pSVar4->fields)._version;
                *piVar1 = *piVar1 + 1;
                pWVar3 = (__this->fields).warehouseModel;
                if ((pWVar3 != (WarehouseModel_o *)0x0) &&
                   (pSVar5 = (pWVar3->fields).lossItemInfoList,
                   pSVar5 != (System_Collections_Generic_List_LoosItemInfo__o *)0x0)) {
                  iVar2 = (pSVar5->fields)._size;
                  if (0 < iVar2) {
                    System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
                    (pSVar5->fields)._size = 0;
                  }
                  piVar1 = &(pSVar5->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  return;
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


// ==== WarehouseSystem$$AddRentDay @ 181cc7600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__AddRentDay(WarehouseSystem_o *__this,int32_t day,MethodInfo *method)

{
  int32_t *piVar1;
  WarehouseModel_o *pWVar2;
  
  pWVar2 = (__this->fields).warehouseModel;
  if (pWVar2 != (WarehouseModel_o *)0x0) {
    if ((pWVar2->fields)._rentTime < 0) {
      (pWVar2->fields)._rentTime = 0;
    }
    pWVar2 = (__this->fields).warehouseModel;
    if (pWVar2 != (WarehouseModel_o *)0x0) {
      piVar1 = &(pWVar2->fields)._rentTime;
      *piVar1 = *piVar1 + day;
      pWVar2 = (__this->fields).warehouseModel;
      if (pWVar2 != (WarehouseModel_o *)0x0) {
        if (0 < (pWVar2->fields)._rentTime) {
          (__this->fields)._isLock = false;
          (pWVar2->fields).isLock = false;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$UpShelfLevel @ 181cc7650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WarehouseSystem__UpShelfLevel(WarehouseSystem_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  WarehouseModel_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d560c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d560c = '\x01';
  }
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 != (WarehouseModel_o *)0x0) {
    bVar2 = (pWVar3->fields)._shelfLevel;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar6 = (pFVar5->fields).OnlineShopConfigDic,
       pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar6,STR_WareHouseShelvesMaxLv_272dd00,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      if (iVar7 <= (int)(uint)bVar2) {
        return false;
      }
      pWVar3 = (__this->fields).warehouseModel;
      if (pWVar3 != (WarehouseModel_o *)0x0) {
        puVar1 = &(pWVar3->fields)._shelfLevel;
        *puVar1 = *puVar1 + 1;
        return true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$UpInsectCuringLevel @ 181cc7740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WarehouseSystem__UpInsectCuringLevel(WarehouseSystem_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  WarehouseModel_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5630 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5766c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5630 = '\x01';
  }
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 != (WarehouseModel_o *)0x0) {
    bVar2 = (pWVar3->fields)._InsectcuringLevel;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar6 = (pFVar5->fields).OnlineShopConfigDic,
       pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar6,STR_WareHouseEquipMaxLv_2735560,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      if (iVar7 <= (int)(uint)bVar2) {
        return false;
      }
      pWVar3 = (__this->fields).warehouseModel;
      if (pWVar3 != (WarehouseModel_o *)0x0) {
        puVar1 = &(pWVar3->fields)._InsectcuringLevel;
        *puVar1 = *puVar1 + 1;
        return true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$UpVentilateCuringLevel @ 181cc7830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WarehouseSystem__UpVentilateCuringLevel(WarehouseSystem_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  WarehouseModel_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55dd = '\x01';
  }
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 != (WarehouseModel_o *)0x0) {
    bVar2 = (pWVar3->fields)._VentilatecuringLevel;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar6 = (pFVar5->fields).OnlineShopConfigDic,
       pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar6,STR_WareHouseEquipMaxLv_2735560,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      if (iVar7 <= (int)(uint)bVar2) {
        return false;
      }
      pWVar3 = (__this->fields).warehouseModel;
      if (pWVar3 != (WarehouseModel_o *)0x0) {
        puVar1 = &(pWVar3->fields)._VentilatecuringLevel;
        *puVar1 = *puVar1 + 1;
        return true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$UpThermostatCuringLevel @ 181cc7920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WarehouseSystem__UpThermostatCuringLevel(WarehouseSystem_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  WarehouseModel_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5662 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5767c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5662 = '\x01';
  }
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 != (WarehouseModel_o *)0x0) {
    bVar2 = (pWVar3->fields)._ThermostatcuringLevel;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar6 = (pFVar5->fields).OnlineShopConfigDic,
       pSVar6 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
      iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar6,STR_WareHouseEquipMaxLv_2735560,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      if (iVar7 <= (int)(uint)bVar2) {
        return false;
      }
      pWVar3 = (__this->fields).warehouseModel;
      if (pWVar3 != (WarehouseModel_o *)0x0) {
        puVar1 = &(pWVar3->fields)._ThermostatcuringLevel;
        *puVar1 = *puVar1 + 1;
        return true;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$UpdateDay @ 181cc7a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__UpdateDay(WarehouseSystem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  WarehouseModel_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *__this_00;
  System_Collections_Generic_List_WareItemInfo__o *pSVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int32_t iVar12;
  int iVar13;
  ItemGoodsConfig_o *pIVar14;
  uint uVar15;
  uint uVar16;
  WareItemInfo_o *__this_01;
  float fVar17;
  System_Collections_Generic_List_WareItemInfo__o *local_48;
  longlong lStack_40;
  WareItemInfo_o *local_38;
  
  if (DAT_1826d55d0 == '\0') {
    local_48 = (System_Collections_Generic_List_WareItemInfo__o *)0x0;
    lStack_40 = 0;
    local_38 = (WareItemInfo_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5768c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d0 = '\x01';
  }
  if ((__this->fields)._isHave == false) {
    return;
  }
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 == (WarehouseModel_o *)0x0) goto LAB_181cc7d80;
  piVar1 = &(pWVar3->fields)._rentTime;
  *piVar1 = *piVar1 + -1;
  pWVar3 = (__this->fields).warehouseModel;
  if (pWVar3 == (WarehouseModel_o *)0x0) goto LAB_181cc7d80;
  if ((pWVar3->fields)._rentTime < 1) {
    (pWVar3->fields)._rentTime = 0;
    (__this->fields)._isLock = true;
    pWVar3 = (__this->fields).warehouseModel;
    if (pWVar3 == (WarehouseModel_o *)0x0) goto LAB_181cc7d80;
    (pWVar3->fields).isLock = true;
  }
  iVar11 = 0;
  if ((__this->fields)._isLock == false) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar5->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0))
    goto LAB_181cc7d80;
    fVar2 = (__this_00->fields)._money;
    pWVar3 = (__this->fields).warehouseModel;
    if (pWVar3 == (WarehouseModel_o *)0x0) goto LAB_181cc7d80;
    uVar16 = (uint)(pWVar3->fields)._InsectcuringLevel;
    uVar10 = (uint)(pWVar3->fields)._ThermostatcuringLevel;
    uVar15 = (uint)(pWVar3->fields)._VentilatecuringLevel;
    fVar17 = (float)((uVar16 * uVar16 + uVar10 * uVar10 + uVar15 * uVar15) * 10);
    if (fVar2 < fVar17) goto LAB_181cc7b9e;
    PlayerConf__set_money(__this_00,fVar2 - fVar17,(MethodInfo *)0x0);
    pWVar3 = (__this->fields).warehouseModel;
    if (pWVar3 == (WarehouseModel_o *)0x0) goto LAB_181cc7d80;
    uVar16 = (uint)(pWVar3->fields)._InsectcuringLevel;
    uVar10 = (uint)(pWVar3->fields)._ThermostatcuringLevel;
    uVar15 = (uint)(pWVar3->fields)._VentilatecuringLevel;
    (__this->fields).maintenanceCost = (uVar16 * uVar16 + uVar10 * uVar10 + uVar15 * uVar15) * 10;
  }
  else {
LAB_181cc7b9e:
    (__this->fields).maintenanceCost = 0;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar8 = (pFVar7->fields).OnlineShopConfigDic,
       pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) goto LAB_181cc7d80;
    iVar11 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar8,STR_WareHouseExLoRate_2729cf8);
  }
  pWVar3 = (__this->fields).warehouseModel;
  if ((pWVar3 != (WarehouseModel_o *)0x0) &&
     (pSVar6 = (pWVar3->fields).NewItemInfoList,
     pSVar6 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
    if (0 < (pSVar6->fields)._size) {
      lStack_40 = (ulonglong)(uint)(pSVar6->fields)._version << 0x20;
      local_38 = (WareItemInfo_o *)0x0;
      local_48 = pSVar6;
      while (cVar9 = FUN_180c27ae0(&local_48), __this_01 = local_38, cVar9 != '\0') {
        if (iVar11 < 1) {
          if (local_38 == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pIVar14 = WareItemInfo__get_config(local_38,(MethodInfo *)0x0);
          if (pIVar14 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar12 = WarehouseSystem__GetLossRate(__this,(pIVar14->fields).itemType,(MethodInfo *)0x0)
          ;
        }
        else {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar4->fields).m_DataManager;
          if (pFVar7 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar8 = (pFVar7->fields).OnlineShopConfigDic;
          if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar13 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                             (pSVar8,STR_WareHouseBaseLoRate_271b9b8);
          iVar12 = iVar13 + iVar11;
          __this_01 = local_38;
        }
        iVar13 = UnityEngine_Random__RandomRangeInt(0);
        if (iVar13 < iVar12) {
          if (__this_01 == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pIVar14 = WareItemInfo__get_config(__this_01,(MethodInfo *)0x0);
          if (pIVar14 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          piVar1 = &(__this_01->fields).Durability;
          *piVar1 = *piVar1 - (100 - (pIVar14->fields).reliability);
          if (*piVar1 < 0) {
            (__this_01->fields).Durability = 0;
          }
        }
      }
    }
    return;
  }
LAB_181cc7d80:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$GetLossRate @ 181cc7d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseSystem__GetLossRate(WarehouseSystem_o *__this,int32_t itemType,MethodInfo *method)

{
  WarehouseModel_o *pWVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_string__int__o *pSVar4;
  int iVar5;
  uint8_t uVar6;
  uint8_t uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5650 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57644 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5650 = '\x01';
  }
  uVar7 = 1;
  uVar6 = 1;
  if (itemType == 1) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    uVar7 = OptionValue_TypeInfo->static_fields->VentilateRate;
    pWVar1 = (__this->fields).warehouseModel;
    if (pWVar1 == (WarehouseModel_o *)0x0) goto LAB_181cc7f62;
    uVar6 = (pWVar1->fields)._VentilatecuringLevel;
  }
  else if (itemType == 2) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    uVar7 = OptionValue_TypeInfo->static_fields->InsectRate;
    pWVar1 = (__this->fields).warehouseModel;
    if (pWVar1 == (WarehouseModel_o *)0x0) goto LAB_181cc7f62;
    uVar6 = (pWVar1->fields)._InsectcuringLevel;
  }
  else if ((itemType != 3) && (itemType == 4)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    uVar7 = OptionValue_TypeInfo->static_fields->ThermostatRate;
    pWVar1 = (__this->fields).warehouseModel;
    if (pWVar1 == (WarehouseModel_o *)0x0) goto LAB_181cc7f62;
    uVar6 = (pWVar1->fields)._ThermostatcuringLevel;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar4 = (pFVar3->fields).OnlineShopConfigDic,
     pSVar4 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
    iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                      (pSVar4,STR_WareHouseBaseLoRate_271b9b8,
                       Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    return iVar5 - (uint)uVar6 * (uint)uVar7;
  }
LAB_181cc7f62:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$GetItemCount @ 181cc7f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseSystem__GetItemCount(WarehouseSystem_o *__this,int32_t itemid,MethodInfo *method)

{
  WarehouseModel_o *pWVar1;
  System_Collections_Generic_List_WareItemInfo__o *pSVar2;
  char cVar3;
  int iVar4;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  iVar4 = 0;
  if (DAT_1826d5628 == '\0') {
    local_50 = (System_Collections_Generic_List_WareItemInfo__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5763c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5628 = '\x01';
  }
  if ((__this->fields)._isHave != false) {
    pWVar1 = (__this->fields).warehouseModel;
    if (pWVar1 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar2 = (pWVar1->fields).NewItemInfoList;
    if ((pSVar2 != (System_Collections_Generic_List_WareItemInfo__o *)0x0) &&
       (0 < (pSVar2->fields)._size)) {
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
      while( true ) {
        cVar3 = FUN_180c27ae0(&local_38,
                              Method_System_Collections_Generic_List_Enumerator<WareItemInfo>_MoveNext__
                             );
        if (cVar3 == '\0') {
          return iVar4;
        }
        if (local_28 == 0) break;
        if (*(int *)(local_28 + 0x14) == itemid) {
          iVar4 = iVar4 + *(int *)(local_28 + 0x10);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return 0;
}


// ==== WarehouseSystem$$AddItem @ 181cc80d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__AddItem
               (WarehouseSystem_o *__this,WareItemInfo_o *itemInfo,int32_t tradePrice,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t iVar3;
  System_Collections_Generic_List_WareItemInfo__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PurchaseSystem_o *pPVar7;
  PurchaseModel_o *pPVar8;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar9;
  undefined8 *puVar10;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar11;
  OnLineShopSystem_o *__this_00;
  Il2CppObject *pIVar12;
  ulonglong uVar13;
  intptr_t *piVar14;
  char cVar15;
  uint uVar16;
  ItemGoodsConfig_o *_config;
  System_Comparison_WareItemInfo__o *pSVar17;
  undefined8 uVar18;
  WarehouseModel_o **ppWVar19;
  System_Collections_Generic_List_WareItemInfo__o *local_60;
  longlong lStack_58;
  undefined8 local_50;
  System_Collections_Generic_List_WareItemInfo__o *local_48;
  longlong lStack_40;
  longlong local_38;
  
  if (DAT_1826d564e == '\0') {
    local_60 = (System_Collections_Generic_List_WareItemInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57634 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d564e = '\x01';
  }
  if ((__this->fields)._isHave == false) {
    return;
  }
  ppWVar19 = &(__this->fields).warehouseModel;
  if (*ppWVar19 != (WarehouseModel_o *)0x0) {
    piVar1 = &((*ppWVar19)->fields).PurchaseNumber;
    *piVar1 = *piVar1 + 1;
    if ((*ppWVar19 != (WarehouseModel_o *)0x0) &&
       (pSVar4 = ((*ppWVar19)->fields).NewItemInfoList,
       pSVar4 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
      uVar13 = (ulonglong)(uint)(pSVar4->fields)._version;
      lStack_58 = uVar13 << 0x20;
      local_50 = 0;
      lStack_40 = uVar13 << 0x20;
      local_38 = 0;
      local_60 = pSVar4;
      local_48 = pSVar4;
      while (cVar15 = FUN_180c27ae0(&local_48,
                                    Method_System_Collections_Generic_List_Enumerator<WareItemInfo>_MoveNext__
                                   ), cVar15 != '\0') {
        if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (itemInfo == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(local_38 + 0x14) == (itemInfo->fields).itemmID) {
          if (0 < tradePrice) {
            iVar2 = (itemInfo->fields).num;
            *(int *)(local_38 + 0x2c) =
                 (*(int *)(local_38 + 0x10) * *(int *)(local_38 + 0x2c) + iVar2 * tradePrice) /
                 (*(int *)(local_38 + 0x10) + iVar2);
          }
          *(int *)(local_38 + 0x10) = *(int *)(local_38 + 0x10) + (itemInfo->fields).num;
          return;
        }
      }
      if ((*ppWVar19 != (WarehouseModel_o *)0x0) && (itemInfo != (WareItemInfo_o *)0x0)) {
        (itemInfo->fields).purchaseNum = ((*ppWVar19)->fields).PurchaseNumber;
        if (tradePrice == 0) {
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_181cc8508;
          pPVar7 = (pFVar6->fields).GetPurchaseSystem;
          iVar3 = (itemInfo->fields).itemmID;
          if (pPVar7 == (PurchaseSystem_o *)0x0) goto LAB_181cc8508;
          if (DAT_1826d56cd == '\0') {
            local_48 = (System_Collections_Generic_List_WareItemInfo__o *)0x0;
            lStack_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae28 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae2c + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d56cd = '\x01';
          }
          pPVar8 = (pPVar7->fields).purchaseModel;
          if ((pPVar8 == (PurchaseModel_o *)0x0) ||
             (pSVar9 = (pPVar8->fields).PurchaseGoodDic,
             pSVar9 == (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0))
          goto LAB_181cc8508;
          puVar10 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (
                         Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_TryGetValue__
                         + 0x18) + 0xc0) + 0x88);
          uVar16 = (*(code *)*puVar10)(pSVar9,iVar3,puVar10);
          if ((int)uVar16 < 0) {
            tradePrice = 0;
          }
          else {
            pSVar11 = (pSVar9->fields).entries;
            if (pSVar11 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
            goto LAB_181cc8508;
            if ((uint)pSVar11->max_length <= uVar16) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pIVar12 = pSVar11->m_Items[(int)uVar16].fields.value;
            if (pIVar12 == (Il2CppObject *)0x0) goto LAB_181cc8508;
            tradePrice = *(int32_t *)((longlong)&pIVar12[3].monitor + 4);
          }
        }
        (itemInfo->fields).averageprice = tradePrice;
        if ((*ppWVar19 != (WarehouseModel_o *)0x0) &&
           (((*ppWVar19)->fields).NewItemInfoList !=
            (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add();
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            __this_00 = (pFVar6->fields).GetOnLineShopSystem;
            _config = WareItemInfo__get_config(itemInfo,(MethodInfo *)0x0);
            if (__this_00 != (OnLineShopSystem_o *)0x0) {
              OnLineShopSystem__AddShopItem(__this_00,_config,(MethodInfo *)0x0);
              if (*ppWVar19 != (WarehouseModel_o *)0x0) {
                pSVar4 = ((*ppWVar19)->fields).NewItemInfoList;
                if ((((WarehouseSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((WarehouseSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pSVar17 = WarehouseSystem_<>c_TypeInfo->static_fields->__9__21_0;
                if (pSVar17 == (System_Comparison_WareItemInfo__o *)0x0) {
                  if ((((WarehouseSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((WarehouseSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar12 = (Il2CppObject *)WarehouseSystem_<>c_TypeInfo->static_fields->__9;
                  pSVar17 = (System_Comparison_WareItemInfo__o *)
                            FUN_18011e230(System_Comparison<WareItemInfo>_TypeInfo);
                  piVar14 = Method_WarehouseSystem_<>c_<AddItem>b__21_0__;
                  (pSVar17->fields).super.super.method_ptr =
                       *Method_WarehouseSystem_<>c_<AddItem>b__21_0__;
                  (pSVar17->fields).super.super.method = (intptr_t)piVar14;
                  (pSVar17->fields).super.super.m_target = pIVar12;
                  WarehouseSystem_<>c_TypeInfo->static_fields->__9__21_0 = pSVar17;
                }
                if (pSVar4 != (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
                  if (pSVar17 == (System_Comparison_WareItemInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentNullException(8);
                  }
                  iVar2 = (pSVar4->fields)._size;
                  if (iVar2 < 1) {
                    return;
                  }
                  puVar10 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_List<WareItemInfo>_Sort__ + 0x18
                                 ) + 0xc0) + 0x150);
                  (*(code *)*puVar10)((pSVar4->fields)._items,0,iVar2,pSVar17,puVar10);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181cc8508:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$RemoveItem @ 181cc8540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WarehouseSystem__RemoveItem
                  (WarehouseSystem_o *__this,int32_t configId,int32_t num,MethodInfo *method)

{
  WarehouseModel_o *pWVar1;
  System_Collections_Generic_List_WareItemInfo__o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d562b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57664 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d562b = '\x01';
  }
  lVar4 = FUN_18011e230(WarehouseSystem_<>c__DisplayClass22_0_TypeInfo);
  if (lVar4 != 0) {
    *(int32_t *)(lVar4 + 0x10) = configId;
    if ((__this->fields)._isHave == false) {
      return -1;
    }
    pWVar1 = (__this->fields).warehouseModel;
    if (pWVar1 != (WarehouseModel_o *)0x0) {
      pSVar2 = (pWVar1->fields).NewItemInfoList;
      lVar5 = FUN_18011e230(System_Predicate<WareItemInfo>_TypeInfo);
      puVar3 = Method_WarehouseSystem_<>c__DisplayClass22_0_<RemoveItem>b__0__;
      *(undefined8 *)(lVar5 + 0x10) =
           *Method_WarehouseSystem_<>c__DisplayClass22_0_<RemoveItem>b__0__;
      *(undefined8 **)(lVar5 + 0x28) = puVar3;
      *(longlong *)(lVar5 + 0x20) = lVar4;
      if (pSVar2 != (System_Collections_Generic_List_WareItemInfo__o *)0x0) {
        lVar4 = System_Collections_Generic_List<ulong>__Find
                          (pSVar2,lVar5,Method_System_Collections_Generic_List<WareItemInfo>_Find__)
        ;
        if (lVar4 == 0) {
          return -1;
        }
        if (*(int *)(lVar4 + 0x10) < num) {
          num = 0;
          *(undefined4 *)(lVar4 + 0x10) = 0;
        }
        else {
          iVar6 = *(int *)(lVar4 + 0x10) - num;
          *(int *)(lVar4 + 0x10) = iVar6;
          if (0 < iVar6) {
            return num;
          }
        }
        lVar5 = Method_System_Collections_Generic_List<WareItemInfo>_Remove__;
        pWVar1 = (__this->fields).warehouseModel;
        if ((pWVar1 != (WarehouseModel_o *)0x0) &&
           (pSVar2 = (pWVar1->fields).NewItemInfoList,
           pSVar2 != (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<WareItemInfo>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar6 = (*(code *)*puVar3)(pSVar2,lVar4,puVar3);
          if (-1 < iVar6) {
            puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar3)(pSVar2,iVar6,puVar3);
          }
          return num;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem$$GetWareitemInfo @ 181cc86d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WareItemInfo_o *
WarehouseSystem__GetWareitemInfo(WarehouseSystem_o *__this,int32_t itemid,MethodInfo *method)

{
  WarehouseModel_o *pWVar1;
  System_Collections_Generic_List_WareItemInfo__o *pSVar2;
  char cVar3;
  WareItemInfo_o *pWVar4;
  WareItemInfo_o *pWVar5;
  int local_88 [6];
  int *local_70;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  WareItemInfo_o *local_38;
  
  if (DAT_1826d5634 == '\0') {
    local_60 = (System_Collections_Generic_List_WareItemInfo__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5764c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5634 = '\x01';
  }
  pWVar5 = (WareItemInfo_o *)0x0;
  local_70 = local_88;
  pWVar1 = (__this->fields).warehouseModel;
  if ((pWVar1 == (WarehouseModel_o *)0x0) ||
     (pSVar2 = (pWVar1->fields).NewItemInfoList,
     pSVar2 == (System_Collections_Generic_List_WareItemInfo__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar2->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar2,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = (WareItemInfo_o *)0x0;
  local_60 = pSVar2;
  do {
    cVar3 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<WareItemInfo>_MoveNext__
                         );
    if (cVar3 == '\0') {
      local_88[0] = 0x41;
      goto LAB_181cc881e;
    }
    if (local_38 == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((local_38->fields).itemmID != itemid);
  local_88[0] = 0x43;
  pWVar5 = local_38;
LAB_181cc881e:
  pWVar4 = (WareItemInfo_o *)0x0;
  if (local_88[0] == 0x43) {
    pWVar4 = pWVar5;
  }
  return pWVar4;
}


// ==== WarehouseSystem$$Release @ 181cc8860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem__Release(WarehouseSystem_o *__this,MethodInfo *method)

{
  WarehouseModel_o *pWVar1;
  
  WarehouseSystem__set_isHave(__this,false,(MethodInfo *)0x0);
  pWVar1 = (__this->fields).warehouseModel;
  (__this->fields)._isLock = false;
  if (pWVar1 != (WarehouseModel_o *)0x0) {
    (pWVar1->fields).isLock = false;
    pWVar1 = (__this->fields).warehouseModel;
    if (pWVar1 != (WarehouseModel_o *)0x0) {
      (pWVar1->fields)._rentTime = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WarehouseSystem.<>c$$.cctor @ 181cc88a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WarehouseSystem_<>c___cctor(MethodInfo *method)

{
  WarehouseSystem___c_o *pWVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5651 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5651 = '\x01';
  }
  pWVar1 = (WarehouseSystem___c_o *)FUN_18011e230(WarehouseSystem_<>c_TypeInfo);
  WarehouseSystem_<>c_TypeInfo->static_fields->__9 = pWVar1;
  return;
}


// ==== WarehouseSystem.<>c__DisplayClass22_0$$<RemoveItem>b__0 @ 181cc8920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WarehouseSystem_<>c__DisplayClass22_0__<RemoveItem>b__0
               (WarehouseSystem___c__DisplayClass22_0_o *__this,WareItemInfo_o *v,MethodInfo *method
               )

{
  if (v == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (v->fields).itemmID == (__this->fields).configId;
}


