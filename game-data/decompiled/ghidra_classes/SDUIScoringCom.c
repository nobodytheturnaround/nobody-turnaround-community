// ==== SDUIScoringCom$$EndAnimator @ 18092e090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SDUIScoringCom__EndAnimator(SDUIScoringCom_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f1d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f1d = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  uVar2 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar2,0);
  return;
}


