// ==== MyCarsModel$$.ctor @ 1804f2a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MyCarsModel___ctor(MyCarsModel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CarInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c368f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c368f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_CarInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<CarInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<CarInfo>__ctor__);
  (__this->fields).myholdCarList = pSVar1;
  return;
}


