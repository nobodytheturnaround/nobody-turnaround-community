// ==== CookPanel$$OnInit @ 1806c9a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__OnInit(CookPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  CookItemSlot_o *__this_00;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 *puVar4;
  System_Collections_Generic_List_CookItem__o *pSVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  System_Collections_Generic_List_CookItemSlot__o *pSVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826c414d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1386c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c414d = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar5 = (System_Collections_Generic_List_CookItem__o *)
           FUN_18011e230(System_Collections_Generic_List<CookItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<CookItem>__ctor__);
  (__this->fields).cookItemsInSlosts = pSVar5;
  pSVar9 = (__this->fields).cookUseItems;
  if (pSVar9 != (System_Collections_Generic_List_CookItemSlot__o *)0x0) {
    lVar10 = 0x20;
    do {
      if ((pSVar9->fields)._size <= (int)uVar11) {
        pUVar3 = (__this->fields).cookAnim;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806c9bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar3,0);
          return;
        }
        break;
      }
      if (pSVar9 == (System_Collections_Generic_List_CookItemSlot__o *)0x0) break;
      if ((uint)(pSVar9->fields)._size <= uVar11) {
LAB_1806c9c1c:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar10 + -0x20);
      lVar6 = FUN_18011e230(System_Action<CookItemSlot>_TypeInfo);
      puVar4 = Method_CookPanel_CancleSelect__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_CookPanel_CancleSelect__;
      *(undefined8 **)(lVar6 + 0x28) = puVar4;
      *(CookPanel_o **)(lVar6 + 0x20) = __this;
      if (lVar1 == 0) break;
      *(longlong *)(lVar1 + 0x28) = lVar6;
      pSVar9 = (__this->fields).cookUseItems;
      if (pSVar9 == (System_Collections_Generic_List_CookItemSlot__o *)0x0) break;
      if ((uint)(pSVar9->fields)._size <= uVar11) goto LAB_1806c9c1c;
      __this_00 = *(CookItemSlot_o **)
                   ((longlong)((pSVar9->fields)._items)->m_Items + lVar10 + -0x20);
      pUVar2 = (__this->fields).itemsContainer;
      if (__this_00 == (CookItemSlot_o *)0x0) break;
      (__this_00->fields).spriteLoader = (__this->fields).spriteLoader;
      (__this_00->fields).container = pUVar2;
      CookItemSlot__ShowData(__this_00,(MethodInfo *)0x0);
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 8;
      pSVar9 = (__this->fields).cookUseItems;
    } while (pSVar9 != (System_Collections_Generic_List_CookItemSlot__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$CancleSelect @ 1806c9c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__CancleSelect(CookPanel_o *__this,CookItemSlot_o *cookDragItem,MethodInfo *method)

{
  uint uVar1;
  CookItem_o *pCVar2;
  System_Collections_Generic_List_CookItem__o *pSVar3;
  undefined8 *puVar4;
  System_Collections_Generic_List_CookDragItem__o *pSVar5;
  CookDragItem_array *pCVar6;
  longlong lVar7;
  CookDragItem_o *__this_00;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c412f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c412f = '\x01';
  }
  lVar9 = Method_System_Collections_Generic_List<CookItem>_Remove__;
  if (cookDragItem != (CookItemSlot_o *)0x0) {
    pCVar2 = (cookDragItem->fields).cookItem;
    if (pCVar2 == (CookItem_o *)0x0) {
      return;
    }
    pSVar3 = (__this->fields).cookItemsInSlosts;
    if (pSVar3 != (System_Collections_Generic_List_CookItem__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<CookItem>_Remove__ + 0x18) +
                  0xc0) + 0x110);
      iVar8 = (*(code *)*puVar4)(pSVar3,pCVar2,puVar4);
      if (-1 < iVar8) {
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar9 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar4)(pSVar3,iVar8,puVar4);
      }
      pSVar5 = (__this->fields).cookDragItems;
      if (pSVar5 != (System_Collections_Generic_List_CookDragItem__o *)0x0) {
        uVar1 = (pSVar5->fields)._size;
        lVar9 = 0x20;
        do {
          if ((int)uVar1 <= (int)uVar10) {
LAB_1806c9d76:
            CookPanel__RefreshCookUseItems(__this,(MethodInfo *)0x0);
            return;
          }
          if (uVar1 <= uVar10) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pCVar6 = (pSVar5->fields)._items;
          lVar7 = *(longlong *)((longlong)pCVar6->m_Items + lVar9 + -0x20);
          if (((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x38), lVar7 == 0)) ||
             (pCVar2 = (cookDragItem->fields).cookItem, pCVar2 == (CookItem_o *)0x0)) break;
          if (*(int *)(lVar7 + 0x10) == (pCVar2->fields).id) {
            __this_00 = pCVar6->m_Items[(int)uVar10];
            if (__this_00 == (CookDragItem_o *)0x0) break;
            CookDragItem__ReturnBack(__this_00,(MethodInfo *)0x0);
            goto LAB_1806c9d76;
          }
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$HidePanel @ 1806c9db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__HidePanel(CookPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  SpriteLoader_o *__this_01;
  
  if (DAT_1826c410c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13850 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c410c = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_00,0xd2,(MethodInfo *)0x0);
    __this_01 = (__this->fields).spriteLoader;
    if (__this_01 != (SpriteLoader_o *)0x0) {
      SpriteLoader__UnLoad(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$ShowPanel @ 1806c9e70

/* WARNING: Removing unreachable block (ram,0x0001806ca5b5) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__ShowPanel(CookPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_CookDragItem__o **ppSVar2;
  int iVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_PlayerManager_o *pFVar8;
  HomeSystem_o *pHVar9;
  HomeModel_o *pHVar10;
  CookInfo_o *pCVar11;
  UnityEngine_RectTransform_o *pUVar12;
  undefined8 *puVar13;
  intptr_t *piVar14;
  CookItem_o *pCVar15;
  char cVar16;
  code *pcVar17;
  longlong lVar18;
  UnityEngine_UI_Image_o *pUVar19;
  System_Collections_Generic_List_CookDragItem__o *pSVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong *plVar23;
  CookDragItem_o *__this_00;
  System_Action_CookDragItem__o *pSVar24;
  undefined4 local_b8 [4];
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  System_Collections_Generic_List_CookDragItem__o **local_88;
  undefined4 local_80;
  undefined4 *local_78 [2];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  CookItem_o *local_58;
  UnityEngine_GameObject_o **local_50;
  
  if (DAT_1826c40c8 == '\0') {
    local_a8 = (System_Collections_Generic_List_CookDragItem__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 80000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13884 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c8 = '\x01';
  }
  local_78[0] = local_b8;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).cookAnim;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar17 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar17;
    }
    lVar18 = (*DAT_1826cbf40)(pUVar4);
    if ((lVar18 != 0) &&
       (lVar18 = UnityEngine_Transform__Find(lVar18,STR_HomeCookDHPanel_ProgressBar_Bar_26deba0,0),
       lVar18 != 0)) {
      pUVar19 = (UnityEngine_UI_Image_o *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar18,Method_UnityEngine_Component_GetComponent<Image>__);
      (__this->fields).progress = pUVar19;
      if (pUVar19 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar19,0,0);
        pUVar5 = (__this->fields).exitButton;
        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar6 = (pUVar5->fields).m_OnClick,
           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar5 = (__this->fields).exitButton;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar6 = (pUVar5->fields).m_OnClick;
            lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar13 = Method_CookPanel_OnExit__;
            *(undefined8 *)(lVar18 + 0x10) = *Method_CookPanel_OnExit__;
            *(undefined8 **)(lVar18 + 0x28) = puVar13;
            *(CookPanel_o **)(lVar18 + 0x20) = __this;
            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar18,0);
              pUVar5 = (__this->fields).cookButton;
              if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar6 = (pUVar5->fields).m_OnClick,
                 pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                pUVar5 = (__this->fields).cookButton;
                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar6 = (pUVar5->fields).m_OnClick;
                  lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar13 = Method_CookPanel_________;
                  *(undefined8 *)(lVar18 + 0x10) = *Method_CookPanel_________;
                  *(undefined8 **)(lVar18 + 0x28) = puVar13;
                  *(CookPanel_o **)(lVar18 + 0x20) = __this;
                  if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar18,0);
                    local_50 = &(__this->fields).itemPrefab;
                    pUVar4 = *local_50;
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar17 == (code *)0x0) {
                          uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar21,0);
                        }
                        DAT_1826ccce0 = pcVar17;
                      }
                      (*DAT_1826ccce0)(pUVar4,0);
                      pUVar4 = (__this->fields).cookAnim;
                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar17 == (code *)0x0) {
                            uVar21 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar21,0);
                          }
                          DAT_1826ccce0 = pcVar17;
                        }
                        (*DAT_1826ccce0)(pUVar4,0);
                        ppSVar2 = &(__this->fields).cookDragItems;
                        pSVar20 = *ppSVar2;
                        local_88 = ppSVar2;
                        if (pSVar20 == (System_Collections_Generic_List_CookDragItem__o *)0x0) {
                          pSVar20 = (System_Collections_Generic_List_CookDragItem__o *)
                                    FUN_18011e230(
                                                 System_Collections_Generic_List<CookDragItem>_TypeInfo
                                                 );
                          System_Collections_Generic_List<npcBriefConfig>___ctor
                                    (pSVar20,
                                     Method_System_Collections_Generic_List<CookDragItem>__ctor__);
                          *ppSVar2 = pSVar20;
                        }
                        else {
                          uStack_5c = (pSVar20->fields)._version;
                          lStack_a0 = (ulonglong)uStack_5c << 0x20;
                          local_98 = 0;
                          local_a8._0_4_ = SUB84(pSVar20,0);
                          local_a8._4_4_ = (undefined4)((ulonglong)pSVar20 >> 0x20);
                          local_68 = (undefined4)local_a8;
                          uStack_64 = local_a8._4_4_;
                          uStack_60 = 0;
                          local_58 = (CookItem_o *)0x0;
                          local_a8 = pSVar20;
                          while (cVar16 = FUN_180c27ae0(&local_68,
                                                                                                                
                                                  Method_System_Collections_Generic_List_Enumerator<CookDragItem>_MoveNext__
                                                  ), pCVar15 = local_58, cVar16 != '\0') {
                            if (local_58 == (CookItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar17 == (code *)0x0) {
                                uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826cda70 = pcVar17;
                            }
                            uVar21 = (*DAT_1826cda70)(pCVar15);
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            UnityEngine_Object__Destroy(uVar21,0);
                          }
                          local_b8[0] = 0xe7;
                          pSVar20 = *ppSVar2;
                          if (pSVar20 == (System_Collections_Generic_List_CookDragItem__o *)0x0)
                          goto LAB_1806ca509;
                          iVar3 = (pSVar20->fields)._size;
                          if (0 < iVar3) {
                            System_Array__Clear((pSVar20->fields)._items,0,iVar3,0);
                            (pSVar20->fields)._size = 0;
                          }
                          piVar1 = &(pSVar20->fields)._version;
                          *piVar1 = *piVar1 + 1;
                        }
                        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar8 = (pFVar7->fields).m_PlayerManager,
                              pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                             (pHVar9 = (pFVar8->fields).GetHomeSystem, pHVar9 != (HomeSystem_o *)0x0
                             )) && ((pHVar10 = (pHVar9->fields).model, pHVar10 != (HomeModel_o *)0x0
                                    && (pCVar11 = (pHVar10->fields).cookInfo,
                                       pCVar11 != (CookInfo_o *)0x0)))) &&
                           (pSVar20 = (System_Collections_Generic_List_CookDragItem__o *)
                                      (pCVar11->fields).cookItems,
                           pSVar20 != (System_Collections_Generic_List_CookDragItem__o *)0x0)) {
                          uStack_5c = (pSVar20->fields)._version;
                          lStack_a0 = (ulonglong)uStack_5c << 0x20;
                          local_98 = 0;
                          local_a8._0_4_ = SUB84(pSVar20,0);
                          local_a8._4_4_ = (undefined4)((ulonglong)pSVar20 >> 0x20);
                          local_68 = (undefined4)local_a8;
                          uStack_64 = local_a8._4_4_;
                          uStack_60 = 0;
                          local_58 = (CookItem_o *)0x0;
                          local_a8 = pSVar20;
                          while (cVar16 = FUN_180c27ae0(&local_68,
                                                                                                                
                                                  Method_System_Collections_Generic_List_Enumerator<CookItem>_MoveNext__
                                                  ), pCVar15 = local_58, cVar16 != '\0') {
                            if (local_58 == (CookItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            if (0 < (local_58->fields).count) {
                              pUVar4 = *local_50;
                              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              lVar18 = UnityEngine_GameObject__get_transform(pUVar4,0);
                              if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              uVar21 = UnityEngine_Transform__GetParent(lVar18,0);
                              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              lVar18 = UnityEngine_Object__Instantiate<object>
                                                 (pUVar4,uVar21,
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                 );
                              if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              UnityEngine_GameObject__SetActive(lVar18,1,0);
                              lVar22 = UnityEngine_GameObject__get_transform(lVar18,0);
                              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              plVar23 = (longlong *)UnityEngine_Vector3__get_one(local_78,0);
                              if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              local_88 = (System_Collections_Generic_List_CookDragItem__o **)
                                         *plVar23;
                              local_80 = (undefined4)plVar23[1];
                              if (DAT_1826cae70 == (code *)0x0) {
                                pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar17 == (code *)0x0) {
                                  uVar21 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar21,0);
                                }
                                DAT_1826cae70 = pcVar17;
                              }
                              (*DAT_1826cae70)(lVar22,&local_88);
                              __this_00 = (CookDragItem_o *)
                                          UnityEngine_GameObject__GetComponent<Renderer>(lVar18);
                              pUVar12 = (__this->fields).container;
                              if (__this_00 == (CookDragItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              (__this_00->fields).spriteLoader = (__this->fields).spriteLoader;
                              (__this_00->fields).container = pUVar12;
                              (__this_00->fields).cookItem = pCVar15;
                              CookDragItem__ShowData(__this_00,(MethodInfo *)0x0);
                              pSVar24 = (System_Action_CookDragItem__o *)
                                        FUN_18011e230(System_Action<CookDragItem>_TypeInfo);
                              piVar14 = Method_CookPanel_OnSelectItem__;
                              (pSVar24->fields).super.super.method_ptr =
                                   *Method_CookPanel_OnSelectItem__;
                              (pSVar24->fields).super.super.method = (intptr_t)piVar14;
                              (pSVar24->fields).super.super.m_target = (Il2CppObject *)__this;
                              (__this_00->fields).onSelect = pSVar24;
                              if (*ppSVar2 == (System_Collections_Generic_List_CookDragItem__o *)0x0
                                 ) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              System_Collections_Generic_List<lossItemInfo>__Add
                                        (*ppSVar2,__this_00,
                                         Method_System_Collections_Generic_List<CookDragItem>_Add__)
                              ;
                            }
                          }
                          local_b8[0] = 0x1c4;
                          if ((__this->fields).cookItemsInSlosts !=
                              (System_Collections_Generic_List_CookItem__o *)0x0) {
                            FUN_180002ab0();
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
        }
      }
    }
  }
LAB_1806ca509:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$RefreshCookUseItems @ 1806ca5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__RefreshCookUseItems(CookPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CookItem__o *pSVar2;
  System_Collections_Generic_List_CookItemSlot__o *pSVar3;
  CookItemSlot_o *__this_00;
  uint uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4161 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1387c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4161 = '\x01';
  }
  uVar4 = 0;
  lVar5 = 0x20;
  while (pSVar2 = (__this->fields).cookItemsInSlosts,
        pSVar2 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    pSVar3 = (__this->fields).cookUseItems;
    if ((int)uVar4 < (int)uVar1) {
      if (pSVar3 == (System_Collections_Generic_List_CookItemSlot__o *)0x0) break;
      if (((uint)(pSVar3->fields)._size <= uVar4) ||
         (__this_00 = *(CookItemSlot_o **)
                       ((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20),
         uVar1 <= uVar4)) goto LAB_1806ca6cc;
      if (__this_00 == (CookItemSlot_o *)0x0) break;
      (__this_00->fields).cookItem =
           *(CookItem_o **)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
    }
    else {
      if (pSVar3 == (System_Collections_Generic_List_CookItemSlot__o *)0x0) break;
      if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_1806ca6cc:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(CookItemSlot_o **)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20)
      ;
      if (__this_00 == (CookItemSlot_o *)0x0) break;
      (__this_00->fields).cookItem = (CookItem_o *)0x0;
    }
    CookItemSlot__ShowData(__this_00,(MethodInfo *)0x0);
    uVar4 = uVar4 + 1;
    lVar5 = lVar5 + 8;
    if (3 < (int)uVar4) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$OnSelectItem @ 1806ca6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__OnSelectItem(CookPanel_o *__this,CookDragItem_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_CookItem__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c40b2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13874 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b2 = '\x01';
  }
  pSVar2 = (__this->fields).cookItemsInSlosts;
  if (pSVar2 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    if (3 < (pSVar2->fields)._size) {
      CookPanel__ShowText(__this,STR____________26de718,(MethodInfo *)0x0);
      return;
    }
    if (item != (CookDragItem_o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add();
      piVar1 = &(item->fields).useCount;
      *piVar1 = *piVar1 + 1;
      CookDragItem__ShowData(item,(MethodInfo *)0x0);
      CookPanel__RefreshCookUseItems(__this,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Choese_26de790,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$ShowText @ 1806ca7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__ShowText(CookPanel_o *__this,System_String_o *text,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c40d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1388c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if (text != (System_String_o *)0x0) {
        lVar2 = FUN_18011e180(text,(((pars->obj).klass)->_1).element_class);
        if (lVar2 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = (Il2CppObject *)text;
      if (__this_01 != (LanguageTools_o *)0x0) {
        pSVar3 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        if (objs != (System_Object_array *)0x0) {
          if (pSVar3 != (System_String_o *)0x0) {
            lVar2 = FUN_18011e180(pSVar3,(((objs->obj).klass)->_1).element_class);
            if (lVar2 == 0) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
          }
          if ((int)objs->max_length == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar3;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$OnExit @ 1806ca9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__OnExit(CookPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c40f6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13864 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$CanCookByGirl @ 1806caa90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CookPanel__CanCookByGirl(MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  HomeSystem_o *pHVar6;
  HomeModel_o *pHVar7;
  CookInfo_o *pCVar8;
  System_Collections_Generic_List_CookItem__o *pSVar9;
  longlong lVar10;
  bool bVar11;
  char cVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  longlong lVar16;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_68;
  ulonglong uStack_60;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c40dd == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1382c + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40dd = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).cookBookDic;
    pFVar5 = (pFVar2->fields).m_PlayerManager;
    if ((pFVar5 != (FrameWork_PlayerManager_o *)0x0) &&
       (((pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 != (HomeSystem_o *)0x0 &&
         (pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0)) &&
        (pCVar8 = (pHVar7->fields).cookInfo, pCVar8 != (CookInfo_o *)0x0)))) {
      pSVar9 = (pCVar8->fields).cookItems;
      lVar13 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar13);
      uVar15 = 0;
      if (pSVar9 != (System_Collections_Generic_List_CookItem__o *)0x0) {
        lVar16 = 0x20;
        for (; uVar1 = (pSVar9->fields)._size, (int)uVar15 < (int)uVar1; uVar15 = uVar15 + 1) {
          if (uVar1 <= uVar15) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar10 = *(longlong *)((longlong)((pSVar9->fields)._items)->m_Items + lVar16 + -0x20);
          if (lVar10 == 0) goto LAB_1806cad1a;
          if (0 < *(int *)(lVar10 + 0x14)) {
            if (lVar13 == 0) goto LAB_1806cad1a;
            FUN_180003cf0(lVar13,*(undefined4 *)(lVar10 + 0x10));
          }
          lVar16 = lVar16 + 8;
        }
        if (pSVar4 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
          local_70 = 2;
          uStack_88 = (ulonglong)(uint)(pSVar4->fields).version;
          uStack_60 = uStack_88;
          local_58 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
          uStack_50 = 0;
          local_48 = 2;
          local_90 = pSVar4;
          local_68 = pSVar4;
          do {
            cVar12 = FUN_180c828a0(&local_68,
                                   Method_System_Collections_Generic_Dictionary_Enumerator<int,_CookBook>_MoveNext__
                                  );
            if (cVar12 == '\0') {
              return false;
            }
            local_90 = local_58;
            uStack_88 = uStack_50;
            if (uStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar16 = *(longlong *)(uStack_50 + 0x58);
            bVar11 = true;
            uVar15 = 0;
            if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            for (; uVar1 = *(uint *)(lVar16 + 0x18), (int)uVar15 < (int)uVar1; uVar15 = uVar15 + 1)
            {
              if (uVar1 <= uVar15) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              cVar12 = FUN_180002540(lVar13);
              if (cVar12 == '\0') {
                bVar11 = false;
              }
            }
            if (bVar11) {
              return uStack_88 != 0;
            }
          } while( true );
        }
      }
    }
  }
LAB_1806cad1a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$AutoCookByGirl @ 1806cad50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CookFood_o * CookPanel__AutoCookByGirl(MethodInfo *method)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  HomeSystem_o *pHVar6;
  HomeModel_o *pHVar7;
  CookInfo_o *pCVar8;
  System_Collections_Generic_List_CookFood__o *pSVar9;
  FrameWork_DataManager_o *pFVar10;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar11;
  System_Collections_Generic_List_CookItem__o *pSVar12;
  longlong lVar13;
  System_Int32_array *pSVar14;
  undefined8 *puVar15;
  Il2CppObject *pIVar16;
  bool bVar17;
  intptr_t *piVar18;
  char cVar19;
  longlong lVar20;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar21;
  System_Comparison_CookBook__o *pSVar22;
  ItemToolConfig_o *pIVar23;
  CookFood_o *pCVar24;
  LanguageTools_o *__this;
  System_Object_array *pars;
  System_String_o *pSVar25;
  undefined8 uVar26;
  int32_t itemid;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  undefined4 local_c8 [4];
  System_Collections_Generic_Dictionary_int__CookBook__o *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  longlong local_90;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_88;
  undefined4 *local_80;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar29 = 0;
  if (DAT_1826c4143 == '\0') {
    local_b8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
    uStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13824 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4143 = '\x01';
  }
  local_80 = local_c8;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 != (HomeSystem_o *)0x0)) &&
      ((pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0 &&
       (pCVar8 = (pHVar7->fields).cookInfo, pCVar8 != (CookInfo_o *)0x0)))) &&
     (pSVar9 = (pCVar8->fields).foodList,
     pSVar9 != (System_Collections_Generic_List_CookFood__o *)0x0)) {
    if (4 < (pSVar9->fields)._size) {
      return (CookFood_o *)0x0;
    }
    pFVar10 = (pFVar4->fields).m_DataManager;
    if (pFVar10 != (FrameWork_DataManager_o *)0x0) {
      pSVar11 = (pFVar10->fields).cookBookDic;
      pSVar12 = (pCVar8->fields).cookItems;
      lVar20 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar20);
      uVar27 = 0;
      local_90 = lVar20;
      if (pSVar12 != (System_Collections_Generic_List_CookItem__o *)0x0) {
        lVar30 = 0x20;
        for (; uVar28 = (pSVar12->fields)._size, (int)uVar27 < (int)uVar28; uVar27 = uVar27 + 1) {
          if (uVar28 <= uVar27) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar13 = *(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar30 + -0x20);
          if (lVar13 == 0) goto LAB_1806cb47f;
          if (0 < *(int *)(lVar13 + 0x14)) {
            if (lVar20 == 0) goto LAB_1806cb47f;
            FUN_180003cf0(lVar20,*(undefined4 *)(lVar13 + 0x10));
          }
          lVar30 = lVar30 + 8;
        }
        pSVar21 = (System_Collections_Generic_Dictionary_int__CookBook__o *)
                  FUN_18011e230(System_Collections_Generic_List<CookBook>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar21,Method_System_Collections_Generic_List<CookBook>__ctor__);
        local_88 = pSVar21;
        if (pSVar11 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
          local_98 = 2;
          uStack_b0 = (ulonglong)(uint)(pSVar11->fields).version;
          uStack_70 = uStack_b0;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 2;
          local_b8 = pSVar11;
          local_78 = pSVar11;
          while (cVar19 = FUN_180c828a0(&local_78,
                                        Method_System_Collections_Generic_Dictionary_Enumerator<int,_CookBook>_MoveNext__
                                       ), cVar19 != '\0') {
            if (pSVar21 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar3 = *(int *)&(pSVar21->fields).entries;
            pSVar14 = (pSVar21->fields).buckets;
            if (pSVar14 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (iVar3 == (int)pSVar14->max_length) {
              puVar15 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_List<CookBook>_Add__ + 0x18) + 0xc0)
                         + 0x60);
              (*(code *)*puVar15)(pSVar21,iVar3 + 1,puVar15);
            }
            pSVar14 = (pSVar21->fields).buckets;
            uVar27 = *(uint *)&(pSVar21->fields).entries;
            *(uint *)&(pSVar21->fields).entries = uVar27 + 1;
            if (pSVar14 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pSVar14->max_length <= uVar27) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            *(undefined8 *)(pSVar14->m_Items + (longlong)(int)uVar27 * 2) = uStack_60;
            piVar1 = (int *)((longlong)&(pSVar21->fields).entries + 4);
            *piVar1 = *piVar1 + 1;
          }
          local_c8[0] = 0xd4;
          if ((((CookPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CookPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar22 = CookPanel_<>c_TypeInfo->static_fields->__9__27_0;
          if (pSVar22 == (System_Comparison_CookBook__o *)0x0) {
            if ((((CookPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((CookPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar16 = (Il2CppObject *)CookPanel_<>c_TypeInfo->static_fields->__9;
            pSVar22 = (System_Comparison_CookBook__o *)
                      FUN_18011e230(System_Comparison<CookBook>_TypeInfo);
            piVar18 = Method_CookPanel_<>c_<AutoCookByGirl>b__27_0__;
            (pSVar22->fields).super.super.method_ptr =
                 *Method_CookPanel_<>c_<AutoCookByGirl>b__27_0__;
            (pSVar22->fields).super.super.method = (intptr_t)piVar18;
            (pSVar22->fields).super.super.m_target = pIVar16;
            CookPanel_<>c_TypeInfo->static_fields->__9__27_0 = pSVar22;
          }
          if (pSVar21 != (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
            if (pSVar22 == (System_Comparison_CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentNullException(8);
            }
            iVar3 = *(int *)&(pSVar21->fields).entries;
            if (0 < iVar3) {
              puVar15 = *(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (Method_System_Collections_Generic_List<CookBook>_Sort__ + 0x18) + 0xc0
                           ) + 0x150);
              (*(code *)*puVar15)((pSVar21->fields).buckets,0,iVar3,pSVar22,puVar15);
            }
            uStack_b0 = (ulonglong)*(uint *)((longlong)&(pSVar21->fields).entries + 4);
            uStack_70 = uStack_b0 << 0x20;
            uStack_b0 = uStack_b0 << 0x20;
            uVar27 = 0;
            local_b8 = pSVar21;
            local_78 = pSVar21;
            do {
              pSVar11 = local_b8;
              if (local_b8 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              iVar3 = uStack_b0._4_4_;
              if ((uStack_b0._4_4_ != *(int *)((longlong)&(local_b8->fields).entries + 4)) ||
                 (*(uint *)&(local_b8->fields).entries <= uVar27)) {
                if ((*(byte *)(*(longlong *)
                                (
                                Method_System_Collections_Generic_List_Enumerator<CookBook>_MoveNext__
                                + 0x18) + 0x12e) & 1) == 0) {
                  FUN_180114120();
                }
                if (iVar3 != *(int *)((longlong)&(pSVar11->fields).entries + 4)) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowInvalidOperationException(0x20);
                }
                return (CookFood_o *)0x0;
              }
              pSVar14 = (local_b8->fields).buckets;
              if (pSVar14 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar30 = (longlong)(int)uVar27;
              if ((uint)pSVar14->max_length <= uVar27) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              uVar27 = uVar27 + 1;
              lVar30 = *(longlong *)(pSVar14->m_Items + lVar30 * 2);
              if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar13 = *(longlong *)(lVar30 + 0x58);
              bVar17 = true;
              uVar28 = 0;
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              for (; uVar2 = *(uint *)(lVar13 + 0x18), (int)uVar28 < (int)uVar2; uVar28 = uVar28 + 1
                  ) {
                if (uVar2 <= uVar28) {
                  uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                cVar19 = FUN_180002540(lVar20);
                if (cVar19 == '\0') {
                  bVar17 = false;
                }
              }
            } while (!bVar17);
            local_c8[0] = 0x161;
            while (lVar20 = *(longlong *)(lVar30 + 0x58), lVar20 != 0) {
              uVar27 = *(uint *)(lVar20 + 0x18);
              if ((int)uVar27 <= (int)uVar29) {
                itemid = 0x2333;
                if (uVar27 != 1) {
                  if (uVar27 == 2) {
                    itemid = 0x2334;
                  }
                  else if (uVar27 == 3) {
                    itemid = 0x2335;
                  }
                }
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar10 = (pFVar4->fields).m_DataManager,
                   pFVar10 != (FrameWork_DataManager_o *)0x0)) {
                  pIVar23 = FrameWork_DataManager__GetToolConfig(pFVar10,itemid,(MethodInfo *)0x0);
                  pCVar24 = (CookFood_o *)FUN_18011e230(CookFood_TypeInfo);
                  (pCVar24->fields).freshDays = 10;
                  (pCVar24->fields).fromGirlFriend = true;
                  (pCVar24->fields).id = *(int32_t *)(lVar30 + 0x10);
                  if (pIVar23 != (ItemToolConfig_o *)0x0) {
                    (pCVar24->fields).satiety = (pIVar23->fields).satiety;
                    (pCVar24->fields).gratification = (pIVar23->fields).gratification;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pIVar16 = *(Il2CppObject **)(lVar30 + 0x18);
                    if (pars != (System_Object_array *)0x0) {
                      if ((pIVar16 != (Il2CppObject *)0x0) &&
                         (lVar20 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class),
                         lVar20 == 0)) {
                        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar26,0);
                      }
                      if ((int)pars->max_length == 0) {
                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar26,0);
                      }
                      pars->m_Items[0] = pIVar16;
                      if (__this != (LanguageTools_o *)0x0) {
                        pSVar25 = LanguageTools__GetLanguage(__this,pars,(MethodInfo *)0x0);
                        (pCVar24->fields).extraName = pSVar25;
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar5 = (pFVar4->fields).m_PlayerManager,
                             pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                            (pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 != (HomeSystem_o *)0x0)
                            ) && (((pHVar7 = (pHVar6->fields).model, pHVar7 != (HomeModel_o *)0x0 &&
                                   (pCVar8 = (pHVar7->fields).cookInfo, pCVar8 != (CookInfo_o *)0x0)
                                   ) && (pSVar9 = (pCVar8->fields).foodList,
                                        pSVar9 != (System_Collections_Generic_List_CookFood__o *)0x0
                                        )))) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar9,pCVar24,
                                     Method_System_Collections_Generic_List<CookFood>_Add__);
                          return pCVar24;
                        }
                      }
                    }
                  }
                }
                break;
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pHVar6 = (pFVar5->fields).GetHomeSystem, pHVar6 == (HomeSystem_o *)0x0 ||
                  (pHVar7 = (pHVar6->fields).model, pHVar7 == (HomeModel_o *)0x0)))) break;
              pCVar8 = (pHVar7->fields).cookInfo;
              if (uVar27 <= uVar29) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              if (pCVar8 == (CookInfo_o *)0x0) break;
              CookInfo__UseItem(pCVar8,*(int32_t *)(lVar20 + 0x20 + (longlong)(int)uVar29 * 4),1,
                                (MethodInfo *)0x0);
              uVar29 = uVar29 + 1;
            }
          }
        }
      }
    }
  }
LAB_1806cb47f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$Cook @ 1806cb540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CookFood_o *
CookPanel__Cook(System_Collections_Generic_List_int__o *ids,bool fromGirl,bool ignoreReceipe,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  CourseData_o *pCVar6;
  Il2CppObject *pIVar7;
  FrameWork_PlayerManager_o *pFVar8;
  HomeSystem_o *pHVar9;
  HomeModel_o *pHVar10;
  CookInfo_o *pCVar11;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar12;
  undefined8 *puVar13;
  char cVar14;
  CookFood_o *pCVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  longlong lVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  int32_t iVar24;
  uint uVar25;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong local_80;
  System_Collections_Generic_Dictionary_int__CookBook__o *local_68;
  ulonglong uStack_60;
  undefined8 local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  uVar25 = 0;
  if (DAT_1826c4123 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13844 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4123 = '\x01';
  }
  local_80 = 0;
  if (!ignoreReceipe) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).cookBookDic,
       pSVar3 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0)) goto LAB_1806cbc57;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 2;
    uStack_a0 = (ulonglong)(uint)(pSVar3->fields).version;
    uStack_60 = uStack_a0;
    local_58 = 0;
    lStack_50 = 0;
    local_48 = 2;
    local_a8 = pSVar3;
    local_68 = pSVar3;
    while (cVar14 = FUN_180c828a0(&local_68,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_CookBook>_MoveNext__
                                 ), lVar20 = lStack_50, cVar14 != '\0') {
      if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar18 = *(longlong *)(lStack_50 + 0x58);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (ids == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar18 + 0x18) == (ids->fields)._size) {
        uVar23 = 0;
        while( true ) {
          if ((int)*(uint *)(lVar18 + 0x18) <= (int)uVar23) {
            local_80 = lVar20;
            pCVar15 = (CookFood_o *)FUN_18011e230(CookFood_TypeInfo);
            iVar24 = 10;
            (pCVar15->fields).freshDays = 10;
            (pCVar15->fields).fromGirlFriend = fromGirl;
            (pCVar15->fields).id = *(int32_t *)(lVar20 + 0x10);
            if (ids == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806cbc57;
            iVar22 = (ids->fields)._size * 4;
            if (fromGirl) {
              (pCVar15->fields).satiety = iVar22;
              iVar24 = 1;
            }
            else {
              (pCVar15->fields).satiety = iVar22 + 3;
              if (DAT_1826c40b6 == '\0') {
                local_a8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
                uStack_a0 = 0;
                local_98 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138a0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138a4 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c40b6 = '\x01';
              }
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar8 = (pFVar1->fields).m_PlayerManager,
                  pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                 ((pPVar4 = (pFVar8->fields).GetPlayerDataSystem,
                  pPVar4 == (PlayerDataSystem_o *)0x0 ||
                  ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
                   (pCVar6 = (pPVar5->fields).courseData, pCVar6 == (CourseData_o *)0x0))))))
              goto LAB_1806cbc57;
              if ((pCVar6->fields)._cookcertificate != 1) {
                iVar24 = 2;
              }
            }
            (pCVar15->fields).gratification = iVar24;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar7 = *(Il2CppObject **)(lVar20 + 0x18);
            if (pSVar17 == (System_Object_array *)0x0) goto LAB_1806cbc57;
            if ((pIVar7 != (Il2CppObject *)0x0) &&
               (lVar18 = FUN_18011e180(pIVar7,(((pSVar17->obj).klass)->_1).element_class),
               lVar18 == 0)) {
              uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            if ((int)pSVar17->max_length == 0) {
              uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar21,0);
            }
            pSVar17->m_Items[0] = pIVar7;
            if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_1806cbc57;
            pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
            (pCVar15->fields).extraName = pSVar19;
            goto LAB_1806cb89e;
          }
          if (*(uint *)(lVar18 + 0x18) <= uVar23) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          cVar14 = FUN_180002540(ids);
          if (cVar14 == '\0') break;
          uVar23 = uVar23 + 1;
        }
      }
    }
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (ids != (System_Collections_Generic_List_int__o *)0x0) {
    if ((ids->fields)._size == 0) {
LAB_1806cbd14:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    iVar24 = ((ids->fields)._items)->m_Items[0];
    if (DAT_1826c4162 == '\0') {
      local_a8 = (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13848 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1384c + DAT_1826bf490),&local_a8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4162 = '\x01';
    }
    lVar20 = FUN_18011e230(CookPanel_<>c__DisplayClass31_0_TypeInfo);
    if (lVar20 != 0) {
      *(int32_t *)(lVar20 + 0x10) = iVar24;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        pSVar12 = (pFVar2->fields).ItemVegetablesConfigList;
        lVar18 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
        puVar13 = Method_CookPanel_<>c__DisplayClass31_0_<GetVegeTableItem>b__0__;
        *(undefined8 *)(lVar18 + 0x10) =
             *Method_CookPanel_<>c__DisplayClass31_0_<GetVegeTableItem>b__0__;
        *(undefined8 **)(lVar18 + 0x28) = puVar13;
        *(longlong *)(lVar18 + 0x20) = lVar20;
        if ((pSVar12 != (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) &&
           ((lVar20 = System_Collections_Generic_List<ulong>__Find(pSVar12,lVar18), lVar20 != 0 &&
            (pIVar7 = *(Il2CppObject **)(lVar20 + 0x20), pSVar17 != (System_Object_array *)0x0)))) {
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar20 = FUN_18011e180(pIVar7,(((pSVar17->obj).klass)->_1).element_class), lVar20 == 0
             )) {
            uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          if ((int)pSVar17->max_length == 0) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          pSVar17->m_Items[0] = pIVar7;
          if (pLVar16 != (LanguageTools_o *)0x0) {
            pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
            pCVar15 = (CookFood_o *)FUN_18011e230(CookFood_TypeInfo);
            (pCVar15->fields).freshDays = 10;
            (pCVar15->fields).fromGirlFriend = fromGirl;
            (pCVar15->fields).id = -1;
            iVar22 = 0;
            if (!fromGirl) {
              iVar22 = 3;
            }
            (pCVar15->fields).satiety = iVar22 + (ids->fields)._size * 4;
            (pCVar15->fields).gratification = (uint)fromGirl;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar17 != (System_Object_array *)0x0) {
              if ((STR___0__26de888 != (Il2CppObject *)0x0) &&
                 (lVar20 = FUN_18011e180(STR___0__26de888,(((pSVar17->obj).klass)->_1).element_class
                                        ), lVar20 == 0)) {
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if ((int)pSVar17->max_length == 0) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              pSVar17->m_Items[0] = STR___0__26de888;
              if ((pSVar19 != (System_String_o *)0x0) &&
                 (lVar20 = FUN_18011e180(pSVar19,(((pSVar17->obj).klass)->_1).element_class),
                 lVar20 == 0)) {
                uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              if ((uint)pSVar17->max_length < 2) {
                uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar21,0);
              }
              pSVar17->m_Items[1] = (Il2CppObject *)pSVar19;
              if (pLVar16 != (LanguageTools_o *)0x0) {
                pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
                (pCVar15->fields).extraName = pSVar19;
                lVar20 = 0x20;
                while( true ) {
                  uVar23 = (ids->fields)._size;
                  if ((int)uVar23 <= (int)uVar25) {
                    return pCVar15;
                  }
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar8 = (pFVar1->fields).m_PlayerManager,
                       pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
                      (pHVar9 = (pFVar8->fields).GetHomeSystem, pHVar9 == (HomeSystem_o *)0x0)) ||
                     (pHVar10 = (pHVar9->fields).model, pHVar10 == (HomeModel_o *)0x0)) break;
                  pCVar11 = (pHVar10->fields).cookInfo;
                  if (uVar23 <= uVar25) goto LAB_1806cbd14;
                  if (pCVar11 == (CookInfo_o *)0x0) break;
                  CookInfo__UseItem(pCVar11,*(int32_t *)
                                             ((longlong)((ids->fields)._items)->m_Items +
                                             lVar20 + -0x20),1,(MethodInfo *)0x0);
                  uVar25 = uVar25 + 1;
                  lVar20 = lVar20 + 4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806cbc57:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1806cb89e:
  lVar18 = *(longlong *)(lVar20 + 0x58);
  if (lVar18 == 0) goto LAB_1806cbc57;
  if ((int)*(uint *)(lVar18 + 0x18) <= (int)uVar25) {
    return pCVar15;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar8 = (pFVar1->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pHVar9 = (pFVar8->fields).GetHomeSystem, pHVar9 == (HomeSystem_o *)0x0)) ||
     (pHVar10 = (pHVar9->fields).model, pHVar10 == (HomeModel_o *)0x0)) goto LAB_1806cbc57;
  pCVar11 = (pHVar10->fields).cookInfo;
  if (*(uint *)(lVar18 + 0x18) <= uVar25) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  if (pCVar11 == (CookInfo_o *)0x0) goto LAB_1806cbc57;
  CookInfo__UseItem(pCVar11,*(int32_t *)(lVar18 + 0x20 + (longlong)(int)uVar25 * 4),1,
                    (MethodInfo *)0x0);
  uVar25 = uVar25 + 1;
  goto LAB_1806cb89e;
}


// ==== CookPanel$$get_IsChief @ 1806cbd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CookPanel__get_IsChief(MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  CourseData_o *pCVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pCVar5 = (pPVar4->fields).courseData, pCVar5 == (CourseData_o *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pCVar5->fields)._cookcertificate == 1;
}


// ==== CookPanel$$GetVegeTableItem @ 1806cbde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemVegetablesConfig_o * CookPanel__GetVegeTableItem(int32_t id,MethodInfo *method)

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
  
  if (DAT_1826c4162 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1384c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4162 = '\x01';
  }
  lVar5 = FUN_18011e230(CookPanel_<>c__DisplayClass31_0_TypeInfo);
  if (lVar5 != 0) {
    *(int32_t *)(lVar5 + 0x10) = id;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      pSVar3 = (pFVar2->fields).ItemVegetablesConfigList;
      lVar6 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
      puVar4 = Method_CookPanel_<>c__DisplayClass31_0_<GetVegeTableItem>b__0__;
      *(undefined8 *)(lVar6 + 0x10) =
           *Method_CookPanel_<>c__DisplayClass31_0_<GetVegeTableItem>b__0__;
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


// ==== CookPanel$$������ @ 1806cbed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel________(CookPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  HomeSystem_o *pHVar7;
  HomeModel_o *pHVar8;
  CookInfo_o *pCVar9;
  System_Collections_Generic_List_CookFood__o *pSVar10;
  System_Int32_array *pSVar11;
  FrameWork_MessageManager_o *pFVar12;
  Il2CppClass *pIVar13;
  Il2CppClass *pIVar14;
  void *pvVar15;
  CookFood_array *pCVar16;
  undefined8 *puVar17;
  PlayerDataSystem_o *pPVar18;
  PlayerDataModel_o *pPVar19;
  FrameWork_UIManager_o *__this_00;
  System_Collections_Generic_List_CookDragItem__o *pSVar20;
  CookDragItem_o *__this_01;
  UnityEngine_GameObject_o *pUVar21;
  UnityEngine_UI_Image_o *pUVar22;
  char cVar23;
  longlong lVar24;
  System_Collections_Generic_List_int__o *pSVar25;
  CookFood_o *pCVar26;
  System_Object_array *pSVar27;
  Il2CppObject *pIVar28;
  Il2CppObject *pIVar29;
  code *pcVar30;
  longlong lVar31;
  undefined8 uVar32;
  System_Collections_Generic_List_CookItem__o *pSVar33;
  System_String_o *text;
  uint uVar34;
  longlong lVar35;
  undefined4 local_res18 [2];
  
  if (DAT_1826c40bb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13858 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1385c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40bb = '\x01';
  }
  lVar24 = FUN_18011e230(CookPanel_<>c__DisplayClass32_0_TypeInfo);
  if (lVar24 != 0) {
    *(CookPanel_o **)(lVar24 + 0x10) = __this;
    pSVar33 = (__this->fields).cookItemsInSlosts;
    if (pSVar33 != (System_Collections_Generic_List_CookItem__o *)0x0) {
      if ((pSVar33->fields)._size < 1) {
        text = STR_________26de7e0;
LAB_1806cc895:
        CookPanel__ShowText(__this,text,(MethodInfo *)0x0);
        return;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0))
           || (pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 == (HomeSystem_o *)0x0)) ||
          ((pHVar8 = (pHVar7->fields).model, pHVar8 == (HomeModel_o *)0x0 ||
           (pCVar9 = (pHVar8->fields).cookInfo, pCVar9 == (CookInfo_o *)0x0)))) ||
         (pSVar10 = (pCVar9->fields).foodList,
         pSVar10 == (System_Collections_Generic_List_CookFood__o *)0x0)) goto LAB_1806cc8cf;
      if (4 < (pSVar10->fields)._size) {
        text = STR_____________26de850;
        goto LAB_1806cc895;
      }
      pSVar25 = (System_Collections_Generic_List_int__o *)
                FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar25);
      uVar34 = 0;
      pSVar33 = (__this->fields).cookItemsInSlosts;
      if (pSVar33 != (System_Collections_Generic_List_CookItem__o *)0x0) {
        lVar35 = 0x20;
        while ((int)uVar34 < (pSVar33->fields)._size) {
          if (pSVar33 == (System_Collections_Generic_List_CookItem__o *)0x0) goto LAB_1806cc8cf;
          if ((uint)(pSVar33->fields)._size <= uVar34) goto LAB_1806cc8c7;
          lVar31 = *(longlong *)((longlong)((pSVar33->fields)._items)->m_Items + lVar35 + -0x20);
          if (((lVar31 == 0) ||
              (iVar2 = *(int32_t *)(lVar31 + 0x10),
              pSVar25 == (System_Collections_Generic_List_int__o *)0x0)) ||
             (pSVar11 = (pSVar25->fields)._items, pSVar11 == (System_Int32_array *)0x0))
          goto LAB_1806cc8cf;
          iVar3 = (pSVar25->fields)._size;
          if (iVar3 == (int)pSVar11->max_length) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                          0xc0) + 0x60))(pSVar25,iVar3 + 1);
          }
          pSVar11 = (pSVar25->fields)._items;
          uVar4 = (pSVar25->fields)._size;
          (pSVar25->fields)._size = uVar4 + 1;
          if (pSVar11 == (System_Int32_array *)0x0) goto LAB_1806cc8cf;
          if ((uint)pSVar11->max_length <= uVar4) {
            uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar32,0);
          }
          pSVar11->m_Items[(int)uVar4] = iVar2;
          piVar1 = &(pSVar25->fields)._version;
          *piVar1 = *piVar1 + 1;
          uVar34 = uVar34 + 1;
          lVar35 = lVar35 + 8;
          pSVar33 = (__this->fields).cookItemsInSlosts;
          if (pSVar33 == (System_Collections_Generic_List_CookItem__o *)0x0) goto LAB_1806cc8cf;
        }
        pCVar26 = CookPanel__Cook(pSVar25,false,false,(MethodInfo *)0x0);
        *(CookFood_o **)(lVar24 + 0x18) = pCVar26;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          pFVar12 = (pFVar5->fields).m_MessageManager;
          pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = 0x14;
          pIVar28 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if (pSVar27 != (System_Object_array *)0x0) {
            if (pIVar28 != (Il2CppObject *)0x0) {
              pIVar13 = (((pSVar27->obj).klass)->_1).element_class;
              pIVar14 = pIVar28->klass;
              cVar23 = FUN_180110520(pIVar13,pIVar14);
              if (cVar23 == '\0') {
                if (((pIVar14->_2).bitflags2 & 8) == 0) {
LAB_1806cc8e5:
                  uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar32,0);
                }
                if (((((((pIVar13->_2).flags & 0x20) == 0) &&
                      (cVar23 = *(char *)((longlong)&(pIVar13->_1).byval_arg.bits + 2),
                      cVar23 != '\x13')) && (cVar23 != '\x1e')) ||
                    ((pvVar15 = (pIVar13->_1).interopData, pvVar15 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar15 + 0x28) == 0)))) ||
                   (lVar35 = FUN_180137c50(pIVar28), lVar35 == 0)) {
                  pIVar29 = (Il2CppObject *)0x0;
                  if (pIVar13 == DAT_1826be1d8) {
                    pIVar29 = pIVar28;
                  }
                  if (pIVar29 == (Il2CppObject *)0x0) goto LAB_1806cc8e5;
                }
              }
            }
            if ((int)pSVar27->max_length == 0) {
              uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar32,0);
            }
            pSVar27->m_Items[0] = pIVar28;
            if (pFVar12 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (pFVar12,0xbbd,pSVar27,(MethodInfo *)0x0);
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar6 = (pFVar5->fields).m_PlayerManager,
                  pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                 ((pHVar7 = (pFVar6->fields).GetHomeSystem, pHVar7 != (HomeSystem_o *)0x0 &&
                  ((pHVar8 = (pHVar7->fields).model, pHVar8 != (HomeModel_o *)0x0 &&
                   (pCVar9 = (pHVar8->fields).cookInfo, pCVar9 != (CookInfo_o *)0x0)))))) {
                pSVar10 = (pCVar9->fields).foodList;
                pCVar26 = *(CookFood_o **)(lVar24 + 0x18);
                if ((pSVar10 != (System_Collections_Generic_List_CookFood__o *)0x0) &&
                   (pCVar16 = (pSVar10->fields)._items, pCVar16 != (CookFood_array *)0x0)) {
                  iVar3 = (pSVar10->fields)._size;
                  if (iVar3 == (int)pCVar16->max_length) {
                    puVar17 = *(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_List<CookFood>_Add__ + 0x18) +
                                 0xc0) + 0x60);
                    (*(code *)*puVar17)(pSVar10,iVar3 + 1,puVar17);
                  }
                  pCVar16 = (pSVar10->fields)._items;
                  uVar34 = (pSVar10->fields)._size;
                  (pSVar10->fields)._size = uVar34 + 1;
                  if (pCVar16 != (CookFood_array *)0x0) {
                    if ((uint)pCVar16->max_length <= uVar34) {
                      uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar32,0);
                    }
                    pCVar16->m_Items[(int)uVar34] = pCVar26;
                    piVar1 = &(pSVar10->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar6 = (pFVar5->fields).m_PlayerManager,
                         pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                        (pPVar18 = (pFVar6->fields).GetPlayerDataSystem,
                        pPVar18 != (PlayerDataSystem_o *)0x0)) &&
                       (((pPVar19 = (pPVar18->fields).model, pPVar19 != (PlayerDataModel_o *)0x0 &&
                         (*(longlong *)(lVar24 + 0x18) != 0)) &&
                        ((pPVar19->fields).activeFoodList !=
                         (System_Collections_Generic_List_int__o *)0x0)))) {
                      cVar23 = FUN_180002540();
                      if (cVar23 == '\0') {
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                            (pFVar6 = (pFVar5->fields).m_PlayerManager,
                            pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
                           ((pPVar18 = (pFVar6->fields).GetPlayerDataSystem,
                            pPVar18 == (PlayerDataSystem_o *)0x0 ||
                            (pPVar19 = (pPVar18->fields).model, pPVar19 == (PlayerDataModel_o *)0x0)
                            ))) goto LAB_1806cc8cf;
                        pSVar25 = (pPVar19->fields).activeFoodList;
                        if ((*(longlong *)(lVar24 + 0x18) == 0) ||
                           (pSVar25 == (System_Collections_Generic_List_int__o *)0x0))
                        goto LAB_1806cc8cf;
                        FUN_180003cf0(pSVar25,*(undefined4 *)(*(longlong *)(lVar24 + 0x18) + 0x14));
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cc8cf;
                        __this_00 = (pFVar5->fields).m_UIManager;
                        pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                        local_res18[0] = 0;
                        pIVar28 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                        if (pSVar27 == (System_Object_array *)0x0) goto LAB_1806cc8cf;
                        if ((pIVar28 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(pIVar28,(((pSVar27->obj).klass)->_1).
                                                           element_class), lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((int)pSVar27->max_length == 0) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[0] = pIVar28;
                        local_res18[0] = 8;
                        pIVar28 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                        if ((pIVar28 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(pIVar28,(((pSVar27->obj).klass)->_1).
                                                           element_class), lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((uint)pSVar27->max_length < 2) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[1] = pIVar28;
                        if (*(longlong *)(lVar24 + 0x18) == 0) goto LAB_1806cc8cf;
                        pIVar28 = *(Il2CppObject **)(*(longlong *)(lVar24 + 0x18) + 0x28);
                        if ((pIVar28 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(pIVar28,(((pSVar27->obj).klass)->_1).
                                                           element_class), lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((uint)pSVar27->max_length < 3) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[2] = pIVar28;
                        if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1806cc8cf;
                        FrameWork_UIManager__ShowCatchTopUI
                                  (__this_00,0x68,true,pSVar27,(MethodInfo *)0x0);
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cc8cf;
                        pFVar12 = (pFVar5->fields).m_MessageManager;
                        pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                        local_res18[0] = 2;
                        pIVar28 = (Il2CppObject *)
                                  FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
                        if (pSVar27 == (System_Object_array *)0x0) goto LAB_1806cc8cf;
                        if ((pIVar28 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(pIVar28,(((pSVar27->obj).klass)->_1).
                                                           element_class), lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((int)pSVar27->max_length == 0) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[0] = pIVar28;
                        if ((STR_5_2706738 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(STR_5_2706738,
                                                   (((pSVar27->obj).klass)->_1).element_class),
                           lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((uint)pSVar27->max_length < 2) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[1] = STR_5_2706738;
                        if (pFVar12 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806cc8cf;
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (pFVar12,0xbb9,pSVar27,(MethodInfo *)0x0);
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1806cc8cf;
                        pFVar12 = (pFVar5->fields).m_MessageManager;
                        pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                        local_res18[0] = 0xe;
                        pIVar28 = (Il2CppObject *)
                                  FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
                        if (pSVar27 == (System_Object_array *)0x0) goto LAB_1806cc8cf;
                        if ((pIVar28 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(pIVar28,(((pSVar27->obj).klass)->_1).
                                                           element_class), lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((int)pSVar27->max_length == 0) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[0] = pIVar28;
                        if ((STR_5_2706738 != (Il2CppObject *)0x0) &&
                           (lVar35 = FUN_18011e180(STR_5_2706738,
                                                   (((pSVar27->obj).klass)->_1).element_class),
                           lVar35 == 0)) {
                          uVar32 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        if ((uint)pSVar27->max_length < 2) {
                          uVar32 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar32,0);
                        }
                        pSVar27->m_Items[1] = STR_5_2706738;
                        if (pFVar12 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806cc8cf;
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (pFVar12,0xbb9,pSVar27,(MethodInfo *)0x0);
                      }
                      pSVar20 = (__this->fields).cookDragItems;
                      if (pSVar20 != (System_Collections_Generic_List_CookDragItem__o *)0x0) {
                        uVar34 = (pSVar20->fields)._size - 1;
                        if ((int)uVar34 < 0) goto LAB_1806cc794;
                        lVar35 = (longlong)(int)uVar34 * 8 + 0x20;
                        goto LAB_1806cc6a0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1806cc8cf;
LAB_1806cc6a0:
  do {
    pSVar20 = (__this->fields).cookDragItems;
    if (pSVar20 == (System_Collections_Generic_List_CookDragItem__o *)0x0) goto LAB_1806cc8cf;
    if ((uint)(pSVar20->fields)._size <= uVar34) {
LAB_1806cc8c7:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar31 = *(longlong *)((longlong)((pSVar20->fields)._items)->m_Items + lVar35 + -0x20);
    if (lVar31 == 0) goto LAB_1806cc8cf;
    *(undefined4 *)(lVar31 + 0x40) = 0;
    if (*(longlong *)(lVar31 + 0x38) == 0) goto LAB_1806cc8cf;
    pSVar20 = (__this->fields).cookDragItems;
    if (*(int *)(*(longlong *)(lVar31 + 0x38) + 0x14) < 1) {
      if (pSVar20 == (System_Collections_Generic_List_CookDragItem__o *)0x0) goto LAB_1806cc8cf;
      if ((uint)(pSVar20->fields)._size <= uVar34) goto LAB_1806cc8c7;
      lVar31 = *(longlong *)((longlong)((pSVar20->fields)._items)->m_Items + lVar35 + -0x20);
      if (lVar31 == 0) goto LAB_1806cc8cf;
      uVar32 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar31,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar32,0);
      pSVar20 = (__this->fields).cookDragItems;
      if (pSVar20 == (System_Collections_Generic_List_CookDragItem__o *)0x0) goto LAB_1806cc8cf;
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar20,uVar34,Method_System_Collections_Generic_List<CookDragItem>_RemoveAt__);
    }
    else {
      if (pSVar20 == (System_Collections_Generic_List_CookDragItem__o *)0x0) goto LAB_1806cc8cf;
      if ((uint)(pSVar20->fields)._size <= uVar34) goto LAB_1806cc8c7;
      __this_01 = *(CookDragItem_o **)
                   ((longlong)((pSVar20->fields)._items)->m_Items + lVar35 + -0x20);
      if (__this_01 == (CookDragItem_o *)0x0) goto LAB_1806cc8cf;
      CookDragItem__ShowData(__this_01,(MethodInfo *)0x0);
    }
    lVar35 = lVar35 + -8;
    uVar34 = uVar34 - 1;
  } while (-1 < (int)uVar34);
LAB_1806cc794:
  pSVar33 = (__this->fields).cookItemsInSlosts;
  if (pSVar33 != (System_Collections_Generic_List_CookItem__o *)0x0) {
    iVar3 = (pSVar33->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar33->fields)._items,0,iVar3,0);
      (pSVar33->fields)._size = 0;
    }
    piVar1 = &(pSVar33->fields)._version;
    *piVar1 = *piVar1 + 1;
    CookPanel__RefreshCookUseItems(__this,(MethodInfo *)0x0);
    pUVar21 = (__this->fields).cookAnim;
    if (pUVar21 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar30 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar30 == (code *)0x0) {
          uVar32 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar32,0);
        }
        DAT_1826ccce0 = pcVar30;
      }
      (*DAT_1826ccce0)(pUVar21,1);
      pUVar22 = (__this->fields).progress;
      if (pUVar22 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar22,0,0);
        lVar35 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                           ((__this->fields).progress,DAT_182365f50,DAT_1823663b4,0);
        lVar31 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar17 = Method_CookPanel_<>c__DisplayClass32_0_<OnCook>b__0__;
        *(undefined8 *)(lVar31 + 0x10) = *Method_CookPanel_<>c__DisplayClass32_0_<OnCook>b__0__;
        *(undefined8 **)(lVar31 + 0x28) = puVar17;
        *(longlong *)(lVar31 + 0x20) = lVar24;
        if ((lVar35 != 0) && (*(char *)(lVar35 + 0xe8) != '\0')) {
          *(longlong *)(lVar35 + 0x80) = lVar31;
        }
        (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                  (__this,(__this->klass->vtable)._6_OnFrozen.method);
        return;
      }
    }
  }
LAB_1806cc8cf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$CookComplete @ 1806cca10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__CookComplete(CookPanel_o *__this,CookFood_o *cookFood,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  SpriteLoader_o *__this_00;
  undefined8 *puVar6;
  char cVar7;
  code *pcVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  CookVegetables_o *__this_01;
  UnityEngine_UI_Image_o *img;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c40d3 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1383c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d3 = '\x01';
  }
  pUVar2 = (__this->fields).cookResultPanel;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(pUVar2,1);
    pUVar3 = (__this->fields).cookResulText1;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((STR_____________color__D49525__0___color_26deab8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR_____________color__D49525__0___color_26deab8,
                                 (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar10->m_Items[0] = STR_____________color__D49525__0___color_26deab8;
      if ((pLVar9 != (LanguageTools_o *)0x0) &&
         (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
         cookFood != (CookFood_o *)0x0)) {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,(cookFood->fields).extraName);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        uVar13 = System_String__FormatHelper(0,pSVar12,&local_38,0);
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar13);
          pUVar3 = (__this->fields).cookResulText2;
          pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((STR________color__45B024__0___color______26dead0 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(STR________color__45B024__0___color______26dead0,
                                       (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar10->m_Items[0] = STR________color__45B024__0___color______26dead0;
            if (pLVar9 != (LanguageTools_o *)0x0) {
              pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
              local_res8[0] = (cookFood->fields).satiety;
              uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
              local_res8[0] = (cookFood->fields).gratification;
              uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              uStack_40 = 0;
              FUN_181694f60(&local_58,uVar13,uVar14);
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              local_28 = (undefined4)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              uVar13 = System_String__FormatHelper(0,pSVar12,&local_38,0);
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                          (pUVar3,uVar13,(pUVar3->klass->vtable)._75_set_text.method);
                pUVar4 = (__this->fields).putToBx;
                if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar5 = (pUVar4->fields).m_OnClick,
                   pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                  pUVar4 = (__this->fields).putToBx;
                  if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar5 = (pUVar4->fields).m_OnClick;
                    lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar6 = Method_CookPanel_<CookComplete>b__33_0__;
                    *(undefined8 *)(lVar11 + 0x10) = *Method_CookPanel_<CookComplete>b__33_0__;
                    *(undefined8 **)(lVar11 + 0x28) = puVar6;
                    *(CookPanel_o **)(lVar11 + 0x20) = __this;
                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar11,0);
                      iVar1 = (cookFood->fields).id;
                      __this_00 = (__this->fields).spriteLoader;
                      if (iVar1 == -1) {
                        if (__this_00 == (SpriteLoader_o *)0x0) goto LAB_1806cce4f;
                        img = (__this->fields).foodIcon;
                        pSVar12 = STR_cooKID_35000_26de938;
                      }
                      else {
                        img = (__this->fields).foodIcon;
                        local_res8[0] = iVar1;
                        uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
                        pSVar12 = (System_String_o *)
                                  System_String__Concat(STR_cooKID__26d6948,uVar13,0);
                        if (__this_00 == (SpriteLoader_o *)0x0) goto LAB_1806cce4f;
                      }
                      SpriteLoader__LoadSprite(__this_00,img,pSVar12,(MethodInfo *)0x0);
                      pUVar3 = (__this->fields).foodName;
                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar3,(cookFood->fields).extraName,
                                   (pUVar3->klass->vtable)._75_set_text.method);
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        __this_01 = (CookVegetables_o *)
                                    UnityEngine_Object__FindObjectOfType<object>
                                              (
                                              Method_UnityEngine_Object_FindObjectOfType<CookVegetables>__
                                              );
                        cVar7 = UnityEngine_Object__op_Inequality(__this_01,0,0);
                        if (cVar7 != '\0') {
                          if (__this_01 == (CookVegetables_o *)0x0) goto LAB_1806cce4f;
                          CookVegetables__Refresh(__this_01,(MethodInfo *)0x0);
                        }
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
    }
  }
LAB_1806cce4f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel$$.ctor @ 1806ccea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel___ctor(CookPanel_o *__this,MethodInfo *method)

{
  SpriteLoader_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4167 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1389c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4167 = '\x01';
  }
  __this_00 = (SpriteLoader_o *)FUN_18011e230(SpriteLoader_TypeInfo);
  SpriteLoader___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).spriteLoader = __this_00;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CookPanel$$<CookComplete>b__33_0 @ 1806ccf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel__<CookComplete>b__33_0(CookPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826c40e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13894 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e7 = '\x01';
  }
  pUVar1 = (__this->fields).cookResultPanel;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_chess_Choese_26de790,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CookPanel.<>c$$.cctor @ 1806cd040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel_<>c___cctor(MethodInfo *method)

{
  CookPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40c1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5306c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c1 = '\x01';
  }
  pCVar1 = (CookPanel___c_o *)FUN_18011e230(CookPanel_<>c_TypeInfo);
  CookPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CookPanel.<>c$$<AutoCookByGirl>b__27_0 @ 1806cd0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CookPanel_<>c__<AutoCookByGirl>b__27_0
                  (CookPanel___c_o *__this,CookBook_o *a,CookBook_o *b,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_Int32_array *pSVar2;
  
  if ((((b == (CookBook_o *)0x0) ||
       (pSVar1 = (b->fields).recipeList, pSVar1 == (System_Int32_array *)0x0)) ||
      (a == (CookBook_o *)0x0)) ||
     (pSVar2 = (a->fields).recipeList, __this = (CookPanel___c_o *)0x0,
     pSVar2 == (System_Int32_array *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this);
  }
  return (int)pSVar1->max_length - (int)pSVar2->max_length;
}


// ==== CookPanel.<>c__DisplayClass32_0$$<OnCook>b__0 @ 1806cd100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookPanel_<>c__DisplayClass32_0__<OnCook>b__0
               (CookPanel___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  CookPanel_o *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CookPanel_o *)0x0) {
    CookPanel__CookComplete(pCVar1,(__this->fields).food,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).__4__this;
    if ((pCVar1 != (CookPanel_o *)0x0) &&
       (pUVar2 = (pCVar1->fields).cookAnim, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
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
      pCVar1 = (__this->fields).__4__this;
      if (pCVar1 != (CookPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806cd17c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pCVar1->klass->vtable)._7_OnRecovery.methodPtr)
                  (pCVar1,(pCVar1->klass->vtable)._7_OnRecovery.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


