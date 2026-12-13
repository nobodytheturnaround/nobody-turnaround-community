// ==== UnityEngine.UI.CButton$$set_onEnter @ 180399830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CButton__set_onEnter
               (UnityEngine_UI_CButton_o *__this,UnityEngine_UI_Button_ButtonClickedEvent_o *value,
               MethodInfo *method)

{
  (__this->fields)._onEnter_k__BackingField = value;
  return;
}


// ==== UnityEngine.UI.CButton$$get_onExit @ 1807dfb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_ButtonClickedEvent_o *
UnityEngine_UI_CButton__get_onExit(UnityEngine_UI_CButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._onExit_k__BackingField;
}


// ==== UnityEngine.UI.CButton$$set_onExit @ 1807e5200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CButton__set_onExit
               (UnityEngine_UI_CButton_o *__this,UnityEngine_UI_Button_ButtonClickedEvent_o *value,
               MethodInfo *method)

{
  (__this->fields)._onExit_k__BackingField = value;
  return;
}


// ==== UnityEngine.UI.CButton$$get_onEnter @ 180a39900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Button_ButtonClickedEvent_o *
UnityEngine_UI_CButton__get_onEnter(UnityEngine_UI_CButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._onEnter_k__BackingField;
}


// ==== CButton$$SetText @ 180ae8a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CButton__SetText(CButton_o *__this,System_String_o *text,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  
  if (DAT_1826c5a62 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a62 = '\x01';
  }
  pUVar1 = (__this->fields).buttonText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0);
  if (cVar2 != '\0') {
    CExtension__SetText((__this->fields).buttonText,text,(MethodInfo *)0x0);
  }
  return;
}


// ==== CButton$$SetActiveSprite @ 180ae8b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CButton__SetActiveSprite(CButton_o *__this,bool isActive,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Image_array *pUVar3;
  char cVar4;
  longlong *plVar5;
  UnityEngine_Sprite_array *pUVar6;
  undefined8 uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c59a4 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xde3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a4 = '\x01';
  }
  (__this->fields).isActive = isActive;
  pUVar1 = (__this->fields).button;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar4 != '\0') {
    pUVar1 = (__this->fields).button;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ae8d61;
    UnityEngine_UI_Selectable__set_interactable(pUVar1,isActive,0);
  }
  pUVar2 = (__this->fields).buttonText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
  if (cVar4 != '\0') {
    local_28 = 0;
    uStack_20 = 0;
    cVar4 = FUN_181700870(&(__this->fields).activeTextColor,&local_28);
    if (cVar4 == '\0') {
      local_28 = 0;
      uStack_20 = 0;
      cVar4 = FUN_181700870(&(__this->fields).inActiveTextColor,&local_28);
      if (cVar4 == '\0') {
        pUVar2 = (__this->fields).buttonText;
        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ae8d61;
        plVar5 = (longlong *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar2,Method_UnityEngine_GameObject_GetComponent<Text>__);
        if (isActive) {
          fVar9 = (__this->fields).activeTextColor.fields.r;
          fVar10 = (__this->fields).activeTextColor.fields.g;
          fVar11 = (__this->fields).activeTextColor.fields.b;
          fVar12 = (__this->fields).activeTextColor.fields.a;
        }
        else {
          fVar9 = (__this->fields).inActiveTextColor.fields.r;
          fVar10 = (__this->fields).inActiveTextColor.fields.g;
          fVar11 = (__this->fields).inActiveTextColor.fields.b;
          fVar12 = (__this->fields).inActiveTextColor.fields.a;
        }
        if (plVar5 == (longlong *)0x0) goto LAB_180ae8d61;
        local_28 = CONCAT44(fVar10,fVar9);
        uStack_20 = CONCAT44(fVar12,fVar11);
        (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
      }
    }
  }
  pUVar3 = (__this->fields).images;
  while (pUVar3 != (UnityEngine_UI_Image_array *)0x0) {
    if ((int)pUVar3->max_length <= (int)uVar8) {
      return;
    }
    if (pUVar3 == (UnityEngine_UI_Image_array *)0x0) break;
    if ((uint)pUVar3->max_length <= uVar8) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (isActive) {
      pUVar6 = (__this->fields).activeSprites;
      if (pUVar6 == (UnityEngine_Sprite_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    else {
      pUVar6 = (__this->fields).inactiveSprites;
      if (pUVar6 == (UnityEngine_Sprite_array *)0x0) break;
      if ((uint)pUVar6->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if (pUVar3->m_Items[(int)uVar8] == (UnityEngine_UI_Image_o *)0x0) break;
    UnityEngine_UI_Image__set_sprite(pUVar3->m_Items[(int)uVar8],pUVar6->m_Items[(int)uVar8],0);
    uVar8 = uVar8 + 1;
    pUVar3 = (__this->fields).images;
  }
LAB_180ae8d61:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CButton$$.ctor @ 180ae8d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CButton___ctor(CButton_o *__this,MethodInfo *method)

{
  (__this->fields).isActive = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== UnityEngine.UI.CButton$$.ctor @ 180d399a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CButton___ctor(UnityEngine_UI_CButton_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c6db7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd668 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd66c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c6db7 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Button_ButtonClickedEvent_o *)
           FUN_18011e230(UnityEngine_UI_Button_ButtonClickedEvent_TypeInfo);
  (pUVar1->fields).super.m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).super.m_OnClick = pUVar1;
  if ((((UnityEngine_UI_Selectable_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_Selectable_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_Selectable___ctor(__this,0);
  return;
}


// ==== UnityEngine.UI.CButton$$OnPointerEnter @ 181cadc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CButton__OnPointerEnter
               (UnityEngine_UI_CButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_CButton_c *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  pUVar1 = __this->klass;
  (__this->fields).super.super._isPointerInside_k__BackingField = true;
  cVar3 = (*(pUVar1->vtable)._9_IsActive.methodPtr)(__this,(pUVar1->vtable)._9_IsActive.method);
  if (cVar3 != '\0') {
    cVar3 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                      (__this,(__this->klass->vtable)._24_IsInteractable.method);
    if (cVar3 != '\0') {
      uVar4 = UnityEngine_UI_Selectable__get_currentSelectionState(__this,0);
      (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
                (__this,(ulonglong)uVar4,0,(__this->klass->vtable)._26_DoStateTransition.method);
    }
  }
  pUVar2 = (__this->fields)._onEnter_k__BackingField;
  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
    iVar5 = UnityEngine_Events_UnityEventBase__GetPersistentEventCount(pUVar2,0);
    if (0 < iVar5) {
      pUVar2 = (__this->fields)._onEnter_k__BackingField;
      if (pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
      return;
    }
  }
  return;
}


// ==== UnityEngine.UI.CButton$$OnPointerExit @ 181cadd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CButton__OnPointerExit
               (UnityEngine_UI_CButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_CButton_c *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  pUVar1 = __this->klass;
  (__this->fields).super.super._isPointerInside_k__BackingField = false;
  cVar3 = (*(pUVar1->vtable)._9_IsActive.methodPtr)(__this,(pUVar1->vtable)._9_IsActive.method);
  if (cVar3 != '\0') {
    cVar3 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                      (__this,(__this->klass->vtable)._24_IsInteractable.method);
    if (cVar3 != '\0') {
      uVar4 = UnityEngine_UI_Selectable__get_currentSelectionState(__this,0);
      (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
                (__this,(ulonglong)uVar4,0,(__this->klass->vtable)._26_DoStateTransition.method);
    }
  }
  pUVar2 = (__this->fields)._onExit_k__BackingField;
  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
    iVar5 = UnityEngine_Events_UnityEventBase__GetPersistentEventCount(pUVar2,0);
    if (0 < iVar5) {
      pUVar2 = (__this->fields)._onExit_k__BackingField;
      if (pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
      return;
    }
  }
  return;
}


