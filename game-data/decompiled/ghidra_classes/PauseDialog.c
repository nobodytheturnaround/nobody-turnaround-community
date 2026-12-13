// ==== PauseDialog$$Start @ 1806380f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseDialog__Start(PauseDialog_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  intptr_t *piVar2;
  System_Action_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e5b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3861c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5b = '\x01';
  }
  Dialog__Start((Dialog_o *)__this,(MethodInfo *)0x0);
  pSVar3 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar2 = Method_PauseDialog_MenuClick__;
  (pSVar3->fields).super.super.method_ptr = *Method_PauseDialog_MenuClick__;
  (pSVar3->fields).super.super.method = (intptr_t)piVar2;
  (pSVar3->fields).super.super.m_target = (Il2CppObject *)__this;
  (__this->fields).super.onYesClick = pSVar3;
  pSVar3 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar2 = Method_PauseDialog_ContinueClick__;
  (pSVar3->fields).super.super.method_ptr = *Method_PauseDialog_ContinueClick__;
  (pSVar3->fields).super.super.method = (intptr_t)piVar2;
  (pSVar3->fields).super.super.m_target = (Il2CppObject *)__this;
  (__this->fields).super.onNoClick = pSVar3;
  pUVar1 = (__this->fields).music;
  if ((Music_TypeInfo->static_fields->instance != (Music_o *)0x0) &&
     (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0)) {
    UnityEngine_UI_Toggle__Set(pUVar1,1,1,0);
    pUVar1 = (__this->fields).sound;
    if ((Sound_TypeInfo->static_fields->instance != (Sound_o *)0x0) &&
       (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0)) {
      UnityEngine_UI_Toggle__Set(pUVar1,1,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PauseDialog$$GotoMenu @ 180638220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseDialog__GotoMenu(PauseDialog_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e86 = '\x01';
  }
  PauseDialog__SaveSetting(__this,(MethodInfo *)0x0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) == 0) || ((CUtils_TypeInfo->_2).cctor_finished != 0)) {
    return;
  }
  FUN_180125050();
  return;
}


// ==== PauseDialog$$ContinueClick @ 1806382c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseDialog__ContinueClick(PauseDialog_o *__this,MethodInfo *method)

{
  PauseDialog__SaveSetting(__this,(MethodInfo *)0x0);
  return;
}


// ==== PauseDialog$$SaveSetting @ 1806382d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseDialog__SaveSetting(PauseDialog_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e69 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e69 = '\x01';
  }
  if (((((__this->fields).music == (UnityEngine_UI_Toggle_o *)0x0) ||
       (Music_TypeInfo->static_fields->instance == (Music_o *)0x0)) ||
      ((__this->fields).sound == (UnityEngine_UI_Toggle_o *)0x0)) ||
     (Sound_TypeInfo->static_fields->instance == (Sound_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return;
}


// ==== PauseDialog$$OnToggleChanged @ 180638380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseDialog__OnToggleChanged(PauseDialog_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c3e34 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38608 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e34 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  return;
}


