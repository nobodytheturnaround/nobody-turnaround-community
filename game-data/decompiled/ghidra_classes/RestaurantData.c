// ==== FrameWork.RestaurantData$$.ctor @ 180444710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RestaurantData___ctor(FrameWork_RestaurantData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  RestaurantDayInfo_o *pRVar3;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar4;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar5;
  System_Collections_Generic_List_RestaurantDayInfo__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3356 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3356 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantWareHouseItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<RestaurantWareHouseItem>__ctor__);
  (__this->fields).vegtableWareHouseData = pSVar1;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).curMenuList = pSVar2;
  (__this->fields).popularity = 1000;
  pRVar3 = (RestaurantDayInfo_o *)FUN_18011e230(RestaurantDayInfo_TypeInfo);
  (pRVar3->fields).orderNum = 0;
  (pRVar3->fields).sell = 0;
  (pRVar3->fields).buy = 0;
  (pRVar3->fields).totalSalary = 0;
  (pRVar3->fields).processCost = 0;
  (pRVar3->fields).bonus = 0;
  (__this->fields).lastDayInfo = pRVar3;
  pSVar4 = (System_Collections_Generic_List_RestaurantCooker__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantCooker>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<RestaurantCooker>__ctor__);
  (__this->fields).cookList = pSVar4;
  pSVar5 = (System_Collections_Generic_List_RestaurantWorker__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantWorker>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<RestaurantWorker>__ctor__);
  (__this->fields).waiterList = pSVar5;
  pSVar5 = (System_Collections_Generic_List_RestaurantWorker__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantWorker>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<RestaurantWorker>__ctor__);
  (__this->fields).backmanList = pSVar5;
  pSVar5 = (System_Collections_Generic_List_RestaurantWorker__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantWorker>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<RestaurantWorker>__ctor__);
  (__this->fields).qiecaiList = pSVar5;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).unLockCookBookList = pSVar2;
  (__this->fields).curCookerBuildNum = 1;
  (__this->fields).maxWaiterNum = 1;
  (__this->fields).curBackmanBuildNum = 1;
  (__this->fields).curIceBoxBuildNum = 1;
  (__this->fields).isFirstInGuide = true;
  (__this->fields).isOpenGuide = true;
  (__this->fields).guFeng = 0x1e;
  pSVar6 = (System_Collections_Generic_List_RestaurantDayInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantDayInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<RestaurantDayInfo>__ctor__);
  (__this->fields).dayInfoList = pSVar6;
  return;
}


