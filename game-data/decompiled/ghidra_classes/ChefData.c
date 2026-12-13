// ==== ChefData$$.ctor @ 181d3f280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefData___ctor(ChefData_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar3;
  System_Collections_Generic_List_ChefPoolCfg__o *pSVar4;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d584a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584a = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_ChefFoodCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ChefFoodCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<ChefFoodCfg>__ctor__);
  (__this->fields).arrFood = pSVar3;
  pSVar4 = (System_Collections_Generic_List_ChefPoolCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ChefPoolCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<ChefPoolCfg>__ctor__);
  (__this->fields).arrPool = pSVar4;
  pSVar5 = (System_Collections_Generic_List_ChefRankCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ChefRankCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<ChefRankCfg>__ctor__);
  (__this->fields).arrRank = pSVar5;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    (__this->fields).arrFood = (pFVar2->fields).chefFoodCfgs;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields).arrPool = (pFVar2->fields).chefPoolCfgs;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        (__this->fields).arrRank = (pFVar2->fields).chefRankCfgs;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


