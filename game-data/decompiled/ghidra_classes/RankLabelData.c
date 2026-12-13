// ==== FrameWork.RankLabelData$$.ctor @ 180440a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelData___ctor(FrameWork_RankLabelData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c32ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c68c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c32ff = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).alreadyCompleteWorkidList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).NpcReachEightyList = pSVar1;
  pFVar2 = (FrameWork_EvaluationNodesOfEachLayer_array *)
           FUN_18010dcc0(FrameWork_EvaluationNodesOfEachLayer___TypeInfo,6);
  (__this->fields).EvaluationLayerData = pFVar2;
  return;
}


