// ==== BuyGiftPanel$$OnWillShowPanel @ 180acc0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__OnWillShowPanel(BuyGiftPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).giftObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180acc130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== BuyGiftPanel$$<ShowPanel>b__16_0 @ 180acdb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__<ShowPanel>b__16_0(BuyGiftPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  (*(__this->klass->vtable)._7_OnRecovery.methodPtr)
            (__this,(__this->klass->vtable)._7_OnRecovery.method);
  pUVar1 = (__this->fields).giftObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180acdb63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== BuyGiftPanel$$OnInit @ 180acdf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__OnInit(BuyGiftPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  BuyToolPanel_ToolItme_o *pBVar9;
  BuyToolPanel_ToolItme_array *pBVar10;
  intptr_t *piVar11;
  int iVar12;
  code *pcVar13;
  UnityEngine_Events_UnityAction_o *pUVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  int iVar21;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar21 = 0;
  if (DAT_1826c5a1c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd840 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd844 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a1c = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).giftObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pSVar4 = (__this->fields).toolsItemlist;
    if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      iVar12 = (pSVar4->fields)._size;
      if (0 < iVar12) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar12,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar5 = (__this->fields).closeBtn;
      if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar6 = (pUVar5->fields).m_OnClick,
         pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
        pUVar5 = (__this->fields).closeBtn;
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar6 = (pUVar5->fields).m_OnClick;
          if ((((BuyGiftPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyGiftPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar14 = BuyGiftPanel_<>c_TypeInfo->static_fields->__9__12_0;
          if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((BuyGiftPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((BuyGiftPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)BuyGiftPanel_<>c_TypeInfo->static_fields->__9;
            pUVar14 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar11 = Method_BuyGiftPanel_<>c_<OnInit>b__12_0__;
            (pUVar14->fields).super.super.method_ptr = *Method_BuyGiftPanel_<>c_<OnInit>b__12_0__;
            (pUVar14->fields).super.super.method = (intptr_t)piVar11;
            (pUVar14->fields).super.super.m_target = pIVar7;
            BuyGiftPanel_<>c_TypeInfo->static_fields->__9__12_0 = pUVar14;
          }
          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar14,0);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cdc30 = pcVar13;
            }
            lVar15 = (*DAT_1826cdc30)(__this);
            if (lVar15 != 0) {
              lVar15 = UnityEngine_Transform__Find
                                 (lVar15,STR_BuyGift_Scroll_View_Viewport_Content_270adf8,0);
              if (lVar15 != 0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar15 = (*DAT_1826cdc30)(lVar15);
                if (lVar15 != 0) {
                  while( true ) {
                    if (DAT_1826ca918 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ca918 = pcVar13;
                    }
                    iVar12 = (*DAT_1826ca918)(lVar15);
                    if (iVar12 <= iVar21) {
                      pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar11 = Method_BuyGiftPanel_<OnInit>b__12_1__;
                      (pUVar14->fields).super.super.method_ptr =
                           *Method_BuyGiftPanel_<OnInit>b__12_1__;
                      (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                      (pUVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                      (__this->fields).goumaiAction = pUVar14;
                      return;
                    }
                    lVar16 = FUN_18011e230(BuyGiftPanel_<>c__DisplayClass12_0_TypeInfo);
                    if (lVar16 == 0) break;
                    *(BuyGiftPanel_o **)(lVar16 + 0x18) = __this;
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cac48 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cac48)(lVar15,iVar21);
                    lVar18 = FUN_18011e230(BuyToolPanel_ToolItme_TypeInfo);
                    *(longlong *)(lVar16 + 0x10) = lVar18;
                    if (lVar17 == 0) break;
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Toggle>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x10) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0);
                    if (lVar19 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    uVar20 = (*DAT_1826cda70)(lVar19);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x18) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_icon_270b480,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x20) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Text_2733008,0);
                    if (lVar19 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar19,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x28) = uVar20;
                    lVar18 = *(longlong *)(lVar16 + 0x10);
                    lVar17 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Name_270b458,0);
                    if (lVar17 == 0) break;
                    uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (lVar18 == 0) break;
                    *(undefined8 *)(lVar18 + 0x50) = uVar20;
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x18), lVar17 == 0))
                    break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar17,0);
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x18), lVar17 == 0))
                    break;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cbf40 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cbf40)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cabe8 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cabe8)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    lVar17 = (*DAT_1826cda70)(lVar17);
                    if (lVar17 == 0) break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar17,0);
                    if (((*(longlong *)(lVar16 + 0x10) == 0) ||
                        (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                       || (lVar17 = *(longlong *)(lVar17 + 0x110), lVar17 == 0)) break;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar17,0);
                    if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                       (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                    break;
                    lVar17 = *(longlong *)(lVar17 + 0x110);
                    lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                    puVar8 = Method_BuyGiftPanel_<>c__DisplayClass12_0_<OnInit>b__2__;
                    *(undefined8 *)(lVar18 + 0x10) =
                         *Method_BuyGiftPanel_<>c__DisplayClass12_0_<OnInit>b__2__;
                    *(undefined8 **)(lVar18 + 0x28) = puVar8;
                    *(longlong *)(lVar18 + 0x20) = lVar16;
                    if (lVar17 == 0) break;
                    puVar8 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar20 = (*(code *)*puVar8)(lVar18,puVar8);
                    UnityEngine_Events_UnityEventBase__AddCall(lVar17,uVar20);
                    pSVar4 = (__this->fields).toolsItemlist;
                    pBVar9 = *(BuyToolPanel_ToolItme_o **)(lVar16 + 0x10);
                    if ((pSVar4 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                       || (pBVar10 = (pSVar4->fields)._items,
                          pBVar10 == (BuyToolPanel_ToolItme_array *)0x0)) break;
                    iVar12 = (pSVar4->fields)._size;
                    if (iVar12 == (int)pBVar10->max_length) {
                      (*(code *)**(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>_Add__
                                      + 0x18) + 0xc0) + 0x60))(pSVar4,iVar12 + 1);
                    }
                    pBVar10 = (pSVar4->fields)._items;
                    uVar2 = (pSVar4->fields)._size;
                    (pSVar4->fields)._size = uVar2 + 1;
                    if (pBVar10 == (BuyToolPanel_ToolItme_array *)0x0) break;
                    if ((uint)pBVar10->max_length <= uVar2) {
                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar20,0);
                    }
                    pBVar10->m_Items[(int)uVar2] = pBVar9;
                    piVar1 = &(pSVar4->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    iVar21 = iVar21 + 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel$$HidePanel @ 180ace710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__HidePanel(BuyGiftPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c5a27 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd838 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a27 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x8b,(MethodInfo *)0x0);
  return;
}


// ==== BuyGiftPanel$$ProcessShow @ 180ace7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__ProcessShow(BuyGiftPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  UnityEngine_UI_Image_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  longlong lVar7;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar8;
  longlong *plVar9;
  BuyToolPanel_ToolItme_o *pBVar10;
  ResTools_o *__this_00;
  bool bVar11;
  intptr_t *piVar12;
  char cVar13;
  char cVar14;
  undefined8 uVar15;
  undefined1 (*pauVar16) [16];
  longlong lVar17;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar18;
  System_String_o *pSVar19;
  Il2CppObject *pIVar20;
  System_Action_Sprite__o *action;
  uint16_t *puVar21;
  int iVar22;
  uint uVar23;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar24;
  Il2CppObject *pIVar25;
  uint16_t *puVar26;
  longlong lVar27;
  uint local_98;
  undefined4 local_94 [3];
  undefined1 local_88 [16];
  System_Collections_Generic_List_ItemToolConfig__o *local_78;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar23 = 0;
  if (DAT_1826c5a3b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd848 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd84c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a3b = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    pFVar4 = (pFVar3->fields).m_DataManager;
    if (pFVar4 != (FrameWork_DataManager_o *)0x0) {
      pSVar24 = (pFVar4->fields).itemtoolconfigList;
      local_78 = pSVar24;
      if (objs != (System_Object_array *)0x0) {
        if ((int)objs->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pIVar20 = objs->m_Items[0];
        piVar1 = &(__this->fields).npctype;
        pIVar25 = (Il2CppObject *)0x0;
        if ((pIVar20 != (Il2CppObject *)0x0) && (pIVar20->klass == (Il2CppClass *)string_TypeInfo))
        {
          pIVar25 = pIVar20;
        }
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar13 = System_Number__TryParseInt32(pIVar25,7,uVar15,piVar1,0);
        if ((cVar13 != '\0') && (*piVar1 == 2)) {
          pUVar5 = (__this->fields).bg;
          if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180acef1a;
          pauVar16 = (undefined1 (*) [16])
                     (*(pUVar5->klass->vtable)._22_get_color.methodPtr)
                               (local_68,pUVar5,(pUVar5->klass->vtable)._22_get_color.method);
          local_88 = *pauVar16;
          pUVar6 = (__this->fields).bg;
          if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180acef1a;
          pauVar16 = (undefined1 (*) [16])
                     (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                               (local_68,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
          local_68 = *pauVar16;
          pUVar6 = (__this->fields).bg;
          if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180acef1a;
          lVar17 = (*(pUVar6->klass->vtable)._22_get_color.methodPtr)
                             (&local_58,pUVar6,(pUVar6->klass->vtable)._22_get_color.method);
          local_88._4_4_ = local_68._4_4_;
          local_88._8_4_ = *(undefined4 *)(lVar17 + 8);
          local_88._12_4_ = 0;
          local_68._0_4_ = local_88._0_4_;
          local_68._8_4_ = *(undefined4 *)(lVar17 + 8);
          local_68._12_4_ = 0;
          (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                    (pUVar5,local_68,(pUVar5->klass->vtable)._23_set_color.method);
        }
        local_98 = 0;
        if (pSVar24 != (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
          lVar27 = 0x20;
          lVar17 = 0x20;
          do {
            local_88._0_8_ = lVar17;
            uVar2 = (pSVar24->fields)._size;
            if ((int)uVar2 <= (int)local_98) {
              return;
            }
            if (uVar2 <= local_98) goto LAB_180acef50;
            lVar7 = *(longlong *)((longlong)((pSVar24->fields)._items)->m_Items + lVar17 + -0x20);
            if (lVar7 == 0) break;
            if (*(int *)(lVar7 + 0x30) == 0x1e) {
              if (objs->max_length != 0) {
                if (cVar13 == '\0') {
                  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Log_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  Log__Error(STR_________NPC_______2726bc8,(MethodInfo *)0x0);
                }
                else if (*(int *)(lVar7 + 0x34) != (__this->fields).npctype) goto LAB_180aceede;
              }
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if (lVar17 == 0) break;
              *(longlong *)(lVar17 + 0x40) = lVar7;
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if (lVar17 == 0) break;
              *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(lVar7 + 0x10);
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if (lVar17 == 0) break;
              plVar9 = *(longlong **)(lVar17 + 0x28);
              local_94[0] = *(undefined4 *)(lVar7 + 0x20);
              uVar15 = FUN_18011de60(float_TypeInfo,local_94);
              uVar15 = System_String__Concat(uVar15,0);
              if (plVar9 == (longlong *)0x0) break;
              (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar15);
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if (lVar17 == 0) break;
              plVar9 = *(longlong **)(lVar17 + 0x50);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pIVar20 = *(Il2CppObject **)(lVar7 + 0x18);
              if (pars == (System_Object_array *)0x0) break;
              if ((pIVar20 != (Il2CppObject *)0x0) &&
                 (lVar17 = FUN_18011e180(pIVar20,(((pars->obj).klass)->_1).element_class),
                 lVar17 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pars->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pars->m_Items[0] = pIVar20;
              if ((__this_01 == (LanguageTools_o *)0x0) ||
                 (pSVar18 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                 plVar9 == (longlong *)0x0)) break;
              (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar18,*(undefined8 *)(*plVar9 + 0x5e8));
              local_94[0] = *(undefined4 *)(lVar7 + 0x10);
              uVar15 = FUN_18011de60(int_TypeInfo,local_94);
              pSVar18 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar15,0);
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if (lVar17 == 0) break;
              uVar15 = *(undefined8 *)(lVar17 + 0x20);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar14 = UnityEngine_Object__op_Inequality(uVar15,0,0);
              if (cVar14 != '\0') {
                pSVar8 = (__this->fields).toolsItemlist;
                if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                break;
                if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
                lVar17 = *(longlong *)
                          ((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
                if (((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x20), lVar17 == 0)) ||
                   (lVar17 = *(longlong *)(lVar17 + 200), lVar17 == 0)) break;
                pSVar19 = (System_String_o *)UnityEngine_Object__get_name(lVar17,0);
                if (pSVar19 != pSVar18) {
                  if (((pSVar19 != (System_String_o *)0x0) && (pSVar18 != (System_String_o *)0x0))
                     && (iVar22 = (pSVar19->fields).m_stringLength,
                        iVar22 == (pSVar18->fields).m_stringLength)) {
                    puVar21 = &(pSVar19->fields).m_firstChar;
                    puVar26 = &(pSVar18->fields).m_firstChar;
                    for (; 0xb < iVar22; iVar22 = iVar22 + -0xc) {
                      if (((*(longlong *)puVar21 != *(longlong *)puVar26) ||
                          (*(longlong *)(puVar21 + 4) != *(longlong *)(puVar26 + 4))) ||
                         (*(longlong *)(puVar21 + 8) != *(longlong *)(puVar26 + 8))) {
                        bVar11 = false;
                        goto LAB_180aced48;
                      }
                      puVar21 = puVar21 + 0xc;
                      puVar26 = puVar26 + 0xc;
                    }
                    if (0 < iVar22) {
                      lVar17 = (longlong)puVar26 - (longlong)puVar21;
                      do {
                        if (*(int *)puVar21 != *(int *)((longlong)puVar21 + lVar17)) break;
                        puVar21 = puVar21 + 2;
                        iVar22 = iVar22 + -2;
                      } while (0 < iVar22);
                    }
                    bVar11 = iVar22 < 1;
LAB_180aced48:
                    if (bVar11) goto LAB_180acee0e;
                  }
                  pIVar20 = (Il2CppObject *)
                            FUN_18011e230(BuyGiftPanel_<>c__DisplayClass15_0_TypeInfo);
                  if (pIVar20 == (Il2CppObject *)0x0) break;
                  pIVar20[1].monitor = __this;
                  *(uint *)&pIVar20[1].klass = uVar23;
                  pSVar8 = (__this->fields).toolsItemlist;
                  if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                  break;
                  if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
                  pBVar10 = ((pSVar8->fields)._items)->m_Items[(int)uVar23];
                  if ((pBVar10 == (BuyToolPanel_ToolItme_o *)0x0) ||
                     (pUVar5 = (pBVar10->fields).icon, pUVar5 == (UnityEngine_UI_Image_o *)0x0))
                  break;
                  UnityEngine_Behaviour__set_enabled(pUVar5,0,0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 == (FrameWork_GameManager_o *)0x0) break;
                  __this_00 = (pFVar3->fields).m_ResTools;
                  action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                  piVar12 = Method_BuyGiftPanel_<>c__DisplayClass15_0_<ProcessShow>b__0__;
                  (action->fields).super.super.method_ptr =
                       *Method_BuyGiftPanel_<>c__DisplayClass15_0_<ProcessShow>b__0__;
                  (action->fields).super.super.method = (intptr_t)piVar12;
                  (action->fields).super.super.m_target = pIVar20;
                  if (__this_00 == (ResTools_o *)0x0) break;
                  ResTools__LoadSprite(__this_00,pSVar18,action,(MethodInfo *)0x0);
                }
              }
LAB_180acee0e:
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) {
LAB_180acef50:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if ((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x18), lVar17 == 0)) break;
              UnityEngine_GameObject__SetActive(lVar17,1,0);
              pSVar8 = (__this->fields).toolsItemlist;
              if (pSVar8 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_180acef50;
              lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar27 + -0x20);
              if ((((lVar17 == 0) || (lVar17 = *(longlong *)(lVar17 + 0x18), lVar17 == 0)) ||
                  (lVar17 = UnityEngine_GameObject__get_transform(lVar17,0), lVar17 == 0)) ||
                 ((lVar17 = UnityEngine_Transform__GetParent(lVar17,0), lVar17 == 0 ||
                  (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (lVar17,0), lVar17 == 0)))) break;
              UnityEngine_GameObject__SetActive(lVar17,1,0);
              uVar23 = uVar23 + 1;
              lVar27 = lVar27 + 8;
              pSVar24 = local_78;
              lVar17 = local_88._0_8_;
            }
LAB_180aceede:
            local_98 = local_98 + 1;
            lVar17 = lVar17 + 8;
          } while( true );
        }
      }
    }
  }
LAB_180acef1a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel$$ShowPanel @ 180acef60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__ShowPanel(BuyGiftPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  PublicMyBag_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  System_Action_o *pCallback;
  
  if (DAT_1826c59b0 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd858 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd85c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b0 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  BuyGiftPanel__ProcessShow(__this,objs,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).mybag;
  if (pPVar1 != (PublicMyBag_o *)0x0) {
    PublicMyBag__Init(pPVar1,1,(MethodInfo *)0x0);
    pPVar1 = (__this->fields).mybag;
    if (pPVar1 != (PublicMyBag_o *)0x0) {
      PublicMyBag__ShowPanel(pPVar1,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                (__this,(__this->klass->vtable)._6_OnFrozen.method);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_BuyGiftPanel_<ShowPanel>b__16_0__;
        (pCallback->fields).super.super.method_ptr = *Method_BuyGiftPanel_<ShowPanel>b__16_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e74,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel$$SetToggleValue @ 180acf090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__SetToggleValue
               (BuyGiftPanel_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemToolConfig_o *pIVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  code *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  
  if (DAT_1826c59a7 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd850 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd854 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a7 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyToolPanel_ToolItme_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) &&
     (pSVar9 = (pIVar2->fields).itemName, pSVar7 != (System_Object_array *)0x0)) {
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
    if ((pLVar6 != (LanguageTools_o *)0x0) &&
       (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
      pUVar1 = (__this->fields).desc;
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar2 = (item->fields).config;
      if ((pIVar2 != (ItemToolConfig_o *)0x0) &&
         (pSVar9 = (pIVar2->fields).itemInfo, pSVar7 != (System_Object_array *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar7->m_Items[0] = (Il2CppObject *)pSVar9;
        if ((pLVar6 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar9);
          (__this->fields).curselectToolItem = item;
          pUVar3 = (__this->fields).buyBtn;
          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cdc30 = pcVar10;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar3);
            if ((lVar8 != 0) &&
               (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 != 0)) {
              plVar11 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar7 != (System_Object_array *)0x0) {
                if ((STR____270b100 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR____270b100,(((pSVar7->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar7->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar7->m_Items[0] = STR____270b100;
                if ((pLVar6 != (LanguageTools_o *)0x0) &&
                   (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
                   plVar11 != (longlong *)0x0)) {
                  (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar9,*(undefined8 *)(*plVar11 + 0x5e8));
                  pUVar3 = (__this->fields).buyBtn;
                  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar4 = (pUVar3->fields).m_OnClick,
                     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar3 = (__this->fields).buyBtn;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_BuyGiftPanel_<SetToggleValue>b__17_0__;
                      *(undefined8 *)(lVar8 + 0x10) = *Method_BuyGiftPanel_<SetToggleValue>b__17_0__
                      ;
                      *(undefined8 **)(lVar8 + 0x28) = puVar5;
                      *(BuyGiftPanel_o **)(lVar8 + 0x20) = __this;
                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar8,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel$$.ctor @ 180acf470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel___ctor(BuyGiftPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a65 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd870 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd874 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a65 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)
           FUN_18011e230(System_Collections_Generic_List<BuyToolPanel_ToolItme>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BuyGiftPanel$$<OnInit>b__12_1 @ 180acf520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__<OnInit>b__12_1(BuyGiftPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  BuyToolPanel_ToolItme_o *pBVar3;
  ItemToolConfig_o *pIVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar8;
  System_Object_array *objs;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  undefined8 uVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c59f1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd860 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd864 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f1 = '\x01';
  }
  pBVar3 = (__this->fields).curselectToolItem;
  if ((((pBVar3 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pIVar4 = (pBVar3->fields).config, pIVar4 == (ItemToolConfig_o *)0x0)) ||
      (pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
      pFVar5 == (FrameWork_GameManager_o *)0x0)) ||
     ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
      (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)))) goto LAB_180acf83b;
  fVar2 = (pIVar4->fields).itemValue;
  __this_00 = (pFVar5->fields).m_UIManager;
  pfVar1 = &(pPVar7->fields)._money;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180acf83b;
    if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR________2706ae8,(((pSVar10->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar10->m_Items[0] = STR________2706ae8;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180acf83b;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)objs->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar12;
  }
  else {
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180acf83b;
    if ((STR________270b510 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR________270b510,(((pSVar10->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar10->m_Items[0] = STR________270b510;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180acf83b;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar11 = FUN_18011e180(pSVar12,(((objs->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)objs->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar12;
    pIVar13 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar8 = Method_BuyGiftPanel_<OnInit>b__12_3__;
    pIVar13[1].klass = (Il2CppClass *)*Method_BuyGiftPanel_<OnInit>b__12_3__;
    pIVar13[2].monitor = puVar8;
    pIVar13[2].klass = (Il2CppClass *)__this;
    lVar11 = FUN_18011e180(pIVar13,(((objs->obj).klass)->_1).element_class);
    if (lVar11 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    objs->m_Items[1] = pIVar13;
  }
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180acf83b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel$$<OnInit>b__12_3 @ 180acf8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel__<OnInit>b__12_3(BuyGiftPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  ItemToolConfig_o *pIVar5;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *pFVar6;
  PublicMyBag_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  bool bVar9;
  System_Object_array *pSVar10;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  Il2CppObject *pIVar13;
  NPCFriendShip_o *pNVar14;
  undefined8 uVar15;
  undefined4 local_res18 [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c59b5 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd868 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd86c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
    pBVar4 = (__this->fields).curselectToolItem;
    if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
       ((pIVar5 = (pBVar4->fields).config, pIVar5 != (ItemToolConfig_o *)0x0 &&
        (pPVar3 != (PlayerDataSystem_o *)0x0)))) {
      bVar9 = PlayerDataSystem__AddTool(pPVar3,(pIVar5->fields).itemID,1,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar9) {
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_MessageManager;
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar13 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar10 != (System_Object_array *)0x0) {
            if ((pIVar13 != (Il2CppObject *)0x0) &&
               (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar10->m_Items[0] = pIVar13;
            pBVar4 = (__this->fields).curselectToolItem;
            if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
               ((pBVar4->fields).config != (ItemToolConfig_o *)0x0)) {
              System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar13 = (Il2CppObject *)System_Number__FormatSingle();
              if ((pIVar13 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((uint)pSVar10->max_length < 2) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar10->m_Items[1] = pIVar13;
              if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar6,0xbb9,pSVar10,(MethodInfo *)0x0);
                pPVar7 = (__this->fields).mybag;
                if (((pPVar7 != (PublicMyBag_o *)0x0) &&
                    (pBVar4 = (__this->fields).curselectToolItem,
                    pBVar4 != (BuyToolPanel_ToolItme_o *)0x0)) &&
                   (pIVar5 = (pBVar4->fields).config, pIVar5 != (ItemToolConfig_o *)0x0)) {
                  PublicMyBag__set_curmoney
                            (pPVar7,(pPVar7->fields)._curmoney - (pIVar5->fields).itemValue,
                             (MethodInfo *)0x0);
                  pPVar7 = (__this->fields).mybag;
                  if (pPVar7 != (PublicMyBag_o *)0x0) {
                    PublicMyBag__AddItem
                              (pPVar7,(__this->fields).curselectToolItem,(MethodInfo *)0x0);
                    if ((__this->fields).npctype != 2) {
                      return;
                    }
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar2 = (pFVar1->fields).m_PlayerManager,
                        pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                        pPVar3 != (PlayerDataSystem_o *)0x0 &&
                        (pPVar8 = (pPVar3->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)))) {
                      if ((pPVar8->fields).isAddBuyFlowersShip != false) {
                        return;
                      }
                      pNVar14 = PlayerDataSystem__GetNPCShipInfo(pPVar3,0x7ef4,(MethodInfo *)0x0);
                      if ((pNVar14 != (NPCFriendShip_o *)0x0) &&
                         (0x3b < (pNVar14->fields).friendship)) {
                        return;
                      }
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar2 = (pFVar1->fields).m_PlayerManager,
                           pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                          (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                          pPVar3 != (PlayerDataSystem_o *)0x0)) &&
                         (pPVar8 = (pPVar3->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
                        (pPVar8->fields).isAddBuyFlowersShip = true;
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                          pFVar6 = (pFVar1->fields).m_MessageManager;
                          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                          local_res18[0] = 9;
                          pIVar13 = (Il2CppObject *)
                                    FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
                          if (pSVar10 != (System_Object_array *)0x0) {
                            if ((pIVar13 != (Il2CppObject *)0x0) &&
                               (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).
                                                               element_class), lVar11 == 0)) {
                              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            if ((int)pSVar10->max_length == 0) {
                              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            pSVar10->m_Items[0] = pIVar13;
                            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            pIVar13 = (Il2CppObject *)System_Number__FormatSingle();
                            if ((pIVar13 != (Il2CppObject *)0x0) &&
                               (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).
                                                               element_class), lVar11 == 0)) {
                              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            if ((uint)pSVar10->max_length < 2) {
                              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            pSVar10->m_Items[1] = pIVar13;
                            local_res18[0] = 0x7ef4;
                            pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                            if ((pIVar13 != (Il2CppObject *)0x0) &&
                               (lVar11 = FUN_18011e180(pIVar13,(((pSVar10->obj).klass)->_1).
                                                               element_class), lVar11 == 0)) {
                              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            if ((uint)pSVar10->max_length < 3) {
                              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            pSVar10->m_Items[2] = pIVar13;
                            if (pFVar6 != (FrameWork_MessageManager_o *)0x0) {
                              FrameWork_MessageManager__DelayDispatchMessage
                                        (pFVar6,0xbb9,pSVar10,(MethodInfo *)0x0);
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
      else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR________26d9020 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR________26d9020,(((pars->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pars->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pars->m_Items[0] = STR________26d9020;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             pSVar10 != (System_Object_array *)0x0)) {
            if ((pSVar12 != (System_String_o *)0x0) &&
               (lVar11 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pSVar10->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0xc,true,pSVar10,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel.<>c$$.cctor @ 180acff50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel_<>c___cctor(MethodInfo *method)

{
  BuyGiftPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5327c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a0 = '\x01';
  }
  pBVar1 = (BuyGiftPanel___c_o *)FUN_18011e230(BuyGiftPanel_<>c_TypeInfo);
  BuyGiftPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyGiftPanel.<>c$$<OnInit>b__12_0 @ 180acffd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel_<>c__<OnInit>b__12_0(BuyGiftPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c59b4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x8b,(MethodInfo *)0x0);
  return;
}


// ==== BuyGiftPanel.<>c__DisplayClass12_0$$<OnInit>b__2 @ 180ad0070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel_<>c__DisplayClass12_0__<OnInit>b__2
               (BuyGiftPanel___c__DisplayClass12_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyGiftPanel_o *__this_01;
  
  if (DAT_1826c59b2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b2 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyGiftPanel_o *)0x0) {
      BuyGiftPanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyGiftPanel.<>c__DisplayClass15_0$$<ProcessShow>b__0 @ 180ad0140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyGiftPanel_<>c__DisplayClass15_0__<ProcessShow>b__0
               (BuyGiftPanel___c__DisplayClass15_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyGiftPanel_o *pBVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a57 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a57 = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pBVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pBVar2 = (__this->fields).__4__this;
  if (pBVar2 != (BuyGiftPanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180ad02a4:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BuyGiftPanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180ad02a4;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar7;
              }
              (*DAT_1826cdea0)(pUVar5,1);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


