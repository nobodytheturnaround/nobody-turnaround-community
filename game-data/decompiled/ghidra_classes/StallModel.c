// ==== StallModel$$.ctor @ 18046b000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StallModel___ctor(StallModel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x466cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b0 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_StallPlaceInfo>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_StallPlaceInfo>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar2,10,0,puVar1);
  (__this->fields).stallPlaceSat = pSVar2;
  return;
}


