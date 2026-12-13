// ==== CookStageCfg$$Init @ 1806cd1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookStageCfg__Init(CookStageCfg_o *__this,MethodInfo *method)

{
  System_String_o *word;
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4125 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4125 = '\x01';
  }
  word = (__this->fields).foodTypeArray;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar1 = RZInsert__StringToIntArray(word,(MethodInfo *)0x0);
  (__this->fields).foodArray = pSVar1;
  pSVar1 = RZInsert__StringToIntArray((__this->fields).cutNeedArray,(MethodInfo *)0x0);
  (__this->fields).needArray = pSVar1;
  pSVar1 = RZInsert__StringToIntArray((__this->fields).condimentArray,(MethodInfo *)0x0);
  (__this->fields).condArray = pSVar1;
  pSVar1 = RZInsert__StringToIntArray((__this->fields).finishTimeRatingArray,(MethodInfo *)0x0);
  (__this->fields).finishArray = pSVar1;
  pSVar1 = RZInsert__StringToIntArray((__this->fields).scoreRatingArray,(MethodInfo *)0x0);
  (__this->fields).scoreArray = pSVar1;
  return;
}


