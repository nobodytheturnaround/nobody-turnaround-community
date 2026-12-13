// ==== CookItemSlot$$Init @ 1806c8de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__Init(CookItemSlot_o *__this,SpriteLoader_o *loader,
                       UnityEngine_RectTransform_o *rect,MethodInfo *method)

{
  (__this->fields).spriteLoader = loader;
  (__this->fields).container = rect;
  CookItemSlot__ShowData(__this,(MethodInfo *)0x0);
  return;
}


// ==== CookItemSlot$$SetData @ 1806c8df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__SetData(CookItemSlot_o *__this,CookItem_o *ci,MethodInfo *method)

{
  (__this->fields).cookItem = ci;
  CookItemSlot__ShowData(__this,(MethodInfo *)0x0);
  return;
}


// ==== CookItemSlot$$ShowData @ 1806c8e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__ShowData(CookItemSlot_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  CookItem_o *pCVar2;
  SpriteLoader_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_String_o *spriteName;
  int32_t local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1381c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40fe = '\x01';
  }
  pUVar1 = (__this->fields).icon;
  if ((__this->fields).cookItem == (CookItem_o *)0x0) {
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar1);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806c8fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,0);
        return;
      }
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,1);
      pCVar2 = (__this->fields).cookItem;
      if (pCVar2 != (CookItem_o *)0x0) {
        local_res8[0] = (pCVar2->fields).id;
        uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
        spriteName = (System_String_o *)System_String__Concat(STR_Veg__26d6728,uVar5,0);
        __this_00 = (__this->fields).spriteLoader;
        if (__this_00 != (SpriteLoader_o *)0x0) {
          SpriteLoader__LoadSprite(__this_00,(__this->fields).icon,spriteName,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookItemSlot$$OnClick @ 1806c9020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__OnClick(CookItemSlot_o *__this,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13804 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ff = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)(__this->fields).onSelect;
  if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (__this_00,(Il2CppObject *)__this,Method_System_Action<CookItemSlot>_Invoke__);
  return;
}


// ==== CookItemSlot$$OnDrag @ 1806c90b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__OnDrag
               (CookItemSlot_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  UnityEngine_Camera_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 local_res8;
  UnityEngine_Vector3_Fields local_68;
  undefined1 local_58 [8];
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c4129 == '\0') {
    local_58 = (undefined1  [8])0x0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1380c + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4129 = '\x01';
  }
  local_res8._0_4_ = 0.0;
  local_res8._4_4_ = 0.0;
  pUVar5 = (__this->fields).uiCamera;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar5,0,0);
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    if (cVar3 != '\0') {
      uVar4 = UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(eventData,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(uVar4,0,0);
      if (cVar3 != '\0') {
        pUVar5 = (UnityEngine_Camera_o *)
                 UnityEngine_EventSystems_PointerEventData__get_pressEventCamera(eventData,0);
        (__this->fields).uiCamera = pUVar5;
      }
    }
    if ((eventData->fields)._dragging_k__BackingField == false) {
      return;
    }
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_68.z = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ac8 = pcVar6;
    }
    (*DAT_1826d4ac8)(&local_68);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    if (lVar7 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar6 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cabe8 = pcVar6;
      }
      lVar7 = (*DAT_1826cabe8)(lVar7);
      if (lVar7 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar6 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cabe8 = pcVar6;
        }
        plVar8 = (longlong *)(*DAT_1826cabe8)(lVar7);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        uVar4 = local_68._0_8_;
        pUVar5 = (__this->fields).uiCamera;
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        plVar9 = (longlong *)0x0;
        if ((plVar8 != (longlong *)0x0) &&
           ((UnityEngine_RectTransform_c *)*plVar8 == UnityEngine_RectTransform_TypeInfo)) {
          plVar9 = plVar8;
        }
        UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                  (plVar9,uVar4,pUVar5,&local_res8,0);
        pUVar1 = (__this->fields).dragObj;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Equality(pUVar1,0);
        uVar4 = local_res8;
        if (cVar3 != '\0') {
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar2 = local_res8;
          local_50 = local_50 & 0xffffffff00000000;
          local_res8._0_4_ = (float)uVar4;
          local_res8._4_4_ = SUB84(uVar4,4);
          local_68.x = (float)local_res8;
          local_68.y = local_res8._4_4_;
          local_68.z = 0.0;
          local_res8 = uVar2;
          CookItemSlot__CreateDragObject
                    (__this,(UnityEngine_Vector3_o *)&local_68,(MethodInfo *)0x0);
        }
        pUVar1 = (__this->fields).dragObj;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar1);
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar2 = local_res8;
          local_res8._0_4_ = (float)uVar4;
          local_res8._4_4_ = SUB84(uVar4,4);
          local_68.x = (float)local_res8;
          local_68.y = local_res8._4_4_;
          local_68.z = 0.0;
          local_res8 = uVar2;
          if (lVar7 != 0) {
            local_res8._0_4_ = (float)uVar4;
            local_res8._4_4_ = SUB84(uVar4,4);
            local_58._0_4_ = (float)local_res8;
            local_58._4_4_ = local_res8._4_4_;
            local_50 = local_50 & 0xffffffff00000000;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar4 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ca9c0 = pcVar6;
            }
            (*DAT_1826ca9c0)(lVar7,local_58);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookItemSlot$$CreateDragObject @ 1806c9510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__CreateDragObject
               (CookItemSlot_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_GameObject_o *pUVar6;
  undefined8 *puVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4128 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4128 = '\x01';
  }
  pUVar1 = (__this->fields).icon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    uVar3 = (*DAT_1826cda70)(pUVar1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cabe8 = pcVar2;
        }
        uVar5 = (*DAT_1826cabe8)(lVar4);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar6 = (UnityEngine_GameObject_o *)
                 UnityEngine_Object__Instantiate<object>
                           (uVar3,uVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
        (__this->fields).dragObj = pUVar6;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cbf40 = pcVar2;
          }
          lVar4 = (*DAT_1826cbf40)(pUVar6);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar7 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
          if (lVar4 != 0) {
            local_38 = *puVar7;
            local_30 = *(undefined4 *)(puVar7 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar3 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cae70 = pcVar2;
            }
            (*DAT_1826cae70)(lVar4,&local_38);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookItemSlot$$OnEndDrag @ 1806c97e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookItemSlot__OnEndDrag
               (CookItemSlot_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_Camera_o *pUVar3;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4106 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13814 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4106 = '\x01';
  }
  local_res8 = 0;
  pUVar1 = (__this->fields).dragObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar4 != '\0') {
    pUVar1 = (__this->fields).dragObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar1,0);
    (__this->fields).dragObj = (UnityEngine_GameObject_o *)0x0;
    local_38 = 0;
    uStack_30 = uStack_30 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4ac8 = pcVar5;
    }
    (*DAT_1826d4ac8)(&local_38);
    pUVar2 = (__this->fields).container;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar6 = local_38;
    pUVar3 = (__this->fields).uiCamera;
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
              (pUVar2,uVar6,pUVar3,&local_res8,0);
    pUVar2 = (__this->fields).container;
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) {
LAB_1806c9a32:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_38 = 0;
    uStack_30 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce680 = pcVar5;
    }
    (*DAT_1826ce680)(pUVar2,&local_38);
    if (((float)local_38 <= (float)local_res8) &&
       ((float)local_res8 < (float)uStack_30 + (float)local_38)) {
      if ((local_38._4_4_ <= local_res8._4_4_) &&
         (local_res8._4_4_ < uStack_30._4_4_ + local_38._4_4_)) {
        __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
                    (__this->fields).onSelect;
        if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0)
        goto LAB_1806c9a32;
        System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                  (__this_00,(Il2CppObject *)__this,Method_System_Action<CookItemSlot>_Invoke__);
      }
    }
  }
  return;
}


