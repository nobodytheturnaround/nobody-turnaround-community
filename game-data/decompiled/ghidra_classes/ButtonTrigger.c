// ==== ButtonTrigger$$OnEnable @ 180876dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTrigger__OnEnable(ButtonTrigger_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_MaskableGraphic__o *pSVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c4ae2 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd638 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd63c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae2 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(lVar5);
    if ((iVar3 < 1) && ((__this->fields).isIncludeSelf == false)) {
      return;
    }
    if (__this != (ButtonTrigger_o *)0x0) {
      uVar6 = (**(code **)**(undefined8 **)
                            (Method_UnityEngine_Component_GetComponentsInChildren<MaskableGraphic>__
                            + 0x30))
                        (__this,0,(undefined8 *)
                                  **(undefined8 **)
                                    (
                                    Method_UnityEngine_Component_GetComponentsInChildren<MaskableGraphic>__
                                    + 0x30));
      pSVar7 = (System_Collections_Generic_List_MaskableGraphic__o *)
               System_Linq_Enumerable__ToList<object>
                         (uVar6,Method_System_Linq_Enumerable_ToList<MaskableGraphic>__);
      (__this->fields).components = pSVar7;
      if ((pSVar7 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0) &&
         (0 < (pSVar7->fields)._size)) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar7,0,Method_System_Collections_Generic_List<MaskableGraphic>_RemoveAt__);
      }
      if ((__this->fields).isIncludeSelf != false) {
        uVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<MaskableGraphic>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(uVar6,0,0);
        if (cVar2 != '\0') {
          pSVar7 = (__this->fields).components;
          uVar6 = UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<MaskableGraphic>__);
          if (pSVar7 == (System_Collections_Generic_List_MaskableGraphic__o *)0x0)
          goto LAB_180876fe8;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar7,uVar6,Method_System_Collections_Generic_List<MaskableGraphic>_Add__);
        }
      }
      pSVar7 = (__this->fields).components;
      if (pSVar7 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0) {
        if ((pSVar7->fields)._size < 1) {
          return;
        }
        lVar5 = 0x20;
        do {
          if ((pSVar7->fields)._size <= (int)uVar8) {
            return;
          }
          if (pSVar7 == (System_Collections_Generic_List_MaskableGraphic__o *)0x0) break;
          if ((uint)(pSVar7->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar1 = *(longlong **)((longlong)((pSVar7->fields)._items)->m_Items + lVar5 + -0x20);
          if (plVar1 == (longlong *)0x0) break;
          local_28._0_4_ = (__this->fields).normalColor.fields.r;
          local_28._4_4_ = (__this->fields).normalColor.fields.g;
          uStack_20._0_4_ = (__this->fields).normalColor.fields.b;
          uStack_20._4_4_ = (__this->fields).normalColor.fields.a;
          (**(code **)(*plVar1 + 0x2a0))(plVar1,&local_28,*(undefined8 *)(*plVar1 + 0x2a8));
          uVar8 = uVar8 + 1;
          lVar5 = lVar5 + 8;
          pSVar7 = (__this->fields).components;
        } while (pSVar7 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0);
      }
    }
  }
LAB_180876fe8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonTrigger$$OnPointerEnter @ 180877020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTrigger__OnPointerEnter
               (ButtonTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong lVar7;
  System_Collections_Generic_List_MaskableGraphic__o *pSVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c4a6c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd640 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd644 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a6c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    uVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(uVar4,0,0);
    if (cVar2 != '\0') {
      plVar5 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar5 == (longlong *)0x0) goto LAB_180877228;
      cVar2 = (**(code **)(*plVar5 + 0x2b0))(plVar5,*(undefined8 *)(*plVar5 + 0x2b8));
      if (cVar2 == '\0') {
        return;
      }
    }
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
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar6 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca918 = pcVar6;
      }
      iVar3 = (*DAT_1826ca918)(lVar7);
      if ((iVar3 < 1) && ((__this->fields).isIncludeSelf == false)) {
        return;
      }
      pSVar8 = (__this->fields).components;
      if (pSVar8 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0) {
        lVar7 = 0x20;
        do {
          if ((pSVar8->fields)._size <= (int)uVar9) {
            return;
          }
          if (pSVar8 == (System_Collections_Generic_List_MaskableGraphic__o *)0x0) break;
          if ((uint)(pSVar8->fields)._size <= uVar9) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          plVar5 = *(longlong **)((longlong)((pSVar8->fields)._items)->m_Items + lVar7 + -0x20);
          if (plVar5 == (longlong *)0x0) break;
          local_28._0_4_ = (__this->fields).triggerColor.fields.r;
          local_28._4_4_ = (__this->fields).triggerColor.fields.g;
          uStack_20._0_4_ = (__this->fields).triggerColor.fields.b;
          uStack_20._4_4_ = (__this->fields).triggerColor.fields.a;
          (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28,*(undefined8 *)(*plVar5 + 0x2a8));
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 8;
          pSVar8 = (__this->fields).components;
        } while (pSVar8 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0);
      }
    }
  }
LAB_180877228:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonTrigger$$OnPointerExit @ 180877260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTrigger__OnPointerExit
               (ButtonTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_MaskableGraphic__o *pSVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c4aa3 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd648 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd64c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa3 = '\x01';
  }
  uVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (cVar1 != '\0') {
    plVar4 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar4 == (longlong *)0x0) goto LAB_180877429;
    cVar1 = (**(code **)(*plVar4 + 0x2b0))(plVar4,*(undefined8 *)(*plVar4 + 0x2b8));
    if (cVar1 == '\0') {
      return;
    }
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(__this);
  if (lVar6 != 0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar2 = (*DAT_1826ca918)(lVar6);
    if ((iVar2 < 1) && ((__this->fields).isIncludeSelf == false)) {
      return;
    }
    pSVar7 = (__this->fields).components;
    if (pSVar7 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0) {
      lVar6 = 0x20;
      do {
        if ((pSVar7->fields)._size <= (int)uVar8) {
          return;
        }
        if (pSVar7 == (System_Collections_Generic_List_MaskableGraphic__o *)0x0) break;
        if ((uint)(pSVar7->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        plVar4 = *(longlong **)((longlong)((pSVar7->fields)._items)->m_Items + lVar6 + -0x20);
        if (plVar4 == (longlong *)0x0) break;
        local_28._0_4_ = (__this->fields).normalColor.fields.r;
        local_28._4_4_ = (__this->fields).normalColor.fields.g;
        uStack_20._0_4_ = (__this->fields).normalColor.fields.b;
        uStack_20._4_4_ = (__this->fields).normalColor.fields.a;
        (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
        uVar8 = uVar8 + 1;
        lVar6 = lVar6 + 8;
        pSVar7 = (__this->fields).components;
      } while (pSVar7 != (System_Collections_Generic_List_MaskableGraphic__o *)0x0);
    }
  }
LAB_180877429:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonTrigger$$.ctor @ 180877460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonTrigger___ctor(ButtonTrigger_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  System_Collections_Generic_List_MaskableGraphic__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd650 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a7a = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_MaskableGraphic__o *)
           FUN_18011e230(System_Collections_Generic_List<MaskableGraphic>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<MaskableGraphic>__ctor__);
  (__this->fields).components = pSVar4;
  fVar3 = _UNK_1823673cc;
  fVar2 = _UNK_1823673c8;
  fVar1 = _UNK_1823673c4;
  (__this->fields).normalColor.fields.r = _DAT_1823673c0;
  (__this->fields).normalColor.fields.g = fVar1;
  (__this->fields).normalColor.fields.b = fVar2;
  (__this->fields).normalColor.fields.a = fVar3;
  fVar3 = _UNK_18236763c;
  fVar2 = _UNK_182367638;
  fVar1 = _UNK_182367634;
  (__this->fields).triggerColor.fields.r = _DAT_182367630;
  (__this->fields).triggerColor.fields.g = fVar1;
  (__this->fields).triggerColor.fields.b = fVar2;
  (__this->fields).triggerColor.fields.a = fVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


