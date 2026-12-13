// ==== ExpressageCubeCfg$$Init @ 1808cf810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExpressageCubeCfg__Init(ExpressageCubeCfg_o *__this,MethodInfo *method)

{
  System_String_o *word;
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ccc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x228f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ccc = '\x01';
  }
  word = (__this->fields).boxLocationArray;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar1 = RZInsert__StringToIntArray(word,(MethodInfo *)0x0);
  (__this->fields).boxArray = pSVar1;
  return;
}


