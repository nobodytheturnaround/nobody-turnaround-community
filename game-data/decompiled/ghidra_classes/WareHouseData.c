// ==== FrameWork.WareHouseData$$.ctor @ 1807740a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_WareHouseData___ctor(FrameWork_WareHouseData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ItemInfoSaveData__o *pSVar1;
  System_Collections_Generic_List_LoosItemInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4542 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4542 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ItemInfoSaveData__o *)
           FUN_18011e230(System_Collections_Generic_List<ItemInfoSaveData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ItemInfoSaveData>__ctor__);
  (__this->fields).itemInfoList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_LoosItemInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<LoosItemInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<LoosItemInfo>__ctor__);
  (__this->fields).lossItemInfoList = pSVar2;
  return;
}


