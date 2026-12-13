// ==== UIEraser$$Hide @ 180991170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__Hide(UIEraser_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_o local_res8 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5101 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5101 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res8[0] = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  iVar1 = (__this->fields).cursorMode;
  if (DAT_1826ce3f8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce3f8 = pcVar2;
  }
  (*DAT_1826ce3f8)(0,local_res8,iVar1);
  return;
}


// ==== UIEraser$$Oninit @ 180991250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__Oninit(UIEraser_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_RectTransform_o *pUVar3;
  longlong lVar4;
  UnityEngine_Canvas_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5104 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5104 = '\x01';
  }
  pUVar1 = (__this->fields).guaAudioObject;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    (__this->fields).mRectTransform = pUVar3;
    uVar6 = STR_Canvas_2712ec8;
    if (DAT_1826cc5b8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc5b8 = pcVar2;
    }
    lVar4 = (*DAT_1826cc5b8)(uVar6);
    if (lVar4 != 0) {
      pUVar5 = (UnityEngine_Canvas_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar4);
      (__this->fields).canvas = pUVar5;
      UIEraser__onStart(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$onStart @ 1809913a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__onStart(UIEraser_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Texture2D_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50dc = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar1 != 0) {
    local_res20 = 0;
    if (DAT_1826ceea8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ceea8 = pcVar2;
    }
    (*DAT_1826ceea8)(lVar1,&local_res20);
    lVar1 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar1 != 0) {
      local_res18 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ceea8 = pcVar2;
      }
      (*DAT_1826ceea8)(lVar1,&local_res18);
      pUVar3 = (UnityEngine_Texture2D_o *)FUN_18011e230(UnityEngine_Texture2D_TypeInfo);
      UnityEngine_Texture2D___ctor(pUVar3,(int)(float)local_res20,(int)local_res18._4_4_,5,1,0);
      (__this->fields).texRender = pUVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$OnPointerDown @ 180991530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__OnPointerDown
               (UIEraser_o *__this,UnityEngine_EventSystems_PointerEventData_o *data,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Texture2D_o *pUVar2;
  UnityEngine_Vector2_Fields UVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_Fields local_res10 [3];
  UnityEngine_Vector2_Fields local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c5136 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5136 = '\x01';
  }
  if (data == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UVar3 = (data->fields)._position_k__BackingField.fields;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_40 = local_40 & 0xffffffff00000000;
  local_50 = 0;
  local_58 = UVar3;
  local_res10[0] =
       (UnityEngine_Vector2_Fields)
       UIEraser__ConvertSceneToUI(__this,(UnityEngine_Vector3_o *)&local_58,(MethodInfo *)0x0);
  (__this->fields).start.fields.x = local_res10[0].x;
  (__this->fields).start.fields.y = local_res10[0].y;
  (__this->fields).isMove = true;
  (__this->fields).end.fields.x = local_res10[0].x;
  (__this->fields).end.fields.y = local_res10[0].y;
  UIEraser__DrawSphere(__this,(UnityEngine_Vector2_o)local_res10[0],(MethodInfo *)0x0);
  local_res10[0] = (__this->fields).hotSpot.fields;
  pUVar2 = (__this->fields).cursorTexture;
  iVar1 = (__this->fields).cursorMode;
  if (DAT_1826ce3f8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce3f8 = pcVar4;
  }
  (*DAT_1826ce3f8)(pUVar2,local_res10,iVar1);
  return;
}


// ==== UIEraser$$OnPointerUp @ 1809916d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__OnPointerUp
               (UIEraser_o *__this,UnityEngine_EventSystems_PointerEventData_o *data,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_o local_res8;
  
  if (DAT_1826c50c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c6 = '\x01';
  }
  (__this->fields).isMove = false;
  if (data != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    UIEraser__OnMouseMove
              (__this,(UnityEngine_Vector2_o)(data->fields)._position_k__BackingField.fields,
               (MethodInfo *)0x0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    (__this->fields).start.fields.x = local_res8.fields.x;
    (__this->fields).start.fields.y = local_res8.fields.y;
    UIEraser__GetDrawRectValue(__this,(MethodInfo *)0x0);
    local_res8 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    iVar1 = (__this->fields).cursorMode;
    if (DAT_1826ce3f8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.Cursor::SetCursor_Injected(UnityEngine.Texture2D,UnityEngine.Vector2&,UnityEngine.CursorMode)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ce3f8 = pcVar3;
    }
    (*DAT_1826ce3f8)(0,&local_res8,iVar1);
    pUVar2 = (__this->fields).guaAudioObject;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$Update @ 180991870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__Update(UIEraser_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  UnityEngine_Vector2_Fields local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c5108 == '\0') {
    local_38.x = 0.0;
    local_38.y = 0.0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5108 = '\x01';
  }
  if ((__this->fields).isMove != false) {
    local_38.x = 0.0;
    local_38.y = 0.0;
    local_30 = local_30 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4ac8 = pcVar4;
    }
    (*DAT_1826d4ac8)(&local_38);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UIEraser__OnMouseMove(__this,(UnityEngine_Vector2_o)local_38,(MethodInfo *)0x0);
  }
  if ((__this->fields).isCloseGuaAudio != false) {
    fVar1 = (__this->fields).timetemp;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb4a8 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    fVar6 = fVar6 + fVar1;
    (__this->fields).timetemp = fVar6;
    if (DAT_182365d78 < fVar6) {
      pUVar2 = (__this->fields).guaAudioObject;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
LAB_180991a23:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar3 = (*DAT_1826cc9b8)(pUVar2);
      if (cVar3 != '\0') {
        pUVar2 = (__this->fields).guaAudioObject;
        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180991a23;
        UnityEngine_GameObject__SetActive(pUVar2,0,0);
        (__this->fields).isCloseGuaAudio = false;
        (__this->fields).timetemp = 0.0;
      }
    }
  }
  return;
}


// ==== UIEraser$$OnDisable @ 180991a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__OnDisable(UIEraser_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5111 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5111 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar1.fields.x;
  (__this->fields).start.fields.x = local_res8;
  fStackX_c = UVar1.fields.y;
  (__this->fields).start.fields.y = fStackX_c;
  (__this->fields).isMove = false;
  return;
}


// ==== UIEraser$$ConvertSceneToUI @ 180991b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UIEraser__ConvertSceneToUI(UIEraser_o *__this,UnityEngine_Vector3_o *posi,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Canvas_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_o UVar6;
  undefined8 uVar7;
  UnityEngine_Vector2_Fields local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c507e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5429c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c507e = '\x01';
  }
  local_res10.x = 0.0;
  local_res10.y = 0.0;
  pUVar1 = (__this->fields).mRectTransform;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar7._0_4_ = (posi->fields).x;
  uVar7._4_4_ = (posi->fields).y;
  pUVar2 = (__this->fields).canvas;
  if (pUVar2 == (UnityEngine_Canvas_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3f58 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Canvas::get_worldCamera()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Canvas::get_worldCamera()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d3f58 = pcVar4;
  }
  uVar5 = (*DAT_1826d3f58)(pUVar2);
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                    (pUVar1,uVar7,uVar5,&local_res10,0);
  if (cVar3 != '\0') {
    return (UnityEngine_Vector2_o)local_res10;
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar6 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  return (UnityEngine_Vector2_o)UVar6.fields;
}


// ==== UIEraser$$OnMouseMove @ 180991ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__OnMouseMove(UIEraser_o *__this,UnityEngine_Vector2_o position,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  bool bVar3;
  char cVar4;
  UnityEngine_Vector2_o UVar5;
  float local_res8;
  float fStackX_c;
  UnityEngine_Vector2_o local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c5105 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5105 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_20 = local_20 & 0xffffffff00000000;
  local_30 = 0.0;
  local_38.fields = position.fields;
  UVar5 = UIEraser__ConvertSceneToUI(__this,(UnityEngine_Vector3_o *)&local_38,(MethodInfo *)0x0);
  local_res8 = UVar5.fields.x;
  (__this->fields).end.fields.x = local_res8;
  fStackX_c = UVar5.fields.y;
  (__this->fields).end.fields.y = fStackX_c;
  local_res8 = (__this->fields).start.fields.x - local_res8;
  fStackX_c = (__this->fields).start.fields.y - fStackX_c;
  if (DAT_182365c3c <= fStackX_c * fStackX_c + local_res8 * local_res8) {
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar5 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    local_res8 = UVar5.fields.x;
    if (((__this->fields).start.fields.x != local_res8) ||
       (fStackX_c = UVar5.fields.y, (__this->fields).start.fields.y != fStackX_c)) {
      bVar3 = UIEraser__DrawSphere
                        (__this,(UnityEngine_Vector2_o)(__this->fields).end.fields,(MethodInfo *)0x0
                        );
      if (bVar3) {
        (__this->fields).isCloseGuaAudio = false;
        (__this->fields).timetemp = 0.0;
        pUVar2 = (__this->fields).guaAudioObject;
        if (pUVar2 == (UnityEngine_GameObject_o *)0x0) {
LAB_180991e74:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar4 = UnityEngine_GameObject__get_activeSelf(pUVar2,0);
        if (cVar4 == '\0') {
          pUVar2 = (__this->fields).guaAudioObject;
          if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180991e74;
          UnityEngine_GameObject__SetActive(pUVar2,1,0);
        }
      }
      fVar1 = (__this->fields).end.fields.y;
      (__this->fields).start.fields.x = (__this->fields).end.fields.x;
      (__this->fields).start.fields.y = fVar1;
      return;
    }
  }
  (__this->fields).isCloseGuaAudio = true;
  return;
}


// ==== UIEraser$$Reset @ 180991e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__Reset(UIEraser_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  UnityEngine_Texture2D_o *pUVar6;
  int iVar7;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5133 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5133 = '\x01';
  }
  iVar7 = 0;
  pUVar6 = (__this->fields).texRender;
  if (pUVar6 != (UnityEngine_Texture2D_o *)0x0) {
    while( true ) {
      iVar2 = (*(pUVar6->klass->vtable)._4_get_width.methodPtr)
                        (pUVar6,(pUVar6->klass->vtable)._4_get_width.method);
      if (iVar2 <= iVar7) break;
      iVar2 = 0;
      while( true ) {
        pUVar6 = (__this->fields).texRender;
        if (pUVar6 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992018;
        iVar3 = (*(pUVar6->klass->vtable)._6_get_height.methodPtr)
                          (pUVar6,(pUVar6->klass->vtable)._6_get_height.method);
        pUVar6 = (__this->fields).texRender;
        if (iVar3 <= iVar2) break;
        if (pUVar6 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992018;
        puVar4 = (undefined8 *)UnityEngine_Texture2D__GetPixel(&local_28,pUVar6,iVar7,iVar2,0);
        local_38 = *puVar4;
        uStack_30 = (undefined4)puVar4[1];
        _uStack_30 = CONCAT44(0x3f800000,uStack_30);
        pUVar6 = (__this->fields).texRender;
        if (pUVar6 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992018;
        _uStack_30 = CONCAT44(0x3f800000,uStack_30);
        UnityEngine_Texture2D__SetPixel(pUVar6,iVar7,iVar2,&local_38,0);
        iVar2 = iVar2 + 1;
      }
      iVar7 = iVar7 + 1;
      if (pUVar6 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992018;
    }
    pUVar6 = (__this->fields).texRender;
    if (pUVar6 != (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Texture2D__Apply(pUVar6,1,0,0);
      pUVar1 = (__this->fields).image;
      if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
         (lVar5 = (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                            (pUVar1,(pUVar1->klass->vtable)._32_get_material.method), lVar5 != 0)) {
        UnityEngine_Material__SetTexture(lVar5,STR__RendTex_26ee1b8,(__this->fields).texRender,0);
        return;
      }
    }
  }
LAB_180992018:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$GetDrawRectValue @ 180992020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__GetDrawRectValue(UIEraser_o *__this,MethodInfo *method)

{
  ScratchcardPanel_o *pSVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  UnityEngine_Texture2D_o *pUVar7;
  int iVar8;
  int iVar9;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  longlong *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ScratchcardPanel_o *local_40;
  undefined8 local_38;
  
  pUVar7 = (__this->fields).texRender;
  if (pUVar7 != (UnityEngine_Texture2D_o *)0x0) {
    iVar2 = (*(pUVar7->klass->vtable)._4_get_width.methodPtr)
                      (pUVar7,(pUVar7->klass->vtable)._4_get_width.method);
    pUVar7 = (__this->fields).texRender;
    if (pUVar7 != (UnityEngine_Texture2D_o *)0x0) {
      iVar3 = (*(pUVar7->klass->vtable)._6_get_height.methodPtr)
                        (pUVar7,(pUVar7->klass->vtable)._6_get_height.method);
      iVar9 = 0;
      iVar8 = 0;
      pUVar7 = (__this->fields).texRender;
      if (pUVar7 != (UnityEngine_Texture2D_o *)0x0) {
        while (iVar4 = (*(pUVar7->klass->vtable)._4_get_width.methodPtr)
                                 (pUVar7,(pUVar7->klass->vtable)._4_get_width.method), iVar8 < iVar4
              ) {
          iVar4 = 0;
          while( true ) {
            pUVar7 = (__this->fields).texRender;
            if (pUVar7 == (UnityEngine_Texture2D_o *)0x0) goto LAB_18099227b;
            iVar5 = (*(pUVar7->klass->vtable)._6_get_height.methodPtr)
                              (pUVar7,(pUVar7->klass->vtable)._6_get_height.method);
            pUVar7 = (__this->fields).texRender;
            if (iVar5 <= iVar4) break;
            if (pUVar7 == (UnityEngine_Texture2D_o *)0x0) goto LAB_18099227b;
            lVar6 = UnityEngine_Texture2D__GetPixel(&local_88,pUVar7,iVar8,iVar4,0);
            if (*(float *)(lVar6 + 0xc) == 0.0) {
              iVar9 = iVar9 + 1;
            }
            iVar4 = iVar4 + 1;
          }
          iVar8 = iVar8 + 1;
          if (pUVar7 == (UnityEngine_Texture2D_o *)0x0) goto LAB_18099227b;
        }
        if ((float)iVar9 / (float)(iVar3 * iVar2) < _DAT_182365ed0) {
          return;
        }
        pSVar1 = (__this->fields).scratchpanel;
        if (pSVar1 != (ScratchcardPanel_o *)0x0) {
          if (DAT_1826c4f24 == '\0') {
            local_88 = (longlong *)0x0;
            uStack_80 = 0;
            uStack_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41400 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41404 + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4f24 = '\x01';
          }
          local_64 = 0;
          local_38 = 0;
          local_40 = pSVar1;
          lVar6 = System_Threading_Thread__get_CurrentThread(0);
          if (lVar6 != 0) {
            if (((*(longlong *)(lVar6 + 0x40) != 0) &&
                (local_60 = *(longlong **)(*(longlong *)(lVar6 + 0x40) + 0x18),
                local_60 != (longlong *)0x0)) ||
               (local_60 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
               local_60 != (longlong *)0x0)) {
              (**(code **)(*local_60 + 400))(local_60,*(undefined8 *)(*local_60 + 0x198));
            }
            uStack_80 = 0;
            uStack_78 = 0;
            uStack_70 = 0;
            uStack_58 = 0;
            local_50 = 0;
            uStack_48 = 0;
            local_68 = 0xffffffff;
            local_88 = local_60;
            FUN_181c9f6d0(&local_88,&local_68,
                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ScratchcardPanel_<GameOver>d__29>__
                         );
            return;
          }
        }
      }
    }
  }
LAB_18099227b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$Draw @ 180992290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser__Draw(UIEraser_o *__this,UnityEngine_Rect_o *rect,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Texture2D_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c510b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c510b = '\x01';
  }
  fVar1 = (rect->fields).m_XMin;
  iVar9 = (int)fVar1;
  iVar11 = (int)(fVar1 + (rect->fields).m_Width);
  if (iVar9 < iVar11) {
    fVar1 = (rect->fields).m_YMin;
    iVar10 = (int)fVar1;
    iVar8 = (int)(fVar1 + (rect->fields).m_Height);
    do {
      if (iVar10 < iVar8) {
        iVar7 = iVar10;
        if (iVar9 < 0) {
          return;
        }
        do {
          pUVar2 = (__this->fields).texRender;
          if (pUVar2 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992489;
          iVar4 = (*(pUVar2->klass->vtable)._4_get_width.methodPtr)
                            (pUVar2,(pUVar2->klass->vtable)._4_get_width.method);
          if (iVar4 < iVar9) {
            return;
          }
          if (iVar7 < 0) {
            return;
          }
          pUVar2 = (__this->fields).texRender;
          if (pUVar2 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992489;
          iVar4 = (*(pUVar2->klass->vtable)._6_get_height.methodPtr)
                            (pUVar2,(pUVar2->klass->vtable)._6_get_height.method);
          if (iVar4 < iVar7) {
            return;
          }
          pUVar2 = (__this->fields).texRender;
          if (pUVar2 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992489;
          puVar5 = (undefined4 *)UnityEngine_Texture2D__GetPixel(&local_38,pUVar2,iVar9,iVar7,0);
          local_48 = *puVar5;
          uStack_44 = puVar5[1];
          uStack_40 = puVar5[2];
          uStack_3c = 0;
          pUVar2 = (__this->fields).texRender;
          if (pUVar2 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992489;
          uStack_3c = 0;
          UnityEngine_Texture2D__SetPixel(pUVar2,iVar9,iVar7,&local_48,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar11);
  }
  pUVar2 = (__this->fields).texRender;
  if (pUVar2 != (UnityEngine_Texture2D_o *)0x0) {
    UnityEngine_Texture2D__Apply(pUVar2,1,0,0);
    pUVar3 = (__this->fields).image;
    if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
       (lVar6 = (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                          (pUVar3,(pUVar3->klass->vtable)._32_get_material.method), lVar6 != 0)) {
      UnityEngine_Material__SetTexture(lVar6,STR__RendTex_26ee1b8,(__this->fields).texRender,0);
      return;
    }
  }
LAB_180992489:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$DrawSphere @ 180992490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIEraser__DrawSphere(UIEraser_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_Texture2D_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  ulonglong uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  if (DAT_1826c512a == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542a4 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c512a = '\x01';
  }
  pUVar1 = (__this->fields).texRender;
  if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
    iVar7 = (*(pUVar1->klass->vtable)._4_get_width.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._4_get_width.method);
    local_res8 = pos.fields.x;
    fVar16 = (float)(iVar7 / 2 + (int)local_res8);
    pUVar1 = (__this->fields).texRender;
    if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
      iVar7 = (*(pUVar1->klass->vtable)._6_get_height.methodPtr)
                        (pUVar1,(pUVar1->klass->vtable)._6_get_height.method);
      fStackX_c = pos.fields.y;
      fVar17 = (float)(iVar7 / 2 + (int)fStackX_c);
      if (fVar16 < 0.0) {
LAB_180992888:
        (__this->fields).isCloseGuaAudio = true;
        return false;
      }
      pUVar1 = (__this->fields).texRender;
      if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
        iVar7 = (*(pUVar1->klass->vtable)._4_get_width.methodPtr)
                          (pUVar1,(pUVar1->klass->vtable)._4_get_width.method);
        if (((float)iVar7 < fVar16) || (fVar17 < 0.0)) goto LAB_180992888;
        pUVar1 = (__this->fields).texRender;
        if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
          iVar7 = (*(pUVar1->klass->vtable)._6_get_height.methodPtr)
                            (pUVar1,(pUVar1->klass->vtable)._6_get_height.method);
          fVar5 = DAT_182366598;
          uVar4 = DAT_18236609c;
          if ((float)iVar7 < fVar17) goto LAB_180992888;
          iVar7 = -(__this->fields).brushScale;
          if (iVar7 <= (__this->fields).brushScale) {
            iVar13 = (int)fVar16 + iVar7;
            do {
              if (-1 < iVar13) {
                pUVar1 = (__this->fields).texRender;
                if (pUVar1 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992890;
                iVar8 = (*(pUVar1->klass->vtable)._4_get_width.methodPtr)
                                  (pUVar1,(pUVar1->klass->vtable)._4_get_width.method);
                if ((iVar13 < iVar8) &&
                   (iVar8 = -(__this->fields).brushScale, iVar8 <= (__this->fields).brushScale)) {
                  iVar12 = (int)fVar17 + iVar8;
                  do {
                    if (-1 < iVar12) {
                      pUVar1 = (__this->fields).texRender;
                      if (pUVar1 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992890;
                      iVar9 = (*(pUVar1->klass->vtable)._6_get_height.methodPtr)
                                        (pUVar1,(pUVar1->klass->vtable)._6_get_height.method);
                      if (iVar12 < iVar9) {
                        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        fVar16 = (float)FUN_180254220();
                        fVar14 = (float)FUN_180254220();
                        fVar15 = (float)FUN_180254220();
                        if (fVar16 + fVar14 <= fVar15) {
                          pUVar1 = (__this->fields).texRender;
                          if (pUVar1 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992890;
                          puVar10 = (undefined8 *)
                                    UnityEngine_Texture2D__GetPixel
                                              (&local_98,pUVar1,iVar13,iVar12,0);
                          uVar3 = *puVar10;
                          uStack_b0 = puVar10[1];
                          local_a8 = uVar3;
                          uStack_a0 = uStack_b0;
                          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar6 = UnityEngine_Mathf__Approximately();
                          if (cVar6 == '\0') {
                            iVar9 = (__this->fields).brushScale;
                            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            fVar15 = (float)FUN_180254220((float)iVar9 - fVar5,uVar4);
                            if (fVar15 < fVar16 + fVar14) {
                              iVar9 = UnityEngine_Random__RandomRangeInt(0,2);
                              if (iVar9 != 0) goto LAB_1809927e6;
                            }
                            uStack_b0 = uStack_b0 & 0xffffffff;
                            pUVar1 = (__this->fields).texRender;
                            if (pUVar1 == (UnityEngine_Texture2D_o *)0x0) goto LAB_180992890;
                            uStack_a0 = uStack_b0;
                            local_a8 = uVar3;
                            UnityEngine_Texture2D__SetPixel(pUVar1,iVar13,iVar12,&local_a8,0);
                          }
                        }
                      }
                    }
LAB_1809927e6:
                    iVar8 = iVar8 + 1;
                    iVar12 = iVar12 + 1;
                  } while (iVar8 <= (__this->fields).brushScale);
                }
              }
              iVar7 = iVar7 + 1;
              iVar13 = iVar13 + 1;
            } while (iVar7 <= (__this->fields).brushScale);
          }
          pUVar1 = (__this->fields).texRender;
          if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
            UnityEngine_Texture2D__Apply(pUVar1,1,0,0);
            pUVar2 = (__this->fields).image;
            if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) &&
               (lVar11 = (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                                   (pUVar2,(pUVar2->klass->vtable)._32_get_material.method),
               lVar11 != 0)) {
              UnityEngine_Material__SetTexture
                        (lVar11,STR__RendTex_26ee1b8,(__this->fields).texRender,0);
              return true;
            }
          }
        }
      }
    }
  }
LAB_180992890:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIEraser$$.ctor @ 1809928a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEraser___ctor(UIEraser_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x542f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50df = '\x01';
  }
  (__this->fields).brushScale = 4;
  (__this->fields).cursorMode = 1;
  (__this->fields).hotSpot.fields.x = 40.0;
  (__this->fields).hotSpot.fields.y = 40.0;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar1.fields.x;
  (__this->fields).start.fields.x = local_res8;
  fStackX_c = UVar1.fields.y;
  (__this->fields).start.fields.y = fStackX_c;
  UVar1 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar1.fields.x;
  (__this->fields).end.fields.x = local_res8;
  fStackX_c = UVar1.fields.y;
  (__this->fields).end.fields.y = fStackX_c;
  UnityEngine_Component___ctor(__this,0);
  return;
}


