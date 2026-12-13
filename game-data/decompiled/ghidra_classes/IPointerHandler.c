// ==== IPointerHandler$$OnPointerDown @ 18064d3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IPointerHandler__OnPointerDown
               (IPointerHandler_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  
  if (DAT_1826c3f14 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x281d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x281d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f14 = '\x01';
  }
  if ((__this->fields).DownAction == (System_Action_o *)0x0) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).DownAction;
    if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IPointerHandler$$OnPointerEnter @ 18064d4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IPointerHandler__OnPointerEnter
               (IPointerHandler_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  
  if (DAT_1826c3eee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x281d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x281dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eee = '\x01';
  }
  if ((__this->fields).EnterAction == (System_Action_o *)0x0) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).EnterAction;
    if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IPointerHandler$$OnPointerUp @ 18064d560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IPointerHandler__OnPointerUp
               (IPointerHandler_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).UpAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


