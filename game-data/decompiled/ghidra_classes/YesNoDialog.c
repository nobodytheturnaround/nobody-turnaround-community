// ==== YesNoDialog$$OnYesClick @ 1802ea470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YesNoDialog__OnYesClick(YesNoDialog_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  Sound_o *__this_01;
  
  if (DAT_1826c0ba6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d380 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ba6 = '\x01';
  }
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onYesClick;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  __this_01 = Sound_TypeInfo->static_fields->instance;
  if (__this_01 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_01,0,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001802ea517. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_Close.methodPtr)(__this,(__this->klass->vtable)._7_Close.method);
  return;
}


// ==== YesNoDialog$$OnNoClick @ 1802ea530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void YesNoDialog__OnNoClick(YesNoDialog_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  Sound_o *__this_01;
  
  if (DAT_1826c0ad3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d378 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ad3 = '\x01';
  }
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onNoClick;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  __this_01 = Sound_TypeInfo->static_fields->instance;
  if (__this_01 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_01,0,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001802ea5d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_Close.methodPtr)(__this,(__this->klass->vtable)._7_Close.method);
  return;
}


