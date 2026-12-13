// ==== ButtonGotoScene$$OnButtonClick @ 180875bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonGotoScene__OnButtonClick(ButtonGotoScene_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a9c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd598 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd59c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a9c = '\x01';
  }
  MyButton__OnButtonClick((MyButton_o *)__this,(MethodInfo *)0x0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== ButtonGotoScene$$Update @ 180875c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonGotoScene__Update(ButtonGotoScene_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  DialogController_o *__this_00;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ac1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac1 = '\x01';
  }
  if ((__this->fields).useKeyCode != false) {
    iVar1 = (__this->fields).keyCode;
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4a60 = pcVar4;
    }
    cVar2 = (*DAT_1826d4a60)(iVar1);
    if (cVar2 != '\0') {
      __this_00 = DialogController_TypeInfo->static_fields->instance;
      if (__this_00 == (DialogController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar3 = DialogController__IsDialogShowing(__this_00,(MethodInfo *)0x0);
      if (!bVar3) {
        (*(__this->klass->vtable)._5_OnButtonClick.methodPtr)
                  (__this,(__this->klass->vtable)._5_OnButtonClick.method);
      }
    }
  }
  return;
}


