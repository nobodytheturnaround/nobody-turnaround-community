// ==== NPCDialogInfo$$.ctor @ 1804fa640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCDialogInfo___ctor(NPCDialogInfo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BirthConInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3410c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36de = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (__this->fields).birthconditionlist = pSVar1;
  return;
}


