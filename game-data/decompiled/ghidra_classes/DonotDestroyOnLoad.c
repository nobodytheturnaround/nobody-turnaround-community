// ==== DonotDestroyOnLoad$$Awake @ 181d7e7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DonotDestroyOnLoad__Awake(DonotDestroyOnLoad_o *__this,MethodInfo *method)

{
  DonotDestroyOnLoad_o *pDVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f7 = '\x01';
  }
  pDVar1 = DonotDestroyOnLoad_TypeInfo->static_fields->instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pDVar1,0,0);
  if (cVar2 == '\0') {
    pDVar1 = DonotDestroyOnLoad_TypeInfo->static_fields->instance;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pDVar1,__this,0);
    if (cVar2 != '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      uVar4 = (*DAT_1826cda70)(__this);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4,0);
    }
  }
  else {
    DonotDestroyOnLoad_TypeInfo->static_fields->instance = __this;
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  uVar4 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826ceb38 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ceb38 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d7e977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ceb38)(uVar4);
  return;
}


