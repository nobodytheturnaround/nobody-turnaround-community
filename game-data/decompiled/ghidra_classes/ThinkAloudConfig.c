// ==== ThinkAloudConfig$$Init @ 1804129e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThinkAloudConfig__Init(ThinkAloudConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b9 = '\x01';
  }
  pSVar1 = (__this->fields).thinkAloud_1;
  lVar2 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    *(undefined2 *)(lVar2 + 0x20) = 0x23;
    if (pSVar1 != (System_String_o *)0x0) {
      uVar3 = System_String__SplitInternal(pSVar1,lVar2,0x7fffffff,0,0);
      pSVar4 = (System_Collections_Generic_List_string__o *)
               FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
                (pSVar4,uVar3,Method_System_Collections_Generic_List<string>__ctor__);
      (__this->fields).think1 = pSVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


