// ==== ButtonTriggerPos$$Start @ 180877540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTriggerPos__Start(ButtonTriggerPos_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4adc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd630 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd634 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4adc = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18[0].x = 0.0;
  local_res18[0].y = 0.0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(lVar1,local_res18);
  (__this->fields).initPos.fields = local_res18[0];
  return;
}


// ==== ButtonTriggerPos$$OnPointerEnter @ 180877630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTriggerPos__OnPointerEnter
               (ButtonTriggerPos_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 uVar2;
  longlong lVar3;
  UnityEngine_Vector2_Fields local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4a9d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd620 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a9d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_showerM_270b398,(MethodInfo *)0x0);
  uVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  local_58 = (__this->fields).targetPos.fields;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_40 = local_40 & 0xffffffff00000000;
  local_50 = 0;
  lVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar2,&local_58,DAT_182365d78,0,0);
  if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0')) {
    *(undefined1 *)(lVar3 + 0x9c) = 1;
  }
  return;
}


// ==== ButtonTriggerPos$$OnPointerExit @ 1808777a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTriggerPos__OnPointerExit
               (ButtonTriggerPos_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  undefined8 uVar1;
  longlong lVar2;
  UnityEngine_Vector2_Fields local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4abb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd628 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd62c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4abb = '\x01';
  }
  uVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  local_58 = (__this->fields).initPos.fields;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_40 = local_40 & 0xffffffff00000000;
  local_50 = 0;
  lVar2 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar1,&local_58,DAT_182365d78,0,0);
  if (((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) && (*(char *)(lVar2 + 0x100) == '\0')) {
    *(undefined1 *)(lVar2 + 0x9c) = 1;
  }
  return;
}


