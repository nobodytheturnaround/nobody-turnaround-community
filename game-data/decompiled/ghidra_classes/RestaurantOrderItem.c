// ==== RestaurantOrderItem$$.ctor @ 1803faae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOrderItem___ctor
               (RestaurantOrderItem_o *__this,int32_t orderId,int32_t tableId,int32_t cookBookId,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar4;
  CookBook_o *pCVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3051 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3051 = '\x01';
  }
  (__this->fields).cookingTime = 10.0;
  (__this->fields)._sendDishesTime = 1.0;
  (__this->fields)._eatTime = 10.0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._restaurantSystem = (pFVar2->fields).restaurantSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
      pSVar4 = (pFVar3->fields).cookBookDic;
      (__this->fields).orderId = orderId;
      (__this->fields).tableId = tableId;
      (__this->fields).cookBookId = cookBookId;
      if (pSVar4 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
        pCVar5 = (CookBook_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,cookBookId,
                            Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
        (__this->fields).cookBookCfg = pCVar5;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantOrderItem$$set_State @ 1803fac00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOrderItem__set_State(RestaurantOrderItem_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  int iVar6;
  RestaurantTableItem_o *__this_00;
  float fVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2ffe == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f41c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ffe = '\x01';
  }
  (__this->fields)._state = value;
  (__this->fields).curTime = 0.0;
  if (value == 0) {
LAB_1803fadc5:
    (__this->fields).totalTime = 3.4028235e+38;
  }
  else {
    if (value == 1) {
      (__this->fields).totalTime = (__this->fields).cookingTime;
    }
    else {
      if (value == 2) {
        (__this->fields).totalTime = (__this->fields)._sendDishesTime;
        return;
      }
      if (value == 3) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
           (pSVar3 = (pFVar2->fields).restaurantConfig,
           pSVar3 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
          iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                            (pSVar3,STR_OneDishTime_26d6b98,
                             Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
          (__this->fields).totalTime = (float)iVar6;
          pRVar5 = (__this->fields)._restaurantSystem;
          if (((pRVar5 != (RestaurantSystem_o *)0x0) &&
              (pSVar4 = (pRVar5->fields).tableDic,
              pSVar4 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0))
             && (__this_00 = (RestaurantTableItem_o *)
                             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar4,(__this->fields).tableId,
                                        Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_get_Item__
                                       ), __this_00 != (RestaurantTableItem_o *)0x0)) {
            fVar7 = (__this_00->fields).curTime;
            iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                              (pSVar3,STR_DishPlusTime_27375d0);
            fVar7 = fVar7 - (float)iVar6;
            (__this_00->fields).curTime = fVar7;
            if (fVar7 < 0.0) {
              (__this_00->fields).curTime = 0.0;
            }
            if ((__this_00->fields)._state == 6) {
              return;
            }
            RestaurantTableItem__set_State(__this_00,6,(MethodInfo *)0x0);
            return;
          }
        }
        goto LAB_1803fade1;
      }
      if (value == 4) goto LAB_1803fadc5;
      if (value != 5) {
        return;
      }
      (__this->fields).totalTime = 3.4028235e+38;
    }
    pRVar5 = (__this->fields)._restaurantSystem;
    if (pRVar5 == (RestaurantSystem_o *)0x0) {
LAB_1803fade1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar5->fields).curDingDanOrderId == (__this->fields).orderId) {
      (pRVar5->fields).curDingDanOrderId = -1;
    }
  }
  return;
}


