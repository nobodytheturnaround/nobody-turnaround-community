// ==== ButtonLanguage$$OnPointerDown @ 180875d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonLanguage__OnPointerDown
               (ButtonLanguage_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  UnityEngine_Sprite_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ad3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad3 = '\x01';
  }
  pUVar2 = (__this->fields).onClick;
  if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180875e8f;
  iVar1 = (pFVar3->fields).CurLanguage;
  if (iVar1 == 1) {
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar5 == 0) goto LAB_180875e8f;
    pUVar6 = (__this->fields).ChinesePressedSprite;
LAB_180875e23:
    UnityEngine_UI_Image__set_sprite(lVar5,pUVar6,0);
  }
  else if (iVar1 == 2) {
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar5 == 0) goto LAB_180875e8f;
    pUVar6 = (__this->fields).EnglishPressedSprite;
    goto LAB_180875e23;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar4 = Method_ButtonLanguage_<OnPointerDown>b__4_0__;
    (pCallback->fields).super.super.method_ptr = *Method_ButtonLanguage_<OnPointerDown>b__4_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar4;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365d78,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180875e8f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonLanguage$$<OnPointerDown>b__4_0 @ 180875ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonLanguage__<OnPointerDown>b__4_0(ButtonLanguage_o *__this,MethodInfo *method)

{
  ButtonLanguage__PointerUp(__this,(MethodInfo *)0x0);
  return;
}


// ==== ButtonLanguage$$PointerUp @ 180875eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonLanguage__PointerUp(ButtonLanguage_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a73 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd5b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a73 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    iVar1 = (pFVar2->fields).CurLanguage;
    if (iVar1 == 1) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar3 != 0) {
        UnityEngine_UI_Image__set_sprite(lVar3,(__this->fields).ChineseHighlightedSprite,0);
        return;
      }
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar3 != 0) {
        UnityEngine_UI_Image__set_sprite(lVar3,(__this->fields).EnglishHighlightedSprite,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


