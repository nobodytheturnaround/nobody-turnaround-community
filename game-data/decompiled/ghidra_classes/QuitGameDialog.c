// ==== QuitGameDialog$$Start @ 181ced3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QuitGameDialog__Start(QuitGameDialog_o *__this,MethodInfo *method)

{
  intptr_t *piVar1;
  System_Action_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56ce = '\x01';
  }
  Dialog__Start((Dialog_o *)__this,(MethodInfo *)0x0);
  pSVar2 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar1 = Method_QuitGameDialog_Quit__;
  (pSVar2->fields).super.super.method_ptr = *Method_QuitGameDialog_Quit__;
  (pSVar2->fields).super.super.method = (intptr_t)piVar1;
  (pSVar2->fields).super.super.m_target = (Il2CppObject *)__this;
  (__this->fields).super.onYesClick = pSVar2;
  return;
}


