// ==== ButtonOpenDialog$$OnButtonClick @ 180876110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonOpenDialog__OnButtonClick(ButtonOpenDialog_o *__this,MethodInfo *method)

{
  int32_t option;
  DialogController_o *__this_00;
  Dialog_o *dialog;
  
  if (DAT_1826c4aa2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5c8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa2 = '\x01';
  }
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  __this_00 = DialogController_TypeInfo->static_fields->instance;
  option = (__this->fields).dialogShow;
  if (__this_00 == (DialogController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  dialog = DialogController__GetDialog(__this_00,(__this->fields).dialogType,(MethodInfo *)0x0);
  DialogController__ShowDialog(__this_00,dialog,option,(MethodInfo *)0x0);
  return;
}


