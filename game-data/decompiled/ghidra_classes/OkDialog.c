// ==== OkDialog$$OnOkClick @ 18090eb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OkDialog__OnOkClick(OkDialog_o *__this,MethodInfo *method)

{
  Sound_o *pSVar1;
  FrameWork_TimerCallback_o *__this_00;
  
  if (DAT_1826c4e3e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e3e = '\x01';
  }
  pSVar1 = Sound_TypeInfo->static_fields->instance;
  if (pSVar1 != (Sound_o *)0x0) {
    Sound__PlayButton(pSVar1,0,(MethodInfo *)0x0);
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onOkClick;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    pSVar1 = Sound_TypeInfo->static_fields->instance;
    if (pSVar1 != (Sound_o *)0x0) {
      Sound__PlayButton(pSVar1,0,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018090ebe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(__this->klass->vtable)._7_Close.methodPtr)(__this,(__this->klass->vtable)._7_Close.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


