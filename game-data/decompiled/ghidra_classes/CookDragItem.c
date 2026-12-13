// ==== CookDragItem$$Init @ 1806c7460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__Init(CookDragItem_o *__this,SpriteLoader_o *loader,
                       UnityEngine_RectTransform_o *rect,MethodInfo *method)

{
  (__this->fields).spriteLoader = loader;
  (__this->fields).container = rect;
  return;
}


// ==== CookDragItem$$AddToUse @ 1806c7470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__AddToUse(CookDragItem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).useCount;
  *piVar1 = *piVar1 + 1;
  CookDragItem__ShowData(__this,(MethodInfo *)0x0);
  return;
}


// ==== CookDragItem$$ReturnBack @ 1806c7480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__ReturnBack(CookDragItem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c40f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f5 = '\x01';
  }
  piVar1 = &(__this->fields).useCount;
  *piVar1 = *piVar1 + -1;
  CookDragItem__ShowData(__this,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Choese_26de790,(MethodInfo *)0x0);
  return;
}


// ==== CookDragItem$$OnUse @ 1806c7530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__OnUse(CookDragItem_o *__this,MethodInfo *method)

{
  (__this->fields).useCount = 0;
  return;
}


// ==== CookDragItem$$SetData @ 1806c7540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__SetData(CookDragItem_o *__this,CookItem_o *ci,MethodInfo *method)

{
  (__this->fields).cookItem = ci;
  CookDragItem__ShowData(__this,(MethodInfo *)0x0);
  return;
}


// ==== CookDragItem$$ShowData @ 1806c7550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__ShowData(CookDragItem_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  CookItem_o *pCVar2;
  UnityEngine_UI_Text_o *pUVar3;
  SpriteLoader_o *__this_00;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar14;
  int local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c40fd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137b4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40fd = '\x01';
  }
  pCVar2 = (__this->fields).cookItem;
  if ((pCVar2 == (CookItem_o *)0x0) || ((pCVar2->fields).count - (__this->fields).useCount < 1)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(__this);
    if (lVar11 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar11,0);
      return;
    }
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(__this);
    if (lVar11 != 0) {
      UnityEngine_GameObject__SetActive(lVar11,1,0);
      pUVar3 = (__this->fields).textCount;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar9 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
      if (cVar9 != '\0') {
        pUVar3 = (__this->fields).textCount;
        pCVar2 = (__this->fields).cookItem;
        if (pCVar2 == (CookItem_o *)0x0) goto LAB_1806c7937;
        local_res8[0] = (pCVar2->fields).count - (__this->fields).useCount;
        uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar12 = System_String__Concat(uVar12,0);
        if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806c7937;
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                  (pUVar3,uVar12,(pUVar3->klass->vtable)._75_set_text.method);
      }
      pCVar2 = (__this->fields).cookItem;
      if (pCVar2 != (CookItem_o *)0x0) {
        local_res8[0] = (pCVar2->fields).id;
        uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
        pSVar13 = (System_String_o *)System_String__Concat(STR_Veg__26d6728,uVar12,0);
        __this_00 = (__this->fields).spriteLoader;
        if (__this_00 != (SpriteLoader_o *)0x0) {
          SpriteLoader__LoadSprite(__this_00,(__this->fields).icon,pSVar13,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).textName;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pCVar2 = (__this->fields).cookItem;
          if (pCVar2 != (CookItem_o *)0x0) {
            iVar1 = (pCVar2->fields).id;
            if (DAT_1826c40be == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13788 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1378c + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c40be = '\x01';
            }
            lVar11 = FUN_18011e230(CookDragItem_<>c__DisplayClass18_0_TypeInfo);
            if (lVar11 != 0) {
              *(int32_t *)(lVar11 + 0x10) = iVar1;
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)
                 ) {
                pSVar6 = (pFVar5->fields).ItemVegetablesConfigList;
                lVar14 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
                puVar8 = Method_CookDragItem_<>c__DisplayClass18_0_<GetVegeTableItem>b__0__;
                *(undefined8 *)(lVar14 + 0x10) =
                     *Method_CookDragItem_<>c__DisplayClass18_0_<GetVegeTableItem>b__0__;
                *(undefined8 **)(lVar14 + 0x28) = puVar8;
                *(longlong *)(lVar14 + 0x20) = lVar11;
                if ((pSVar6 != (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) &&
                   ((lVar11 = System_Collections_Generic_List<ulong>__Find(pSVar6,lVar14),
                    lVar11 != 0 &&
                    (pIVar7 = *(Il2CppObject **)(lVar11 + 0x20), pars != (System_Object_array *)0x0)
                    ))) {
                  if ((pIVar7 != (Il2CppObject *)0x0) &&
                     (lVar11 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  pars->m_Items[0] = pIVar7;
                  if ((__this_01 != (LanguageTools_o *)0x0) &&
                     (pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                     pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,pSVar13,(pUVar3->klass->vtable)._75_set_text.method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806c7937:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookDragItem$$GetVegeTableItem @ 1806c7990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemVegetablesConfig_o *
CookDragItem__GetVegeTableItem(CookDragItem_o *__this,int32_t id,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ItemVegetablesConfig_o *pIVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1378c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40be = '\x01';
  }
  lVar5 = FUN_18011e230(CookDragItem_<>c__DisplayClass18_0_TypeInfo);
  if (lVar5 != 0) {
    *(int32_t *)(lVar5 + 0x10) = id;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      pSVar3 = (pFVar2->fields).ItemVegetablesConfigList;
      lVar6 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
      puVar4 = Method_CookDragItem_<>c__DisplayClass18_0_<GetVegeTableItem>b__0__;
      *(undefined8 *)(lVar6 + 0x10) =
           *Method_CookDragItem_<>c__DisplayClass18_0_<GetVegeTableItem>b__0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar4;
      *(longlong *)(lVar6 + 0x20) = lVar5;
      if (pSVar3 != (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) {
        pIVar7 = (ItemVegetablesConfig_o *)
                 System_Collections_Generic_List<ulong>__Find
                           (pSVar3,lVar6,
                            Method_System_Collections_Generic_List<ItemVegetablesConfig>_Find__);
        return pIVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookDragItem$$OnClick @ 1806c7a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__OnClick(CookDragItem_o *__this,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4109 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4109 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Implicit(__this,0);
  if (cVar2 != '\0') {
    __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
                (__this->fields).onSelect;
    if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
              (__this_00,(Il2CppObject *)__this,Method_System_Action<CookDragItem>_Invoke__);
    pUVar1 = (__this->fields).dragObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar2 != '\0') {
      pUVar1 = (__this->fields).dragObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(pUVar1,0);
      (__this->fields).dragObj = (UnityEngine_GameObject_o *)0x0;
    }
  }
  return;
}


// ==== CookDragItem$$OnDrag @ 1806c7bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__OnDrag
               (CookDragItem_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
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
  
  if (DAT_1826c4107 == '\0') {
    local_58 = (undefined1  [8])0x0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1379c + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4107 = '\x01';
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
          CookDragItem__CreateDragObject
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


// ==== CookDragItem$$CreateDragObject @ 1806c8010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__CreateDragObject
               (CookDragItem_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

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
  
  if (DAT_1826c412d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13784 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c412d = '\x01';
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


// ==== CookDragItem$$OnEndDrag @ 1806c82e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookDragItem__OnEndDrag
               (CookDragItem_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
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
  
  if (DAT_1826c414e == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414e = '\x01';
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
LAB_1806c8532:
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
        goto LAB_1806c8532;
        System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                  (__this_00,(Il2CppObject *)__this,Method_System_Action<CookDragItem>_Invoke__);
      }
    }
  }
  return;
}


