// ==== QuitGame$$Awake @ 181ced2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QuitGame__Awake(QuitGame_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f6 = '\x01';
  }
  QuitGame_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== QuitGame$$ShowConfirmDialog @ 181ced320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QuitGame__ShowConfirmDialog(QuitGame_o *__this,MethodInfo *method)

{
  DialogController_o *__this_00;
  Dialog_o *dialog;
  
  if (DAT_1826d56f8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b1d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f8 = '\x01';
  }
  __this_00 = DialogController_TypeInfo->static_fields->instance;
  if (__this_00 == (DialogController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  dialog = DialogController__GetDialog(__this_00,2,(MethodInfo *)0x0);
  DialogController__ShowDialog(__this_00,dialog,1,(MethodInfo *)0x0);
  return;
}


