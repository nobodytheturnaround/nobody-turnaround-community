// ==== NoticeSingActionPanel$$ShowPanel @ 18090ca70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NoticeSingActionPanel__ShowPanel
               (NoticeSingActionPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  
  if (DAT_1826c4e4b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x351f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x351fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e4b = '\x01';
  }
  lVar6 = FUN_18011e230(NoticeSingActionPanel_<>c__DisplayClass5_0_TypeInfo);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).content;
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pIVar2 = objs->m_Items[0];
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      pIVar9 = (Il2CppObject *)0x0;
      if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo)) {
        pIVar9 = pIVar2;
      }
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pIVar9,(pUVar1->klass->vtable)._75_set_text.method);
      if ((uint)objs->max_length < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pIVar2 = objs->m_Items[1];
      if (lVar6 != 0) {
        pIVar9 = (Il2CppObject *)0x0;
        if ((pIVar2 != (Il2CppObject *)0x0) &&
           (pIVar2->klass == (Il2CppClass *)UnityEngine_Events_UnityAction_TypeInfo)) {
          pIVar9 = pIVar2;
        }
        *(Il2CppObject **)(lVar6 + 0x10) = pIVar9;
        pUVar3 = (__this->fields).confirmBtn;
        if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar4 = (pUVar3->fields).m_OnClick,
           pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
          pUVar3 = (__this->fields).confirmBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar4 = (pUVar3->fields).m_OnClick;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_NoticeSingActionPanel_<>c__DisplayClass5_0_<ShowPanel>b__0__;
            *(undefined8 *)(lVar7 + 0x10) =
                 *Method_NoticeSingActionPanel_<>c__DisplayClass5_0_<ShowPanel>b__0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar5;
            *(longlong *)(lVar7 + 0x20) = lVar6;
            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NoticeSingActionPanel.<>c__DisplayClass5_0$$<ShowPanel>b__0 @ 18090cc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NoticeSingActionPanel_<>c__DisplayClass5_0__<ShowPanel>b__0
               (NoticeSingActionPanel___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_TimerCallback_o *__this_02;
  
  if (DAT_1826c4e85 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5299c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e85 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__PopPanel(__this_01,(MethodInfo *)0x0);
      __this_02 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction;
      if (__this_02 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_02,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


