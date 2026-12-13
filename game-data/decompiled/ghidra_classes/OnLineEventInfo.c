// ==== OnLineEventInfo$$get_config @ 18090ec00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OnlingShopEventConfig_o * OnLineEventInfo__get_config(OnLineEventInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o *pSVar3;
  OnlingShopEventConfig_o *pOVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e36 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e36 = '\x01';
  }
  if ((__this->fields)._config == (OnlingShopEventConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).OnlingShopEventConfigDic,
       pSVar3 == (System_Collections_Generic_Dictionary_int__OnlingShopEventConfig__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar4 = (OnlingShopEventConfig_o *)
             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar3,(__this->fields).eventId,
                        Method_System_Collections_Generic_Dictionary<int,_OnlingShopEventConfig>_get_Item__
                       );
    (__this->fields)._config = pOVar4;
  }
  return (__this->fields)._config;
}


