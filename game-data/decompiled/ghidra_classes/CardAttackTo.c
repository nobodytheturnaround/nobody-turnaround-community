// ==== SmallGame.CardAttackTo$$.ctor @ 18048c210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CardAttackTo___ctor(SmallGame_CardAttackTo_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c347a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf470 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf474 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c347a = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).skilltargets = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).attacktargets = pSVar1;
  return;
}


