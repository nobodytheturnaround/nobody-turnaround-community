// ==== CallPhoneConf$$.ctor @ 180528400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CallPhoneConf___ctor(CallPhoneConf_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PhoneConf__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeac0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeac4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37be = '\x01';
  }
  (__this->fields).Storyid = 1;
  pSVar1 = (System_Collections_Generic_List_PhoneConf__o *)
           FUN_18011e230(System_Collections_Generic_List<PhoneConf>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<PhoneConf>__ctor__);
  (__this->fields).PhoneConfList = pSVar1;
  UnityEngine_ScriptableObject___ctor(__this,0);
  return;
}


