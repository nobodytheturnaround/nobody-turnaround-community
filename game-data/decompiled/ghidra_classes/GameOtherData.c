// ==== FrameWork.GameOtherData$$.ctor @ 181cfe1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameOtherData___ctor(FrameWork_GameOtherData_o *__this,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  FrameWork_StoryUnLockData_o *pFVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d574c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2583c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d574c = '\x01';
  }
  pSVar1 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,5);
  (__this->fields).isOneDaySave = pSVar1;
  pFVar2 = (FrameWork_StoryUnLockData_o *)FUN_18011e230(FrameWork_StoryUnLockData_TypeInfo);
  (__this->fields).unlockData = pFVar2;
  pSVar3 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar3);
  (__this->fields).alreadyUnlockLabelList = pSVar3;
  pSVar3 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar3);
  (__this->fields).passthroughLabelList = pSVar3;
  pSVar3 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar3);
  (__this->fields).alreadyUnLockGameAchieveMentList = pSVar3;
  pSVar4 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).actOneAlreadyUnlockStar = pSVar4;
  return;
}


