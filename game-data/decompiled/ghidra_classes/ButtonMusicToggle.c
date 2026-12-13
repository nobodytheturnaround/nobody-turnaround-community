// ==== ButtonMusicToggle$$Start @ 180875fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonMusicToggle__Start(ButtonMusicToggle_o *__this,MethodInfo *method)

{
  if (DAT_1826c4a6f == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5c0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a6f = '\x01';
  }
  MyButton__Start((MyButton_o *)__this,(MethodInfo *)0x0);
  if (Music_TypeInfo->static_fields->instance == (Music_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  TButton__set_IsOn((TButton_o *)__this,true,(MethodInfo *)0x0);
  return;
}


// ==== ButtonMusicToggle$$OnButtonClick @ 180876050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonMusicToggle__OnButtonClick(ButtonMusicToggle_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c4ac7 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac7 = '\x01';
  }
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  TButton__set_IsOn((TButton_o *)__this,(__this->fields).super.isOn == false,(MethodInfo *)0x0);
  if ((Music_TypeInfo->static_fields->instance == (Music_o *)0x0) ||
     (__this_00 = Sound_TypeInfo->static_fields->instance, __this_00 == (Sound_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  return;
}


