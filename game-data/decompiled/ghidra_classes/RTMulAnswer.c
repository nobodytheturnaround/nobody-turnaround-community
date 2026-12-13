// ==== RTMulAnswer$$Start @ 181ced5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTMulAnswer__Start(RTMulAnswer_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5684 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b4c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5684 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar3,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar3 + 0xf8),0);
      lVar3 = *(longlong *)(lVar3 + 0xf8);
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar1 = Method_RTMulAnswer_OnClickBtn__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_RTMulAnswer_OnClickBtn__;
      *(undefined8 **)(lVar4 + 0x28) = puVar1;
      *(RTMulAnswer_o **)(lVar4 + 0x20) = __this;
      if (lVar3 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RTMulAnswer$$OnClickBtn @ 181ced700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RTMulAnswer__OnClickBtn(RTMulAnswer_o *__this,MethodInfo *method)

{
  int32_t i;
  RTTopicCom_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_TimerCallback_o *__this_01;
  System_String_o *pSVar2;
  
  __this_00 = (__this->fields).testCom;
  i = (__this->fields).rTChoiceAnswer;
  if (__this_00 != (RTTopicCom_o *)0x0) {
    if ((__this_00->fields).action != (UnityEngine_Events_UnityAction_o *)0x0) {
      if ((__this_00->fields).isTrue != false) {
        return;
      }
      RTTopicCom__ResetInit(__this_00,(MethodInfo *)0x0);
    }
    pUVar1 = (__this_00->fields).optionAnsText;
    (__this_00->fields).isTrue = true;
    (__this_00->fields).MulAnsVal = i;
    pSVar2 = RTTopicCom__GetMulOptionName(__this_00,i,(MethodInfo *)0x0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar2,(pUVar1->klass->vtable)._75_set_text.method);
      __this_01 = (FrameWork_TimerCallback_o *)(__this_00->fields).action;
      if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


