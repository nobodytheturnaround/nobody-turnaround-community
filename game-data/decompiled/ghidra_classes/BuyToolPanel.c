// ==== BuyToolPanel$$<SetToggleValue>b__16_1 @ 180ad3b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__<SetToggleValue>b__16_1(BuyToolPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).goumaiAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BuyToolPanel$$<SetToggleValue>b__16_0 @ 180adb340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__<SetToggleValue>b__16_0(BuyToolPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).yigoumaiAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BuyToolPanel$$OnInit @ 180adb710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__OnInit(BuyToolPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar7;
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
  if (DAT_1826c5a39 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9cc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a39 = '\x01';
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
    pUVar4 = (__this->fields).closeBtn;
    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar5 = (pUVar4->fields).m_OnClick,
       pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
      pUVar4 = (__this->fields).closeBtn;
      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar5 = (pUVar4->fields).m_OnClick;
        if ((((BuyToolPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((BuyToolPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar14 = BuyToolPanel_<>c_TypeInfo->static_fields->__9__12_0;
        if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((BuyToolPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyToolPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar6 = (Il2CppObject *)BuyToolPanel_<>c_TypeInfo->static_fields->__9;
          pUVar14 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar11 = Method_BuyToolPanel_<>c_<OnInit>b__12_0__;
          (pUVar14->fields).super.super.method_ptr = *Method_BuyToolPanel_<>c_<OnInit>b__12_0__;
          (pUVar14->fields).super.super.method = (intptr_t)piVar11;
          (pUVar14->fields).super.super.m_target = pIVar6;
          BuyToolPanel_<>c_TypeInfo->static_fields->__9__12_0 = pUVar14;
        }
        if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar14,0);
          pSVar7 = (__this->fields).toolsItemlist;
          if (pSVar7 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            iVar12 = (pSVar7->fields)._size;
            if (0 < iVar12) {
              System_Array__Clear((pSVar7->fields)._items,0,iVar12,0);
              (pSVar7->fields)._size = 0;
            }
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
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
            if ((lVar15 != 0) &&
               (lVar15 = UnityEngine_Transform__Find
                                   (lVar15,STR_BuyTool_Scroll_View_Viewport_Content_2727440,0),
               lVar15 != 0)) {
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
                    piVar11 = Method_BuyToolPanel_<OnInit>b__12_1__;
                    (pUVar14->fields).super.super.method_ptr =
                         *Method_BuyToolPanel_<OnInit>b__12_1__;
                    (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                    (pUVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                    (__this->fields).goumaiAction = pUVar14;
                    if ((((BuyToolPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((BuyToolPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pUVar14 = BuyToolPanel_<>c_TypeInfo->static_fields->__9__12_2;
                    if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
                      if ((((BuyToolPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((BuyToolPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pIVar6 = (Il2CppObject *)BuyToolPanel_<>c_TypeInfo->static_fields->__9;
                      pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar11 = Method_BuyToolPanel_<>c_<OnInit>b__12_2__;
                      (pUVar14->fields).super.super.method_ptr =
                           *Method_BuyToolPanel_<>c_<OnInit>b__12_2__;
                      (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                      (pUVar14->fields).super.super.m_target = pIVar6;
                      BuyToolPanel_<>c_TypeInfo->static_fields->__9__12_2 = pUVar14;
                    }
                    (__this->fields).yigoumaiAction = pUVar14;
                    return;
                  }
                  lVar16 = FUN_18011e230(BuyToolPanel_<>c__DisplayClass12_0_TypeInfo);
                  if (lVar16 == 0) break;
                  *(BuyToolPanel_o **)(lVar16 + 0x18) = __this;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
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
                  if (((lVar17 == 0) ||
                      (lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_2732888,0), lVar19 == 0
                      )) || (uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                                (lVar19,
                                                 Method_UnityEngine_Component_GetComponent<Toggle>__
                                                ), lVar18 == 0)) break;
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
                  if ((lVar19 == 0) ||
                     (uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar19,Method_UnityEngine_Component_GetComponent<Image>__)
                     , lVar18 == 0)) break;
                  *(undefined8 *)(lVar18 + 0x20) = uVar20;
                  lVar18 = *(longlong *)(lVar16 + 0x10);
                  lVar19 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Text_2733008,0);
                  if ((lVar19 == 0) ||
                     (uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar19,Method_UnityEngine_Component_GetComponent<Text>__),
                     lVar18 == 0)) break;
                  *(undefined8 *)(lVar18 + 0x28) = uVar20;
                  lVar18 = *(longlong *)(lVar16 + 0x10);
                  lVar17 = UnityEngine_Transform__Find(lVar17,STR_Items_price_Name_270b458,0);
                  if ((lVar17 == 0) ||
                     (uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                         (lVar17,Method_UnityEngine_Component_GetComponent<Text>__),
                     lVar18 == 0)) break;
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
                      (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0)) ||
                     (lVar17 = *(longlong *)(lVar17 + 0x110), lVar17 == 0)) break;
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar17,0);
                  if ((*(longlong *)(lVar16 + 0x10) == 0) ||
                     (lVar17 = *(longlong *)(*(longlong *)(lVar16 + 0x10) + 0x10), lVar17 == 0))
                  break;
                  lVar17 = *(longlong *)(lVar17 + 0x110);
                  lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar8 = Method_BuyToolPanel_<>c__DisplayClass12_0_<OnInit>b__3__;
                  *(undefined8 *)(lVar18 + 0x10) =
                       *Method_BuyToolPanel_<>c__DisplayClass12_0_<OnInit>b__3__;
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
                  pSVar7 = (__this->fields).toolsItemlist;
                  pBVar9 = *(BuyToolPanel_ToolItme_o **)(lVar16 + 0x10);
                  if ((pSVar7 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) ||
                     (pBVar10 = (pSVar7->fields)._items,
                     pBVar10 == (BuyToolPanel_ToolItme_array *)0x0)) break;
                  iVar12 = (pSVar7->fields)._size;
                  if (iVar12 == (int)pBVar10->max_length) {
                    (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List<BuyToolPanel_ToolItme>_Add__
                                    + 0x18) + 0xc0) + 0x60))(pSVar7,iVar12 + 1);
                  }
                  pBVar10 = (pSVar7->fields)._items;
                  uVar2 = (pSVar7->fields)._size;
                  (pSVar7->fields)._size = uVar2 + 1;
                  if (pBVar10 == (BuyToolPanel_ToolItme_array *)0x0) break;
                  if ((uint)pBVar10->max_length <= uVar2) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  pBVar10->m_Items[(int)uVar2] = pBVar9;
                  piVar1 = &(pSVar7->fields)._version;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel$$OnWillShowPanel @ 180adbfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__OnWillShowPanel(BuyToolPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar4;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar5;
  longlong *plVar6;
  BuyToolPanel_ToolItme_o *pBVar7;
  UnityEngine_UI_Image_o *pUVar8;
  ResTools_o *__this_00;
  bool bVar9;
  intptr_t *piVar10;
  char cVar11;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  System_String_o *pSVar15;
  Il2CppObject *pIVar16;
  System_Action_Sprite__o *action;
  uint16_t *puVar17;
  int iVar18;
  uint uVar19;
  uint16_t *puVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  uint local_res18;
  undefined4 local_res20 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar19 = 0;
  if (DAT_1826c59ab == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ab = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).itemtoolconfigList;
    local_res18 = 0;
    if (pSVar4 != (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
      lVar23 = 0x20;
      lVar22 = 0x20;
      do {
        uVar1 = (pSVar4->fields)._size;
        if ((int)uVar1 <= (int)local_res18) {
          return;
        }
        if (uVar1 <= local_res18) goto LAB_180adc5c1;
        lVar21 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar22 + -0x20);
        if (lVar21 == 0) break;
        if ((*(int *)(lVar21 + 0x10) != 5000) &&
           ((0x3c < *(uint *)(lVar21 + 0x30) ||
            ((0x1004010040100000U >> ((longlong)(int)*(uint *)(lVar21 + 0x30) & 0x3fU) & 1) == 0))))
        {
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
          lVar12 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if (lVar12 == 0) break;
          *(longlong *)(lVar12 + 0x40) = lVar21;
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
          lVar12 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if (lVar12 == 0) break;
          *(undefined4 *)(lVar12 + 0x30) = *(undefined4 *)(lVar21 + 0x10);
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
          lVar12 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if (lVar12 == 0) break;
          plVar6 = *(longlong **)(lVar12 + 0x50);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar16 = *(Il2CppObject **)(lVar21 + 0x18);
          if (pars == (System_Object_array *)0x0) break;
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class), lVar12 == 0))
          {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pars->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pars->m_Items[0] = pIVar16;
          if ((__this_01 == (LanguageTools_o *)0x0) ||
             (pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             plVar6 == (longlong *)0x0)) break;
          (**(code **)(*plVar6 + 0x5e0))(plVar6,pSVar13,*(undefined8 *)(*plVar6 + 0x5e8));
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
          lVar12 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if (lVar12 == 0) break;
          plVar6 = *(longlong **)(lVar12 + 0x28);
          local_res20[0] = *(undefined4 *)(lVar21 + 0x20);
          uVar14 = FUN_18011de60(float_TypeInfo,local_res20);
          uVar14 = System_String__Concat(uVar14,0);
          if (plVar6 == (longlong *)0x0) break;
          (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar14,*(undefined8 *)(*plVar6 + 0x5e8));
          local_res20[0] = *(undefined4 *)(lVar21 + 0x10);
          uVar14 = FUN_18011de60(int_TypeInfo,local_res20);
          pSVar13 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar14,0);
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
          lVar21 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if (lVar21 == 0) break;
          uVar14 = *(undefined8 *)(lVar21 + 0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar11 = UnityEngine_Object__op_Inequality(uVar14,0,0);
          if (cVar11 != '\0') {
            pSVar5 = (__this->fields).toolsItemlist;
            if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
            lVar21 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
            if (((lVar21 == 0) || (lVar21 = *(longlong *)(lVar21 + 0x20), lVar21 == 0)) ||
               (lVar21 = *(longlong *)(lVar21 + 200), lVar21 == 0)) break;
            pSVar15 = (System_String_o *)UnityEngine_Object__get_name(lVar21,0);
            if (pSVar15 != pSVar13) {
              if (((pSVar15 != (System_String_o *)0x0) && (pSVar13 != (System_String_o *)0x0)) &&
                 (iVar18 = (pSVar15->fields).m_stringLength,
                 iVar18 == (pSVar13->fields).m_stringLength)) {
                puVar17 = &(pSVar15->fields).m_firstChar;
                puVar20 = &(pSVar13->fields).m_firstChar;
                for (; 0xb < iVar18; iVar18 = iVar18 + -0xc) {
                  if (((*(longlong *)puVar17 != *(longlong *)puVar20) ||
                      (*(longlong *)(puVar17 + 4) != *(longlong *)(puVar20 + 4))) ||
                     (*(longlong *)(puVar17 + 8) != *(longlong *)(puVar20 + 8))) {
                    bVar9 = false;
                    goto LAB_180adc3d8;
                  }
                  puVar17 = puVar17 + 0xc;
                  puVar20 = puVar20 + 0xc;
                }
                if (0 < iVar18) {
                  lVar21 = (longlong)puVar20 - (longlong)puVar17;
                  do {
                    if (*(int *)puVar17 != *(int *)(lVar21 + (longlong)puVar17)) break;
                    puVar17 = puVar17 + 2;
                    iVar18 = iVar18 + -2;
                  } while (0 < iVar18);
                }
                bVar9 = iVar18 < 1;
LAB_180adc3d8:
                if (bVar9) goto LAB_180adc49e;
              }
              pIVar16 = (Il2CppObject *)FUN_18011e230(BuyToolPanel_<>c__DisplayClass13_0_TypeInfo);
              if (pIVar16 == (Il2CppObject *)0x0) break;
              pIVar16[1].monitor = __this;
              *(uint *)&pIVar16[1].klass = uVar19;
              pSVar5 = (__this->fields).toolsItemlist;
              if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
              pBVar7 = ((pSVar5->fields)._items)->m_Items[(int)uVar19];
              if ((pBVar7 == (BuyToolPanel_ToolItme_o *)0x0) ||
                 (pUVar8 = (pBVar7->fields).icon, pUVar8 == (UnityEngine_UI_Image_o *)0x0)) break;
              UnityEngine_Behaviour__set_enabled(pUVar8,0,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 == (FrameWork_GameManager_o *)0x0) break;
              __this_00 = (pFVar2->fields).m_ResTools;
              action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
              piVar10 = Method_BuyToolPanel_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
              (action->fields).super.super.method_ptr =
                   *Method_BuyToolPanel_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
              (action->fields).super.super.method = (intptr_t)piVar10;
              (action->fields).super.super.m_target = pIVar16;
              if (__this_00 == (ResTools_o *)0x0) break;
              ResTools__LoadSprite(__this_00,pSVar13,action,(MethodInfo *)0x0);
            }
          }
LAB_180adc49e:
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) {
LAB_180adc5c1:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar21 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if ((lVar21 == 0) || (lVar21 = *(longlong *)(lVar21 + 0x18), lVar21 == 0)) break;
          UnityEngine_GameObject__SetActive(lVar21,1,0);
          pSVar5 = (__this->fields).toolsItemlist;
          if (pSVar5 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_180adc5c1;
          lVar21 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar23 + -0x20);
          if ((((lVar21 == 0) || (lVar21 = *(longlong *)(lVar21 + 0x18), lVar21 == 0)) ||
              (lVar21 = UnityEngine_GameObject__get_transform(lVar21,0), lVar21 == 0)) ||
             ((lVar21 = UnityEngine_Transform__GetParent(lVar21,0), lVar21 == 0 ||
              (lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                  (lVar21,0), lVar21 == 0)))) break;
          UnityEngine_GameObject__SetActive(lVar21,1,0);
          uVar19 = uVar19 + 1;
          lVar23 = lVar23 + 8;
        }
        local_res18 = local_res18 + 1;
        lVar22 = lVar22 + 8;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel$$HidePanel @ 180adc5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__HidePanel(BuyToolPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  Il2CppClass *pIVar3;
  Il2CppClass *pIVar4;
  void *pvVar5;
  FrameWork_UIManager_o *__this_01;
  char cVar6;
  code *pcVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar10;
  longlong lVar11;
  uint uVar12;
  Il2CppObject *pIVar13;
  undefined1 local_res8 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a46 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a46 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  uVar12 = 0;
  pSVar10 = (__this->fields).toolsItemlist;
  if (pSVar10 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
    lVar11 = 0x20;
    while ((int)uVar12 < (pSVar10->fields)._size) {
      if (pSVar10 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180adc822;
      if ((uint)(pSVar10->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar11 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x18), lVar1 == 0)) goto LAB_180adc822;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar1,0);
      uVar12 = uVar12 + 1;
      lVar11 = lVar11 + 8;
      pSVar10 = (__this->fields).toolsItemlist;
      if (pSVar10 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
      goto LAB_180adc822;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = 0;
      pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar8 != (Il2CppObject *)0x0) {
          pIVar3 = (((pParam->obj).klass)->_1).element_class;
          pIVar4 = pIVar8->klass;
          cVar6 = FUN_180110520(pIVar3,pIVar4);
          if (cVar6 == '\0') {
            if (((pIVar4->_2).bitflags2 & 8) == 0) {
LAB_180adc847:
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (((((((pIVar3->_2).flags & 0x20) == 0) &&
                  (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 != '\x13'))
                 && (cVar6 != '\x1e')) ||
                ((pvVar5 = (pIVar3->_1).interopData, pvVar5 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar5 + 0x28) == 0)))) ||
               (lVar11 = FUN_180137c50(pIVar8), lVar11 == 0)) {
              pIVar13 = (Il2CppObject *)0x0;
              if (pIVar3 == DAT_1826be1d8) {
                pIVar13 = pIVar8;
              }
              if (pIVar13 == (Il2CppObject *)0x0) goto LAB_180adc847;
            }
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pParam->m_Items[0] = pIVar8;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__UnloadPanel(__this_01,0x74,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180adc822:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel$$ShowPanel @ 180adc860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__ShowPanel(BuyToolPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  PublicMyBag_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  FrameWork_MessageManager_o *__this_01;
  intptr_t *piVar7;
  System_Action_o *pCallback;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 local_res8 [8];
  
  if (DAT_1826c5999 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5999 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).mybag;
  if (pPVar1 != (PublicMyBag_o *)0x0) {
    PublicMyBag__Init(pPVar1,0,(MethodInfo *)0x0);
    pPVar1 = (__this->fields).mybag;
    if (pPVar1 != (PublicMyBag_o *)0x0) {
      PublicMyBag__ShowPanel(pPVar1,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                (__this,(__this->klass->vtable)._6_OnFrozen.method);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar7 = Method_BuyToolPanel_<ShowPanel>b__15_0__;
        (pCallback->fields).super.super.method_ptr = *Method_BuyToolPanel_<ShowPanel>b__15_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar7;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e74,pCallback,(MethodInfo *)0x0)
          ;
          pSVar3 = (__this->fields).toolsItemlist;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((pSVar3->fields)._size == 0) {
LAB_180adcab1:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pBVar4 = ((pSVar3->fields)._items)->m_Items[0];
            if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
              UnityEngine_UI_Toggle__Set(pUVar5,1);
              pSVar3 = (__this->fields).toolsItemlist;
              if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                if ((pSVar3->fields)._size == 0) goto LAB_180adcab1;
                pBVar4 = ((pSVar3->fields)._items)->m_Items[0];
                if (((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
                    (pUVar5 = (pBVar4->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                   (pUVar6 = (pUVar5->fields).onValueChanged,
                   pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEvent<bool>__Invoke
                            (pUVar6,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    __this_01 = (pFVar2->fields).m_MessageManager;
                    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    local_res8[0] = 1;
                    pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                    if (pParam != (System_Object_array *)0x0) {
                      if (pIVar8 != (Il2CppObject *)0x0) {
                        lVar9 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class);
                        if (lVar9 == 0) {
                          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                      }
                      if ((int)pParam->max_length == 0) {
                        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar10,0);
                      }
                      pParam->m_Items[0] = pIVar8;
                      if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (__this_01,0x138b,pParam,(MethodInfo *)0x0);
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


// ==== BuyToolPanel$$SetToggleValue @ 180adcae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__SetToggleValue
               (BuyToolPanel_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemToolConfig_o *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_01;
  BuyToolPanel_ToolItme_o *pBVar5;
  UnityEngine_UI_Button_o *pUVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  BasicLableConfig_o *pBVar11;
  code *pcVar12;
  longlong *plVar13;
  undefined8 uVar14;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar15;
  undefined8 *puVar16;
  float fVar17;
  
  if (DAT_1826c5a29 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a29 = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (BuyToolPanel_ToolItme_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) &&
     (pSVar10 = (pIVar2->fields).itemName, pSVar8 != (System_Object_array *)0x0)) {
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
    if ((pLVar7 != (LanguageTools_o *)0x0) &&
       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar10);
      pUVar1 = (__this->fields).desc;
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar2 = (item->fields).config;
      if ((pIVar2 != (ItemToolConfig_o *)0x0) &&
         (pSVar10 = (pIVar2->fields).itemInfo, pSVar8 != (System_Object_array *)0x0)) {
        if ((pSVar10 != (System_String_o *)0x0) &&
           (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
        if ((pLVar7 != (LanguageTools_o *)0x0) &&
           (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar10);
          (__this->fields).curselectToolItem = item;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_DataManager;
            pIVar2 = (item->fields).config;
            if ((pIVar2 != (ItemToolConfig_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)
               ) {
              pBVar11 = FrameWork_DataManager__GetBasicLabelConfig
                                  (__this_00,(pIVar2->fields).itemSkill,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).toollabel;
              if (pBVar11 == (BasicLableConfig_o *)0x0) {
                if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180add16b;
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,STR__270fd88);
              }
              else {
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pSVar10 = (pBVar11->fields).LableInfo;
                if (pSVar8 == (System_Object_array *)0x0) goto LAB_180add16b;
                if ((pSVar10 != (System_String_o *)0x0) &&
                   (lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)pSVar8->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
                if ((pLVar7 == (LanguageTools_o *)0x0) ||
                   (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                   pUVar1 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180add16b;
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar10);
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                __this_01 = (pFVar4->fields).GetPlayerDataSystem;
                pBVar5 = (__this->fields).curselectToolItem;
                if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                   ((pIVar2 = (pBVar5->fields).config, pIVar2 != (ItemToolConfig_o *)0x0 &&
                    (__this_01 != (PlayerDataSystem_o *)0x0)))) {
                  fVar17 = PlayerDataSystem__GetToolDurability
                                     (__this_01,(pIVar2->fields).itemID,(MethodInfo *)0x0);
                  pUVar6 = (__this->fields).buyBtn;
                  if (fVar17 == DAT_182366964) {
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180add16b;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar12 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cdc30 = pcVar12;
                    }
                    lVar9 = (*DAT_1826cdc30)(pUVar6);
                    if ((lVar9 == 0) ||
                       (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788), lVar9 == 0))
                    goto LAB_180add16b;
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar8 == (System_Object_array *)0x0) goto LAB_180add16b;
                    if ((STR____270b100 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(STR____270b100,
                                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0
                       )) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar8->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar8->m_Items[0] = STR____270b100;
                    if ((pLVar7 == (LanguageTools_o *)0x0) ||
                       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                       plVar13 == (longlong *)0x0)) goto LAB_180add16b;
                    (**(code **)(*plVar13 + 0x5e0))
                              (plVar13,pSVar10,*(undefined8 *)(*plVar13 + 0x5e8));
                    pUVar6 = (__this->fields).buyBtn;
                    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                       (pUVar15 = (pUVar6->fields).m_OnClick,
                       pUVar15 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                    goto LAB_180add16b;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar15,0);
                    pUVar6 = (__this->fields).buyBtn;
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180add16b;
                    pUVar15 = (pUVar6->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar16 = Method_BuyToolPanel_<SetToggleValue>b__16_1__;
                  }
                  else {
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180add16b;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar12 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cdc30 = pcVar12;
                    }
                    lVar9 = (*DAT_1826cdc30)(pUVar6);
                    if ((lVar9 == 0) ||
                       (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788), lVar9 == 0))
                    goto LAB_180add16b;
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar8 == (System_Object_array *)0x0) goto LAB_180add16b;
                    if ((STR_____2727168 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(STR_____2727168,
                                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0
                       )) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar8->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar8->m_Items[0] = STR_____2727168;
                    if ((pLVar7 == (LanguageTools_o *)0x0) ||
                       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
                       plVar13 == (longlong *)0x0)) goto LAB_180add16b;
                    (**(code **)(*plVar13 + 0x5e0))
                              (plVar13,pSVar10,*(undefined8 *)(*plVar13 + 0x5e8));
                    pUVar6 = (__this->fields).buyBtn;
                    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                       (pUVar15 = (pUVar6->fields).m_OnClick,
                       pUVar15 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                    goto LAB_180add16b;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar15,0);
                    pUVar6 = (__this->fields).buyBtn;
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180add16b;
                    pUVar15 = (pUVar6->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar16 = Method_BuyToolPanel_<SetToggleValue>b__16_0__;
                  }
                  *(undefined8 *)(lVar9 + 0x10) = *puVar16;
                  *(undefined8 **)(lVar9 + 0x28) = puVar16;
                  *(BuyToolPanel_o **)(lVar9 + 0x20) = __this;
                  if (pUVar15 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar15,lVar9,0);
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
LAB_180add16b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel$$.ctor @ 180add230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel___ctor(BuyToolPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a04 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a04 = '\x01';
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


// ==== BuyToolPanel$$<OnInit>b__12_1 @ 180add2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__<OnInit>b__12_1(BuyToolPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5a67 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a67 = '\x01';
  }
  pBVar3 = (__this->fields).curselectToolItem;
  if ((((pBVar3 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pIVar4 = (pBVar3->fields).config, pIVar4 == (ItemToolConfig_o *)0x0)) ||
      (pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
      pFVar5 == (FrameWork_GameManager_o *)0x0)) ||
     ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
      (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)))) goto LAB_180add5fb;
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
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180add5fb;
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
       objs == (System_Object_array *)0x0)) goto LAB_180add5fb;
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
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180add5fb;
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
       objs == (System_Object_array *)0x0)) goto LAB_180add5fb;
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
    puVar8 = Method_BuyToolPanel_<OnInit>b__12_4__;
    pIVar13[1].klass = (Il2CppClass *)*Method_BuyToolPanel_<OnInit>b__12_4__;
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
LAB_180add5fb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel$$<OnInit>b__12_4 @ 180add6a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__<OnInit>b__12_4(BuyToolPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  BuyToolPanel_ToolItme_o *pBVar3;
  ItemToolConfig_o *pIVar4;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  PublicMyBag_o *pPVar5;
  UnityEngine_UI_Button_o *pUVar6;
  bool bVar7;
  System_Object_array *pSVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  code *pcVar13;
  longlong *plVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined4 local_res18 [4];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c59eb == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59eb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetPlayerDataSystem;
    pBVar3 = (__this->fields).curselectToolItem;
    if ((pBVar3 != (BuyToolPanel_ToolItme_o *)0x0) &&
       ((pIVar4 = (pBVar3->fields).config, pIVar4 != (ItemToolConfig_o *)0x0 &&
        (__this_00 != (PlayerDataSystem_o *)0x0)))) {
      bVar7 = PlayerDataSystem__AddTool(__this_00,(pIVar4->fields).itemID,1,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (bVar7) {
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar1->fields).m_MessageManager;
          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0;
          pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pSVar8 != (System_Object_array *)0x0) {
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(pIVar12,(((pSVar8->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar8->m_Items[0] = pIVar12;
            pBVar3 = (__this->fields).curselectToolItem;
            if ((pBVar3 != (BuyToolPanel_ToolItme_o *)0x0) &&
               (pIVar4 = (pBVar3->fields).config, pIVar4 != (ItemToolConfig_o *)0x0)) {
              uVar16 = (uint)(pIVar4->fields).itemValue ^ DAT_182367740;
              uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar12 = (Il2CppObject *)System_Number__FormatSingle(uVar16,0,uVar15);
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(pIVar12,(((pSVar8->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((uint)pSVar8->max_length < 2) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar8->m_Items[1] = pIVar12;
              if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_02,0xbb9,pSVar8,(MethodInfo *)0x0);
                pPVar5 = (__this->fields).mybag;
                if (((pPVar5 != (PublicMyBag_o *)0x0) &&
                    (pBVar3 = (__this->fields).curselectToolItem,
                    pBVar3 != (BuyToolPanel_ToolItme_o *)0x0)) &&
                   (pIVar4 = (pBVar3->fields).config, pIVar4 != (ItemToolConfig_o *)0x0)) {
                  PublicMyBag__set_curmoney
                            (pPVar5,(pPVar5->fields)._curmoney - (pIVar4->fields).itemValue,
                             (MethodInfo *)0x0);
                  pUVar6 = (__this->fields).buyBtn;
                  if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar13 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cdc30 = pcVar13;
                    }
                    lVar10 = (*DAT_1826cdc30)(pUVar6);
                    if ((lVar10 != 0) &&
                       (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788), lVar10 != 0))
                    {
                      plVar14 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar10,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar8 != (System_Object_array *)0x0) {
                        if ((STR_____2727168 != (Il2CppObject *)0x0) &&
                           (lVar10 = FUN_18011e180(STR_____2727168,
                                                   (((pSVar8->obj).klass)->_1).element_class),
                           lVar10 == 0)) {
                          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        if ((int)pSVar8->max_length == 0) {
                          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        pSVar8->m_Items[0] = STR_____2727168;
                        if ((pLVar9 != (LanguageTools_o *)0x0) &&
                           (pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar8,(MethodInfo *)0x0),
                           plVar14 != (longlong *)0x0)) {
                          (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar11);
                          pPVar5 = (__this->fields).mybag;
                          if (pPVar5 != (PublicMyBag_o *)0x0) {
                            PublicMyBag__AddItem
                                      (pPVar5,(__this->fields).curselectToolItem,(MethodInfo *)0x0);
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
      else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_UIManager;
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR________26d9020 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR________26d9020,(((pars->obj).klass)->_1).element_class),
             lVar10 == 0)) {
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
          if ((pLVar9 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(pLVar9,pars,(MethodInfo *)0x0),
             pSVar8 != (System_Object_array *)0x0)) {
            if ((pSVar11 != (System_String_o *)0x0) &&
               (lVar10 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0xc,true,pSVar8,(MethodInfo *)0x0);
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


// ==== BuyToolPanel$$<ShowPanel>b__15_0 @ 180addbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel__<ShowPanel>b__15_0(BuyToolPanel_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000180addc33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== BuyToolPanel.<>c$$.cctor @ 180addc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel_<>c___cctor(MethodInfo *method)

{
  BuyToolPanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a35 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a35 = '\x01';
  }
  pBVar1 = (BuyToolPanel___c_o *)FUN_18011e230(BuyToolPanel_<>c_TypeInfo);
  BuyToolPanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyToolPanel.<>c$$<OnInit>b__12_0 @ 180addce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel_<>c__<OnInit>b__12_0(BuyToolPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c59be == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59be = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x74,(MethodInfo *)0x0);
  return;
}


// ==== BuyToolPanel.<>c$$<OnInit>b__12_2 @ 180addd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel_<>c__<OnInit>b__12_2(BuyToolPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c5a73 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50cf4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a73 = '\x01';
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
      if ((STR______________2727cf0 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR______________2727cf0,(((pars->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = STR______________2727cf0;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar3 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar2 = FUN_18011e180(pSVar3,(((objs->obj).klass)->_1).element_class), lVar2 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)objs->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar3;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel.<>c__DisplayClass12_0$$<OnInit>b__3 @ 180addf60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel_<>c__DisplayClass12_0__<OnInit>b__3
               (BuyToolPanel___c__DisplayClass12_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyToolPanel_o *__this_01;
  
  if (DAT_1826c59ba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ba = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyToolPanel_o *)0x0) {
      BuyToolPanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyToolPanel.<>c__DisplayClass13_0$$<OnWillShowPanel>b__0 @ 180ade030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyToolPanel_<>c__DisplayClass13_0__<OnWillShowPanel>b__0
               (BuyToolPanel___c__DisplayClass13_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyToolPanel_o *pBVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d5 = '\x01';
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
  if (pBVar2 != (BuyToolPanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180ade194:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BuyToolPanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180ade194;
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


