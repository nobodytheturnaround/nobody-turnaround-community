// ==== FrameWork.PlayerBaseData$$.ctor @ 181d04140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerBaseData___ctor(FrameWork_PlayerBaseData_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_Collections_Generic_List_ItemInfoSaveData__o *pSVar5;
  System_Collections_Generic_Dictionary_string__TaskData__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5735 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5735 = '\x01';
  }
  (__this->fields).DanceDifficult = 1;
  (__this->fields).nightLabel = -1;
  pSVar2 = (System_Collections_Generic_Dictionary_string__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_int>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_int>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).CacheTaskDic = pSVar2;
    pSVar2 = (System_Collections_Generic_Dictionary_string__int__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<string,_int>_TypeInfo);
    if (pSVar2 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<string,_int>__ctor__ + 0x18) + 0xc0
                 );
      (*(code *)*puVar1)(pSVar2,0,0,puVar1);
      (__this->fields).CacheAcceptDic = pSVar2;
      pSVar3 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
      (__this->fields).taskid = pSVar3;
      pSVar3 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
      (__this->fields).completetaskid = pSVar3;
      pSVar3 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
      (__this->fields).signaltasklist = pSVar3;
      pSVar3 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar3,Method_System_Collections_Generic_List<string>__ctor__);
      (__this->fields).taskswithoutRewards = pSVar3;
      pSVar4 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar4);
      (__this->fields).unlabellist = pSVar4;
      pSVar4 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar4);
      (__this->fields).LifeGoalList = pSVar4;
      pSVar4 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar4);
      (__this->fields).eventIDList = pSVar4;
      pSVar5 = (System_Collections_Generic_List_ItemInfoSaveData__o *)
               FUN_18011e230(System_Collections_Generic_List<ItemInfoSaveData>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar5,Method_System_Collections_Generic_List<ItemInfoSaveData>__ctor__);
      (__this->fields).itemInfoSaveDatas = pSVar5;
      pSVar5 = (System_Collections_Generic_List_ItemInfoSaveData__o *)
               FUN_18011e230(System_Collections_Generic_List<ItemInfoSaveData>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar5,Method_System_Collections_Generic_List<ItemInfoSaveData>__ctor__);
      (__this->fields).itemGarbageSaveDatas = pSVar5;
      pSVar6 = (System_Collections_Generic_Dictionary_string__TaskData__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<string,_TaskData>_TypeInfo);
      if (pSVar6 != (System_Collections_Generic_Dictionary_string__TaskData__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<string,_TaskData>__ctor__ + 0x18)
                   + 0xc0);
        (*(code *)*puVar1)(pSVar6,0,0,puVar1);
        (__this->fields).taskdataCheckDic = pSVar6;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


