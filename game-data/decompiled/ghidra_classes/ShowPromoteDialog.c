// ==== ShowPromoteDialog$$Show @ 181d654d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowPromoteDialog__Show(ShowPromoteDialog_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  Timer_Task_o *task;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5960 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5960 = '\x01';
  }
  if ((((ShowPromoteDialog_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ShowPromoteDialog_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  task = ShowPromoteDialog_<>c_TypeInfo->static_fields->__9__0_0;
  if (task == (Timer_Task_o *)0x0) {
    if ((((ShowPromoteDialog_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ShowPromoteDialog_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar1 = (Il2CppObject *)ShowPromoteDialog_<>c_TypeInfo->static_fields->__9;
    task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
    piVar2 = Method_ShowPromoteDialog_<>c_<Show>b__0_0__;
    (task->fields).super.super.method_ptr = *Method_ShowPromoteDialog_<>c_<Show>b__0_0__;
    (task->fields).super.super.method = (intptr_t)piVar2;
    (task->fields).super.super.m_target = pIVar1;
    ShowPromoteDialog_<>c_TypeInfo->static_fields->__9__0_0 = task;
  }
  Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,DAT_182365e74,task,(MethodInfo *)0x0);
  return;
}


// ==== ShowPromoteDialog.<>c$$.cctor @ 181d655f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowPromoteDialog_<>c___cctor(MethodInfo *method)

{
  ShowPromoteDialog___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5948 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5375c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5948 = '\x01';
  }
  pSVar1 = (ShowPromoteDialog___c_o *)FUN_18011e230(ShowPromoteDialog_<>c_TypeInfo);
  ShowPromoteDialog_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== ShowPromoteDialog.<>c$$<Show>b__0_0 @ 181d65670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShowPromoteDialog_<>c__<Show>b__0_0(ShowPromoteDialog___c_o *__this,MethodInfo *method)

{
  PromoteController_o *__this_00;
  DialogController_o *__this_01;
  Promote_o *pPVar1;
  Dialog_o *dialog;
  
  if (DAT_1826d58ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51394 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ee = '\x01';
  }
  __this_00 = PromoteController_TypeInfo->static_fields->instance;
  if (__this_00 != (PromoteController_o *)0x0) {
    pPVar1 = PromoteController__GetPromote(__this_00,1,(MethodInfo *)0x0);
    if (pPVar1 == (Promote_o *)0x0) {
      return;
    }
    __this_01 = DialogController_TypeInfo->static_fields->instance;
    if (__this_01 != (DialogController_o *)0x0) {
      dialog = DialogController__GetDialog(__this_01,1,(MethodInfo *)0x0);
      DialogController__ShowDialog(__this_01,dialog,0,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


