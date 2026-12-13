// ==== ButtonPause$$OnButtonClick @ 1808761e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonPause__OnButtonClick(ButtonPause_o *__this,MethodInfo *method)

{
  DialogController_o *__this_00;
  Dialog_o *dialog;
  
  if (DAT_1826c4a88 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5d0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a88 = '\x01';
  }
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  __this_00 = DialogController_TypeInfo->static_fields->instance;
  if (__this_00 == (DialogController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  dialog = DialogController__GetDialog(__this_00,3,(MethodInfo *)0x0);
  DialogController__ShowDialog(__this_00,dialog,1,(MethodInfo *)0x0);
  return;
}


