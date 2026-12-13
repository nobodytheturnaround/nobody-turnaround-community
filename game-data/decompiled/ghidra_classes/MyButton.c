// ==== MyButton$$Start @ 1804f2890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MyButton__Start(MyButton_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  MethodInfo *pMVar2;
  char cVar3;
  UnityEngine_UI_Button_o *pUVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b6 = '\x01';
  }
  pUVar4 = (UnityEngine_UI_Button_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Button>__);
  (__this->fields).button = pUVar4;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
  if (cVar3 == '\0') {
    return;
  }
  pUVar4 = (__this->fields).button;
  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar1 = (pUVar4->fields).m_OnClick;
    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    pMVar2 = (__this->klass->vtable)._5_OnButtonClick.method;
    *(Il2CppMethodPointer *)(lVar5 + 0x10) = pMVar2->methodPointer;
    *(MethodInfo **)(lVar5 + 0x28) = pMVar2;
    *(MyButton_o **)(lVar5 + 0x20) = __this;
    if (pUVar1 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MyButton$$OnButtonClick @ 1804f29a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MyButton__OnButtonClick(MyButton_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826c3715 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33f58 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3715 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
  return;
}


