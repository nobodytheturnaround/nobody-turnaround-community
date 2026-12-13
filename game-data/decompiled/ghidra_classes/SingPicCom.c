// ==== SingPicCom$$Init @ 18074e2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingPicCom__Init(SingPicCom_o *__this,SingGameUIPanel_o *uipanel,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  intptr_t *piVar3;
  undefined8 *puVar4;
  SmallGamePointerEvent_o *pSVar5;
  System_Action_PointerEventData__o *pSVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4383 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4405c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4383 = '\x01';
  }
  (__this->fields).UIPanel = uipanel;
  pSVar5 = (SmallGamePointerEvent_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__);
  (__this->fields).OnEvent = pSVar5;
  pSVar6 = (System_Action_PointerEventData__o *)
           FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
  piVar3 = Method_SingPicCom_OnClick__;
  (pSVar6->fields).super.super.method_ptr = *Method_SingPicCom_OnClick__;
  (pSVar6->fields).super.super.method = (intptr_t)piVar3;
  (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
  if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
    (pSVar5->fields).OnClick = pSVar6;
    pUVar1 = (__this->fields).CheckBtn;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).CheckBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar4 = Method_SingPicCom_<Init>b__6_0__;
        *(undefined8 *)(lVar7 + 0x10) = *Method_SingPicCom_<Init>b__6_0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar4;
        *(SingPicCom_o **)(lVar7 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SingPicCom$$OnClick @ 18074e3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingPicCom__OnClick(SingPicCom_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData
                        ,MethodInfo *method)

{
  SingGameUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (SingGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SingGameUIPanel__OnClick(__this_00,(__this->fields).Index,(MethodInfo *)0x0);
  return;
}


// ==== SingPicCom$$<Init>b__6_0 @ 18074e410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SingPicCom__<Init>b__6_0(SingPicCom_o *__this,MethodInfo *method)

{
  SingGameUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (SingGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SingGameUIPanel__OnCheck(__this_00,(__this->fields).Index,(MethodInfo *)0x0);
  return;
}


