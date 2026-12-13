// ==== ProductionStaff$$OnInit @ 1806afff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff__OnInit(ProductionStaff_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Transform_o *pUVar3;
  ProductionItem_array *pPVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  intptr_t *piVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  ProductionItem_o *pPVar12;
  UnityEngine_Events_UnityAction_o *pUVar13;
  undefined8 uVar14;
  System_Collections_Generic_List_ProductionItem__o *pSVar15;
  int iVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar16 = 0;
  if (DAT_1826c4011 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4011 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar15 = (__this->fields).productionItems;
  if (pSVar15 != (System_Collections_Generic_List_ProductionItem__o *)0x0) {
    iVar9 = (pSVar15->fields)._size;
    if (0 < iVar9) {
      System_Array__Clear((pSVar15->fields)._items,0,iVar9,0);
      (pSVar15->fields)._size = 0;
    }
    while( true ) {
      piVar1 = &(pSVar15->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar3 = (__this->fields).productParent;
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ca918 = pcVar10;
      }
      iVar9 = (*DAT_1826ca918)(pUVar3);
      if (iVar9 <= iVar16) {
        pUVar5 = (__this->fields).closeBtn;
        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar6 = (pUVar5->fields).m_OnClick,
           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar5 = (__this->fields).closeBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar6 = (pUVar5->fields).m_OnClick;
            if ((((ProductionStaff_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((ProductionStaff_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar13 = ProductionStaff_<>c_TypeInfo->static_fields->__9__5_0;
            if (pUVar13 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((ProductionStaff_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((ProductionStaff_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar7 = (Il2CppObject *)ProductionStaff_<>c_TypeInfo->static_fields->__9;
              pUVar13 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar8 = Method_ProductionStaff_<>c_<OnInit>b__5_0__;
              (pUVar13->fields).super.super.method_ptr =
                   *Method_ProductionStaff_<>c_<OnInit>b__5_0__;
              (pUVar13->fields).super.super.method = (intptr_t)piVar8;
              (pUVar13->fields).super.super.m_target = pIVar7;
              ProductionStaff_<>c_TypeInfo->static_fields->__9__5_0 = pUVar13;
            }
            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar13,0);
              return;
            }
          }
        }
        break;
      }
      pSVar15 = (__this->fields).productionItems;
      pUVar3 = (__this->fields).productParent;
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cac48 = pcVar10;
      }
      lVar11 = (*DAT_1826cac48)(pUVar3,iVar16);
      if (lVar11 == 0) break;
      pPVar12 = (ProductionItem_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar11,Method_UnityEngine_Component_GetComponent<ProductionItem>__);
      if ((pSVar15 == (System_Collections_Generic_List_ProductionItem__o *)0x0) ||
         (pPVar4 = (pSVar15->fields)._items, pPVar4 == (ProductionItem_array *)0x0)) break;
      iVar9 = (pSVar15->fields)._size;
      if (iVar9 == (int)pPVar4->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<ProductionItem>_Add__ + 0x18) + 0xc0
                      ) + 0x60))(pSVar15,iVar9 + 1);
      }
      pPVar4 = (pSVar15->fields)._items;
      uVar2 = (pSVar15->fields)._size;
      (pSVar15->fields)._size = uVar2 + 1;
      if (pPVar4 == (ProductionItem_array *)0x0) break;
      if ((uint)pPVar4->max_length <= uVar2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pPVar4->m_Items[(int)uVar2] = pPVar12;
      iVar16 = iVar16 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ProductionStaff$$HidePanel @ 1806b02d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff__HidePanel(ProductionStaff_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4014 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a698 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4014 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x75,(MethodInfo *)0x0);
  return;
}


// ==== ProductionStaff$$ShowPanel @ 1806b0380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff__ShowPanel
               (ProductionStaff_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4074 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4074 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Paper_2722b30,(MethodInfo *)0x0);
  (__this->fields).isUpdate = true;
  return;
}


// ==== ProductionStaff$$Update @ 1806b0440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff__Update(ProductionStaff_o *__this,MethodInfo *method)

{
  uint uVar1;
  ProductionItem_o *__this_00;
  float fVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_ProductionItem__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  uVar9 = 0;
  if (DAT_1826c4008 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6b4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4008 = '\x01';
  }
  if ((__this->fields).isUpdate == false) {
    return;
  }
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar11 = (float)(*DAT_1826cb4a8)();
  fVar3 = DAT_182366b10;
  fVar2 = DAT_182366698;
  fVar11 = fVar11 * DAT_1823666f8;
  pSVar8 = (__this->fields).productionItems;
  if (pSVar8 != (System_Collections_Generic_List_ProductionItem__o *)0x0) {
    lVar10 = 0x20;
    while( true ) {
      if ((pSVar8->fields)._size <= (int)uVar9) {
        return;
      }
      if (pSVar8 == (System_Collections_Generic_List_ProductionItem__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) {
LAB_1806b0804:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar5 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(lVar5);
      pSVar8 = (__this->fields).productionItems;
      if (pSVar8 == (System_Collections_Generic_List_ProductionItem__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_1806b0804;
      lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar6 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar6 = (*DAT_1826cdc30)(lVar6);
      if (lVar6 == 0) break;
      local_88 = 0;
      local_80 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb250 = pcVar4;
      }
      (*DAT_1826cb250)(lVar6,&local_88);
      fVar12 = local_88._4_4_ + fVar11;
      if (lVar5 == 0) break;
      local_78 = 0x44258000;
      local_70 = 0;
      local_74 = fVar12;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca9c0 = pcVar4;
      }
      (*DAT_1826ca9c0)(lVar5,&local_78);
      pSVar8 = (__this->fields).productionItems;
      if (pSVar8 == (System_Collections_Generic_List_ProductionItem__o *)0x0) break;
      uVar1 = (pSVar8->fields)._size;
      if (uVar9 == uVar1 - 1) {
        if (uVar1 <= uVar9) goto LAB_1806b0804;
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar5 == 0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0),
           lVar5 == 0)) break;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb250 = pcVar4;
        }
        (*DAT_1826cb250)(lVar5,&local_68);
        if (fVar2 <= local_68._4_4_) {
          (__this->fields).isUpdate = false;
        }
      }
      pSVar8 = (__this->fields).productionItems;
      if (pSVar8 == (System_Collections_Generic_List_ProductionItem__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_1806b0804;
      lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar5 == 0) break;
      if (*(char *)(lVar5 + 0x21) == '\0') {
        lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0);
        if (lVar5 == 0) break;
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb250 = pcVar4;
        }
        (*DAT_1826cb250)(lVar5);
        if (fVar3 <= local_58._4_4_) {
          pSVar8 = (__this->fields).productionItems;
          if (pSVar8 == (System_Collections_Generic_List_ProductionItem__o *)0x0) break;
          if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_1806b0804;
          __this_00 = *(ProductionItem_o **)
                       ((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
          if (__this_00 == (ProductionItem_o *)0x0) break;
          ProductionItem__EnableAnim(__this_00,(MethodInfo *)0x0);
        }
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pSVar8 = (__this->fields).productionItems;
      if (pSVar8 == (System_Collections_Generic_List_ProductionItem__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ProductionStaff$$.ctor @ 1806b08c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff___ctor(ProductionStaff_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ProductionItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4075 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4075 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ProductionItem__o *)
           FUN_18011e230(System_Collections_Generic_List<ProductionItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ProductionItem>__ctor__);
  (__this->fields).productionItems = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ProductionStaff.<>c$$.cctor @ 1806b0970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff_<>c___cctor(MethodInfo *method)

{
  ProductionStaff___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4051 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4051 = '\x01';
  }
  pPVar1 = (ProductionStaff___c_o *)FUN_18011e230(ProductionStaff_<>c_TypeInfo);
  ProductionStaff_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== ProductionStaff.<>c$$<OnInit>b__5_0 @ 1806b09f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionStaff_<>c__<OnInit>b__5_0(ProductionStaff___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4001 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4001 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0xb,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


