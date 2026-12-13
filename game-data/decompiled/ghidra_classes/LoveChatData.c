// ==== LoveChatData$$.ctor @ 1808fcb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatData___ctor(LoveChatData_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__List_int___o *pSVar2;
  System_Collections_Generic_Dictionary_int__bool__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d5b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d5b = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__List_int___o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_List<int>>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__List_int___o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_List<int>>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).fondnessData = pSVar2;
    pSVar3 = (System_Collections_Generic_Dictionary_int__bool__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_bool>_TypeInfo);
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__bool__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_bool>__ctor__ + 0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar3,0,0,puVar1);
      (__this->fields).fondnessBoolData = pSVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


