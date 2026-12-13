// ==== ButtonPlay$$OnButtonClick @ 180876290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonPlay__OnButtonClick(ButtonPlay_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ab2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ab2 = '\x01';
  }
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


