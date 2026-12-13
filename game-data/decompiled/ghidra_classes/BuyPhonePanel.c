// ==== BuyPhonePanel$$OnWillShowPanel @ 180ad8b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__OnWillShowPanel(BuyPhonePanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_ItemToolConfig__o *pSVar5;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar6;
  longlong *plVar7;
  BuyToolPanel_ToolItme_o *pBVar8;
  UnityEngine_UI_Image_o *pUVar9;
  ResTools_o *__this_00;
  bool bVar10;
  intptr_t *piVar11;
  char cVar12;
  code *pcVar13;
  undefined8 uVar14;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  Il2CppObject *pIVar18;
  System_Action_Sprite__o *action;
  uint16_t *puVar19;
  int iVar20;
  uint uVar21;
  uint16_t *puVar22;
  longlong lVar23;
  longlong lVar24;
  uint local_res8;
  undefined4 local_res18 [2];
  longlong local_res20;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar21 = 0;
  if (DAT_1826c59ac == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd988 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd98c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59ac = '\x01';
  }
  pUVar2 = (__this->fields).giftObj;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) {
      pSVar5 = (pFVar4->fields).itemtoolconfigList;
      local_res8 = 0;
      if (pSVar5 != (System_Collections_Generic_List_ItemToolConfig__o *)0x0) {
        lVar24 = 0x20;
        local_res20 = 0x20;
        do {
          uVar1 = (pSVar5->fields)._size;
          if ((int)uVar1 <= (int)local_res8) {
            return;
          }
          if (uVar1 <= local_res8) goto LAB_180ad91b1;
          lVar23 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + local_res20 + -0x20)
          ;
          if (lVar23 == 0) break;
          if ((*(int *)(lVar23 + 0x30) == 0x14) && (*(int *)(lVar23 + 0x10) != 0xbb9)) {
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
            lVar15 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if (lVar15 == 0) break;
            *(longlong *)(lVar15 + 0x40) = lVar23;
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
            lVar15 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if (lVar15 == 0) break;
            *(undefined4 *)(lVar15 + 0x30) = *(undefined4 *)(lVar23 + 0x10);
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
            lVar15 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if (lVar15 == 0) break;
            plVar7 = *(longlong **)(lVar15 + 0x28);
            local_res18[0] = *(undefined4 *)(lVar23 + 0x20);
            uVar14 = FUN_18011de60(float_TypeInfo,local_res18);
            uVar14 = System_String__Concat(uVar14,0);
            if (plVar7 == (longlong *)0x0) break;
            (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar14);
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
            lVar15 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if (lVar15 == 0) break;
            plVar7 = *(longlong **)(lVar15 + 0x50);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar18 = *(Il2CppObject **)(lVar23 + 0x18);
            if (pars == (System_Object_array *)0x0) break;
            if ((pIVar18 != (Il2CppObject *)0x0) &&
               (lVar15 = FUN_18011e180(pIVar18,(((pars->obj).klass)->_1).element_class), lVar15 == 0
               )) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pars->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pars->m_Items[0] = pIVar18;
            if ((__this_01 == (LanguageTools_o *)0x0) ||
               (pSVar16 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               plVar7 == (longlong *)0x0)) break;
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar16,*(undefined8 *)(*plVar7 + 0x5e8));
            local_res18[0] = *(undefined4 *)(lVar23 + 0x10);
            uVar14 = FUN_18011de60(int_TypeInfo,local_res18);
            pSVar16 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar14,0);
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
            lVar23 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if (lVar23 == 0) break;
            uVar14 = *(undefined8 *)(lVar23 + 0x20);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar12 = UnityEngine_Object__op_Inequality(uVar14,0,0);
            if (cVar12 != '\0') {
              pSVar6 = (__this->fields).toolsItemlist;
              if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
              if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
              lVar23 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
              if (((lVar23 == 0) || (lVar23 = *(longlong *)(lVar23 + 0x20), lVar23 == 0)) ||
                 (lVar23 = *(longlong *)(lVar23 + 200), lVar23 == 0)) break;
              pSVar17 = (System_String_o *)UnityEngine_Object__get_name(lVar23,0);
              if (pSVar17 != pSVar16) {
                if (((pSVar17 != (System_String_o *)0x0) && (pSVar16 != (System_String_o *)0x0)) &&
                   (iVar20 = (pSVar17->fields).m_stringLength,
                   iVar20 == (pSVar16->fields).m_stringLength)) {
                  puVar19 = &(pSVar17->fields).m_firstChar;
                  puVar22 = &(pSVar16->fields).m_firstChar;
                  for (; 0xb < iVar20; iVar20 = iVar20 + -0xc) {
                    if (((*(longlong *)puVar19 != *(longlong *)puVar22) ||
                        (*(longlong *)(puVar19 + 4) != *(longlong *)(puVar22 + 4))) ||
                       (*(longlong *)(puVar19 + 8) != *(longlong *)(puVar22 + 8))) {
                      bVar10 = false;
                      goto LAB_180ad8fb8;
                    }
                    puVar19 = puVar19 + 0xc;
                    puVar22 = puVar22 + 0xc;
                  }
                  if (0 < iVar20) {
                    lVar23 = (longlong)puVar22 - (longlong)puVar19;
                    do {
                      if (*(int *)puVar19 != *(int *)(lVar23 + (longlong)puVar19)) break;
                      puVar19 = puVar19 + 2;
                      iVar20 = iVar20 + -2;
                    } while (0 < iVar20);
                  }
                  bVar10 = iVar20 < 1;
LAB_180ad8fb8:
                  if (bVar10) goto LAB_180ad907e;
                }
                pIVar18 = (Il2CppObject *)
                          FUN_18011e230(BuyPhonePanel_<>c__DisplayClass13_0_TypeInfo);
                if (pIVar18 == (Il2CppObject *)0x0) break;
                pIVar18[1].monitor = __this;
                *(uint *)&pIVar18[1].klass = uVar21;
                pSVar6 = (__this->fields).toolsItemlist;
                if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0)
                break;
                if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
                pBVar8 = ((pSVar6->fields)._items)->m_Items[(int)uVar21];
                if ((pBVar8 == (BuyToolPanel_ToolItme_o *)0x0) ||
                   (pUVar9 = (pBVar8->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0)) break;
                UnityEngine_Behaviour__set_enabled(pUVar9,0,0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 == (FrameWork_GameManager_o *)0x0) break;
                __this_00 = (pFVar3->fields).m_ResTools;
                action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                piVar11 = Method_BuyPhonePanel_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
                (action->fields).super.super.method_ptr =
                     *Method_BuyPhonePanel_<>c__DisplayClass13_0_<OnWillShowPanel>b__0__;
                (action->fields).super.super.method = (intptr_t)piVar11;
                (action->fields).super.super.m_target = pIVar18;
                if (__this_00 == (ResTools_o *)0x0) break;
                ResTools__LoadSprite(__this_00,pSVar16,action,(MethodInfo *)0x0);
              }
            }
LAB_180ad907e:
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) {
LAB_180ad91b1:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar23 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if ((lVar23 == 0) || (lVar23 = *(longlong *)(lVar23 + 0x18), lVar23 == 0)) break;
            UnityEngine_GameObject__SetActive(lVar23,1,0);
            pSVar6 = (__this->fields).toolsItemlist;
            if (pSVar6 == (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) break;
            if ((uint)(pSVar6->fields)._size <= uVar21) goto LAB_180ad91b1;
            lVar23 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
            if ((((lVar23 == 0) || (lVar23 = *(longlong *)(lVar23 + 0x18), lVar23 == 0)) ||
                (lVar23 = UnityEngine_GameObject__get_transform(lVar23,0), lVar23 == 0)) ||
               ((lVar23 = UnityEngine_Transform__GetParent(lVar23,0), lVar23 == 0 ||
                (lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                    (lVar23,0), lVar23 == 0)))) break;
            UnityEngine_GameObject__SetActive(lVar23,1,0);
            uVar21 = uVar21 + 1;
            lVar24 = lVar24 + 8;
          }
          local_res8 = local_res8 + 1;
          local_res20 = local_res20 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyPhonePanel$$OnInit @ 180ad91c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__OnInit(BuyPhonePanel_o *__this,MethodInfo *method)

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
  if (DAT_1826c5a44 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd980 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd984 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a44 = '\x01';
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
          if ((((BuyPhonePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((BuyPhonePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar14 = BuyPhonePanel_<>c_TypeInfo->static_fields->__9__14_0;
          if (pUVar14 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((BuyPhonePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((BuyPhonePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)BuyPhonePanel_<>c_TypeInfo->static_fields->__9;
            pUVar14 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar11 = Method_BuyPhonePanel_<>c_<OnInit>b__14_0__;
            (pUVar14->fields).super.super.method_ptr = *Method_BuyPhonePanel_<>c_<OnInit>b__14_0__;
            (pUVar14->fields).super.super.method = (intptr_t)piVar11;
            (pUVar14->fields).super.super.m_target = pIVar7;
            BuyPhonePanel_<>c_TypeInfo->static_fields->__9__14_0 = pUVar14;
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
                      piVar11 = Method_BuyPhonePanel_<OnInit>b__14_1__;
                      (pUVar14->fields).super.super.method_ptr =
                           *Method_BuyPhonePanel_<OnInit>b__14_1__;
                      (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                      (pUVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                      (__this->fields).goumaiAction = pUVar14;
                      pUVar14 = (UnityEngine_Events_UnityAction_o *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar11 = Method_BuyPhonePanel_<OnInit>b__14_2__;
                      (pUVar14->fields).super.super.method_ptr =
                           *Method_BuyPhonePanel_<OnInit>b__14_2__;
                      (pUVar14->fields).super.super.method = (intptr_t)piVar11;
                      (pUVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                      (__this->fields).yigoumaiAction = pUVar14;
                      return;
                    }
                    lVar16 = FUN_18011e230(BuyPhonePanel_<>c__DisplayClass14_0_TypeInfo);
                    if (lVar16 == 0) break;
                    *(BuyPhonePanel_o **)(lVar16 + 0x18) = __this;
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
                    puVar8 = Method_BuyPhonePanel_<>c__DisplayClass14_0_<OnInit>b__3__;
                    *(undefined8 *)(lVar18 + 0x10) =
                         *Method_BuyPhonePanel_<>c__DisplayClass14_0_<OnInit>b__3__;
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


// ==== BuyPhonePanel$$HidePanel @ 180ad99f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__HidePanel(BuyPhonePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  
  if (DAT_1826c59a5 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd978 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59a5 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__UnloadPanel(__this_00,0x7a,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138b,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyPhonePanel$$ShowPanel @ 180ad9b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__ShowPanel(BuyPhonePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  PublicMyBag_o *pPVar3;
  FrameWork_CoroutineManager_o *__this_01;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar4;
  BuyToolPanel_ToolItme_o *pBVar5;
  UnityEngine_UI_Toggle_o *pUVar6;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar7;
  intptr_t *piVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  code *pcVar12;
  longlong lVar13;
  System_Object_array *pParam;
  Il2CppObject *pIVar14;
  System_Action_o *pCallback;
  int local_res10 [2];
  
  if (DAT_1826c59d4 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd998 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd99c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59d4 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  local_res10[0] = 0;
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar14 = objs->m_Items[0];
    if (pIVar14 == (Il2CppObject *)0x0) goto LAB_180ad9e90;
    uVar10 = (*pIVar14->klass->vtable[3].methodPtr)(pIVar14,pIVar14->klass->vtable[3].method);
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__TryParseInt32(uVar10,7,uVar11,local_res10,0);
  }
  iVar9 = local_res10[0];
  pUVar1 = (__this->fields).bgTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar1);
    if (lVar13 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(lVar13,iVar9 == 0);
      if (iVar9 != 0) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180ad9e90;
        __this_00 = (pFVar2->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
        pIVar14 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
        if (pParam == (System_Object_array *)0x0) goto LAB_180ad9e90;
        if (pIVar14 != (Il2CppObject *)0x0) {
          lVar13 = FUN_18011e180(pIVar14,(((pParam->obj).klass)->_1).element_class);
          if (lVar13 == 0) {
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
        pParam->m_Items[0] = pIVar14;
        if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_180ad9e90;
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
      }
      pPVar3 = (__this->fields).mybag;
      if (pPVar3 != (PublicMyBag_o *)0x0) {
        PublicMyBag__Init(pPVar3,2,(MethodInfo *)0x0);
        pPVar3 = (__this->fields).mybag;
        if (pPVar3 != (PublicMyBag_o *)0x0) {
          PublicMyBag__ShowPanel(pPVar3,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
                    (__this,(__this->klass->vtable)._6_OnFrozen.method);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar2->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar8 = Method_BuyPhonePanel_<ShowPanel>b__16_0__;
            (pCallback->fields).super.super.method_ptr = *Method_BuyPhonePanel_<ShowPanel>b__16_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar8;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_01,DAT_182365e74,pCallback,(MethodInfo *)0x0);
              pSVar4 = (__this->fields).toolsItemlist;
              if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                if ((pSVar4->fields)._size == 0) {
LAB_180ad9e88:
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pBVar5 = ((pSVar4->fields)._items)->m_Items[0];
                if ((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                   (pUVar6 = (pBVar5->fields).to, pUVar6 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  UnityEngine_UI_Toggle__Set(pUVar6,1,1,0);
                  pSVar4 = (__this->fields).toolsItemlist;
                  if (pSVar4 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
                    if ((pSVar4->fields)._size == 0) goto LAB_180ad9e88;
                    pBVar5 = ((pSVar4->fields)._items)->m_Items[0];
                    if (((pBVar5 != (BuyToolPanel_ToolItme_o *)0x0) &&
                        (pUVar6 = (pBVar5->fields).to, pUVar6 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                       (pUVar7 = (pUVar6->fields).onValueChanged,
                       pUVar7 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEvent<bool>__Invoke
                                (pUVar7,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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
LAB_180ad9e90:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyPhonePanel$$SetToggleValue @ 180ad9f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__SetToggleValue
               (BuyPhonePanel_o *__this,BuyToolPanel_ToolItme_o *item,MethodInfo *method)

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
  
  if (DAT_1826c59c4 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd990 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd994 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59c4 = '\x01';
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
                if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180ada58b;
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
                if (pSVar8 == (System_Object_array *)0x0) goto LAB_180ada58b;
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
                   pUVar1 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180ada58b;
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
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ada58b;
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
                    goto LAB_180ada58b;
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar8 == (System_Object_array *)0x0) goto LAB_180ada58b;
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
                       plVar13 == (longlong *)0x0)) goto LAB_180ada58b;
                    (**(code **)(*plVar13 + 0x5e0))
                              (plVar13,pSVar10,*(undefined8 *)(*plVar13 + 0x5e8));
                    pUVar6 = (__this->fields).buyBtn;
                    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                       (pUVar15 = (pUVar6->fields).m_OnClick,
                       pUVar15 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                    goto LAB_180ada58b;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar15,0);
                    pUVar6 = (__this->fields).buyBtn;
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ada58b;
                    pUVar15 = (pUVar6->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar16 = Method_BuyPhonePanel_<SetToggleValue>b__17_1__;
                  }
                  else {
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ada58b;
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
                    goto LAB_180ada58b;
                    plVar13 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar8 == (System_Object_array *)0x0) goto LAB_180ada58b;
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
                       plVar13 == (longlong *)0x0)) goto LAB_180ada58b;
                    (**(code **)(*plVar13 + 0x5e0))
                              (plVar13,pSVar10,*(undefined8 *)(*plVar13 + 0x5e8));
                    pUVar6 = (__this->fields).buyBtn;
                    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
                       (pUVar15 = (pUVar6->fields).m_OnClick,
                       pUVar15 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                    goto LAB_180ada58b;
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar15,0);
                    pUVar6 = (__this->fields).buyBtn;
                    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180ada58b;
                    pUVar15 = (pUVar6->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar16 = Method_BuyPhonePanel_<SetToggleValue>b__17_0__;
                  }
                  *(undefined8 *)(lVar9 + 0x10) = *puVar16;
                  *(undefined8 **)(lVar9 + 0x28) = puVar16;
                  *(BuyPhonePanel_o **)(lVar9 + 0x20) = __this;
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
LAB_180ada58b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyPhonePanel$$.ctor @ 180ada650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel___ctor(BuyPhonePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a5d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a5d = '\x01';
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


// ==== BuyPhonePanel$$<OnInit>b__14_1 @ 180ada700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__<OnInit>b__14_1(BuyPhonePanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c59b7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9a4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59b7 = '\x01';
  }
  pBVar3 = (__this->fields).curselectToolItem;
  if ((((pBVar3 == (BuyToolPanel_ToolItme_o *)0x0) ||
       (pIVar4 = (pBVar3->fields).config, pIVar4 == (ItemToolConfig_o *)0x0)) ||
      (pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance,
      pFVar5 == (FrameWork_GameManager_o *)0x0)) ||
     ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0 ||
      (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)))) goto LAB_180adaa1b;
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
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180adaa1b;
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
       objs == (System_Object_array *)0x0)) goto LAB_180adaa1b;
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
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_180adaa1b;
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
       objs == (System_Object_array *)0x0)) goto LAB_180adaa1b;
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
    puVar8 = Method_BuyPhonePanel_<OnInit>b__14_4__;
    pIVar13[1].klass = (Il2CppClass *)*Method_BuyPhonePanel_<OnInit>b__14_4__;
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
LAB_180adaa1b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BuyPhonePanel$$<OnInit>b__14_4 @ 180adaac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__<OnInit>b__14_4(BuyPhonePanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5a08 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a08 = '\x01';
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


// ==== BuyPhonePanel$$<OnInit>b__14_2 @ 180adb000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__<OnInit>b__14_2(BuyPhonePanel_o *__this,MethodInfo *method)

{
  BuyToolPanel_ToolItme_o *pBVar1;
  ItemToolConfig_o *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  
  if (DAT_1826c59e2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd9ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59e2 = '\x01';
  }
  pBVar1 = (__this->fields).curselectToolItem;
  if ((pBVar1 != (BuyToolPanel_ToolItme_o *)0x0) &&
     (pIVar2 = (pBVar1->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) {
    pIVar9 = STR_________27271e8;
    if ((pIVar2->fields).itemType == 0x14) {
      pIVar9 = STR_________2727780;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar9,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar5->m_Items[0] = pIVar9;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar5 != (System_Object_array *)0x0) {
            if ((STR______2727300 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR______2727300,(((pSVar5->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar5->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar5->m_Items[0] = STR______2727300;
            if (pLVar4 != (LanguageTools_o *)0x0) {
              pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
              pIVar9 = (Il2CppObject *)System_String__Concat(pSVar7,STR___2705410,pSVar8,0);
              if (objs != (System_Object_array *)0x0) {
                if ((pIVar9 != (Il2CppObject *)0x0) &&
                   (lVar6 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class),
                   lVar6 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                objs->m_Items[0] = pIVar9;
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
                  return;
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


// ==== BuyPhonePanel$$<ShowPanel>b__16_0 @ 180adb2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel__<ShowPanel>b__16_0(BuyPhonePanel_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000180adb313. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== BuyPhonePanel.<>c$$.cctor @ 180adb370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel_<>c___cctor(MethodInfo *method)

{
  BuyPhonePanel___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a23 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a23 = '\x01';
  }
  pBVar1 = (BuyPhonePanel___c_o *)FUN_18011e230(BuyPhonePanel_<>c_TypeInfo);
  BuyPhonePanel_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BuyPhonePanel.<>c$$<OnInit>b__14_0 @ 180adb3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel_<>c__<OnInit>b__14_0(BuyPhonePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c59fa == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59fa = '\x01';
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


// ==== BuyPhonePanel.<>c__DisplayClass13_0$$<OnWillShowPanel>b__0 @ 180adb4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel_<>c__DisplayClass13_0__<OnWillShowPanel>b__0
               (BuyPhonePanel___c__DisplayClass13_0_o *__this,UnityEngine_Sprite_o *p,
               MethodInfo *method)

{
  uint uVar1;
  BuyPhonePanel_o *pBVar2;
  System_Collections_Generic_List_BuyToolPanel_ToolItme__o *pSVar3;
  BuyToolPanel_ToolItme_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a31 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51af4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a31 = '\x01';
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
  if (pBVar2 != (BuyPhonePanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180adb614:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BuyToolPanel_ToolItme_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BuyPhonePanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BuyToolPanel_ToolItme__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180adb614;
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


// ==== BuyPhonePanel.<>c__DisplayClass14_0$$<OnInit>b__3 @ 180adb640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuyPhonePanel_<>c__DisplayClass14_0__<OnInit>b__3
               (BuyPhonePanel___c__DisplayClass14_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BuyPhonePanel_o *__this_01;
  
  if (DAT_1826c59f4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59f4 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BuyPhonePanel_o *)0x0) {
      BuyPhonePanel__SetToggleValue(__this_01,(__this->fields).ti,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


