// ==== ScrollViewContent$$OnPointerClick @ 181d152d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ScrollViewContent__OnPointerClick
               (ScrollViewContent_o *__this,UnityEngine_EventSystems_PointerEventData_o *ped,
               MethodInfo *method)

{
  SnapScrollRect_o *__this_00;
  UnityEngine_Vector2_Fields UVar1;
  char cVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_res20;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d57ae == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4170c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ae = '\x01';
  }
  local_res20 = 0;
  uVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (ped != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    UVar1 = (ped->fields)._position_k__BackingField.fields;
    uVar5 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(ped,0);
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                      (uVar4,UVar1,uVar5,&local_res20,0);
    if (cVar2 == '\0') {
      return;
    }
    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar6 != 0) {
      fVar3 = (float)UnityEngine_RectTransform__get_sizeDelta(lVar6,0);
      __this_00 = (__this->fields).snapScroll;
      if (__this_00 != (SnapScrollRect_o *)0x0) {
        SnapScrollRect__MoveToPage
                  (__this_00,(int)((float)local_res20 / (fVar3 / (float)(__this->fields).numItems)),
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


