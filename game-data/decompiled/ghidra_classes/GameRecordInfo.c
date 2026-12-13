// ==== FrameWork.GameRecordInfo$$.ctor @ 181cfe2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameRecordInfo___ctor(FrameWork_GameRecordInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5744 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x259a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x259ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5744 = '\x01';
  }
  (__this->fields).StroyId = 1;
  pSVar1 = (System_Collections_Generic_List_float__o *)
           FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(pSVar1);
  (__this->fields).everyMoney = pSVar1;
  pSVar1 = (System_Collections_Generic_List_float__o *)
           FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(pSVar1);
  (__this->fields).everyAddMoney = pSVar1;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).everySkillnum = pSVar2;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).everyHightestWorkDifficult = pSVar2;
  return;
}


