// ==== ButtonTriggerActiveObj$$OnPointerExit @ 180877520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTriggerActiveObj__OnPointerExit
               (ButtonTriggerActiveObj_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Extension__SetVisable((__this->fields).activeObj,false,(MethodInfo *)0x0);
  return;
}


// ==== ButtonTriggerActiveObj$$OnPointerEnter @ 180877530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTriggerActiveObj__OnPointerEnter
               (ButtonTriggerActiveObj_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Extension__SetVisable((__this->fields).activeObj,true,(MethodInfo *)0x0);
  return;
}


