// ==== CustomEventTrigger$$OnPointerEnter @ 18048daf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomEventTrigger__OnPointerEnter
               (CustomEventTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).EnterAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== CustomEventTrigger$$OnPointerExit @ 18048db10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomEventTrigger__OnPointerExit
               (CustomEventTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).ExitAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== CustomEventTrigger$$OnPointerDown @ 18048db30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomEventTrigger__OnPointerDown
               (CustomEventTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).DownAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


