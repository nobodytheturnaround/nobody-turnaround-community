// ==== NightClock$$ShowPanel @ 180514d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightClock__ShowPanel(NightClock_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  
  if (DAT_1826c36af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34be4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36af = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).super.isLock = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_NightClock_<ShowPanel>b__1_0__;
    (pCallback->fields).super.super.method_ptr = *Method_NightClock_<ShowPanel>b__1_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_18236609c,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightClock$$<ShowPanel>b__1_0 @ 180514e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightClock__<ShowPanel>b__1_0(NightClock_o *__this,MethodInfo *method)

{
  (__this->fields).super.isLock = false;
  return;
}


