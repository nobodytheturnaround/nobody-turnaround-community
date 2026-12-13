// ==== PhoneConf$$.ctor @ 18035d870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneConf___ctor(PhoneConf_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PhoneSelect__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d76 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3895c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d76 = '\x01';
  }
  (__this->fields).Beizhu = STR__270fd88;
  (__this->fields).moring = true;
  (__this->fields).PreEnterUi = 1;
  (__this->fields).isHouNightSettment = 1;
  pSVar1 = (System_Collections_Generic_List_PhoneSelect__o *)
           FUN_18011e230(System_Collections_Generic_List<PhoneSelect>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<PhoneSelect>__ctor__);
  (__this->fields).selectsconditionlist = pSVar1;
  return;
}


